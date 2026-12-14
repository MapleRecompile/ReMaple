#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_009a3e05(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9a3e0bu: goto L_009a3e0b;
    default: break;
    }
    s3_instruction(c, 0x009a3e05u, 2u, 0x86aull, 0x0ull);
    {   /* 009a3e05 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3e07u, 2u, 0x2ebull, 0x0ull);
    goto L_009a3e0b;  /* 009a3e07 JMP 0x9a3e0b */
L_009a3e0b: ;
    s3_instruction(c, 0x009a3e0bu, 1u, 0x58ull, 0x0ull);
    {   /* 009a3e0b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009a3e0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009a3e0c RET */
}
void fn_009a3e05(X86 *RECOMP_CTX c) { body_009a3e05(c, 0u); }
void fn_009a3e0b(X86 *RECOMP_CTX c) { body_009a3e05(c, 0x9a3e0bu); }
void fn_009a3e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009a3e09u, 2u, 0x26aull, 0x0ull);
    {   /* 009a3e09 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009a3e0b); return;
}
