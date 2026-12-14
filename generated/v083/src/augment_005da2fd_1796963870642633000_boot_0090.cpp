#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0090869e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0090869eu, 5u, 0xbf11a4b9ull, 0x0ull);
    c->r[1] = 0xbf11a4u;  /* 0090869e MOV ECX,0xbf11a4 */
    s3_instruction(c, 0x009086a3u, 5u, 0xffafdc37e9ull, 0x0ull);
    c->eip = 0x9086a3u; recomp_jump(c, 0x4062dfu); return;  /* 009086a3 JMP 0x4062df */
}
void fn_0090874c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0090874cu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0090874c PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00908751u, 2u, 0x66aull, 0x0ull);
    {   /* 00908751 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00908753u, 2u, 0x46aull, 0x0ull);
    {   /* 00908753 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00908755u, 5u, 0xbf118c68ull, 0x0ull);
    {   /* 00908755 PUSH 0xbf118c */
        uint32_t v_ = 0xbf118cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090875au, 5u, 0x158939e8ull, 0x0ull);
    {   /* 0090875a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x90875fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0090875fu);
    s3_instruction(c, 0x0090875fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0090875f RET */
}
