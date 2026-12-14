#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00525453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00525453u, 6u, 0xbf0b00b918ull, 0x0ull);
    {   /* 00525453 SBB byte ptr [ECX + 0xbf0b00],BH */
        uint32_t ad_ = (c->r[1] + 0xbf0b00u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00525459u, 5u, 0xffeddc07e8ull, 0x0ull);
    {   /* 00525459 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x52545eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0052545eu);
    c->eip = 0x525459u; recomp_jump(c, 0x52545eu); return;
}
