#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004ef053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ef053u, 5u, 0xbed644b9ull, 0x0ull);
    c->r[1] = 0xbed644u;  /* 004ef053 MOV ECX,0xbed644 */
    s3_instruction(c, 0x004ef058u, 5u, 0xfff17282e9ull, 0x0ull);
    c->eip = 0x4ef058u; recomp_jump(c, 0x4062dfu); return;  /* 004ef058 JMP 0x4062df */
}
void fn_004ef101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ef101u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 004ef101 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef106u, 2u, 0x66aull, 0x0ull);
    {   /* 004ef106 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef108u, 2u, 0x46aull, 0x0ull);
    {   /* 004ef108 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef10au, 5u, 0xbed62868ull, 0x0ull);
    {   /* 004ef10a PUSH 0xbed628 */
        uint32_t v_ = 0xbed628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef10fu, 5u, 0x571f84e8ull, 0x0ull);
    {   /* 004ef10f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef114u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004ef114u);
    s3_instruction(c, 0x004ef114u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ef114 RET */
}
