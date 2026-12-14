#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104d0ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d0ff0u, 1u, 0x55ull, 0x0ull);
    {   /* 104d0ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104d0ff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104d0ff1 MOV EBP,ESP */
    s3_instruction(c, 0x104d0ff3u, 1u, 0x51ull, 0x0ull);
    {   /* 104d0ff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104d0ff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104d0ff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104d0ff7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104d0ff7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104d0ffau, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 104d0ffa MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x104d0ffdu, 1u, 0x51ull, 0x0ull);
    {   /* 104d0ffd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104d0ffeu, 6u, 0x105421c815ffull, 0x0ull);
    {   /* 104d0ffe CALL dword ptr [0x105421c8] */
        uint32_t t_ = rd32(0x105421c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x104d1004u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104d1004u);
    s3_instruction(c, 0x104d1004u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104d1004 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104d1007u, 5u, 0xfffffaf4e8ull, 0x0ull);
    {   /* 104d1007 CALL 0x104d0b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104d100cu);
        recomp_call(c, 0x104d0b00u);
    }
    s3_verify_return(c, 0x104d100cu);
    s3_instruction(c, 0x104d100cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104d100c MOV ESP,EBP */
    s3_instruction(c, 0x104d100eu, 1u, 0x5dull, 0x0ull);
    {   /* 104d100e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104d100fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d100f RET */
}
