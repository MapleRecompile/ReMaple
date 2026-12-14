#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006a6fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6fc6u, 1u, 0x56ull, 0x0ull);
    {   /* 006a6fc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6fc7u, 1u, 0x57ull, 0x0ull);
    {   /* 006a6fc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6fc8u, 2u, 0xff33ull, 0x0ull);
    {   /* 006a6fc8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6fcau, 1u, 0x57ull, 0x0ull);
    {   /* 006a6fca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6fcbu, 1u, 0x57ull, 0x0ull);
    {   /* 006a6fcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6fccu, 2u, 0x16aull, 0x0ull);
    {   /* 006a6fcc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6fceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a6fce MOV ESI,ECX */
    s3_instruction(c, 0x006a6fd0u, 5u, 0x200468ull, 0x0ull);
    {   /* 006a6fd0 PUSH 0x2004 */
        uint32_t v_ = 0x2004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6fd5u, 5u, 0xffffd8a2e8ull, 0x0ull);
    {   /* 006a6fd5 CALL 0x6a487c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6fdau);
        recomp_call(c, 0x6a487cu);
    }
    s3_verify_return(c, 0x006a6fdau);
    s3_instruction(c, 0x006a6fdau, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 006a6fda LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x006a6fddu, 5u, 0xfffee209e8ull, 0x0ull);
    {   /* 006a6fdd CALL 0x6951eb */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6fe2u);
        CALL_FN(006951eb);
    }
    s3_verify_return(c, 0x006a6fe2u);
    s3_instruction(c, 0x006a6fe2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006a6fe2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006a6fe6u, 3u, 0x2c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 006a6fe6 MOV dword ptr [ESI + 0x2c],EDI */
    s3_instruction(c, 0x006a6fe9u, 3u, 0x307e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 006a6fe9 MOV dword ptr [ESI + 0x30],EDI */
    s3_instruction(c, 0x006a6fecu, 3u, 0x347e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 006a6fec MOV dword ptr [ESI + 0x34],EDI */
    s3_instruction(c, 0x006a6fefu, 3u, 0x387e89ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[7]));  /* 006a6fef MOV dword ptr [ESI + 0x38],EDI */
    s3_instruction(c, 0x006a6ff2u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 006a6ff2 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x006a6ff5u, 1u, 0x5full, 0x0ull);
    {   /* 006a6ff5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006a6ff6u, 6u, 0xaf9bd406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf9bd4u));  /* 006a6ff6 MOV dword ptr [ESI],0xaf9bd4 */
    s3_instruction(c, 0x006a6ffcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a6ffc MOV EAX,ESI */
    s3_instruction(c, 0x006a6ffeu, 1u, 0x5eull, 0x0ull);
    {   /* 006a6ffe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a6fffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006a6fff RET 0x4 */
}
