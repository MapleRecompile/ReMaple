#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009ba8b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ba8b3u, 1u, 0x56ull, 0x0ull);
    {   /* 009ba8b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba8b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ba8b4 MOV ESI,ECX */
    s3_instruction(c, 0x009ba8b6u, 5u, 0xffff66b6e8ull, 0x0ull);
    {   /* 009ba8b6 CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ba8bbu);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009ba8bbu);
    s3_instruction(c, 0x009ba8bbu, 7u, 0x248a683ull, 0x0ull);
    {   /* 009ba8bb AND dword ptr [ESI + 0x248],0x0 */
        uint32_t ad_ = (c->r[6] + 0x248u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ba8c2u, 6u, 0xb3e57806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3e578u));  /* 009ba8c2 MOV dword ptr [ESI],0xb3e578 */
    s3_instruction(c, 0x009ba8c8u, 7u, 0xb3e4c80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3e4c8u));  /* 009ba8c8 MOV dword ptr [ESI + 0xc],0xb3e4c8 */
    s3_instruction(c, 0x009ba8cfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ba8cf MOV EAX,ESI */
    s3_instruction(c, 0x009ba8d1u, 1u, 0x5eull, 0x0ull);
    {   /* 009ba8d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ba8d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ba8d2 RET */
}
