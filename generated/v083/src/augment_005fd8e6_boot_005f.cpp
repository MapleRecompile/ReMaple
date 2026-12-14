#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005fd8e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd8e6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005fd8e6 MOV EAX,ECX */
    s3_instruction(c, 0x005fd8e8u, 3u, 0x2083ull, 0x0ull);
    {   /* 005fd8e8 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd8ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fd8eb RET */
}
