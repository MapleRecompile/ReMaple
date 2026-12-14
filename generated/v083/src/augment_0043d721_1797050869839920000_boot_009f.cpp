#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f1c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1c11u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009f1c11 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x9f1c11u; recomp_jump(c, 0x9f1c13u); return;
}
