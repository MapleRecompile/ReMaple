#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1041ef10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041ef10u, 1u, 0x55ull, 0x0ull);
    {   /* 1041ef10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ef11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041ef11 MOV EBP,ESP */
    s3_instruction(c, 0x1041ef13u, 1u, 0x51ull, 0x0ull);
    {   /* 1041ef13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ef14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041ef14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041ef17u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ef17 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ef1au, 5u, 0xffff3651e8ull, 0x0ull);
    {   /* 1041ef1a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ef1fu);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x1041ef1fu);
    s3_instruction(c, 0x1041ef1fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041ef1f MOV ESP,EBP */
    s3_instruction(c, 0x1041ef21u, 1u, 0x5dull, 0x0ull);
    {   /* 1041ef21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041ef22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041ef22 RET */
}
