#define LIFTED 1
#include "rt.h"
void F_26cb620(CPU* __restrict);
void F_26cbf20(CPU* __restrict);
void F_275e4b0(CPU* __restrict);
void F_275e4d0(CPU* __restrict);
void F_275e4f0(CPU* __restrict);
void F_275e530(CPU* __restrict);
void F_275edb0(CPU* __restrict);
void F_275f280(CPU* __restrict);
void F_275f500(CPU* __restrict);
void F_275f530(CPU* __restrict);
void F_275f540(CPU* __restrict);
void F_3ea87a0(CPU* __restrict);
void F_40638f0(CPU* __restrict);
void F_4c8a730(CPU* __restrict);
void F_4c8b220(CPU* __restrict);
void F_4cd31d0(CPU* __restrict);
void F_4ce79f0(CPU* __restrict);
void F_4d68070(CPU* __restrict);
void F_4d68150(CPU* __restrict);
void F_4d682d0(CPU* __restrict);
void F_4d68440(CPU* __restrict);
void F_4d68510(CPU* __restrict);
void F_4d685e0(CPU* __restrict);
void F_4d68610(CPU* __restrict);
void F_4d686f0(CPU* __restrict);
void F_4d68870(CPU* __restrict);
void F_4d68950(CPU* __restrict);
void F_4d68a30(CPU* __restrict);
void F_4d68b10(CPU* __restrict);
void F_4d68c90(CPU* __restrict);
void F_4d68d80(CPU* __restrict);
void F_4d68e60(CPU* __restrict);
void F_4d68f40(CPU* __restrict);
void F_4d690c0(CPU* __restrict);
void F_4d691a0(CPU* __restrict);
void F_4d69320(CPU* __restrict);
void F_4d69400(CPU* __restrict);
void F_4d694e0(CPU* __restrict);
void F_4d69660(CPU* __restrict);
void F_4d69740(CPU* __restrict);
void F_4d69820(CPU* __restrict);
void F_4d699a0(CPU* __restrict);
void F_4d69aa0(CPU* __restrict);
void F_4d69b90(CPU* __restrict);
void F_4d69d10(CPU* __restrict);
void F_4d69df0(CPU* __restrict);
void F_4d69ed0(CPU* __restrict);
void F_4d69fa0(CPU* __restrict);
void F_4d6a080(CPU* __restrict);
void F_4d6a150(CPU* __restrict);
void F_4d6a230(CPU* __restrict);
void F_4d6a390(CPU* __restrict);
void F_4d6a460(CPU* __restrict);
void F_4d6a520(CPU* __restrict);
void F_4d6a5d0(CPU* __restrict);
void F_4d6a6d0(CPU* __restrict);
void F_4d6abe0(CPU* __restrict);
void F_4d6b0d0(CPU* __restrict);
void F_4d6b190(CPU* __restrict);
void F_4d6b220(CPU* __restrict);
void F_4d6b2b0(CPU* __restrict);
void F_4d6b390(CPU* __restrict);
void F_4d6b5a0(CPU* __restrict);
void F_4d6b6e0(CPU* __restrict);
void F_4d6b830(CPU* __restrict);
void F_4d6b950(CPU* __restrict);
void F_4d6bb50(CPU* __restrict);
void F_4d6bc70(CPU* __restrict);
void F_4d6bd90(CPU* __restrict);
void F_4d6beb0(CPU* __restrict);
void F_4d6c0b0(CPU* __restrict);
void F_4d6c1d0(CPU* __restrict);
void F_4d6c2f0(CPU* __restrict);
void F_4d6c4f0(CPU* __restrict);
void F_4d6c610(CPU* __restrict);
void F_4d6c810(CPU* __restrict);
void F_4d6c930(CPU* __restrict);
void F_4d6ca70(CPU* __restrict);
void F_4d6cc80(CPU* __restrict);
void F_4d6cdd0(CPU* __restrict);
void F_4d6cef0(CPU* __restrict);
void F_4d6cfa0(CPU* __restrict);
void F_4d6d1b0(CPU* __restrict);
void F_4d6d3c0(CPU* __restrict);
void F_4d6d3e0(CPU* __restrict);
void F_4d6d400(CPU* __restrict);
void F_4d6d420(CPU* __restrict);
void F_4d6d430(CPU* __restrict);
void F_4d6d470(CPU* __restrict);
void F_4d6d4a0(CPU* __restrict);
void F_4d6d4d0(CPU* __restrict);
void F_4d6d500(CPU* __restrict);
void F_4d6d530(CPU* __restrict);
void F_4d6d560(CPU* __restrict);
void F_4d6d590(CPU* __restrict);
void F_4d6d5c0(CPU* __restrict);
void F_4d6d5f0(CPU* __restrict);
void F_4d6d620(CPU* __restrict);
void F_4d6d650(CPU* __restrict);
void F_4d6d680(CPU* __restrict);
void F_4d6d6b0(CPU* __restrict);
void F_4d6d6e0(CPU* __restrict);
void F_4d6d710(CPU* __restrict);
void F_4d6d740(CPU* __restrict);
void F_4d6d780(CPU* __restrict);
void F_4d6d7b0(CPU* __restrict);
void F_4d6d7e0(CPU* __restrict);
void F_4d6db80(CPU* __restrict);
void F_4d6df00(CPU* __restrict);
void F_4d6e3f0(CPU* __restrict);
void F_4d6e900(CPU* __restrict);
void F_4d6ef80(CPU* __restrict);
void F_4d6f630(CPU* __restrict);
void F_4d6f6d0(CPU* __restrict);
void F_4d6f860(CPU* __restrict);
void F_4d6f9f0(CPU* __restrict);
void F_4d6fb80(CPU* __restrict);
void F_4d6fd00(CPU* __restrict);
void F_4d6fe90(CPU* __restrict);

void F_4d68070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68070:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x20ull), CC_E(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x21ull), CC_E(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0xffffffffffffffa0ull), CC_E(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0xffffffffffffffa1ull), CC_E(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_E(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_E(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68150:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(10) = R(2);
    x0_ = XLD((R(8)), 8);
    R(11) = R(8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x67ull), CC_E(&F));
    x0_ = XLD((R(8)), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    STS8((R(5)+0x68ull), CC_E(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(10)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(10)+0x14ull)));
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    STS8((R(5)+0xffffffffffffffb7ull), CC_E(&F));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(1) = LDS64((R(5)+0x37ull));
    STS8((R(5)+0xffffffffffffffb8ull), CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0x77ull), CC_E(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_E(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(9));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(11)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffb7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d682d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d682d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(10) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(11) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(2)+0x8ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffd7ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(8)+0x14ull)));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb7ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffe7ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(11)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xbull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLDS((R(5)+0x7ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(3)), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(5)+0xfffffffffffffff7ull), r_);
    }
    R(0) = LDS64((R(5)+0x37ull));
    STS32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x27ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x14ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = R(3);
    STS32((R(5)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(3)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(3)+0x18ull), x0_, 8);
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(8));
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68440:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(11) = R(1);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(9) = R(2);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0xcull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (uint32_t)(LD32((R(2)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(5)+0xffffffffffffffc0ull), r_);
    }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(5)+0xffffffffffffffb0ull), r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)), x0_, 8);
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = R(11);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68510:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    R(9) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(8)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    x0_ = XLD((R(8)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(5)+0xffffffffffffffc0ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(8)+0x14ull)));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(5)+0xffffffffffffffb0ull), r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)), x0_, 8);
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = R(11);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d685e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_4d685e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    XST((R(1)+0x10ull), x0_, 16);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d68600ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_4c8a730(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_4d68610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68610:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x20ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x21ull), CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0xffffffffffffffa0ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0xffffffffffffffa1ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_GE(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d686f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d686f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(10) = R(2);
    x0_ = XLD((R(8)), 8);
    R(11) = R(8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x67ull), CC_GE(&F));
    x0_ = XLD((R(8)), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    STS8((R(5)+0x68ull), CC_GE(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(10)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(10)+0x14ull)));
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    STS8((R(5)+0xffffffffffffffb7ull), CC_GE(&F));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(1) = LDS64((R(5)+0x37ull));
    STS8((R(5)+0xffffffffffffffb8ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0x77ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_GE(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(9));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(11)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffb7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68870:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x18ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0x20ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_GE(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68950:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x18ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_G(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_G(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0x20ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_G(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68a30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x20ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x21ull), CC_G(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_G(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0xffffffffffffffa0ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0xffffffffffffffa1ull), CC_G(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_G(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68b10:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(10) = R(2);
    x0_ = XLD((R(8)), 8);
    R(11) = R(8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x67ull), CC_G(&F));
    x0_ = XLD((R(8)), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    STS8((R(5)+0x68ull), CC_G(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(10)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_G(&F));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(10)+0x14ull)));
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    STS8((R(5)+0xffffffffffffffb7ull), CC_G(&F));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(1) = LDS64((R(5)+0x37ull));
    STS8((R(5)+0xffffffffffffffb8ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0x77ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_G(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(9));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(11)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffb7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4d68c90:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(9) = R(2);
    XSTS((R(4)), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x10ull), 8);
    XST((R(2)), x1_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(10));
    x0_ = XLD((R(2)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(2)+0x14ull)));
    XSTS((R(4)+0x10ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x10ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x10ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    XST((R(9)+0xcull), x0_, 8);
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(9)+0x18ull), 8);
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    XSTS((R(4)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)), x1_, 8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    x0_ = XLDS((R(4)+0x10ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(4)+0x20ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(10));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4d68d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68d80:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x20ull), CC_NE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x21ull), CC_NE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0xffffffffffffffa0ull), CC_NE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0xffffffffffffffa1ull), CC_NE(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_NE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_NE(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68e60:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x18ull), CC_NE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_NE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0x20ull), CC_NE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_NE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_NE(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d68f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d68f40:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(10) = R(2);
    x0_ = XLD((R(8)), 8);
    R(11) = R(8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x67ull), CC_NE(&F));
    x0_ = XLD((R(8)), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    STS8((R(5)+0x68ull), CC_NE(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(10)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(10)+0x14ull)));
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    STS8((R(5)+0xffffffffffffffb7ull), CC_NE(&F));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(1) = LDS64((R(5)+0x37ull));
    STS8((R(5)+0xffffffffffffffb8ull), CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0x77ull), CC_NE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_NE(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(9));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(11)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffb7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d690c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d690c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x20ull)));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XST((R(11)), x0_, 8);
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(2));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d691a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d691a0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(10) = R(2);
    x0_ = XLD((R(8)), 8);
    R(11) = R(8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x67ull), CC_LE(&F));
    x0_ = XLD((R(8)), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    STS8((R(5)+0x68ull), CC_LE(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(10)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(10)+0x14ull)));
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    STS8((R(5)+0xffffffffffffffb7ull), CC_LE(&F));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(1) = LDS64((R(5)+0x37ull));
    STS8((R(5)+0xffffffffffffffb8ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0x77ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_LE(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(9));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(11)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffb7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69320:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x20ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x21ull), CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0xffffffffffffffa0ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0xffffffffffffffa1ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_LE(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69400:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x18ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0x20ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_LE(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d694e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d694e0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(10) = R(2);
    x0_ = XLD((R(8)), 8);
    R(11) = R(8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x67ull), CC_L(&F));
    x0_ = XLD((R(8)), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    STS8((R(5)+0x68ull), CC_L(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(10)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_L(&F));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(10)+0x14ull)));
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    STS8((R(5)+0xffffffffffffffb7ull), CC_L(&F));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(1) = LDS64((R(5)+0x37ull));
    STS8((R(5)+0xffffffffffffffb8ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0x77ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_L(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(9));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(11)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffb7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69660:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x18ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_L(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_L(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0x20ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_L(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69740:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0x20ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x21ull), CC_L(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_L(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS8((R(5)+0xffffffffffffffa0ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0xffffffffffffffa1ull), CC_L(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_L(&F));
    ST8((R(11)+0x2ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    ST16((R(11)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    ST8((R(11)+0x8ull), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+0x5ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69820:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = R(2);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(3) = R(1);
    x0_ = XLD((R(8)), 8);
    R(11) = R(8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69869ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffd7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d698abull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    STS32((R(5)+0xbull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d698b5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb7ull)));
    x0_ = XLD((R(8)+0x18ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    rt_div_ip = 0x4d698fcull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffe7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLD((R(10)+0x18ull), 8);
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffd7ull));
    x0_ = XLDS((R(5)+0x7ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6992eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(1) = LDS64((R(5)+0x27ull));
    STS32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6993cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x20ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XST((R(3)), x0_, 8);
    rt_div_ip = 0x4d6994full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xfffffffffffffff7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0x37ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6995eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(10)+0x14ull)));
    STS32((R(5)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69968ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(11)+0x14ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    R(0) = R(3);
    XST((R(3)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(3)+0x18ull), x0_, 8);
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d699a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d699a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    rt_div_ip = 0x4d699c2ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffa0ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(8)+0xcull), 8);
    R(9) = R(8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d699e5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d699f3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    rt_div_ip = 0x4d69a13ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffb0ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d69a2full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69a3cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x20ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(3)), x0_, 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(10));
    rt_div_ip = 0x4d69a53ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffc0ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69a5dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69a66ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(9)+0x14ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = R(3);
    XST((R(3)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(3)+0x18ull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69aa0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(11) = R(1);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    rt_div_ip = 0x4d69ac4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69adeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69ae9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    rt_div_ip = 0x4d69b17ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69b26ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69b31ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(11)), x0_, 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x4d69b43ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d69b52ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    rt_div_ip = 0x4d69b62ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XST((R(11)+0xcull), x0_, 8);
    R(0) = R(11);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(2));
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69b90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69b90:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(10) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(11) = R(8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffd7ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(8)+0x14ull)));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb7ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffe7ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(11)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xbull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffd7ull));
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLDS((R(5)+0x7ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xfffffffffffffff7ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(10));
    STS32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x27ull));
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x37ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(3);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(9)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(3)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(3)+0x18ull), x0_, 8);
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(8));
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69d10:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    R(9) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(8)+0x20ull)));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(8)+0x14ull)));
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69df0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(11) = R(1);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(9) = R(2);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x14ull)));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    XST((R(11)), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d69ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_4d69ed0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = R(1);
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = R(2);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(9) = (uint32_t)((~(uint64_t)(uint32_t)R(9)) & 0xFFFFFFFFull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(1) = (uint32_t)(LD32((R(8)+0x20ull)));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (uint32_t)(LD32((R(2)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffc0ull), (~LDS32((R(5)+0xffffffffffffffc0ull))) & 0xFFFFFFFFull);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffb0ull), (~LDS32((R(5)+0xffffffffffffffb0ull))) & 0xFFFFFFFFull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    XST((R(10)), x0_, 8);
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(10)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(10)+0x18ull), x0_, 8);
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_4d69fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d69fa0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x20ull)));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XST((R(11)), x0_, 8);
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(2));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6a080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6a080:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(11) = R(1);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(9) = R(2);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0xcull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (uint32_t)(LD32((R(2)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0xffffffffffffffc0ull), r_);
    }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0xffffffffffffffb0ull), r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)), x0_, 8);
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = R(11);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6a150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6a150:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(11) = R(1);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(8)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(2));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6a230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6a230:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffd7ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (uint32_t)(LD32((R(2)+0x14ull)));
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xbull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb7ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffe7ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLDS((R(5)+0x7ull), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffd7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)), x0_, 8);
    R(1) = LDS64((R(5)+0x27ull));
    STS32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xfffffffffffffff7ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x37ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(2));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6a390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_4d6a390:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = R(1);
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = R(2);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(1) = (uint32_t)(LD32((R(8)+0x20ull)));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (uint32_t)(LD32((R(2)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(10)), x0_, 8);
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = R(10);
    XST((R(10)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(10)+0x18ull), x0_, 8);
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_4d6a460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6a460:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(9) = (uint32_t)(LD32((R(2)+0x14ull)));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(8) = LDS64((R(5)+0xffffffffffffffc0ull));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x20ull)));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffffc0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    XST((R(11)), x0_, 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(8));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 8);
    XST((R(11)+0xcull), x0_, 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(11)+0x18ull), x0_, 8);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(2));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(10));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6a520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4d6a520:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14d5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_4d6a54c; }
    goto L_4d6a539;
L_4d6a539:
    R(1) = 0x5f81130ull;
    R(4) -= 8; STS64(R(4), 0x4d6a545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61b14d5ull, 0x1ull);
    goto L_4d6a54c;
L_4d6a54c:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a5b0; }
    goto L_4d6a551;
L_4d6a551:
    R(2) = LD64(0x5f81130ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(3))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(3);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a5b0; }
    goto L_4d6a566;
L_4d6a566:
    R(1) = LD64((R(3)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(3);
    if (CC_NE(&F)) { goto L_4d6a5bd; }
    goto L_4d6a576;
L_4d6a576:
    R(4) -= 8; STS64(R(4), 0x4d6a57bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d6a5a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4ce79f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_4d6a5b0:
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_4d6a5bd:
    R(4) -= 8; STS64(R(4), 0x4d6a5c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x4d6a5c2ull, "int3"); return;
}

void F_4d6a5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4];
L_4d6a5d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x20ull), 16);
    R(8) = LD64((R(1)+0x18ull));
    x4_ = XLD((R(1)), 16);
    R(3) = R(8);
    x3_ = XLD((R(1)+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(10) = x4_.q[0];
    x0_ = x1_;
    XSTS((R(4)), x4_, 16);
    R(6) = R(10);
    XSTS((R(4)+0x10ull), x3_, 16);
    R(11) = LDS64((R(4)+0xcull));
    XSTS((R(4)+0x50ull), x1_, 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    XSTS((R(4)+0x50ull), x1_, 16);
    R(2) = LDS64((R(4)+0x54ull));
    R(0) = R(2);
    x_PSRLDQ(&x3_, x3_, 4);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x6859abdfull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    x_PSRLDQ(&x0_, x0_, 12);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0xe4a056c7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)0x5ab3e8cdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x4_, x4_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x26502f93ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0x7be27ddbull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x2bd1505dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)0x50f0cefdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x7809205full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)LDS32((R(4)+0xcull)) * (int64_t)(int32_t)0x6fca387dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x4c921899ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)0x676e8407ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0x36c6c383ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6360f7ddull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4d6a6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_4d6a6d0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14d6ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_4d6a716; }
    goto L_4d6a6eb;
L_4d6a6eb:
    R(1) = 0x5f5c3a0ull;
    R(4) -= 8; STS64(R(4), 0x4d6a6f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6a703ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f9ebd8ull;
    R(4) -= 8; STS64(R(4), 0x4d6a70full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8(0x61b14d6ull, 0x1ull);
    goto L_4d6a716;
L_4d6a716:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x4d6a727ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(7))));
    R(2) = (R(5)+0x20ull);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(3) = R(0);
    R(1) = LD64(0x5f5c3a0ull);
    R(4) -= 8; STS64(R(4), 0x4d6a73full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab11; }
    goto L_4d6a74b;
L_4d6a74b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a768; }
    goto L_4d6a750;
L_4d6a750:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a75full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab17; }
    goto L_4d6a768;
L_4d6a768:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a772;
L_4d6a772:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (R(5)+0x30ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a7b8; }
    goto L_4d6a7a0;
L_4d6a7a0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a7afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab27; }
    goto L_4d6a7b8;
L_4d6a7b8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a7c2;
L_4d6a7c2:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a7d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = (R(5)+0x38ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a7e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a808; }
    goto L_4d6a7f0;
L_4d6a7f0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a7ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab37; }
    goto L_4d6a808;
L_4d6a808:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a812;
L_4d6a812:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a822ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a838ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a858; }
    goto L_4d6a840;
L_4d6a840:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a84full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab47; }
    goto L_4d6a858;
L_4d6a858:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a862;
L_4d6a862:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(2) = (R(5)+0xffffffffffffffd4ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a888ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a8a8; }
    goto L_4d6a890;
L_4d6a890:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a89full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab57; }
    goto L_4d6a8a8;
L_4d6a8a8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a8b2;
L_4d6a8b2:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a8c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a8d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a8f8; }
    goto L_4d6a8e0;
L_4d6a8e0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a8efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab67; }
    goto L_4d6a8f8;
L_4d6a8f8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a902;
L_4d6a902:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(2) = (R(5)+0xffffffffffffffdcull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a928ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a948; }
    goto L_4d6a930;
L_4d6a930:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a93full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab77; }
    goto L_4d6a948;
L_4d6a948:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a952;
L_4d6a952:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a962ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a978ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a998; }
    goto L_4d6a980;
L_4d6a980:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a98full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab87; }
    goto L_4d6a998;
L_4d6a998:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a9a2;
L_4d6a9a2:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6a9b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0xffffffffffffffe4ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6a9c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6a9e8; }
    goto L_4d6a9d0;
L_4d6a9d0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6a9dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ab97; }
    goto L_4d6a9e8;
L_4d6a9e8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6a9f2;
L_4d6a9f2:
    R(1) = (R(3)+0x60ull);
    ST64((R(3)+0x60ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6aa02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6aa18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6aa38; }
    goto L_4d6aa20;
L_4d6aa20:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6aa2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6aba7; }
    goto L_4d6aa38;
L_4d6aa38:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6aa42;
L_4d6aa42:
    R(1) = (R(3)+0x68ull);
    ST64((R(3)+0x68ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6aa52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(2) = (R(5)+0xffffffffffffffecull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6aa68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6aa88; }
    goto L_4d6aa70;
L_4d6aa70:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6aa7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6abb7; }
    goto L_4d6aa88;
L_4d6aa88:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6aa92;
L_4d6aa92:
    R(1) = (R(3)+0x70ull);
    ST64((R(3)+0x70ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6aaa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6aab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6aad8; }
    goto L_4d6aac0;
L_4d6aac0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6aacfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6abc7; }
    goto L_4d6aad8;
L_4d6aad8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6abd7; }
    goto L_4d6aae2;
L_4d6aae2:
    R(1) = (R(3)+0x78ull);
    ST64((R(3)+0x78ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6aaf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x5f9ebd8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4d6ab04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_3ea87a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_4d6ab11:
    R(4) -= 8; STS64(R(4), 0x4d6ab16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab16ull, "int3"); return;
L_4d6ab17:
    R(4) -= 8; STS64(R(4), 0x4d6ab1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab26ull, "int3"); return;
L_4d6ab27:
    R(4) -= 8; STS64(R(4), 0x4d6ab2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab36ull, "int3"); return;
L_4d6ab37:
    R(4) -= 8; STS64(R(4), 0x4d6ab3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab46ull, "int3"); return;
L_4d6ab47:
    R(4) -= 8; STS64(R(4), 0x4d6ab4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab56ull, "int3"); return;
L_4d6ab57:
    R(4) -= 8; STS64(R(4), 0x4d6ab5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab66ull, "int3"); return;
L_4d6ab67:
    R(4) -= 8; STS64(R(4), 0x4d6ab6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab76ull, "int3"); return;
L_4d6ab77:
    R(4) -= 8; STS64(R(4), 0x4d6ab7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab86ull, "int3"); return;
L_4d6ab87:
    R(4) -= 8; STS64(R(4), 0x4d6ab8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ab96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6ab96ull, "int3"); return;
L_4d6ab97:
    R(4) -= 8; STS64(R(4), 0x4d6ab9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6aba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6aba6ull, "int3"); return;
L_4d6aba7:
    R(4) -= 8; STS64(R(4), 0x4d6abacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6abb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6abb6ull, "int3"); return;
L_4d6abb7:
    R(4) -= 8; STS64(R(4), 0x4d6abbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6abc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6abc6ull, "int3"); return;
L_4d6abc7:
    R(4) -= 8; STS64(R(4), 0x4d6abccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6abd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6abd6ull, "int3"); return;
L_4d6abd7:
    R(4) -= 8; STS64(R(4), 0x4d6abdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6abdcull, "int3"); return;
}

void F_4d6abe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_4d6abe0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14d7ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(8);
    R(6) = R(2);
    R(5) = R(1);
    if (CC_NE(&F)) { goto L_4d6ac2b; }
    goto L_4d6ac0c;
L_4d6ac0c:
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6ac18ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x5f9ebd8ull;
    R(4) -= 8; STS64(R(4), 0x4d6ac24ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST8(0x61b14d7ull, 0x1ull);
    goto L_4d6ac2b;
L_4d6ac2b:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x4d6ac3cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4d6ac50ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b003; }
    goto L_4d6ac5c;
L_4d6ac5c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ac79; }
    goto L_4d6ac61;
L_4d6ac61:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ac70ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b009; }
    goto L_4d6ac79;
L_4d6ac79:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6ac83;
L_4d6ac83:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ac93ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0xcull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6aca5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6acc5; }
    goto L_4d6acad;
L_4d6acad:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6acbcull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b019; }
    goto L_4d6acc5;
L_4d6acc5:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6accf;
L_4d6accf:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6acdfull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x18ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6acf1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ad11; }
    goto L_4d6acf9;
L_4d6acf9:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ad08ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b029; }
    goto L_4d6ad11;
L_4d6ad11:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6ad1b;
L_4d6ad1b:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ad2bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x24ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ad3dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ad5d; }
    goto L_4d6ad45;
L_4d6ad45:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ad54ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b039; }
    goto L_4d6ad5d;
L_4d6ad5d:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6ad67;
L_4d6ad67:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ad77ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x4ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ad89ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ada9; }
    goto L_4d6ad91;
L_4d6ad91:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ada0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b049; }
    goto L_4d6ada9;
L_4d6ada9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6adb3;
L_4d6adb3:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6adc3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x10ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6add5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6adf5; }
    goto L_4d6addd;
L_4d6addd:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6adecull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b059; }
    goto L_4d6adf5;
L_4d6adf5:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6adff;
L_4d6adff:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ae0full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x1cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ae21ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ae41; }
    goto L_4d6ae29;
L_4d6ae29:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ae38ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b069; }
    goto L_4d6ae41;
L_4d6ae41:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6ae4b;
L_4d6ae4b:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ae5bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x28ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ae6dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ae8d; }
    goto L_4d6ae75;
L_4d6ae75:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ae84ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b079; }
    goto L_4d6ae8d;
L_4d6ae8d:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6ae97;
L_4d6ae97:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6aea7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6aeb9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6aed9; }
    goto L_4d6aec1;
L_4d6aec1:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6aed0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b089; }
    goto L_4d6aed9;
L_4d6aed9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6aee3;
L_4d6aee3:
    R(1) = (R(3)+0x60ull);
    ST64((R(3)+0x60ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6aef3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x14ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6af05ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6af25; }
    goto L_4d6af0d;
L_4d6af0d:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6af1cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b099; }
    goto L_4d6af25;
L_4d6af25:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6af2f;
L_4d6af2f:
    R(1) = (R(3)+0x68ull);
    ST64((R(3)+0x68ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6af3full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x20ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6af51ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6af71; }
    goto L_4d6af59;
L_4d6af59:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6af68ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b0a9; }
    goto L_4d6af71;
L_4d6af71:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6af7b;
L_4d6af7b:
    R(1) = (R(3)+0x70ull);
    ST64((R(3)+0x70ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6af8bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x2cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6af9dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6afbd; }
    goto L_4d6afa5;
L_4d6afa5:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6afb4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6b0b9; }
    goto L_4d6afbd;
L_4d6afbd:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6b0c9; }
    goto L_4d6afc7;
L_4d6afc7:
    R(1) = (R(3)+0x78ull);
    ST64((R(3)+0x78ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6afd7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x5f9ebd8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_3ea87a0(c); return;
L_4d6b003:
    R(4) -= 8; STS64(R(4), 0x4d6b008ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b008ull, "int3"); return;
L_4d6b009:
    R(4) -= 8; STS64(R(4), 0x4d6b00eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b018ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b018ull, "int3"); return;
L_4d6b019:
    R(4) -= 8; STS64(R(4), 0x4d6b01eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b028ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b028ull, "int3"); return;
L_4d6b029:
    R(4) -= 8; STS64(R(4), 0x4d6b02eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b038ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b038ull, "int3"); return;
L_4d6b039:
    R(4) -= 8; STS64(R(4), 0x4d6b03eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b048ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b048ull, "int3"); return;
L_4d6b049:
    R(4) -= 8; STS64(R(4), 0x4d6b04eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b058ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b058ull, "int3"); return;
L_4d6b059:
    R(4) -= 8; STS64(R(4), 0x4d6b05eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b068ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b068ull, "int3"); return;
L_4d6b069:
    R(4) -= 8; STS64(R(4), 0x4d6b06eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b078ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b078ull, "int3"); return;
L_4d6b079:
    R(4) -= 8; STS64(R(4), 0x4d6b07eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b088ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b088ull, "int3"); return;
L_4d6b089:
    R(4) -= 8; STS64(R(4), 0x4d6b08eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b098ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b098ull, "int3"); return;
L_4d6b099:
    R(4) -= 8; STS64(R(4), 0x4d6b09eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b0a8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b0a8ull, "int3"); return;
L_4d6b0a9:
    R(4) -= 8; STS64(R(4), 0x4d6b0aeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b0b8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b0b8ull, "int3"); return;
L_4d6b0b9:
    R(4) -= 8; STS64(R(4), 0x4d6b0beull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6b0c8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b0c8ull, "int3"); return;
L_4d6b0c9:
    R(4) -= 8; STS64(R(4), 0x4d6b0ceull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6b0ceull, "int3"); return;
}

void F_4d6b0d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4d6b0d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xffffffffffffffe0ull), 4)).f[0]));
    x0_ = XLD((R(2)+0xcull), 8);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xffffffffffffffe4ull), 4)).f[0]));
    STS32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)+0x8ull), 4)).f[0]));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XST((R(1)), x1_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xfffffffffffffff0ull), 4)).f[0]));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xfffffffffffffff4ull), 4)).f[0]));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)+0x14ull), 4)).f[0]));
    XST((R(1)+0xcull), x1_, 8);
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xfffffffffffffff0ull), 4)).f[0]));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xfffffffffffffff4ull), 4)).f[0]));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)+0x20ull), 4)).f[0]));
    XST((R(1)+0x18ull), x1_, 8);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xfffffffffffffff0ull), 4)).f[0]));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(5)+0xfffffffffffffff4ull), 4)).f[0]));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)+0x2cull), 4)).f[0]));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    XST((R(1)+0x24ull), x1_, 8);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4d6b190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4d6b190:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    XST((R(1)+0xcull), x0_, 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    XST((R(1)+0x18ull), x0_, 8);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    XST((R(1)+0x24ull), x0_, 8);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_4d6b220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4d6b220:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    XST((R(1)+0xcull), x0_, 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    XST((R(1)+0x18ull), x0_, 8);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    XST((R(1)+0x24ull), x0_, 8);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_4d6b2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4d6b2b0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)), 16);
    x0_ = XLD((R(2)+0x10ull), 8);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x_UNPCKHPD(&x1_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    x1_ = XLD((R(2)+0x18ull), 16);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x20ull), 8)).g[0]));
    XST((R(1)), x0_, 8);
    x0_ = XLD((R(2)+0x28ull), 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x_UNPCKHPD(&x1_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    x1_ = XLD((R(2)+0x30ull), 16);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x20ull), 8)).g[0]));
    XST((R(1)+0xcull), x0_, 8);
    x0_ = XLD((R(2)+0x40ull), 8);
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x_UNPCKHPD(&x1_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    x1_ = XLD((R(2)+0x48ull), 16);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)), 8);
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x20ull), 8)).g[0]));
    XST((R(1)+0x18ull), x0_, 8);
    x0_ = XLD((R(2)+0x58ull), 8);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x_UNPCKHPD(&x1_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x20ull), 8)).g[0]));
    x0_ = XLDS((R(4)), 8);
    XST((R(1)+0x24ull), x0_, 8);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4d6b390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6b390:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = R(2);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    R(7) = R(1);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff87ull)));
    R(11) = R(8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b3deull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffff97ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffa7ull));
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b462ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    STS32((R(5)+0xffffffffffffffebull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0x7ull), x0_, 8);
    rt_div_ip = 0x4d6b47cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLD((R(10)+0x18ull), 8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(10)+0x24ull), 8);
    XSTS((R(4)), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4))));
    x0_ = XLD((R(8)+0x24ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    rt_div_ip = 0x4d6b4b2ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffa7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLD((R(10)+0x24ull), 8);
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffff87ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff97ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b4dfull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x2cull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b4eaull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x2cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff7ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b4f5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffb7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(1) = LDS64((R(5)+0x7ull));
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b511ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0x27ull));
    STS32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b523ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x20ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XST((R(7)), x0_, 8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b535ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffc7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x37ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b544ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x14ull)));
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b553ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(11)+0x14ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XST((R(7)+0xcull), x0_, 8);
    R(11) = (R(4)+0xe0ull);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    R(3) = LD64((R(11)+0x10ull));
    XST((R(7)+0x18ull), x0_, 8);
    x0_ = XLDS((R(4)), 8);
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    XST((R(7)+0x24ull), x0_, 8);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(8));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(9));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6b5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6b5a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(3) = R(1);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    rt_div_ip = 0x4d6b5cbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x0_ = XLD((R(9)+0xcull), 8);
    rt_div_ip = 0x4d6b5e5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    rt_div_ip = 0x4d6b5faull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    x0_ = XLD((R(9)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    rt_div_ip = 0x4d6b62eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XST((R(3)), x0_, 8);
    rt_div_ip = 0x4d6b646ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(10));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x2cull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b655ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b65full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b66eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b679ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b682ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b691ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XST((R(3)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    rt_div_ip = 0x4d6b6abull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XST((R(3)+0x18ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XST((R(3)+0x24ull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(8));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6b6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6b6e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    rt_div_ip = 0x4d6b709ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffff80ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = R(1);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff90ull));
    R(10) = R(8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(8)+0xcull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b72bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    rt_div_ip = 0x4d6b73dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    rt_div_ip = 0x4d6b76cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffff90ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b787ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b797ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x2cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XST((R(7)), x0_, 8);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b7a9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffa0ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b7b2ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6b7c2ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x20ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b7ccull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffc0ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b7d5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6b7e2ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(10)+0x14ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XST((R(7)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    XST((R(7)+0x18ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = R(7);
    XST((R(7)+0x24ull), x0_, 8);
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(9));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6b830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6b830:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffe7ull));
    STS8((R(5)+0x77ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x78ull), CC_GE(&F));
    XSTS((R(5)+0x37ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0x27ull), x0_, 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(5)+0xffffffffffffffd7ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0xffffffffffffffd8ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(2)+0x2cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffc7ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x17ull));
    STS8((R(5)+0xffffffffffffffc8ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = LDS32((R(5)+0x37ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x67ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x68ull), CC_GE(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffc7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffd7ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6b950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6b950:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(2);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(6) = R(1);
    x0_ = XLD((R(8)), 8);
    R(7) = R(8);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff87ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff97ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)(LD32((R(11)+0x14ull)));
    R(9) = (uint32_t)(LD32((R(11)+0x20ull)));
    STS8((R(5)+0x67ull), CC_GE(&F));
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    R(0) = LDS64((R(4)+0x20ull));
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    STS8((R(5)+0x68ull), CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(11)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(11)+0x2cull)));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffa7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    STS8((R(4)+0x10ull), CC_GE(&F));
    R(0) = LDS64((R(5)+0xffffffffffffff87ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff97ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(4)+0x11ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    STS8((R(4)), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x7ull)));
    STS8((R(4)+0x1ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(7)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LDS64((R(5)+0x27ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = LDS32((R(5)+0x17ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x77ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(6)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_GE(&F));
    ST8((R(6)+0x2ull), (uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(7)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x118ull));
    ST16((R(6)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    R(0) = (uint32_t)(LDS16((R(4))));
    ST16((R(6)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(4)+0x10ull)));
    ST16((R(6)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(6);
    ST8((R(6)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(6)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(6)+0x8ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6bb50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6bb50:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS8((R(5)+0x18ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    STS8((R(5)+0xffffffffffffff80ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0xffffffffffffff81ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x20ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_GE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_GE(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffff80ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6bc70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6bc70:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffe7ull));
    STS8((R(5)+0x77ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x78ull), CC_G(&F));
    XSTS((R(5)+0x37ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_G(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0x27ull), x0_, 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(5)+0xffffffffffffffd7ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0xffffffffffffffd8ull), CC_G(&F));
    { uint64_t a_ = LD32((R(2)+0x2cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffc7ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x17ull));
    STS8((R(5)+0xffffffffffffffc8ull), CC_G(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = LDS32((R(5)+0x37ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x67ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x68ull), CC_G(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffc7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffd7ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6bd90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6bd90:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS8((R(5)+0x18ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_G(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_G(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    STS8((R(5)+0xffffffffffffff80ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0xffffffffffffff81ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x20ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_G(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffff80ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6beb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6beb0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(2);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(6) = R(1);
    x0_ = XLD((R(8)), 8);
    R(7) = R(8);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff87ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff97ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)(LD32((R(11)+0x14ull)));
    R(9) = (uint32_t)(LD32((R(11)+0x20ull)));
    STS8((R(5)+0x67ull), CC_G(&F));
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    R(0) = LDS64((R(4)+0x20ull));
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    STS8((R(5)+0x68ull), CC_G(&F));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(11)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(11)+0x2cull)));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_G(&F));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffa7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    STS8((R(4)+0x10ull), CC_G(&F));
    R(0) = LDS64((R(5)+0xffffffffffffff87ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff97ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(4)+0x11ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    STS8((R(4)), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x7ull)));
    STS8((R(4)+0x1ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(7)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LDS64((R(5)+0x27ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = LDS32((R(5)+0x17ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x77ull), CC_G(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(6)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_G(&F));
    ST8((R(6)+0x2ull), (uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(7)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x118ull));
    ST16((R(6)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    R(0) = (uint32_t)(LDS16((R(4))));
    ST16((R(6)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(4)+0x10ull)));
    ST16((R(6)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(6);
    ST8((R(6)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(6)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(6)+0x8ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6c0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6c0b0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS8((R(5)+0x18ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    STS8((R(5)+0xffffffffffffff80ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0xffffffffffffff81ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x20ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_LE(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffff80ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6c1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6c1d0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffe7ull));
    STS8((R(5)+0x77ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x78ull), CC_LE(&F));
    XSTS((R(5)+0x37ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0x27ull), x0_, 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(5)+0xffffffffffffffd7ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0xffffffffffffffd8ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(2)+0x2cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffc7ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x17ull));
    STS8((R(5)+0xffffffffffffffc8ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = LDS32((R(5)+0x37ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x67ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x68ull), CC_LE(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffc7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffd7ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6c2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6c2f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(2);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(6) = R(1);
    x0_ = XLD((R(8)), 8);
    R(7) = R(8);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff87ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff97ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)(LD32((R(11)+0x14ull)));
    R(9) = (uint32_t)(LD32((R(11)+0x20ull)));
    STS8((R(5)+0x67ull), CC_LE(&F));
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    R(0) = LDS64((R(4)+0x20ull));
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    STS8((R(5)+0x68ull), CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(11)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(11)+0x2cull)));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffa7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    STS8((R(4)+0x10ull), CC_LE(&F));
    R(0) = LDS64((R(5)+0xffffffffffffff87ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff97ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(4)+0x11ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    STS8((R(4)), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x7ull)));
    STS8((R(4)+0x1ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(7)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LDS64((R(5)+0x27ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = LDS32((R(5)+0x17ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x77ull), CC_LE(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(6)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_LE(&F));
    ST8((R(6)+0x2ull), (uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(7)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x118ull));
    ST16((R(6)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    R(0) = (uint32_t)(LDS16((R(4))));
    ST16((R(6)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(4)+0x10ull)));
    ST16((R(6)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(6);
    ST8((R(6)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(6)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(6)+0x8ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6c4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6c4f0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS8((R(5)+0x18ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    STS8((R(5)+0x19ull), CC_L(&F));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_L(&F));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    STS8((R(5)+0xffffffffffffff80ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS8((R(5)+0xffffffffffffff81ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x20ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    STS8((R(5)+0x21ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LDS32((R(5)+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x10ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x11ull), CC_L(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x20ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffff80ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6c610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6c610:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(2);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(6) = R(1);
    x0_ = XLD((R(8)), 8);
    R(7) = R(8);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff87ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff97ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)(LD32((R(11)+0x14ull)));
    R(9) = (uint32_t)(LD32((R(11)+0x20ull)));
    STS8((R(5)+0x67ull), CC_L(&F));
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    R(0) = LDS64((R(4)+0x20ull));
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(1) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(11)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    STS8((R(5)+0x68ull), CC_L(&F));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(11)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(11)+0x2cull)));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_L(&F));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(11)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(11)+0x24ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffa7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    STS8((R(4)+0x10ull), CC_L(&F));
    R(0) = LDS64((R(5)+0xffffffffffffff87ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff97ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(4)+0x11ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffb7ull));
    STS8((R(4)), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x7ull)));
    STS8((R(4)+0x1ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(7)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LDS64((R(5)+0x27ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = LDS32((R(5)+0x17ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS8((R(5)+0x77ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    ST16((R(6)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x78ull), CC_L(&F));
    ST8((R(6)+0x2ull), (uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(7)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x118ull));
    ST16((R(6)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    R(0) = (uint32_t)(LDS16((R(4))));
    ST16((R(6)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(4)+0x10ull)));
    ST16((R(6)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(6);
    ST8((R(6)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(6)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(6)+0x8ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6c810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6c810:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffe7ull));
    STS8((R(5)+0x77ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS8((R(5)+0x78ull), CC_L(&F));
    XSTS((R(5)+0x37ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x17ull), x0_, 8);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_L(&F));
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0x27ull), x0_, 8);
    XSTS((R(5)+0x7ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    R(0) = LDS64((R(5)+0xfffffffffffffff7ull));
    STS8((R(5)+0xffffffffffffffd7ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x7ull));
    STS8((R(5)+0xffffffffffffffd8ull), CC_L(&F));
    { uint64_t a_ = LD32((R(2)+0x2cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = LDS32((R(5)+0x27ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffc7ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x17ull));
    STS8((R(5)+0xffffffffffffffc8ull), CC_L(&F));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = LDS32((R(5)+0x37ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(5)+0x67ull), CC_L(&F));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    STS8((R(5)+0x68ull), CC_L(&F));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(10));
    R(0) = (uint32_t)(LDS16((R(5)+0x67ull)));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x3ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffc7ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    ST16((R(3)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffd7ull)));
    ST16((R(3)+0x9ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(3);
    ST8((R(3)+0xbull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6c930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6c930:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(9) = R(2);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(3) = R(1);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    rt_div_ip = 0x4d6c95bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(9)+0xcull), 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6c975ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6c980ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    x0_ = XLD((R(9)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    rt_div_ip = 0x4d6c9beull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6c9d2ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(9)+0x2cull)));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6c9ddull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(3)), x0_, 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(10));
    rt_div_ip = 0x4d6c9efull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6c9feull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6ca09ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6ca12ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6ca21ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(3)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    rt_div_ip = 0x4d6ca3bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XST((R(3)+0x18ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XST((R(3)+0x24ull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(8));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6ca70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6ca70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = R(2);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    R(7) = R(1);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff87ull)));
    R(11) = R(8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cabeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffff97ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(4)));
    R(1) = LDS64((R(5)+0xffffffffffffffa7ull));
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x17ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x37ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0x27ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6cb42ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    STS32((R(5)+0xffffffffffffffebull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cb4cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0x7ull), x0_, 8);
    x0_ = XLD((R(10)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(10)+0x24ull), 8);
    XSTS((R(4)), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4))));
    x0_ = XLD((R(8)+0x24ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 8);
    rt_div_ip = 0x4d6cb92ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffa7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLD((R(10)+0x24ull), 8);
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffff87ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff97ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6cbbfull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(10)+0x2cull)));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cbcaull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x2cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff7ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cbd5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffb7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(1) = LDS64((R(5)+0x7ull));
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6cbf1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(10)+0x20ull)));
    R(1) = LDS64((R(5)+0x27ull));
    STS32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cbffull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x20ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XST((R(7)), x0_, 8);
    rt_div_ip = 0x4d6cc12ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffc7ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0x37ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cc21ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(10)+0x14ull)));
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cc2bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(11)+0x14ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 8);
    R(11) = (R(4)+0xe0ull);
    XST((R(7)+0xcull), x0_, 8);
    R(0) = R(7);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(7)+0x18ull), x0_, 8);
    x0_ = XLDS((R(4)), 8);
    XST((R(7)+0x24ull), x0_, 8);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(11)+0x10ull));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(2));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(8));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(9));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6cc80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6cc80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    rt_div_ip = 0x4d6cca9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffff80ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = R(1);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(1) = LDS64((R(5)+0xffffffffffffff90ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(8)+0xcull), 8);
    R(10) = R(8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6cccbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6ccd8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    x0_ = XLD((R(8)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    rt_div_ip = 0x4d6cd0cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffff90ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    rt_div_ip = 0x4d6cd27ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cd33ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x2cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(7)), x0_, 8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(11));
    rt_div_ip = 0x4d6cd49ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffa0ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cd52ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cd5eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(8)+0x20ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cd6cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffc0ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cd75ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6cd7dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_idiv32(c, LD32((R(10)+0x14ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(7)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(2));
    XST((R(7)+0x18ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = R(7);
    XST((R(7)+0x24ull), x0_, 8);
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(9));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6cdd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4d6cdd0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x2cull)));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    XST((R(3)), x0_, 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    XST((R(3)+0xcull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    XST((R(3)+0x18ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    XST((R(3)+0x24ull), x0_, 8);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(10));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4d6cef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_4d6cef0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14d8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_4d6cf1c; }
    goto L_4d6cf09;
L_4d6cf09:
    R(1) = 0x5f81210ull;
    R(4) -= 8; STS64(R(4), 0x4d6cf15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61b14d8ull, 0x1ull);
    goto L_4d6cf1c;
L_4d6cf1c:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6cf81; }
    goto L_4d6cf21;
L_4d6cf21:
    R(2) = LD64(0x5f81210ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(3))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(3);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6cf81; }
    goto L_4d6cf36;
L_4d6cf36:
    R(1) = LD64((R(3)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(3);
    if (CC_NE(&F)) { goto L_4d6cf8e; }
    goto L_4d6cf46;
L_4d6cf46:
    R(4) -= 8; STS64(R(4), 0x4d6cf4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4d6cf81; }
    goto L_4d6cf54;
L_4d6cf54:
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(7)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4d6cf81; }
    goto L_4d6cf60;
L_4d6cf60:
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4d6cf81; }
    goto L_4d6cf68;
L_4d6cf68:
    R(0) = LD64((R(2)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(7)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_4d6cf81:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_4d6cf8e:
    R(4) -= 8; STS64(R(4), 0x4d6cf93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x4d6cf93ull, "int3"); return;
}

void F_4d6cfa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_4d6cfa0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14d9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_4d6cfdf; }
    goto L_4d6cfb4;
L_4d6cfb4:
    R(1) = 0x5f5c3a0ull;
    R(4) -= 8; STS64(R(4), 0x4d6cfc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6cfccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f9ecb8ull;
    R(4) -= 8; STS64(R(4), 0x4d6cfd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8(0x61b14d9ull, 0x1ull);
    goto L_4d6cfdf;
L_4d6cfdf:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x4d6cff0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(6))));
    R(2) = (R(4)+0x50ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = R(0);
    R(1) = LD64(0x5f5c3a0ull);
    R(4) -= 8; STS64(R(4), 0x4d6d00aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d155; }
    goto L_4d6d016;
L_4d6d016:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d033; }
    goto L_4d6d01b;
L_4d6d01b:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d02aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d15b; }
    goto L_4d6d033;
L_4d6d033:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d19b; }
    goto L_4d6d03d;
L_4d6d03d:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d04dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(2) = (R(4)+0x60ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d065ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d085; }
    goto L_4d6d06d;
L_4d6d06d:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d07cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d16b; }
    goto L_4d6d085;
L_4d6d085:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d19b; }
    goto L_4d6d08f;
L_4d6d08f:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d09full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = (R(4)+0x68ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d0b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d0d7; }
    goto L_4d6d0bf;
L_4d6d0bf:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d0ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d17b; }
    goto L_4d6d0d7;
L_4d6d0d7:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d19b; }
    goto L_4d6d0e1;
L_4d6d0e1:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d0f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(2) = (R(4)+0x20ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d109ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d125; }
    goto L_4d6d111;
L_4d6d111:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d18b; }
    goto L_4d6d125;
L_4d6d125:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d19b; }
    goto L_4d6d12b;
L_4d6d12b:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d13bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x5f9ecb8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4d6d14dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_3ea87a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_4d6d155:
    R(4) -= 8; STS64(R(4), 0x4d6d15aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6d15aull, "int3"); return;
L_4d6d15b:
    R(4) -= 8; STS64(R(4), 0x4d6d160ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d16aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6d16aull, "int3"); return;
L_4d6d16b:
    R(4) -= 8; STS64(R(4), 0x4d6d170ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d17aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6d17aull, "int3"); return;
L_4d6d17b:
    R(4) -= 8; STS64(R(4), 0x4d6d180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d18aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6d18aull, "int3"); return;
L_4d6d18b:
    R(4) -= 8; STS64(R(4), 0x4d6d190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d19aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6d19aull, "int3"); return;
L_4d6d19b:
    R(4) -= 8; STS64(R(4), 0x4d6d1a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6d1a0ull, "int3"); return;
}

void F_4d6d1b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_4d6d1b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14daull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    R(5) = R(2);
    R(14) = R(1);
    if (CC_NE(&F)) { goto L_4d6d1fb; }
    goto L_4d6d1dc;
L_4d6d1dc:
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6d1e8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x5f9ecb8ull;
    R(4) -= 8; STS64(R(4), 0x4d6d1f4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST8(0x61b14daull, 0x1ull);
    goto L_4d6d1fb;
L_4d6d1fb:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x4d6d20cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(14);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4d6d220ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d36f; }
    goto L_4d6d22c;
L_4d6d22c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d249; }
    goto L_4d6d231;
L_4d6d231:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d240ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d375; }
    goto L_4d6d249;
L_4d6d249:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d3b5; }
    goto L_4d6d253;
L_4d6d253:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d263ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x4ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6d275ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d295; }
    goto L_4d6d27d;
L_4d6d27d:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d28cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d385; }
    goto L_4d6d295;
L_4d6d295:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d3b5; }
    goto L_4d6d29f;
L_4d6d29f:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d2afull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6d2c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d2e1; }
    goto L_4d6d2c9;
L_4d6d2c9:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d2d8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d395; }
    goto L_4d6d2e1;
L_4d6d2e1:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d3b5; }
    goto L_4d6d2eb;
L_4d6d2eb:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d2fbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0xcull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6d30dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d329; }
    goto L_4d6d315;
L_4d6d315:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d324ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d3a5; }
    goto L_4d6d329;
L_4d6d329:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6d3b5; }
    goto L_4d6d333;
L_4d6d333:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6d343ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x5f9ecb8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_3ea87a0(c); return;
L_4d6d36f:
    R(4) -= 8; STS64(R(4), 0x4d6d374ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6d374ull, "int3"); return;
L_4d6d375:
    R(4) -= 8; STS64(R(4), 0x4d6d37aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d384ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6d384ull, "int3"); return;
L_4d6d385:
    R(4) -= 8; STS64(R(4), 0x4d6d38aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d394ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6d394ull, "int3"); return;
L_4d6d395:
    R(4) -= 8; STS64(R(4), 0x4d6d39aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d3a4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6d3a4ull, "int3"); return;
L_4d6d3a5:
    R(4) -= 8; STS64(R(4), 0x4d6d3aaull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6d3b4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6d3b4ull, "int3"); return;
L_4d6d3b5:
    R(4) -= 8; STS64(R(4), 0x4d6d3baull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6d3baull, "int3"); return;
}

void F_4d6d3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x1_ = c->x[1];
L_4d6d3c0:
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_4d6d3e0:
    x0_ = x1_;
    x_UNPCKLPD(&x0_, x0_);
    x_CVTTPD2DQ(&x2_, x0_);
    ST64((R(1)), x2_.q[0]);
    ST64((R(1)+0x8ull), x2_.q[0]);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_4d6d400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d400:
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)), 8)).g[0]));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)+0x8ull), 8)).g[0]));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)+0x10ull), 8)).g[0]));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)+0x18ull), 8)).g[0]));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4d6d420:
    x0_ = XLD((R(2)), 16);
    x_CVTTPS2DQ(&x1_, x0_);
    XST((R(1)), x1_, 16);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4d6d430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4d6d430:
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d436ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d440ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x4ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d44cull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d458ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0xcull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_4d6d470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4d6d470:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d476ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d47full; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x4ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d48aull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d495ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0xcull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_4d6d4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4d6d4a0:
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d4a6ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d4b0ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d4bbull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d4c6ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_4d6d4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d4d0:
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x10ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x11ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x12ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x13ull), CC_GE(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d500:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x8ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x9ull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xaull), CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_GE(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d530:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS8((R(4)+0x8ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS8((R(4)+0x9ull), CC_GE(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    STS8((R(4)+0xaull), CC_GE(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_GE(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d560:
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x10ull), CC_G(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x11ull), CC_G(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x12ull), CC_G(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x13ull), CC_G(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d590:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x8ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x9ull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xaull), CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_G(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d5c0:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS8((R(4)+0x8ull), CC_G(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS8((R(4)+0x9ull), CC_G(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    STS8((R(4)+0xaull), CC_G(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_G(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d5f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x8ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x9ull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xaull), CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_LE(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d620:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS8((R(4)+0x8ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS8((R(4)+0x9ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    STS8((R(4)+0xaull), CC_LE(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_LE(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d650:
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x10ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x11ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x12ull), CC_LE(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x13ull), CC_LE(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d680:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x8ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x9ull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xaull), CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_L(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d6b0:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS8((R(4)+0x8ull), CC_L(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS8((R(4)+0x9ull), CC_L(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    STS8((R(4)+0xaull), CC_L(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xbull), CC_L(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4d6d6e0:
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x10ull), CC_L(&F));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x11ull), CC_L(&F));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x12ull), CC_L(&F));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x13ull), CC_L(&F));
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_4d6d710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4d6d710:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d716ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d71full; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x4ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d72aull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d735ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0xcull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(1);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_4d6d740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4d6d740:
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d746ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d750ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x4ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d75cull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0x8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d768ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, LD32((R(8)+0xcull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(1);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_4d6d780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4d6d780:
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d786ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d790ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d79bull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x4d6d7a6ull; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(1);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_4d6d7b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4d6d7b0:
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(9);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_4d6d7e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_4d6d7e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14f6ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_4d6d81f; }
    goto L_4d6d7f4;
L_4d6d7f4:
    R(1) = 0x5f5c3a0ull;
    R(4) -= 8; STS64(R(4), 0x4d6d800ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6d80cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f9ed98ull;
    R(4) -= 8; STS64(R(4), 0x4d6d818ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8(0x61b14f6ull, 0x1ull);
    goto L_4d6d81f;
L_4d6d81f:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x4d6d830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(7))));
    R(2) = (R(4)+0x60ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(3) = R(0);
    R(1) = LD64(0x5f5c3a0ull);
    R(4) -= 8; STS64(R(4), 0x4d6d84aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dae5; }
    goto L_4d6d856;
L_4d6d856:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d873; }
    goto L_4d6d85b;
L_4d6d85b:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d86aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6daeb; }
    goto L_4d6d873;
L_4d6d873:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6d87d;
L_4d6d87d:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6d88dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = (R(4)+0x70ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d8a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d8c5; }
    goto L_4d6d8ad;
L_4d6d8ad:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d8bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dafb; }
    goto L_4d6d8c5;
L_4d6d8c5:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6d8cf;
L_4d6d8cf:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6d8dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(2) = (R(4)+0x78ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d8f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d917; }
    goto L_4d6d8ff;
L_4d6d8ff:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d90eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6db0b; }
    goto L_4d6d917;
L_4d6d917:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6d921;
L_4d6d921:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6d931ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(2) = (R(4)+0x20ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d949ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d969; }
    goto L_4d6d951;
L_4d6d951:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d960ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6db1b; }
    goto L_4d6d969;
L_4d6d969:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6d973;
L_4d6d973:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6d983ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(4)+0x24ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d99bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6d9bb; }
    goto L_4d6d9a3;
L_4d6d9a3:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6d9b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6db2b; }
    goto L_4d6d9bb;
L_4d6d9bb:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6d9c5;
L_4d6d9c5:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6d9d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = (R(4)+0x28ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6d9edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6da0d; }
    goto L_4d6d9f5;
L_4d6d9f5:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6da04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6db3b; }
    goto L_4d6da0d;
L_4d6da0d:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6da17;
L_4d6da17:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6da27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (R(4)+0x2cull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6da3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6da5f; }
    goto L_4d6da47;
L_4d6da47:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6da56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6db4b; }
    goto L_4d6da5f;
L_4d6da5f:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6da69;
L_4d6da69:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6da79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(2) = (R(4)+0x30ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6da91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dab1; }
    goto L_4d6da99;
L_4d6da99:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6daa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6db5b; }
    goto L_4d6dab1;
L_4d6dab1:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6db6b; }
    goto L_4d6dabb;
L_4d6dabb:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6dacbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x5f9ed98ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4d6daddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_3ea87a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_4d6dae5:
    R(4) -= 8; STS64(R(4), 0x4d6daeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6daeaull, "int3"); return;
L_4d6daeb:
    R(4) -= 8; STS64(R(4), 0x4d6daf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6dafaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6dafaull, "int3"); return;
L_4d6dafb:
    R(4) -= 8; STS64(R(4), 0x4d6db00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6db0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db0aull, "int3"); return;
L_4d6db0b:
    R(4) -= 8; STS64(R(4), 0x4d6db10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6db1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db1aull, "int3"); return;
L_4d6db1b:
    R(4) -= 8; STS64(R(4), 0x4d6db20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6db2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db2aull, "int3"); return;
L_4d6db2b:
    R(4) -= 8; STS64(R(4), 0x4d6db30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6db3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db3aull, "int3"); return;
L_4d6db3b:
    R(4) -= 8; STS64(R(4), 0x4d6db40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6db4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db4aull, "int3"); return;
L_4d6db4b:
    R(4) -= 8; STS64(R(4), 0x4d6db50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6db5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db5aull, "int3"); return;
L_4d6db5b:
    R(4) -= 8; STS64(R(4), 0x4d6db60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6db6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db6aull, "int3"); return;
L_4d6db6b:
    R(4) -= 8; STS64(R(4), 0x4d6db70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6db70ull, "int3"); return;
}

void F_4d6db80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_4d6db80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14f7ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    R(5) = R(2);
    R(14) = R(1);
    if (CC_NE(&F)) { goto L_4d6dbcb; }
    goto L_4d6dbac;
L_4d6dbac:
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6dbb8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x5f9ed98ull;
    R(4) -= 8; STS64(R(4), 0x4d6dbc4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST8(0x61b14f7ull, 0x1ull);
    goto L_4d6dbcb;
L_4d6dbcb:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x4d6dbdcull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(14);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4d6dbf0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6de73; }
    goto L_4d6dbfc;
L_4d6dbfc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dc19; }
    goto L_4d6dc01;
L_4d6dc01:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6dc10ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6de79; }
    goto L_4d6dc19;
L_4d6dc19:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6dc23;
L_4d6dc23:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6dc33ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x10ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6dc45ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dc65; }
    goto L_4d6dc4d;
L_4d6dc4d:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6dc5cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6de89; }
    goto L_4d6dc65;
L_4d6dc65:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6dc6f;
L_4d6dc6f:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6dc7full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x4ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6dc91ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dcb1; }
    goto L_4d6dc99;
L_4d6dc99:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6dca8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6de99; }
    goto L_4d6dcb1;
L_4d6dcb1:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6dcbb;
L_4d6dcbb:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6dccbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x14ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6dcddull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dcfd; }
    goto L_4d6dce5;
L_4d6dce5:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6dcf4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dea9; }
    goto L_4d6dcfd;
L_4d6dcfd:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6dd07;
L_4d6dd07:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6dd17ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6dd29ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dd49; }
    goto L_4d6dd31;
L_4d6dd31:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6dd40ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6deb9; }
    goto L_4d6dd49;
L_4d6dd49:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6dd53;
L_4d6dd53:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6dd63ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x18ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6dd75ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dd95; }
    goto L_4d6dd7d;
L_4d6dd7d:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6dd8cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dec9; }
    goto L_4d6dd95;
L_4d6dd95:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6dd9f;
L_4d6dd9f:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6ddafull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0xcull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6ddc1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dde1; }
    goto L_4d6ddc9;
L_4d6ddc9:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ddd8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ded9; }
    goto L_4d6dde1;
L_4d6dde1:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6ddeb;
L_4d6ddeb:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6ddfbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x1cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x4d6de0dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6de2d; }
    goto L_4d6de15;
L_4d6de15:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6de24ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dee9; }
    goto L_4d6de2d;
L_4d6de2d:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6def9; }
    goto L_4d6de37;
L_4d6de37:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6de47ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x5f9ed98ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_3ea87a0(c); return;
L_4d6de73:
    R(4) -= 8; STS64(R(4), 0x4d6de78ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6de78ull, "int3"); return;
L_4d6de79:
    R(4) -= 8; STS64(R(4), 0x4d6de7eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6de88ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6de88ull, "int3"); return;
L_4d6de89:
    R(4) -= 8; STS64(R(4), 0x4d6de8eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6de98ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6de98ull, "int3"); return;
L_4d6de99:
    R(4) -= 8; STS64(R(4), 0x4d6de9eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6dea8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6dea8ull, "int3"); return;
L_4d6dea9:
    R(4) -= 8; STS64(R(4), 0x4d6deaeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6deb8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6deb8ull, "int3"); return;
L_4d6deb9:
    R(4) -= 8; STS64(R(4), 0x4d6debeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6dec8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6dec8ull, "int3"); return;
L_4d6dec9:
    R(4) -= 8; STS64(R(4), 0x4d6deceull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ded8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ded8ull, "int3"); return;
L_4d6ded9:
    R(4) -= 8; STS64(R(4), 0x4d6dedeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6dee8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6dee8ull, "int3"); return;
L_4d6dee9:
    R(4) -= 8; STS64(R(4), 0x4d6deeeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6def8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6def8ull, "int3"); return;
L_4d6def9:
    R(4) -= 8; STS64(R(4), 0x4d6defeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6defeull, "int3"); return;
}

void F_4d6df00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_4d6df00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14f9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(8);
    R(6) = R(2);
    R(5) = R(1);
    if (CC_NE(&F)) { goto L_4d6df4b; }
    goto L_4d6df2c;
L_4d6df2c:
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6df38ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x5f9ee78ull;
    R(4) -= 8; STS64(R(4), 0x4d6df44ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST8(0x61b14f9ull, 0x1ull);
    goto L_4d6df4b;
L_4d6df4b:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x4d6df5cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4d6df70ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e323; }
    goto L_4d6df7c;
L_4d6df7c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6df99; }
    goto L_4d6df81;
L_4d6df81:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6df90ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e329; }
    goto L_4d6df99;
L_4d6df99:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6dfa3;
L_4d6dfa3:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6dfb3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x10ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6dfc5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6dfe5; }
    goto L_4d6dfcd;
L_4d6dfcd:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6dfdcull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e339; }
    goto L_4d6dfe5;
L_4d6dfe5:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6dfef;
L_4d6dfef:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6dfffull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x20ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e011ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e031; }
    goto L_4d6e019;
L_4d6e019:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e028ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e349; }
    goto L_4d6e031;
L_4d6e031:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e03b;
L_4d6e03b:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e04bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x4ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e05dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e07d; }
    goto L_4d6e065;
L_4d6e065:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e074ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e359; }
    goto L_4d6e07d;
L_4d6e07d:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e087;
L_4d6e087:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e097ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x14ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e0a9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e0c9; }
    goto L_4d6e0b1;
L_4d6e0b1:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e0c0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e369; }
    goto L_4d6e0c9;
L_4d6e0c9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e0d3;
L_4d6e0d3:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e0e3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x24ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e0f5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e115; }
    goto L_4d6e0fd;
L_4d6e0fd:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e10cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e379; }
    goto L_4d6e115;
L_4d6e115:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e11f;
L_4d6e11f:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e12full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e141ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e161; }
    goto L_4d6e149;
L_4d6e149:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e158ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e389; }
    goto L_4d6e161;
L_4d6e161:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e16b;
L_4d6e16b:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e17bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x18ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e18dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e1ad; }
    goto L_4d6e195;
L_4d6e195:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e1a4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e399; }
    goto L_4d6e1ad;
L_4d6e1ad:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e1b7;
L_4d6e1b7:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e1c7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x28ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e1d9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e1f9; }
    goto L_4d6e1e1;
L_4d6e1e1:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e1f0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e3a9; }
    goto L_4d6e1f9;
L_4d6e1f9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e203;
L_4d6e203:
    R(1) = (R(3)+0x60ull);
    ST64((R(3)+0x60ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e213ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0xcull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e225ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e245; }
    goto L_4d6e22d;
L_4d6e22d:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e23cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e3b9; }
    goto L_4d6e245;
L_4d6e245:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e24f;
L_4d6e24f:
    R(1) = (R(3)+0x68ull);
    ST64((R(3)+0x68ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e25full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x1cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e271ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e291; }
    goto L_4d6e279;
L_4d6e279:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e288ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e3c9; }
    goto L_4d6e291;
L_4d6e291:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e29b;
L_4d6e29b:
    R(1) = (R(3)+0x70ull);
    ST64((R(3)+0x70ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e2abull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x2cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e2bdull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e2dd; }
    goto L_4d6e2c5;
L_4d6e2c5:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e2d4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e3d9; }
    goto L_4d6e2dd;
L_4d6e2dd:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e3e9; }
    goto L_4d6e2e7;
L_4d6e2e7:
    R(1) = (R(3)+0x78ull);
    ST64((R(3)+0x78ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6e2f7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x5f9ee78ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_3ea87a0(c); return;
L_4d6e323:
    R(4) -= 8; STS64(R(4), 0x4d6e328ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e328ull, "int3"); return;
L_4d6e329:
    R(4) -= 8; STS64(R(4), 0x4d6e32eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e338ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e338ull, "int3"); return;
L_4d6e339:
    R(4) -= 8; STS64(R(4), 0x4d6e33eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e348ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e348ull, "int3"); return;
L_4d6e349:
    R(4) -= 8; STS64(R(4), 0x4d6e34eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e358ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e358ull, "int3"); return;
L_4d6e359:
    R(4) -= 8; STS64(R(4), 0x4d6e35eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e368ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e368ull, "int3"); return;
L_4d6e369:
    R(4) -= 8; STS64(R(4), 0x4d6e36eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e378ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e378ull, "int3"); return;
L_4d6e379:
    R(4) -= 8; STS64(R(4), 0x4d6e37eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e388ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e388ull, "int3"); return;
L_4d6e389:
    R(4) -= 8; STS64(R(4), 0x4d6e38eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e398ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e398ull, "int3"); return;
L_4d6e399:
    R(4) -= 8; STS64(R(4), 0x4d6e39eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e3a8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e3a8ull, "int3"); return;
L_4d6e3a9:
    R(4) -= 8; STS64(R(4), 0x4d6e3aeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e3b8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e3b8ull, "int3"); return;
L_4d6e3b9:
    R(4) -= 8; STS64(R(4), 0x4d6e3beull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e3c8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e3c8ull, "int3"); return;
L_4d6e3c9:
    R(4) -= 8; STS64(R(4), 0x4d6e3ceull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e3d8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e3d8ull, "int3"); return;
L_4d6e3d9:
    R(4) -= 8; STS64(R(4), 0x4d6e3deull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e3e8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e3e8ull, "int3"); return;
L_4d6e3e9:
    R(4) -= 8; STS64(R(4), 0x4d6e3eeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6e3eeull, "int3"); return;
}

void F_4d6e3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_4d6e3f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14f8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_4d6e436; }
    goto L_4d6e40b;
L_4d6e40b:
    R(1) = 0x5f5c3a0ull;
    R(4) -= 8; STS64(R(4), 0x4d6e417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6e423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f9ee78ull;
    R(4) -= 8; STS64(R(4), 0x4d6e42full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8(0x61b14f8ull, 0x1ull);
    goto L_4d6e436;
L_4d6e436:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x4d6e447ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(7))));
    R(2) = (R(5)+0x20ull);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(3) = R(0);
    R(1) = LD64(0x5f5c3a0ull);
    R(4) -= 8; STS64(R(4), 0x4d6e45full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e831; }
    goto L_4d6e46b;
L_4d6e46b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e488; }
    goto L_4d6e470;
L_4d6e470:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e47full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e837; }
    goto L_4d6e488;
L_4d6e488:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e492;
L_4d6e492:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e4a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = (R(5)+0x30ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e4b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e4d8; }
    goto L_4d6e4c0;
L_4d6e4c0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e4cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e847; }
    goto L_4d6e4d8;
L_4d6e4d8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e4e2;
L_4d6e4e2:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e4f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(2) = (R(5)+0x38ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e508ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e528; }
    goto L_4d6e510;
L_4d6e510:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e51full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e857; }
    goto L_4d6e528;
L_4d6e528:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e532;
L_4d6e532:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e558ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e578; }
    goto L_4d6e560;
L_4d6e560:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e56full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e867; }
    goto L_4d6e578;
L_4d6e578:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e582;
L_4d6e582:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(2) = (R(5)+0xffffffffffffffd4ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e5a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e5c8; }
    goto L_4d6e5b0;
L_4d6e5b0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e5bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e877; }
    goto L_4d6e5c8;
L_4d6e5c8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e5d2;
L_4d6e5d2:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e5e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e5f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e618; }
    goto L_4d6e600;
L_4d6e600:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e60full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e887; }
    goto L_4d6e618;
L_4d6e618:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e622;
L_4d6e622:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e632ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0xffffffffffffffdcull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e668; }
    goto L_4d6e650;
L_4d6e650:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e65full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e897; }
    goto L_4d6e668;
L_4d6e668:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e672;
L_4d6e672:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e698ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e6b8; }
    goto L_4d6e6a0;
L_4d6e6a0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e8a7; }
    goto L_4d6e6b8;
L_4d6e6b8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e6c2;
L_4d6e6c2:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e6d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(2) = (R(5)+0xffffffffffffffe4ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e6e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e708; }
    goto L_4d6e6f0;
L_4d6e6f0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e6ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e8b7; }
    goto L_4d6e708;
L_4d6e708:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e712;
L_4d6e712:
    R(1) = (R(3)+0x60ull);
    ST64((R(3)+0x60ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e722ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e758; }
    goto L_4d6e740;
L_4d6e740:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e74full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e8c7; }
    goto L_4d6e758;
L_4d6e758:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e762;
L_4d6e762:
    R(1) = (R(3)+0x68ull);
    ST64((R(3)+0x68ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(2) = (R(5)+0xffffffffffffffecull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e788ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e7a8; }
    goto L_4d6e790;
L_4d6e790:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e79full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e8d7; }
    goto L_4d6e7a8;
L_4d6e7a8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e7b2;
L_4d6e7b2:
    R(1) = (R(3)+0x70ull);
    ST64((R(3)+0x70ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e7c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6e7d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e7f8; }
    goto L_4d6e7e0;
L_4d6e7e0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e7efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e8e7; }
    goto L_4d6e7f8;
L_4d6e7f8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6e8f7; }
    goto L_4d6e802;
L_4d6e802:
    R(1) = (R(3)+0x78ull);
    ST64((R(3)+0x78ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6e812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x5f9ee78ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4d6e824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_3ea87a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_4d6e831:
    R(4) -= 8; STS64(R(4), 0x4d6e836ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e836ull, "int3"); return;
L_4d6e837:
    R(4) -= 8; STS64(R(4), 0x4d6e83cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e846ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e846ull, "int3"); return;
L_4d6e847:
    R(4) -= 8; STS64(R(4), 0x4d6e84cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e856ull, "int3"); return;
L_4d6e857:
    R(4) -= 8; STS64(R(4), 0x4d6e85cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e866ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e866ull, "int3"); return;
L_4d6e867:
    R(4) -= 8; STS64(R(4), 0x4d6e86cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e876ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e876ull, "int3"); return;
L_4d6e877:
    R(4) -= 8; STS64(R(4), 0x4d6e87cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e886ull, "int3"); return;
L_4d6e887:
    R(4) -= 8; STS64(R(4), 0x4d6e88cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e896ull, "int3"); return;
L_4d6e897:
    R(4) -= 8; STS64(R(4), 0x4d6e89cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e8a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e8a6ull, "int3"); return;
L_4d6e8a7:
    R(4) -= 8; STS64(R(4), 0x4d6e8acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e8b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e8b6ull, "int3"); return;
L_4d6e8b7:
    R(4) -= 8; STS64(R(4), 0x4d6e8bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e8c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e8c6ull, "int3"); return;
L_4d6e8c7:
    R(4) -= 8; STS64(R(4), 0x4d6e8ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e8d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e8d6ull, "int3"); return;
L_4d6e8d7:
    R(4) -= 8; STS64(R(4), 0x4d6e8dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e8e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e8e6ull, "int3"); return;
L_4d6e8e7:
    R(4) -= 8; STS64(R(4), 0x4d6e8ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6e8f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e8f6ull, "int3"); return;
L_4d6e8f7:
    R(4) -= 8; STS64(R(4), 0x4d6e8fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6e8fcull, "int3"); return;
}

void F_4d6e900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_4d6e900:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14fbull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(8);
    R(6) = R(2);
    R(5) = R(1);
    if (CC_NE(&F)) { goto L_4d6e94b; }
    goto L_4d6e92c;
L_4d6e92c:
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6e938ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x5f9ef58ull;
    R(4) -= 8; STS64(R(4), 0x4d6e944ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST8(0x61b14fbull, 0x1ull);
    goto L_4d6e94b;
L_4d6e94b:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x4d6e95cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4d6e970ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ee6b; }
    goto L_4d6e97c;
L_4d6e97c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e999; }
    goto L_4d6e981;
L_4d6e981:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e990ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ee71; }
    goto L_4d6e999;
L_4d6e999:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6e9a3;
L_4d6e9a3:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e9b3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x10ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6e9c5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6e9e5; }
    goto L_4d6e9cd;
L_4d6e9cd:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6e9dcull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ee81; }
    goto L_4d6e9e5;
L_4d6e9e5:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6e9ef;
L_4d6e9ef:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6e9ffull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x20ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ea11ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ea31; }
    goto L_4d6ea19;
L_4d6ea19:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ea28ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ee91; }
    goto L_4d6ea31;
L_4d6ea31:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ea3b;
L_4d6ea3b:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ea4bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ea5dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ea7d; }
    goto L_4d6ea65;
L_4d6ea65:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ea74ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eea1; }
    goto L_4d6ea7d;
L_4d6ea7d:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ea87;
L_4d6ea87:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ea97ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x4ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6eaa9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eac9; }
    goto L_4d6eab1;
L_4d6eab1:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6eac0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eeb1; }
    goto L_4d6eac9;
L_4d6eac9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ead3;
L_4d6ead3:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6eae3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x14ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6eaf5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eb15; }
    goto L_4d6eafd;
L_4d6eafd:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6eb0cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eec1; }
    goto L_4d6eb15;
L_4d6eb15:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6eb1f;
L_4d6eb1f:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6eb2full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x24ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6eb41ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eb61; }
    goto L_4d6eb49;
L_4d6eb49:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6eb58ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eed1; }
    goto L_4d6eb61;
L_4d6eb61:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6eb6b;
L_4d6eb6b:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6eb7bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x34ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6eb8dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ebad; }
    goto L_4d6eb95;
L_4d6eb95:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6eba4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eee1; }
    goto L_4d6ebad;
L_4d6ebad:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ebb7;
L_4d6ebb7:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ebc7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ebd9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ebf9; }
    goto L_4d6ebe1;
L_4d6ebe1:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ebf0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6eef1; }
    goto L_4d6ebf9;
L_4d6ebf9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ec03;
L_4d6ec03:
    R(1) = (R(3)+0x60ull);
    ST64((R(3)+0x60ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ec13ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x18ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ec25ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ec45; }
    goto L_4d6ec2d;
L_4d6ec2d:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ec3cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ef01; }
    goto L_4d6ec45;
L_4d6ec45:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ec4f;
L_4d6ec4f:
    R(1) = (R(3)+0x68ull);
    ST64((R(3)+0x68ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ec5full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x28ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ec71ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ec91; }
    goto L_4d6ec79;
L_4d6ec79:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ec88ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ef11; }
    goto L_4d6ec91;
L_4d6ec91:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ec9b;
L_4d6ec9b:
    R(1) = (R(3)+0x70ull);
    ST64((R(3)+0x70ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ecabull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x38ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ecbdull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ecdd; }
    goto L_4d6ecc5;
L_4d6ecc5:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ecd4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ef21; }
    goto L_4d6ecdd;
L_4d6ecdd:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ece7;
L_4d6ece7:
    R(1) = (R(3)+0x78ull);
    ST64((R(3)+0x78ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ecf7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0xcull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ed09ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ed29; }
    goto L_4d6ed11;
L_4d6ed11:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ed20ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ef31; }
    goto L_4d6ed29;
L_4d6ed29:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ed33;
L_4d6ed33:
    R(1) = (R(3)+0x80ull);
    ST64((R(3)+0x80ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ed49ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x1cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6ed5bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ed7b; }
    goto L_4d6ed63;
L_4d6ed63:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ed72ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ef41; }
    goto L_4d6ed7b;
L_4d6ed7b:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ed85;
L_4d6ed85:
    R(1) = (R(3)+0x88ull);
    ST64((R(3)+0x88ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ed9bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x2cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6edadull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6edcd; }
    goto L_4d6edb5;
L_4d6edb5:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6edc4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ef51; }
    goto L_4d6edcd;
L_4d6edcd:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6edd7;
L_4d6edd7:
    R(1) = (R(3)+0x90ull);
    ST64((R(3)+0x90ull), R(14));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x4d6ededull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x3cull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6edffull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_40638f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ee1f; }
    goto L_4d6ee07;
L_4d6ee07:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6ee16ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6ef61; }
    goto L_4d6ee1f;
L_4d6ee1f:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6ef71; }
    goto L_4d6ee29;
L_4d6ee29:
    R(1) = (R(3)+0x98ull);
    ST64((R(3)+0x98ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6ee3full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x5f9ef58ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_3ea87a0(c); return;
L_4d6ee6b:
    R(4) -= 8; STS64(R(4), 0x4d6ee70ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ee70ull, "int3"); return;
L_4d6ee71:
    R(4) -= 8; STS64(R(4), 0x4d6ee76ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ee80ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ee80ull, "int3"); return;
L_4d6ee81:
    R(4) -= 8; STS64(R(4), 0x4d6ee86ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ee90ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ee90ull, "int3"); return;
L_4d6ee91:
    R(4) -= 8; STS64(R(4), 0x4d6ee96ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6eea0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6eea0ull, "int3"); return;
L_4d6eea1:
    R(4) -= 8; STS64(R(4), 0x4d6eea6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6eeb0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6eeb0ull, "int3"); return;
L_4d6eeb1:
    R(4) -= 8; STS64(R(4), 0x4d6eeb6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6eec0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6eec0ull, "int3"); return;
L_4d6eec1:
    R(4) -= 8; STS64(R(4), 0x4d6eec6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6eed0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6eed0ull, "int3"); return;
L_4d6eed1:
    R(4) -= 8; STS64(R(4), 0x4d6eed6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6eee0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6eee0ull, "int3"); return;
L_4d6eee1:
    R(4) -= 8; STS64(R(4), 0x4d6eee6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6eef0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6eef0ull, "int3"); return;
L_4d6eef1:
    R(4) -= 8; STS64(R(4), 0x4d6eef6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef00ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef00ull, "int3"); return;
L_4d6ef01:
    R(4) -= 8; STS64(R(4), 0x4d6ef06ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef10ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef10ull, "int3"); return;
L_4d6ef11:
    R(4) -= 8; STS64(R(4), 0x4d6ef16ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef20ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef20ull, "int3"); return;
L_4d6ef21:
    R(4) -= 8; STS64(R(4), 0x4d6ef26ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef30ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef30ull, "int3"); return;
L_4d6ef31:
    R(4) -= 8; STS64(R(4), 0x4d6ef36ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef40ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef40ull, "int3"); return;
L_4d6ef41:
    R(4) -= 8; STS64(R(4), 0x4d6ef46ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef50ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef50ull, "int3"); return;
L_4d6ef51:
    R(4) -= 8; STS64(R(4), 0x4d6ef56ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef60ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef60ull, "int3"); return;
L_4d6ef61:
    R(4) -= 8; STS64(R(4), 0x4d6ef66ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6ef70ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef70ull, "int3"); return;
L_4d6ef71:
    R(4) -= 8; STS64(R(4), 0x4d6ef76ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x4d6ef76ull, "int3"); return;
}

void F_4d6ef80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_4d6ef80:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b14faull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_4d6efc6; }
    goto L_4d6ef9b;
L_4d6ef9b:
    R(1) = 0x5f5c3a0ull;
    R(4) -= 8; STS64(R(4), 0x4d6efa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f55890ull;
    R(4) -= 8; STS64(R(4), 0x4d6efb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f9ef58ull;
    R(4) -= 8; STS64(R(4), 0x4d6efbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8(0x61b14faull, 0x1ull);
    goto L_4d6efc6;
L_4d6efc6:
    R(1) = LD64(0x5f55890ull);
    R(2) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x4d6efd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(7))));
    R(2) = (R(5)+0x20ull);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(3) = R(0);
    R(1) = LD64(0x5f5c3a0ull);
    R(4) -= 8; STS64(R(4), 0x4d6efefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f51c; }
    goto L_4d6effb;
L_4d6effb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f018; }
    goto L_4d6f000;
L_4d6f000:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f00full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f522; }
    goto L_4d6f018;
L_4d6f018:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f022;
L_4d6f022:
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f032ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = (R(5)+0x30ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f048ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f068; }
    goto L_4d6f050;
L_4d6f050:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f05full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f532; }
    goto L_4d6f068;
L_4d6f068:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f072;
L_4d6f072:
    R(1) = (R(3)+0x28ull);
    ST64((R(3)+0x28ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(2) = (R(5)+0x38ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f098ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f0b8; }
    goto L_4d6f0a0;
L_4d6f0a0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f0afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f542; }
    goto L_4d6f0b8;
L_4d6f0b8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f0c2;
L_4d6f0c2:
    R(1) = (R(3)+0x30ull);
    ST64((R(3)+0x30ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f0d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f0e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f108; }
    goto L_4d6f0f0;
L_4d6f0f0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f0ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f552; }
    goto L_4d6f108;
L_4d6f108:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f112;
L_4d6f112:
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f122ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(2) = (R(5)+0xffffffffffffffc4ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f158; }
    goto L_4d6f140;
L_4d6f140:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f14full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f562; }
    goto L_4d6f158;
L_4d6f158:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f162;
L_4d6f162:
    R(1) = (R(3)+0x40ull);
    ST64((R(3)+0x40ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f1a8; }
    goto L_4d6f190;
L_4d6f190:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f19full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f572; }
    goto L_4d6f1a8;
L_4d6f1a8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f1b2;
L_4d6f1b2:
    R(1) = (R(3)+0x48ull);
    ST64((R(3)+0x48ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f1c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(2) = (R(5)+0xffffffffffffffccull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f1d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f1f8; }
    goto L_4d6f1e0;
L_4d6f1e0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f1efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f582; }
    goto L_4d6f1f8;
L_4d6f1f8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f202;
L_4d6f202:
    R(1) = (R(3)+0x50ull);
    ST64((R(3)+0x50ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f212ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f228ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f248; }
    goto L_4d6f230;
L_4d6f230:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f23full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f592; }
    goto L_4d6f248;
L_4d6f248:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f252;
L_4d6f252:
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0xffffffffffffffd4ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f278ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f298; }
    goto L_4d6f280;
L_4d6f280:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f28full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f5a2; }
    goto L_4d6f298;
L_4d6f298:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f2a2;
L_4d6f2a2:
    R(1) = (R(3)+0x60ull);
    ST64((R(3)+0x60ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f2b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f2c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f2e8; }
    goto L_4d6f2d0;
L_4d6f2d0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f2dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f5b2; }
    goto L_4d6f2e8;
L_4d6f2e8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f2f2;
L_4d6f2f2:
    R(1) = (R(3)+0x68ull);
    ST64((R(3)+0x68ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f302ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(2) = (R(5)+0xffffffffffffffdcull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f338; }
    goto L_4d6f320;
L_4d6f320:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f32full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f5c2; }
    goto L_4d6f338;
L_4d6f338:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f342;
L_4d6f342:
    R(1) = (R(3)+0x70ull);
    ST64((R(3)+0x70ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f352ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f388; }
    goto L_4d6f370;
L_4d6f370:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f37full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f5d2; }
    goto L_4d6f388;
L_4d6f388:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f392;
L_4d6f392:
    R(1) = (R(3)+0x78ull);
    ST64((R(3)+0x78ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f3a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (R(5)+0xffffffffffffffe4ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f3b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f3d8; }
    goto L_4d6f3c0;
L_4d6f3c0:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f3cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f5e2; }
    goto L_4d6f3d8;
L_4d6f3d8:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f3e2;
L_4d6f3e2:
    R(1) = (R(3)+0x80ull);
    ST64((R(3)+0x80ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f3f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f40eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f42e; }
    goto L_4d6f416;
L_4d6f416:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f425ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f5f2; }
    goto L_4d6f42e;
L_4d6f42e:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f438;
L_4d6f438:
    R(1) = (R(3)+0x88ull);
    ST64((R(3)+0x88ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f44eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(2) = (R(5)+0xffffffffffffffecull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f484; }
    goto L_4d6f46c;
L_4d6f46c:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f47bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f602; }
    goto L_4d6f484;
L_4d6f484:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f48e;
L_4d6f48e:
    R(1) = (R(3)+0x90ull);
    ST64((R(3)+0x90ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x4d6f4a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = LD64(0x5f5c3a0ull);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f4baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_26cbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f4da; }
    goto L_4d6f4c2;
L_4d6f4c2:
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(2) = LD64((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x4d6f4d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4d6f612; }
    goto L_4d6f4da;
L_4d6f4da:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4d6f622; }
    goto L_4d6f4e4;
L_4d6f4e4:
    R(1) = (R(3)+0x98ull);
    ST64((R(3)+0x98ull), R(7));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x4d6f4faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x5f9ef58ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4d6f50cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_3ea87a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_4d6f51c:
    R(4) -= 8; STS64(R(4), 0x4d6f521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f521ull, "int3"); return;
L_4d6f522:
    R(4) -= 8; STS64(R(4), 0x4d6f527ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f531ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f531ull, "int3"); return;
L_4d6f532:
    R(4) -= 8; STS64(R(4), 0x4d6f537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f541ull, "int3"); return;
L_4d6f542:
    R(4) -= 8; STS64(R(4), 0x4d6f547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f551ull, "int3"); return;
L_4d6f552:
    R(4) -= 8; STS64(R(4), 0x4d6f557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f561ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f561ull, "int3"); return;
L_4d6f562:
    R(4) -= 8; STS64(R(4), 0x4d6f567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f571ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f571ull, "int3"); return;
L_4d6f572:
    R(4) -= 8; STS64(R(4), 0x4d6f577ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f581ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f581ull, "int3"); return;
L_4d6f582:
    R(4) -= 8; STS64(R(4), 0x4d6f587ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f591ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f591ull, "int3"); return;
L_4d6f592:
    R(4) -= 8; STS64(R(4), 0x4d6f597ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f5a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f5a1ull, "int3"); return;
L_4d6f5a2:
    R(4) -= 8; STS64(R(4), 0x4d6f5a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f5b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f5b1ull, "int3"); return;
L_4d6f5b2:
    R(4) -= 8; STS64(R(4), 0x4d6f5b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f5c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f5c1ull, "int3"); return;
L_4d6f5c2:
    R(4) -= 8; STS64(R(4), 0x4d6f5c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f5d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f5d1ull, "int3"); return;
L_4d6f5d2:
    R(4) -= 8; STS64(R(4), 0x4d6f5d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f5e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f5e1ull, "int3"); return;
L_4d6f5e2:
    R(4) -= 8; STS64(R(4), 0x4d6f5e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f5f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f5f1ull, "int3"); return;
L_4d6f5f2:
    R(4) -= 8; STS64(R(4), 0x4d6f5f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f601ull, "int3"); return;
L_4d6f602:
    R(4) -= 8; STS64(R(4), 0x4d6f607ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f611ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f611ull, "int3"); return;
L_4d6f612:
    R(4) -= 8; STS64(R(4), 0x4d6f617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4d6f621ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f621ull, "int3"); return;
L_4d6f622:
    R(4) -= 8; STS64(R(4), 0x4d6f627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x4d6f627ull, "int3"); return;
}

void F_4d6f630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4d6f630:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(3) = R(2);
    R(7) = R(1);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4d6f65aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_4c8b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(3)), 16);
    R(3) = LDS64((R(4)+0x50ull));
    x3_ = XLD((R(0)), 16);
    R(0) = R(7);
    x5_ = x4_;
    x2_ = x4_;
    x_SUBSS(&x5_, x3_);
    x_SHUFPS(&x2_, x4_, 85);
    x1_ = x4_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SUBSS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 170);
    x0_ = x3_;
    x_SHUFPS(&x4_, x4_, 255);
    x_SHUFPS(&x5_, x5_, 225);
    x_SHUFPS(&x0_, x3_, 170);
    x_SUBSS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    memcpy(&x5_, &x2_, 4);
    x_SUBSS(&x4_, x3_);
    x_SHUFPS(&x5_, x5_, 198);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x4_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XST((R(7)), x5_, 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4d6f6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4d6f6d0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(8) = (R(11)+0xffffffffffffff88ull);
    x2_ = XLDS(0x53d6c10ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x8ull), 4);
    x4_ = x0_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x0_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(1);
    x_SHUFPS(&x3_, x3_, 85);
    R(1) = (R(11)+0xffffffffffffff98ull);
    x_MULSS(&x3_, x2_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    x_MULSS(&x4_, x2_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_UNPCKLPS(&x4_, x3_);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x40ull), x4_, 8);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f75bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_4cd31d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x28ull), 4);
    R(11) = (R(4)+0xa0ull);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x1_ = x10_;
    x8_ = XLDS((R(4)+0x34ull), 4);
    x3_ = x10_;
    x6_ = XLDS((R(4)+0x30ull), 4);
    x9_ = x8_;
    x4_ = XLDS((R(4)+0x20ull), 4);
    x0_ = x6_;
    x5_ = XLDS((R(4)+0x38ull), 4);
    R(0) = R(3);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x0_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, XLDS(0x53d6c4cull, 4));
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x6_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, XLDS(0x53d6c4cull, 4));
    x_SHUFPS(&x9_, x9_, 225);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    memcpy(&x9_, &x3_, 4);
    x_SHUFPS(&x9_, x9_, 198);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x10_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    memcpy(&x9_, &x1_, 4);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    XST((R(3)), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4d6f860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4d6f860:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(8) = (R(11)+0xffffffffffffff88ull);
    x2_ = XLDS(0x53d6c10ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x8ull), 4);
    x4_ = x0_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x0_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(1);
    x_SHUFPS(&x3_, x3_, 85);
    R(1) = (R(11)+0xffffffffffffff98ull);
    x_MULSS(&x3_, x2_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    x_MULSS(&x4_, x2_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_UNPCKLPS(&x4_, x3_);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x40ull), x4_, 8);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6f8ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_4cd31d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x28ull), 4);
    R(11) = (R(4)+0xa0ull);
    x8_ = XLDS((R(4)+0x34ull), 4);
    x7_ = x10_;
    x6_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x10_;
    x4_ = XLDS((R(4)+0x24ull), 4);
    x0_ = x6_;
    x3_ = XLDS((R(4)+0x20ull), 4);
    x9_ = x8_;
    x5_ = XLDS((R(4)+0x38ull), 4);
    x2_ = x4_;
    x_MULSS(&x9_, x3_);
    R(0) = R(3);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, XLDS(0x53d6c4cull, 4));
    x_ADDSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x9_, x9_, 225);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, x4_);
    memcpy(&x9_, &x7_, 4);
    x_MULSS(&x6_, x8_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SHUFPS(&x9_, x9_, 198);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, XLDS(0x53d6c4cull, 4));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x5_);
    memcpy(&x9_, &x2_, 4);
    x_ADDSS(&x10_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    XST((R(3)), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4d6f9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4d6f9f0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(8) = (R(11)+0xffffffffffffff88ull);
    x2_ = XLDS(0x53d6c10ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x8ull), 4);
    x4_ = x0_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x0_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(1);
    x_SHUFPS(&x3_, x3_, 85);
    R(1) = (R(11)+0xffffffffffffff98ull);
    x_MULSS(&x3_, x2_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    x_MULSS(&x4_, x2_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_UNPCKLPS(&x4_, x3_);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x40ull), x4_, 8);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6fa7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_4cd31d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x28ull), 4);
    R(11) = (R(4)+0xa0ull);
    x8_ = XLDS((R(4)+0x34ull), 4);
    x1_ = x10_;
    x7_ = XLDS((R(4)+0x30ull), 4);
    x4_ = x10_;
    x6_ = XLDS((R(4)+0x38ull), 4);
    x0_ = x7_;
    x5_ = XLDS((R(4)+0x24ull), 4);
    x9_ = x8_;
    x3_ = XLDS((R(4)+0x20ull), 4);
    R(0) = R(3);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x0_, x1_);
    x1_ = x5_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x0_, XLDS(0x53d6c4cull, 4));
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_SHUFPS(&x9_, x9_, 225);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, x5_);
    memcpy(&x9_, &x4_, 4);
    x_MULSS(&x7_, x8_);
    x_SHUFPS(&x9_, x9_, 198);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x10_, XLDS(0x53d6c4cull, 4));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x10_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x1_, x0_);
    memcpy(&x9_, &x1_, 4);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    XST((R(3)), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4d6fb80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_4d6fb80:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(8) = (R(11)+0xffffffffffffff98ull);
    x2_ = XLDS(0x53d6c10ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x8ull), 4);
    x4_ = x0_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(11)+0xffffffffffffff88ull);
    XSTS((R(4)+0x70ull), x7_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x3_, 85);
    R(3) = R(1);
    x_MULSS(&x3_, x2_);
    R(1) = (R(11)+0xffffffffffffffa8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    x_MULSS(&x4_, x2_);
    ST64((R(11)+0xffffffffffffff98ull), R(0));
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x4_, x3_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x40ull), x4_, 8);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6fc04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_4cd31d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x28ull), 4);
    R(0) = R(3);
    x6_ = XLDS((R(4)+0x24ull), 4);
    x1_ = x9_;
    x7_ = XLDS((R(4)+0x34ull), 4);
    x2_ = x9_;
    x5_ = XLDS((R(4)+0x30ull), 4);
    x8_ = x7_;
    x3_ = XLDS((R(4)+0x20ull), 4);
    x0_ = x5_;
    x4_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x0_, x1_);
    x1_ = x6_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, XLDS(0x53d6c4cull, 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, XLDS(0x53d6c4cull, 4));
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x_SHUFPS(&x8_, x8_, 225);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x9_, x6_);
    x6_ = XLDS((R(4)+0x80ull), 16);
    memcpy(&x8_, &x2_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x9_, x5_);
    memcpy(&x8_, &x1_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x9_, 4);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(3)), x8_, 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_4d6fd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4d6fd00:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(8) = (R(11)+0xffffffffffffff88ull);
    x2_ = XLDS(0x53d6c10ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x8ull), 4);
    x4_ = x0_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x0_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(1);
    x_SHUFPS(&x3_, x3_, 85);
    R(1) = (R(11)+0xffffffffffffff98ull);
    x_MULSS(&x3_, x2_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    x_MULSS(&x4_, x2_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_UNPCKLPS(&x4_, x3_);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x40ull), x4_, 8);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6fd8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_4cd31d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x28ull), 4);
    R(11) = (R(4)+0xa0ull);
    x8_ = XLDS((R(4)+0x34ull), 4);
    x6_ = x10_;
    x7_ = XLDS((R(4)+0x24ull), 4);
    x1_ = x10_;
    x3_ = XLDS((R(4)+0x20ull), 4);
    x9_ = x8_;
    x5_ = XLDS((R(4)+0x30ull), 4);
    x2_ = x7_;
    x4_ = XLDS((R(4)+0x38ull), 4);
    x0_ = x5_;
    x_MULSS(&x9_, x3_);
    R(0) = R(3);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x6_, XLDS(0x53d6c4cull, 4));
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, XLDS(0x53d6c4cull, 4));
    x_ADDSS(&x9_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_SHUFPS(&x9_, x9_, 225);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    memcpy(&x9_, &x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_SHUFPS(&x9_, x9_, 198);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x10_, x5_);
    memcpy(&x9_, &x2_, 4);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    XST((R(3)), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4d6fe90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4d6fe90:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(8) = (R(11)+0xffffffffffffff88ull);
    x2_ = XLDS(0x53d6c10ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x8ull), 4);
    x4_ = x0_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x0_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(1);
    x_SHUFPS(&x3_, x3_, 85);
    R(1) = (R(11)+0xffffffffffffff98ull);
    x_MULSS(&x3_, x2_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    x_MULSS(&x4_, x2_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_UNPCKLPS(&x4_, x3_);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x40ull), x4_, 8);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4d6ff1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_4cd31d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x28ull), 4);
    R(11) = (R(4)+0xa0ull);
    x8_ = XLDS((R(4)+0x34ull), 4);
    x7_ = x10_;
    x6_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x10_;
    x4_ = XLDS((R(4)+0x24ull), 4);
    x0_ = x6_;
    x3_ = XLDS((R(4)+0x20ull), 4);
    x9_ = x8_;
    x5_ = XLDS((R(4)+0x38ull), 4);
    x2_ = x4_;
    x_MULSS(&x9_, x3_);
    R(0) = R(3);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x7_, XLDS(0x53d6c4cull, 4));
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x9_, x9_, 225);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, x4_);
    memcpy(&x9_, &x7_, 4);
    x_MULSS(&x6_, x8_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SHUFPS(&x9_, x9_, 198);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, XLDS(0x53d6c4cull, 4));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x5_);
    memcpy(&x9_, &x2_, 4);
    x_ADDSS(&x10_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    XST((R(3)), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}
