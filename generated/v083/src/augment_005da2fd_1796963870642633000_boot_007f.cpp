#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007f6f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f6f67u, 5u, 0xbf0e14b9ull, 0x0ull);
    c->r[1] = 0xbf0e14u;  /* 007f6f67 MOV ECX,0xbf0e14 */
    s3_instruction(c, 0x007f6f6cu, 5u, 0xffc0f36ee9ull, 0x0ull);
    c->eip = 0x7f6f6cu; recomp_jump(c, 0x4062dfu); return;  /* 007f6f6c JMP 0x4062df */
}
void fn_007faae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007faae9u, 5u, 0xbf0e24b9ull, 0x0ull);
    c->r[1] = 0xbf0e24u;  /* 007faae9 MOV ECX,0xbf0e24 */
    s3_instruction(c, 0x007faaeeu, 5u, 0xffc0b7ece9ull, 0x0ull);
    c->eip = 0x7faaeeu; recomp_jump(c, 0x4062dfu); return;  /* 007faaee JMP 0x4062df */
}
void fn_007fd590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fd590u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 007fd590 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd595u, 2u, 0x66aull, 0x0ull);
    {   /* 007fd595 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd597u, 2u, 0x46aull, 0x0ull);
    {   /* 007fd597 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd599u, 5u, 0xbf0e3068ull, 0x0ull);
    {   /* 007fd599 PUSH 0xbf0e30 */
        uint32_t v_ = 0xbf0e30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd59eu, 5u, 0x263af5e8ull, 0x0ull);
    {   /* 007fd59e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd5a3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007fd5a3u);
    s3_instruction(c, 0x007fd5a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007fd5a3 RET */
}
void fn_007ff5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff5f4u, 5u, 0xbf0e2cb9ull, 0x0ull);
    c->r[1] = 0xbf0e2cu;  /* 007ff5f4 MOV ECX,0xbf0e2c */
    s3_instruction(c, 0x007ff5f9u, 5u, 0xffc06ce1e9ull, 0x0ull);
    c->eip = 0x7ff5f9u; recomp_jump(c, 0x4062dfu); return;  /* 007ff5f9 JMP 0x4062df */
}
