#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00490dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490dc8u, 5u, 0xbec378b9ull, 0x0ull);
    c->r[1] = 0xbec378u;  /* 00490dc8 MOV ECX,0xbec378 */
    s3_instruction(c, 0x00490dcdu, 5u, 0xfff7550de9ull, 0x0ull);
    c->eip = 0x490dcdu; recomp_jump(c, 0x4062dfu); return;  /* 00490dcd JMP 0x4062df */
}
void fn_00492d07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492d07u, 5u, 0xbec384b9ull, 0x0ull);
    c->r[1] = 0xbec384u;  /* 00492d07 MOV ECX,0xbec384 */
    s3_instruction(c, 0x00492d0cu, 5u, 0xfff735cee9ull, 0x0ull);
    c->eip = 0x492d0cu; recomp_jump(c, 0x4062dfu); return;  /* 00492d0c JMP 0x4062df */
}
void fn_004946d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004946d0u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 004946d0 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004946d5u, 2u, 0x66aull, 0x0ull);
    {   /* 004946d5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004946d7u, 2u, 0x46aull, 0x0ull);
    {   /* 004946d7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004946d9u, 5u, 0xbec38c68ull, 0x0ull);
    {   /* 004946d9 PUSH 0xbec38c */
        uint32_t v_ = 0xbec38cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004946deu, 5u, 0x5cc9b5e8ull, 0x0ull);
    {   /* 004946de CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4946e3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004946e3u);
    s3_instruction(c, 0x004946e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004946e3 RET */
}
void fn_00494713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494713u, 5u, 0xbec3a4b9ull, 0x0ull);
    c->r[1] = 0xbec3a4u;  /* 00494713 MOV ECX,0xbec3a4 */
    s3_instruction(c, 0x00494718u, 5u, 0xfff71bc2e9ull, 0x0ull);
    c->eip = 0x494718u; recomp_jump(c, 0x4062dfu); return;  /* 00494718 JMP 0x4062df */
}
void fn_0049e187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049e187u, 5u, 0xbec3b0b9ull, 0x0ull);
    c->r[1] = 0xbec3b0u;  /* 0049e187 MOV ECX,0xbec3b0 */
    s3_instruction(c, 0x0049e18cu, 5u, 0xfff6814ee9ull, 0x0ull);
    c->eip = 0x49e18cu; recomp_jump(c, 0x4062dfu); return;  /* 0049e18c JMP 0x4062df */
}
