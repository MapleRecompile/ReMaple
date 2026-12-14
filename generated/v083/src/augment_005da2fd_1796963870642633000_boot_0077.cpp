#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00775eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00775edau, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00775eda PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775edfu, 2u, 0x66aull, 0x0ull);
    {   /* 00775edf PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775ee1u, 2u, 0x46aull, 0x0ull);
    {   /* 00775ee1 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775ee3u, 5u, 0xbededc68ull, 0x0ull);
    {   /* 00775ee3 PUSH 0xbededc */
        uint32_t v_ = 0xbededcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775ee8u, 5u, 0x2eb1abe8ull, 0x0ull);
    {   /* 00775ee8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x775eedu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00775eedu);
    s3_instruction(c, 0x00775eedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00775eed RET */
}
void fn_00775f1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00775f1du, 5u, 0xbedef4b9ull, 0x0ull);
    c->r[1] = 0xbedef4u;  /* 00775f1d MOV ECX,0xbedef4 */
    s3_instruction(c, 0x00775f22u, 5u, 0xffc903b8e9ull, 0x0ull);
    c->eip = 0x775f22u; recomp_jump(c, 0x4062dfu); return;  /* 00775f22 JMP 0x4062df */
}
void fn_00775f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00775f55u, 5u, 0xbeded0b9ull, 0x0ull);
    c->r[1] = 0xbeded0u;  /* 00775f55 MOV ECX,0xbeded0 */
    s3_instruction(c, 0x00775f5au, 5u, 0xffd20c26e9ull, 0x0ull);
    c->eip = 0x775f5au; recomp_jump(c, 0x496b85u); return;  /* 00775f5a JMP 0x496b85 */
}
void fn_0077dd8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077dd8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077dd8b RET */
}
