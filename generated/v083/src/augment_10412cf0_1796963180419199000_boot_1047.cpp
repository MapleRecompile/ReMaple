#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104778e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104778e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104778e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104778e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104778e1 MOV EBP,ESP */
    s3_instruction(c, 0x104778e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104778e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104778e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104778e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104778e7u, 2u, 0x6aull, 0x0ull);
    {   /* 104778e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104778e9u, 2u, 0x6aull, 0x0ull);
    {   /* 104778e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104778ebu, 2u, 0x16aull, 0x0ull);
    {   /* 104778eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104778edu, 5u, 0x801a68ull, 0x0ull);
    {   /* 104778ed PUSH 0x801a */
        uint32_t v_ = 0x801au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104778f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104778f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104778f5u, 5u, 0xfffed686e8ull, 0x0ull);
    {   /* 104778f5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104778fau);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x104778fau);
    s3_instruction(c, 0x104778fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104778fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104778fdu, 6u, 0x1054a41400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a414u));  /* 104778fd MOV dword ptr [EAX],0x1054a414 */
    s3_instruction(c, 0x10477903u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10477903 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477906u, 4u, 0x8558b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 10477906 MOV DX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x1047790au, 4u, 0x28518966ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)((uint16_t)c->r[2]));  /* 1047790a MOV word ptr [ECX + 0x28],DX */
    s3_instruction(c, 0x1047790eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047790e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477911u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10477911 MOV ESP,EBP */
    s3_instruction(c, 0x10477913u, 1u, 0x5dull, 0x0ull);
    {   /* 10477913 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10477914u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10477914 RET 0x4 */
}
