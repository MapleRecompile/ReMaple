#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00435430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435430u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00435430 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435435u, 2u, 0x66aull, 0x0ull);
    {   /* 00435435 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435437u, 2u, 0x46aull, 0x0ull);
    {   /* 00435437 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435439u, 5u, 0xbebf7468ull, 0x0ull);
    {   /* 00435439 PUSH 0xbebf74 */
        uint32_t v_ = 0xbebf74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043543eu, 5u, 0x62bc55e8ull, 0x0ull);
    {   /* 0043543e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x435443u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00435443u);
    s3_instruction(c, 0x00435443u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435443 RET */
}
void fn_00438a17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00438a17u, 5u, 0xbebf8cb9ull, 0x0ull);
    c->r[1] = 0xbebf8cu;  /* 00438a17 MOV ECX,0xbebf8c */
    s3_instruction(c, 0x00438a1cu, 5u, 0xfffcd8bee9ull, 0x0ull);
    c->eip = 0x438a1cu; recomp_jump(c, 0x4062dfu); return;  /* 00438a1c JMP 0x4062df */
}
