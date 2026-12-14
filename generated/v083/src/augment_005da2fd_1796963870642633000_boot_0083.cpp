#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0083113b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083113bu, 5u, 0xbf0ef8b9ull, 0x0ull);
    c->r[1] = 0xbf0ef8u;  /* 0083113b MOV ECX,0xbf0ef8 */
    s3_instruction(c, 0x00831140u, 5u, 0xffbd519ae9ull, 0x0ull);
    c->eip = 0x831140u; recomp_jump(c, 0x4062dfu); return;  /* 00831140 JMP 0x4062df */
}
void fn_00836da2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00836da2u, 5u, 0xbf0f04b9ull, 0x0ull);
    c->r[1] = 0xbf0f04u;  /* 00836da2 MOV ECX,0xbf0f04 */
    s3_instruction(c, 0x00836da7u, 5u, 0xffbcf533e9ull, 0x0ull);
    c->eip = 0x836da7u; recomp_jump(c, 0x4062dfu); return;  /* 00836da7 JMP 0x4062df */
}
void fn_0083a761(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083a761u, 5u, 0xbf0f14b9ull, 0x0ull);
    c->r[1] = 0xbf0f14u;  /* 0083a761 MOV ECX,0xbf0f14 */
    s3_instruction(c, 0x0083a766u, 5u, 0xffbcbb74e9ull, 0x0ull);
    c->eip = 0x83a766u; recomp_jump(c, 0x4062dfu); return;  /* 0083a766 JMP 0x4062df */
}
void fn_0083d208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d208u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0083d208 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d20du, 2u, 0x66aull, 0x0ull);
    {   /* 0083d20d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d20fu, 2u, 0x46aull, 0x0ull);
    {   /* 0083d20f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d211u, 5u, 0xbf0f1c68ull, 0x0ull);
    {   /* 0083d211 PUSH 0xbf0f1c */
        uint32_t v_ = 0xbf0f1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d216u, 5u, 0x223e7de8ull, 0x0ull);
    {   /* 0083d216 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d21bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0083d21bu);
    s3_instruction(c, 0x0083d21bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083d21b RET */
}
void fn_0083d24b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d24bu, 5u, 0xbf0f34b9ull, 0x0ull);
    c->r[1] = 0xbf0f34u;  /* 0083d24b MOV ECX,0xbf0f34 */
    s3_instruction(c, 0x0083d250u, 5u, 0xffbc908ae9ull, 0x0ull);
    c->eip = 0x83d250u; recomp_jump(c, 0x4062dfu); return;  /* 0083d250 JMP 0x4062df */
}
