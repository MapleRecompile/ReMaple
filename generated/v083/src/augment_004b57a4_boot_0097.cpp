#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00978bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978bfeu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00978bfe MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00978c03u, 5u, 0x213405ull, 0x0ull);
    {   /* 00978c03 ADD EAX,0x2134 */
        uint32_t a_ = c->r[0], b_ = 0x2134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978c08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00978c08 RET */
}
