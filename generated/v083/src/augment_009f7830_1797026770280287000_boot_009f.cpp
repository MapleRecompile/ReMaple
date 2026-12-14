#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f7830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f7830u, 2u, 0xff33ull, 0x0ull);
    {   /* 009f7830 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x9f7830u; recomp_jump(c, 0x9f7832u); return;
}
