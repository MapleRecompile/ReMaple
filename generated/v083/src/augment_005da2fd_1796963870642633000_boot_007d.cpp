#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007d0448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0448u, 5u, 0xbf0dc4b9ull, 0x0ull);
    c->r[1] = 0xbf0dc4u;  /* 007d0448 MOV ECX,0xbf0dc4 */
    s3_instruction(c, 0x007d044du, 5u, 0xffc35e8de9ull, 0x0ull);
    c->eip = 0x7d044du; recomp_jump(c, 0x4062dfu); return;  /* 007d044d JMP 0x4062df */
}
void fn_007d5bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d5bcbu, 5u, 0xbf0dccb9ull, 0x0ull);
    c->r[1] = 0xbf0dccu;  /* 007d5bcb MOV ECX,0xbf0dcc */
    s3_instruction(c, 0x007d5bd0u, 5u, 0xffc3070ae9ull, 0x0ull);
    c->eip = 0x7d5bd0u; recomp_jump(c, 0x4062dfu); return;  /* 007d5bd0 JMP 0x4062df */
}
void fn_007dac2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dac2eu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 007dac2e PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac33u, 2u, 0x66aull, 0x0ull);
    {   /* 007dac33 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac35u, 2u, 0x46aull, 0x0ull);
    {   /* 007dac35 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac37u, 5u, 0xbf0dd868ull, 0x0ull);
    {   /* 007dac37 PUSH 0xbf0dd8 */
        uint32_t v_ = 0xbf0dd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac3cu, 5u, 0x286457e8ull, 0x0ull);
    {   /* 007dac3c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac41u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007dac41u);
    s3_instruction(c, 0x007dac41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dac41 RET */
}
void fn_007dac71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dac71u, 5u, 0xbf0df0b9ull, 0x0ull);
    c->r[1] = 0xbf0df0u;  /* 007dac71 MOV ECX,0xbf0df0 */
    s3_instruction(c, 0x007dac76u, 5u, 0xffc2b664e9ull, 0x0ull);
    c->eip = 0x7dac76u; recomp_jump(c, 0x4062dfu); return;  /* 007dac76 JMP 0x4062df */
}
