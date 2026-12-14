#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004634e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004634e5u, 5u, 0xbec2e8b9ull, 0x0ull);
    c->r[1] = 0xbec2e8u;  /* 004634e5 MOV ECX,0xbec2e8 */
    s3_instruction(c, 0x004634eau, 5u, 0xfffa2df0e9ull, 0x0ull);
    c->eip = 0x4634eau; recomp_jump(c, 0x4062dfu); return;  /* 004634ea JMP 0x4062df */
}
void fn_004681c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004681c6u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 004681c6 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004681cbu, 2u, 0x66aull, 0x0ull);
    {   /* 004681cb PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004681cdu, 2u, 0x46aull, 0x0ull);
    {   /* 004681cd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004681cfu, 5u, 0xbec31468ull, 0x0ull);
    {   /* 004681cf PUSH 0xbec314 */
        uint32_t v_ = 0xbec314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004681d4u, 5u, 0x5f8ebfe8ull, 0x0ull);
    {   /* 004681d4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4681d9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004681d9u);
    s3_instruction(c, 0x004681d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004681d9 RET */
}
void fn_00468209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468209u, 5u, 0xbec32cb9ull, 0x0ull);
    c->r[1] = 0xbec32cu;  /* 00468209 MOV ECX,0xbec32c */
    s3_instruction(c, 0x0046820eu, 5u, 0xfff9e0cce9ull, 0x0ull);
    c->eip = 0x46820eu; recomp_jump(c, 0x4062dfu); return;  /* 0046820e JMP 0x4062df */
}
void fn_0046c547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046c547u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 0046c547 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046c54cu, 2u, 0x66aull, 0x0ull);
    {   /* 0046c54c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046c54eu, 2u, 0x46aull, 0x0ull);
    {   /* 0046c54e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046c550u, 5u, 0xbec2f468ull, 0x0ull);
    {   /* 0046c550 PUSH 0xbec2f4 */
        uint32_t v_ = 0xbec2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046c555u, 5u, 0x5f4b3ee8ull, 0x0ull);
    {   /* 0046c555 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x46c55au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0046c55au);
    s3_instruction(c, 0x0046c55au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046c55a RET */
}
