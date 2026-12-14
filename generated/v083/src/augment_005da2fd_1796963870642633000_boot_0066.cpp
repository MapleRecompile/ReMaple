#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00662140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00662140u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00662140 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662145u, 2u, 0x66aull, 0x0ull);
    {   /* 00662145 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662147u, 2u, 0x46aull, 0x0ull);
    {   /* 00662147 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662149u, 5u, 0xbedb3868ull, 0x0ull);
    {   /* 00662149 PUSH 0xbedb38 */
        uint32_t v_ = 0xbedb38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066214eu, 5u, 0x3fef45e8ull, 0x0ull);
    {   /* 0066214e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x662153u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00662153u);
    s3_instruction(c, 0x00662153u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00662153 RET */
}
void fn_00662183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00662183u, 5u, 0xbedb50b9ull, 0x0ull);
    c->r[1] = 0xbedb50u;  /* 00662183 MOV ECX,0xbedb50 */
    s3_instruction(c, 0x00662188u, 5u, 0xffda4152e9ull, 0x0ull);
    c->eip = 0x662188u; recomp_jump(c, 0x4062dfu); return;  /* 00662188 JMP 0x4062df */
}
