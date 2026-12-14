#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005f1be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f1be4u, 5u, 0xbed9e8b9ull, 0x0ull);
    c->r[1] = 0xbed9e8u;  /* 005f1be4 MOV ECX,0xbed9e8 */
    s3_instruction(c, 0x005f1be9u, 5u, 0xffe146f1e9ull, 0x0ull);
    c->eip = 0x5f1be9u; recomp_jump(c, 0x4062dfu); return;  /* 005f1be9 JMP 0x4062df */
}
void fn_005f3bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f3bdeu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 005f3bde PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3be3u, 2u, 0xc6aull, 0x0ull);
    {   /* 005f3be3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3be5u, 2u, 0x46aull, 0x0ull);
    {   /* 005f3be5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3be7u, 5u, 0xbed9fc68ull, 0x0ull);
    {   /* 005f3be7 PUSH 0xbed9fc */
        uint32_t v_ = 0xbed9fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3becu, 5u, 0x46d4a7e8ull, 0x0ull);
    {   /* 005f3bec CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f3bf1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005f3bf1u);
    s3_instruction(c, 0x005f3bf1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f3bf1 RET */
}
void fn_005f3c35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f3c35u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 005f3c35 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3c3au, 2u, 0x26aull, 0x0ull);
    {   /* 005f3c3a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3c3cu, 2u, 0x46aull, 0x0ull);
    {   /* 005f3c3c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3c3eu, 5u, 0xbed9f468ull, 0x0ull);
    {   /* 005f3c3e PUSH 0xbed9f4 */
        uint32_t v_ = 0xbed9f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f3c43u, 5u, 0x46d450e8ull, 0x0ull);
    {   /* 005f3c43 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f3c48u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005f3c48u);
    s3_instruction(c, 0x005f3c48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f3c48 RET */
}
void fn_005f9fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f9fc0u, 5u, 0xbeda2cb9ull, 0x0ull);
    c->r[1] = 0xbeda2cu;  /* 005f9fc0 MOV ECX,0xbeda2c */
    s3_instruction(c, 0x005f9fc5u, 5u, 0xffe0c315e9ull, 0x0ull);
    c->eip = 0x5f9fc5u; recomp_jump(c, 0x4062dfu); return;  /* 005f9fc5 JMP 0x4062df */
}
