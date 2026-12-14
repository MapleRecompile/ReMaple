#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a1d3a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d3a7u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00a1d3a7 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d3acu, 2u, 0x66aull, 0x0ull);
    {   /* 00a1d3ac PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d3aeu, 2u, 0x46aull, 0x0ull);
    {   /* 00a1d3ae PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d3b0u, 5u, 0xbf556c68ull, 0x0ull);
    {   /* 00a1d3b0 PUSH 0xbf556c */
        uint32_t v_ = 0xbf556cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d3b5u, 5u, 0x43cdee8ull, 0x0ull);
    {   /* 00a1d3b5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d3bau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a1d3bau);
    s3_instruction(c, 0x00a1d3bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d3ba RET */
}
void fn_00a1d4ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d4ceu, 5u, 0xbf5584b9ull, 0x0ull);
    c->r[1] = 0xbf5584u;  /* 00a1d4ce MOV ECX,0xbf5584 */
    s3_instruction(c, 0x00a1d4d3u, 5u, 0xff9e8e07e9ull, 0x0ull);
    c->eip = 0xa1d4d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a1d4d3 JMP 0x4062df */
}
