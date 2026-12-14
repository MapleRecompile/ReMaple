#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0042002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042002fu, 2u, 0xfe31ull, 0x0ull);
    {   /* 0042002f XOR ESI,EDI */
        uint32_t r_ = (c->r[6] ^ c->r[7]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420031u, 6u, 0x4c25ec68bffull, 0x0ull);
    {   /* 00420031 DEC dword ptr [EBX + 0x4c25ec6] */
        uint32_t ad_ = (c->r[3] + 0x4c25ec6u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00420037); return;
}
void fn_00420037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420037u, 3u, 0x8b5600ull, 0x0ull);
    {   /* 00420037 ADD byte ptr [ESI + -0x75],DL */
        uint32_t ad_ = (c->r[6] + 0xffffff8bu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0042003a); return;
}
void fn_0042003a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042003au, 1u, 0xf1ull, 0x0ull);
    recomp_unmodelled(c, 0x0042003au);  /* 0042003a INT1 */
    c->eip = 0x42003au; recomp_jump(c, 0x42003bu); return;
}
