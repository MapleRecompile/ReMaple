#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008a4419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a4419u, 5u, 0xbf1040b9ull, 0x0ull);
    c->r[1] = 0xbf1040u;  /* 008a4419 MOV ECX,0xbf1040 */
    s3_instruction(c, 0x008a441eu, 5u, 0xffb61ebce9ull, 0x0ull);
    c->eip = 0x8a441eu; recomp_jump(c, 0x4062dfu); return;  /* 008a441e JMP 0x4062df */
}
void fn_008aa599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa599u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 008aa599 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa59eu, 2u, 0x56aull, 0x0ull);
    {   /* 008aa59e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa5a0u, 2u, 0x46aull, 0x0ull);
    {   /* 008aa5a0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa5a2u, 5u, 0xbf106068ull, 0x0ull);
    {   /* 008aa5a2 PUSH 0xbf1060 */
        uint32_t v_ = 0xbf1060u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa5a7u, 5u, 0x1b6aece8ull, 0x0ull);
    {   /* 008aa5a7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa5acu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008aa5acu);
    s3_instruction(c, 0x008aa5acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008aa5ac RET */
}
void fn_008ab8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ab8c0u, 5u, 0xbf1074b9ull, 0x0ull);
    c->r[1] = 0xbf1074u;  /* 008ab8c0 MOV ECX,0xbf1074 */
    s3_instruction(c, 0x008ab8c5u, 5u, 0xffb5aa15e9ull, 0x0ull);
    c->eip = 0x8ab8c5u; recomp_jump(c, 0x4062dfu); return;  /* 008ab8c5 JMP 0x4062df */
}
