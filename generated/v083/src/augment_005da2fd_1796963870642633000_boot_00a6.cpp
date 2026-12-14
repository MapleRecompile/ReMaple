#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a604c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a604c4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00a604c4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a604c9u, 6u, 0xaf026415ffull, 0x0ull);
    {   /* 00a604c9 CALL dword ptr [0xaf0264] */
        uint32_t t_ = rd32(0xaf0264u);
        c->r[4] -= 4; wr32(c->r[4], 0xa604cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a604cfu);
    s3_instruction(c, 0x00a604cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a604cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a604d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a604d9; }  /* 00a604d1 JGE 0xa604d9 */
    s3_instruction(c, 0x00a604d3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a604d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a604d4u, 5u, 0xfffff90be8ull, 0x0ull);
    {   /* 00a604d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa604d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a604d9u);
L_00a604d9: ;
    s3_instruction(c, 0x00a604d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a604d9 RET */
}
