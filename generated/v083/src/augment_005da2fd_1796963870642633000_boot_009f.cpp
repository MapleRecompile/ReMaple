#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f25b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f25b5u, 5u, 0xbf166cb9ull, 0x0ull);
    c->r[1] = 0xbf166cu;  /* 009f25b5 MOV ECX,0xbf166c */
    s3_instruction(c, 0x009f25bau, 5u, 0xffa13d20e9ull, 0x0ull);
    c->eip = 0x9f25bau; recomp_jump(c, 0x4062dfu); return;  /* 009f25ba JMP 0x4062df */
}
void fn_009f4e07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f4e07u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 009f4e07 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f4e0cu, 2u, 0x66aull, 0x0ull);
    {   /* 009f4e0c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f4e0eu, 2u, 0x46aull, 0x0ull);
    {   /* 009f4e0e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f4e10u, 5u, 0xbf1aa868ull, 0x0ull);
    {   /* 009f4e10 PUSH 0xbf1aa8 */
        uint32_t v_ = 0xbf1aa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f4e15u, 5u, 0x6c27ee8ull, 0x0ull);
    {   /* 009f4e15 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f4e1au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009f4e1au);
    s3_instruction(c, 0x009f4e1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f4e1a RET */
}
void fn_009f4e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f4e4au, 5u, 0xbf1aa4b9ull, 0x0ull);
    c->r[1] = 0xbf1aa4u;  /* 009f4e4a MOV ECX,0xbf1aa4 */
    s3_instruction(c, 0x009f4e4fu, 5u, 0xffa1148be9ull, 0x0ull);
    c->eip = 0x9f4e4fu; recomp_jump(c, 0x4062dfu); return;  /* 009f4e4f JMP 0x4062df */
}
void fn_009fe87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fe87cu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 009fe87c PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fe881u, 2u, 0x66aull, 0x0ull);
    {   /* 009fe881 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fe883u, 2u, 0x46aull, 0x0ull);
    {   /* 009fe883 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fe885u, 5u, 0xbf1bd868ull, 0x0ull);
    {   /* 009fe885 PUSH 0xbf1bd8 */
        uint32_t v_ = 0xbf1bd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fe88au, 5u, 0x62809e8ull, 0x0ull);
    {   /* 009fe88a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fe88fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009fe88fu);
    s3_instruction(c, 0x009fe88fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fe88f RET */
}
void fn_009fe8bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fe8bfu, 5u, 0xbf1bf0b9ull, 0x0ull);
    c->r[1] = 0xbf1bf0u;  /* 009fe8bf MOV ECX,0xbf1bf0 */
    s3_instruction(c, 0x009fe8c4u, 5u, 0xffa07a16e9ull, 0x0ull);
    c->eip = 0x9fe8c4u; recomp_jump(c, 0x4062dfu); return;  /* 009fe8c4 JMP 0x4062df */
}
