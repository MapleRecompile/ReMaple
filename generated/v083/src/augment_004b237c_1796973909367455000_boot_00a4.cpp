#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a48a39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48a39u, 2u, 0x424ull, 0x0ull);
    {   /* 00a48a39 AND AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48a3bu, 3u, 0x8b5601ull, 0x0ull);
    {   /* 00a48a3b ADD dword ptr [ESI + -0x75],EDX */
        uint32_t ad_ = (c->r[6] + 0xffffff8bu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48a3eu, 1u, 0xf1ull, 0x0ull);
    recomp_unmodelled(c, 0x00a48a3eu);  /* 00a48a3e INT1 */
    c->eip = 0xa48a3eu; recomp_jump(c, 0xa48a3fu); return;
}
