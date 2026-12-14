#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005c147a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c147au, 6u, 0x90c181ull, 0x0ull);
    {   /* 005c147a ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x005c1480u, 5u, 0x32599ee9ull, 0x0ull);
    c->eip = 0x5c1480u; recomp_jump(c, 0x8e6e23u); return;  /* 005c1480 JMP 0x8e6e23 */
}
