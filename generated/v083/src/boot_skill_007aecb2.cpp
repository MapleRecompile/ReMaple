#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007aecb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aecb2u, 1u, 0x5full, 0x0ull);
    {   /* 007aecb2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007aecb3u, 1u, 0x5eull, 0x0ull);
    {   /* 007aecb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aecb4u, 1u, 0x5bull, 0x0ull);
    {   /* 007aecb4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007aecb5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007aecb5 LEAVE */
    s3_instruction(c, 0x007aecb6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007aecb6 RET 0x8 */
}
