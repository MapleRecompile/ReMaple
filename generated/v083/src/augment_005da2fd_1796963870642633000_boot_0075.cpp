#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00751a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751a04u, 5u, 0x49481568ull, 0x0ull);
    {   /* 00751a04 PUSH 0x494815 */
        uint32_t v_ = 0x494815u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751a09u, 2u, 0x36aull, 0x0ull);
    {   /* 00751a09 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751a0bu, 2u, 0x106aull, 0x0ull);
    {   /* 00751a0b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751a0du, 5u, 0xbeddc868ull, 0x0ull);
    {   /* 00751a0d PUSH 0xbeddc8 */
        uint32_t v_ = 0xbeddc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751a12u, 5u, 0x30f681e8ull, 0x0ull);
    {   /* 00751a12 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x751a17u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00751a17u);
    s3_instruction(c, 0x00751a17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00751a17 RET */
}
void fn_00757672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757672u, 5u, 0xbeddfcb9ull, 0x0ull);
    c->r[1] = 0xbeddfcu;  /* 00757672 MOV ECX,0xbeddfc */
    s3_instruction(c, 0x00757677u, 5u, 0xffcaec63e9ull, 0x0ull);
    c->eip = 0x757677u; recomp_jump(c, 0x4062dfu); return;  /* 00757677 JMP 0x4062df */
}
