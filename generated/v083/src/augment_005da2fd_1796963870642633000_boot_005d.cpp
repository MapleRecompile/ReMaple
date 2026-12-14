#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005d3bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d3bc4u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005d3bc4 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d3bc9u, 2u, 0x36aull, 0x0ull);
    {   /* 005d3bc9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d3bcbu, 2u, 0x46aull, 0x0ull);
    {   /* 005d3bcb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d3bcdu, 5u, 0xbed9c468ull, 0x0ull);
    {   /* 005d3bcd PUSH 0xbed9c4 */
        uint32_t v_ = 0xbed9c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d3bd2u, 5u, 0x48d4c1e8ull, 0x0ull);
    {   /* 005d3bd2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d3bd7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005d3bd7u);
    s3_instruction(c, 0x005d3bd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d3bd7 RET */
}
void fn_005d4a17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d4a17u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005d4a17 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4a1cu, 2u, 0x56aull, 0x0ull);
    {   /* 005d4a1c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4a1eu, 2u, 0x46aull, 0x0ull);
    {   /* 005d4a1e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4a20u, 5u, 0xbed9ac68ull, 0x0ull);
    {   /* 005d4a20 PUSH 0xbed9ac */
        uint32_t v_ = 0xbed9acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4a25u, 5u, 0x48c66ee8ull, 0x0ull);
    {   /* 005d4a25 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4a2au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005d4a2au);
    s3_instruction(c, 0x005d4a2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d4a2a RET */
}
