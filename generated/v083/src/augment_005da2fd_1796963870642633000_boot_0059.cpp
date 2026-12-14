#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005964be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005964beu, 5u, 0xbed870b9ull, 0x0ull);
    c->r[1] = 0xbed870u;  /* 005964be MOV ECX,0xbed870 */
    s3_instruction(c, 0x005964c3u, 5u, 0xffe6fe17e9ull, 0x0ull);
    c->eip = 0x5964c3u; recomp_jump(c, 0x4062dfu); return;  /* 005964c3 JMP 0x4062df */
}
void fn_0059dc51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059dc51u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0059dc51 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dc56u, 2u, 0x66aull, 0x0ull);
    {   /* 0059dc56 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dc58u, 2u, 0x46aull, 0x0ull);
    {   /* 0059dc58 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dc5au, 5u, 0xbed88068ull, 0x0ull);
    {   /* 0059dc5a PUSH 0xbed880 */
        uint32_t v_ = 0xbed880u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dc5fu, 5u, 0x4c3434e8ull, 0x0ull);
    {   /* 0059dc5f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dc64u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0059dc64u);
    s3_instruction(c, 0x0059dc64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059dc64 RET */
}
void fn_0059f23b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f23bu, 5u, 0xbed898b9ull, 0x0ull);
    c->r[1] = 0xbed898u;  /* 0059f23b MOV ECX,0xbed898 */
    s3_instruction(c, 0x0059f240u, 5u, 0xffe6709ae9ull, 0x0ull);
    c->eip = 0x59f240u; recomp_jump(c, 0x4062dfu); return;  /* 0059f240 JMP 0x4062df */
}
