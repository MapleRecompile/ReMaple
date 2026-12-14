#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0055086b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055086bu, 2u, 0x116aull, 0x0ull);
    {   /* 0055086b PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055086du, 1u, 0x58ull, 0x0ull);
    {   /* 0055086d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0055086eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055086e RET */
}
void fn_00553ec5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00553ec5u, 2u, 0xe6aull, 0x0ull);
    {   /* 00553ec5 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553ec7u, 1u, 0x58ull, 0x0ull);
    {   /* 00553ec7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00553ec8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00553ec8 RET */
}
void fn_00553ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00553ec9u, 2u, 0x16aull, 0x0ull);
    {   /* 00553ec9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553ecbu, 1u, 0x58ull, 0x0ull);
    {   /* 00553ecb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00553eccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00553ecc RET */
}
void fn_0055f19d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055f19du, 2u, 0x176aull, 0x0ull);
    {   /* 0055f19d PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f19fu, 1u, 0x58ull, 0x0ull);
    {   /* 0055f19f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0055f1a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f1a0 RET */
}
void fn_0055f1a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055f1a1u, 2u, 0x16aull, 0x0ull);
    {   /* 0055f1a1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f1a3u, 1u, 0x58ull, 0x0ull);
    {   /* 0055f1a3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0055f1a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f1a4 RET */
}
