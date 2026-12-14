#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00478dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478ddeu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00478dde PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478de3u, 2u, 0x66aull, 0x0ull);
    {   /* 00478de3 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478de5u, 2u, 0x46aull, 0x0ull);
    {   /* 00478de5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478de7u, 5u, 0xbec34468ull, 0x0ull);
    {   /* 00478de7 PUSH 0xbec344 */
        uint32_t v_ = 0xbec344u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478decu, 5u, 0x5e82a7e8ull, 0x0ull);
    {   /* 00478dec CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x478df1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00478df1u);
    s3_instruction(c, 0x00478df1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478df1 RET */
}
void fn_00478e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478e21u, 5u, 0xbec35cb9ull, 0x0ull);
    c->r[1] = 0xbec35cu;  /* 00478e21 MOV ECX,0xbec35c */
    s3_instruction(c, 0x00478e26u, 5u, 0xfff8d4b4e9ull, 0x0ull);
    c->eip = 0x478e26u; recomp_jump(c, 0x4062dfu); return;  /* 00478e26 JMP 0x4062df */
}
