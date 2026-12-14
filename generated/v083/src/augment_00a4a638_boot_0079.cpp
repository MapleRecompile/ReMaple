#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00796eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796eaau, 10u, 0x10000000005c7ull, 0x0ull);
    wr32(0x0u, (uint32_t)(0x1u));  /* 00796eaa MOV dword ptr [0x0],0x1 */
    s3_instruction(c, 0x00796eb4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00796eb4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796eb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00796eb6 RET */
}
