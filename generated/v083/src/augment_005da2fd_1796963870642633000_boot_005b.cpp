#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005b0a4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005b0a4bu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005b0a4b PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b0a50u, 2u, 0x66aull, 0x0ull);
    {   /* 005b0a50 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b0a52u, 2u, 0x46aull, 0x0ull);
    {   /* 005b0a52 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b0a54u, 5u, 0xbed8ec68ull, 0x0ull);
    {   /* 005b0a54 PUSH 0xbed8ec */
        uint32_t v_ = 0xbed8ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b0a59u, 5u, 0x4b063ae8ull, 0x0ull);
    {   /* 005b0a59 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5b0a5eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005b0a5eu);
    s3_instruction(c, 0x005b0a5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005b0a5e RET */
}
void fn_005b1c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005b1c85u, 5u, 0xbed904b9ull, 0x0ull);
    c->r[1] = 0xbed904u;  /* 005b1c85 MOV ECX,0xbed904 */
    s3_instruction(c, 0x005b1c8au, 5u, 0xffe54650e9ull, 0x0ull);
    c->eip = 0x5b1c8au; recomp_jump(c, 0x4062dfu); return;  /* 005b1c8a JMP 0x4062df */
}
void fn_005b6a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005b6a88u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005b6a88 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b6a8du, 2u, 0x66aull, 0x0ull);
    {   /* 005b6a8d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b6a8fu, 2u, 0x46aull, 0x0ull);
    {   /* 005b6a8f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b6a91u, 5u, 0xbed92468ull, 0x0ull);
    {   /* 005b6a91 PUSH 0xbed924 */
        uint32_t v_ = 0xbed924u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005b6a96u, 5u, 0x4aa5fde8ull, 0x0ull);
    {   /* 005b6a96 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5b6a9bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005b6a9bu);
    s3_instruction(c, 0x005b6a9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005b6a9b RET */
}
void fn_005b7e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005b7e5eu, 5u, 0xbed93cb9ull, 0x0ull);
    c->r[1] = 0xbed93cu;  /* 005b7e5e MOV ECX,0xbed93c */
    s3_instruction(c, 0x005b7e63u, 5u, 0xffe4e477e9ull, 0x0ull);
    c->eip = 0x5b7e63u; recomp_jump(c, 0x4062dfu); return;  /* 005b7e63 JMP 0x4062df */
}
void fn_005bb9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005bb9a0u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005bb9a0 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005bb9a5u, 2u, 0x66aull, 0x0ull);
    {   /* 005bb9a5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005bb9a7u, 2u, 0x46aull, 0x0ull);
    {   /* 005bb9a7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005bb9a9u, 5u, 0xbed94468ull, 0x0ull);
    {   /* 005bb9a9 PUSH 0xbed944 */
        uint32_t v_ = 0xbed944u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005bb9aeu, 5u, 0x4a56e5e8ull, 0x0ull);
    {   /* 005bb9ae CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5bb9b3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005bb9b3u);
    s3_instruction(c, 0x005bb9b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005bb9b3 RET */
}
void fn_005bdc79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005bdc79u, 5u, 0xbed95cb9ull, 0x0ull);
    c->r[1] = 0xbed95cu;  /* 005bdc79 MOV ECX,0xbed95c */
    s3_instruction(c, 0x005bdc7eu, 5u, 0xffe4865ce9ull, 0x0ull);
    c->eip = 0x5bdc7eu; recomp_jump(c, 0x4062dfu); return;  /* 005bdc7e JMP 0x4062df */
}
