#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008e40d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e40d0u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 008e40d0 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e40d5u, 2u, 0x66aull, 0x0ull);
    {   /* 008e40d5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e40d7u, 2u, 0x46aull, 0x0ull);
    {   /* 008e40d7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e40d9u, 5u, 0xbf112468ull, 0x0ull);
    {   /* 008e40d9 PUSH 0xbf1124 */
        uint32_t v_ = 0xbf1124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e40deu, 5u, 0x17cfb5e8ull, 0x0ull);
    {   /* 008e40de CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e40e3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008e40e3u);
    s3_instruction(c, 0x008e40e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008e40e3 RET */
}
void fn_008e6b43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e6b43u, 5u, 0xbf1120b9ull, 0x0ull);
    c->r[1] = 0xbf1120u;  /* 008e6b43 MOV ECX,0xbf1120 */
    s3_instruction(c, 0x008e6b48u, 5u, 0xffb1f792e9ull, 0x0ull);
    c->eip = 0x8e6b48u; recomp_jump(c, 0x4062dfu); return;  /* 008e6b48 JMP 0x4062df */
}
