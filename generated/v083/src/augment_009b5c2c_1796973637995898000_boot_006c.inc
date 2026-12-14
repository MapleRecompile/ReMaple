#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006c0044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c0044u, 6u, 0xe85088458d00ull, 0x0ull);
    {   /* 006c0044 ADD byte ptr [EBP + -0x17af77bb],CL */
        uint32_t ad_ = (c->r[5] + 0xe8508845u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x006c004au, 5u, 0x8bffffece8ull, 0x0ull);
    recomp_unmodelled(c, 0x006c004au);  /* 006c004a CALL 0x8c6c003b */
    s3_instruction(c, 0x006c004fu, 4u, 0xe9bee8c8ull, 0x0ull);
    recomp_unmodelled(c, 0x006c004fu);  /* 006c004f ENTER -0x4118,-0x17 */
    c->eip = 0x6c004fu; recomp_jump(c, 0x6c0053u); return;
}
