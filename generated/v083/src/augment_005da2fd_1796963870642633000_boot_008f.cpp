#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008f1e96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f1e96u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 008f1e96 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f1e9bu, 2u, 0x56aull, 0x0ull);
    {   /* 008f1e9b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f1e9du, 2u, 0x46aull, 0x0ull);
    {   /* 008f1e9d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f1e9fu, 5u, 0xbf110868ull, 0x0ull);
    {   /* 008f1e9f PUSH 0xbf1108 */
        uint32_t v_ = 0xbf1108u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f1ea4u, 5u, 0x16f1efe8ull, 0x0ull);
    {   /* 008f1ea4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f1ea9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008f1ea9u);
    s3_instruction(c, 0x008f1ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008f1ea9 RET */
}
void fn_008fb637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fb637u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 008fb637 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fb63cu, 2u, 0x66aull, 0x0ull);
    {   /* 008fb63c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fb63eu, 2u, 0x46aull, 0x0ull);
    {   /* 008fb63e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fb640u, 5u, 0xbf114068ull, 0x0ull);
    {   /* 008fb640 PUSH 0xbf1140 */
        uint32_t v_ = 0xbf1140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fb645u, 5u, 0x165a4ee8ull, 0x0ull);
    {   /* 008fb645 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fb64au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008fb64au);
    s3_instruction(c, 0x008fb64au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008fb64a RET */
}
void fn_008fdaa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fdaa5u, 5u, 0xbf1158b9ull, 0x0ull);
    c->r[1] = 0xbf1158u;  /* 008fdaa5 MOV ECX,0xbf1158 */
    s3_instruction(c, 0x008fdaaau, 5u, 0xffb08830e9ull, 0x0ull);
    c->eip = 0x8fdaaau; recomp_jump(c, 0x4062dfu); return;  /* 008fdaaa JMP 0x4062df */
}
