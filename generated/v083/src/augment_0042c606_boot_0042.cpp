#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0042c606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c606u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0042c606 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0042c60au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0042c60a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0042c60cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0042c60c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0042c60eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042c60e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c60fu, 3u, 0x470ffull, 0x0ull);
    {   /* 0042c60f PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c612u, 3u, 0x452ffull, 0x0ull);
    {   /* 0042c612 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x42c615u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c615u);
    s3_instruction(c, 0x0042c615u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c615 RET 0x4 */
}
