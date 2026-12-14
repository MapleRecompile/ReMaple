#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00425b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425b3du, 3u, 0xcc183ull, 0x0ull);
    {   /* 00425b3d ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425b40u, 5u, 0xfffdcb19e9ull, 0x0ull);
    c->eip = 0x425b40u; recomp_jump(c, 0x40265eu); return;  /* 00425b40 JMP 0x40265e */
}
