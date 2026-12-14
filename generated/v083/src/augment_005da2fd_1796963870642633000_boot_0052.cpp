#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005245ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005245efu, 5u, 0xbed70cb9ull, 0x0ull);
    c->r[1] = 0xbed70cu;  /* 005245ef MOV ECX,0xbed70c */
    s3_instruction(c, 0x005245f4u, 5u, 0xffee1ce6e9ull, 0x0ull);
    c->eip = 0x5245f4u; recomp_jump(c, 0x4062dfu); return;  /* 005245f4 JMP 0x4062df */
}
void fn_005278b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005278b6u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005278b6 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005278bbu, 2u, 0x66aull, 0x0ull);
    {   /* 005278bb PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005278bdu, 2u, 0x46aull, 0x0ull);
    {   /* 005278bd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005278bfu, 5u, 0xbed74068ull, 0x0ull);
    {   /* 005278bf PUSH 0xbed740 */
        uint32_t v_ = 0xbed740u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005278c4u, 5u, 0x5397cfe8ull, 0x0ull);
    {   /* 005278c4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5278c9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005278c9u);
    s3_instruction(c, 0x005278c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005278c9 RET */
}
void fn_005278f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005278f9u, 5u, 0xbed75cb9ull, 0x0ull);
    c->r[1] = 0xbed75cu;  /* 005278f9 MOV ECX,0xbed75c */
    s3_instruction(c, 0x005278feu, 5u, 0xffede9dce9ull, 0x0ull);
    c->eip = 0x5278feu; recomp_jump(c, 0x4062dfu); return;  /* 005278fe JMP 0x4062df */
}
void fn_0052f9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052f9a8u, 10u, 0x32ec00bed72005c7ull, 0xafull);
    wr32(0xbed720u, (uint32_t)(0xaf32ecu));  /* 0052f9a8 MOV dword ptr [0xbed720],0xaf32ec */
    s3_instruction(c, 0x0052f9b2u, 5u, 0xbed720b9ull, 0x0ull);
    c->r[1] = 0xbed720u;  /* 0052f9b2 MOV ECX,0xbed720 */
    s3_instruction(c, 0x0052f9b7u, 5u, 0xfffb8b9fe9ull, 0x0ull);
    c->eip = 0x52f9b7u; recomp_jump(c, 0x4e855bu); return;  /* 0052f9b7 JMP 0x4e855b */
}
