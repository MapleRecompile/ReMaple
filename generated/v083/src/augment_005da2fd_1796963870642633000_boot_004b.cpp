#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b14c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b14c9u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 004b14c9 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b14ceu, 2u, 0x56aull, 0x0ull);
    {   /* 004b14ce PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b14d0u, 2u, 0x46aull, 0x0ull);
    {   /* 004b14d0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b14d2u, 5u, 0xbed55468ull, 0x0ull);
    {   /* 004b14d2 PUSH 0xbed554 */
        uint32_t v_ = 0xbed554u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b14d7u, 5u, 0x5afbbce8ull, 0x0ull);
    {   /* 004b14d7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b14dcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004b14dcu);
    s3_instruction(c, 0x004b14dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b14dc RET */
}
void fn_004b5986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5986u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 004b5986 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b598bu, 2u, 0x66aull, 0x0ull);
    {   /* 004b598b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b598du, 2u, 0x46aull, 0x0ull);
    {   /* 004b598d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b598fu, 5u, 0xbed5ac68ull, 0x0ull);
    {   /* 004b598f PUSH 0xbed5ac */
        uint32_t v_ = 0xbed5acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5994u, 5u, 0x5ab6ffe8ull, 0x0ull);
    {   /* 004b5994 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5999u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004b5999u);
    s3_instruction(c, 0x004b5999u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b5999 RET */
}
void fn_004b6cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b6cb4u, 5u, 0xbed5c4b9ull, 0x0ull);
    c->r[1] = 0xbed5c4u;  /* 004b6cb4 MOV ECX,0xbed5c4 */
    s3_instruction(c, 0x004b6cb9u, 5u, 0xfff4f621e9ull, 0x0ull);
    c->eip = 0x4b6cb9u; recomp_jump(c, 0x4062dfu); return;  /* 004b6cb9 JMP 0x4062df */
}
