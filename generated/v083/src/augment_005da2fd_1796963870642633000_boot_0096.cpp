#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00966f2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966f2du, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00966f2d PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966f32u, 2u, 0x66aull, 0x0ull);
    {   /* 00966f32 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966f34u, 2u, 0x46aull, 0x0ull);
    {   /* 00966f34 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966f36u, 5u, 0xbf12fc68ull, 0x0ull);
    {   /* 00966f36 PUSH 0xbf12fc */
        uint32_t v_ = 0xbf12fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966f3bu, 5u, 0xfa158e8ull, 0x0ull);
    {   /* 00966f3b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x966f40u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00966f40u);
    s3_instruction(c, 0x00966f40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966f40 RET */
}
void fn_00966f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966f70u, 5u, 0xbf1314b9ull, 0x0ull);
    c->r[1] = 0xbf1314u;  /* 00966f70 MOV ECX,0xbf1314 */
    s3_instruction(c, 0x00966f75u, 5u, 0xffa9f365e9ull, 0x0ull);
    c->eip = 0x966f75u; recomp_jump(c, 0x4062dfu); return;  /* 00966f75 JMP 0x4062df */
}
