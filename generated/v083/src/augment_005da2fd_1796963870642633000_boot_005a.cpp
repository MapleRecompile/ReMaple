#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005a41f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a41f1u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005a41f1 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a41f6u, 2u, 0x66aull, 0x0ull);
    {   /* 005a41f6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a41f8u, 2u, 0x46aull, 0x0ull);
    {   /* 005a41f8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a41fau, 5u, 0xbed8ac68ull, 0x0ull);
    {   /* 005a41fa PUSH 0xbed8ac */
        uint32_t v_ = 0xbed8acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a41ffu, 5u, 0x4bce94e8ull, 0x0ull);
    {   /* 005a41ff CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4204u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005a4204u);
    s3_instruction(c, 0x005a4204u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a4204 RET */
}
void fn_005a50d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a50d5u, 5u, 0xbed8c4b9ull, 0x0ull);
    c->r[1] = 0xbed8c4u;  /* 005a50d5 MOV ECX,0xbed8c4 */
    s3_instruction(c, 0x005a50dau, 5u, 0xffe61200e9ull, 0x0ull);
    c->eip = 0x5a50dau; recomp_jump(c, 0x4062dfu); return;  /* 005a50da JMP 0x4062df */
}
void fn_005a842a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a842au, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005a842a PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a842fu, 2u, 0x66aull, 0x0ull);
    {   /* 005a842f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a8431u, 2u, 0x46aull, 0x0ull);
    {   /* 005a8431 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a8433u, 5u, 0xbed8cc68ull, 0x0ull);
    {   /* 005a8433 PUSH 0xbed8cc */
        uint32_t v_ = 0xbed8ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a8438u, 5u, 0x4b8c5be8ull, 0x0ull);
    {   /* 005a8438 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a843du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005a843du);
    s3_instruction(c, 0x005a843du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a843d RET */
}
void fn_005a96fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a96fdu, 5u, 0xbed8e4b9ull, 0x0ull);
    c->r[1] = 0xbed8e4u;  /* 005a96fd MOV ECX,0xbed8e4 */
    s3_instruction(c, 0x005a9702u, 5u, 0xffe5cbd8e9ull, 0x0ull);
    c->eip = 0x5a9702u; recomp_jump(c, 0x4062dfu); return;  /* 005a9702 JMP 0x4062df */
}
