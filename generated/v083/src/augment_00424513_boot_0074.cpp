#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007432a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007432a4u, 1u, 0x56ull, 0x0ull);
    {   /* 007432a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007432a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007432a5 MOV ESI,ECX */
    s3_instruction(c, 0x007432a7u, 5u, 0xffde8d62e8ull, 0x0ull);
    {   /* 007432a7 CALL 0x52c00e */
        c->r[4] -= 4; wr32(c->r[4], 0x7432acu);
        recomp_call(c, 0x52c00eu);
    }
    s3_verify_return(c, 0x007432acu);
    s3_instruction(c, 0x007432acu, 2u, 0xc033ull, 0x0ull);
    {   /* 007432ac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007432aeu, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 007432ae MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x007432b4u, 6u, 0xcc8689ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 007432b4 MOV dword ptr [ESI + 0xcc],EAX */
    s3_instruction(c, 0x007432bau, 6u, 0xd08689ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 007432ba MOV dword ptr [ESI + 0xd0],EAX */
    s3_instruction(c, 0x007432c0u, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 007432c0 MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x007432c6u, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 007432c6 MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x007432ccu, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 007432cc MOV dword ptr [ESI + 0xdc],EAX */
    s3_instruction(c, 0x007432d2u, 6u, 0xafde8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafde80u));  /* 007432d2 MOV dword ptr [ESI],0xafde80 */
    s3_instruction(c, 0x007432d8u, 7u, 0xafde340446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafde34u));  /* 007432d8 MOV dword ptr [ESI + 0x4],0xafde34 */
    s3_instruction(c, 0x007432dfu, 7u, 0xafde300846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafde30u));  /* 007432df MOV dword ptr [ESI + 0x8],0xafde30 */
    s3_instruction(c, 0x007432e6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007432e6 MOV EAX,ESI */
    s3_instruction(c, 0x007432e8u, 1u, 0x5eull, 0x0ull);
    {   /* 007432e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007432e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007432e9 RET */
}
