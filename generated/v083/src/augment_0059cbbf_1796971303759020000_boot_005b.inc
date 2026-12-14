#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005b349d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005b349du, 3u, 0x70498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x70u));  /* 005b349d MOV ECX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x005b34a0u, 3u, 0x3c71ffull, 0x0ull);
    {   /* 005b34a0 PUSH dword ptr [ECX + 0x3c] */
        uint32_t v_ = rd32((c->r[1] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b34a3u, 5u, 0xfff2aff9e8ull, 0x0ull);
    {   /* 005b34a3 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5b34a8u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x005b34a8u);
    s3_instruction(c, 0x005b34a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005b34a8 RET */
}
void fn_005be3fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005be3feu, 1u, 0x56ull, 0x0ull);
    {   /* 005be3fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005be3ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005be3ff MOV ESI,ECX */
    s3_instruction(c, 0x005be401u, 5u, 0xfffff90ce8ull, 0x0ull);
    {   /* 005be401 CALL 0x5bdd12 */
        c->r[4] -= 4; wr32(c->r[4], 0x5be406u);
        recomp_call(c, 0x5bdd12u);
    }
    s3_verify_return(c, 0x005be406u);
    s3_instruction(c, 0x005be406u, 2u, 0x6aull, 0x0ull);
    {   /* 005be406 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005be408u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005be408 MOV ECX,ESI */
    s3_instruction(c, 0x005be40au, 5u, 0x4220bae8ull, 0x0ull);
    {   /* 005be40a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5be40fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x005be40fu);
    s3_instruction(c, 0x005be40fu, 1u, 0x5eull, 0x0ull);
    {   /* 005be40f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005be410u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005be410 RET */
}
