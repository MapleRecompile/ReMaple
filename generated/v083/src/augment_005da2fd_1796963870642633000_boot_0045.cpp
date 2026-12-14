#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0045720a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045720au, 5u, 0xbec200b9ull, 0x0ull);
    c->r[1] = 0xbec200u;  /* 0045720a MOV ECX,0xbec200 */
    s3_instruction(c, 0x0045720fu, 5u, 0xfffaf0cbe9ull, 0x0ull);
    c->eip = 0x45720fu; recomp_jump(c, 0x4062dfu); return;  /* 0045720f JMP 0x4062df */
}
void fn_0045bad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045bad6u, 5u, 0xbec214b9ull, 0x0ull);
    c->r[1] = 0xbec214u;  /* 0045bad6 MOV ECX,0xbec214 */
    s3_instruction(c, 0x0045badbu, 5u, 0xfffaa7ffe9ull, 0x0ull);
    c->eip = 0x45badbu; recomp_jump(c, 0x4062dfu); return;  /* 0045badb JMP 0x4062df */
}
void fn_0045edf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045edf0u, 5u, 0x40339468ull, 0x0ull);
    {   /* 0045edf0 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045edf5u, 2u, 0x176aull, 0x0ull);
    {   /* 0045edf5 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045edf7u, 2u, 0x46aull, 0x0ull);
    {   /* 0045edf7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045edf9u, 5u, 0xbec28468ull, 0x0ull);
    {   /* 0045edf9 PUSH 0xbec284 */
        uint32_t v_ = 0xbec284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045edfeu, 5u, 0x602295e8ull, 0x0ull);
    {   /* 0045edfe CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ee03u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0045ee03u);
    s3_instruction(c, 0x0045ee03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045ee03 RET */
}
void fn_0045ee97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045ee97u, 5u, 0x40339468ull, 0x0ull);
    {   /* 0045ee97 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ee9cu, 2u, 0x26aull, 0x0ull);
    {   /* 0045ee9c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ee9eu, 2u, 0x46aull, 0x0ull);
    {   /* 0045ee9e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045eea0u, 5u, 0xbec27c68ull, 0x0ull);
    {   /* 0045eea0 PUSH 0xbec27c */
        uint32_t v_ = 0xbec27cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045eea5u, 5u, 0x6021eee8ull, 0x0ull);
    {   /* 0045eea5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x45eeaau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0045eeaau);
    s3_instruction(c, 0x0045eeaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045eeaa RET */
}
void fn_0045f106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045f106u, 5u, 0x40339468ull, 0x0ull);
    {   /* 0045f106 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f10bu, 2u, 0x186aull, 0x0ull);
    {   /* 0045f10b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f10du, 2u, 0x46aull, 0x0ull);
    {   /* 0045f10d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f10fu, 5u, 0xbec21c68ull, 0x0ull);
    {   /* 0045f10f PUSH 0xbec21c */
        uint32_t v_ = 0xbec21cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f114u, 5u, 0x601f7fe8ull, 0x0ull);
    {   /* 0045f114 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x45f119u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0045f119u);
    s3_instruction(c, 0x0045f119u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045f119 RET */
}
void fn_0045f178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045f178u, 5u, 0x40339468ull, 0x0ull);
    {   /* 0045f178 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f17du, 2u, 0x16aull, 0x0ull);
    {   /* 0045f17d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f17fu, 2u, 0x46aull, 0x0ull);
    {   /* 0045f17f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f181u, 5u, 0xbec21868ull, 0x0ull);
    {   /* 0045f181 PUSH 0xbec218 */
        uint32_t v_ = 0xbec218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045f186u, 5u, 0x601f0de8ull, 0x0ull);
    {   /* 0045f186 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x45f18bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0045f18bu);
    s3_instruction(c, 0x0045f18bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045f18b RET */
}
