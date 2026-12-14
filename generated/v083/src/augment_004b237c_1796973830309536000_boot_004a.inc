#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004a9e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a9e00u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004a9e00 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9e05u, 1u, 0x56ull, 0x0ull);
    {   /* 004a9e05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9e06u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004a9e06 MOV ESI,ECX */
    s3_instruction(c, 0x004a9e08u, 6u, 0xaf278006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2780u));  /* 004a9e08 MOV dword ptr [ESI],0xaf2780 */
    s3_instruction(c, 0x004a9e0eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a9e1c; }  /* 004a9e0e JE 0x4a9e1c */
    s3_instruction(c, 0x004a9e10u, 6u, 0xbf6c600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c60u);  /* 004a9e10 MOV ECX,dword ptr [0xbf6c60] */
    s3_instruction(c, 0x004a9e16u, 1u, 0x56ull, 0x0ull);
    {   /* 004a9e16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9e17u, 5u, 0x73e8ull, 0x0ull);
    {   /* 004a9e17 CALL 0x4a9e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9e1cu);
        recomp_call(c, 0x4a9e8fu);
    }
    s3_verify_return(c, 0x004a9e1cu);
L_004a9e1c: ;
    s3_instruction(c, 0x004a9e1cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004a9e1c MOV EAX,ESI */
    s3_instruction(c, 0x004a9e1eu, 1u, 0x5eull, 0x0ull);
    {   /* 004a9e1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a9e1fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a9e1f RET 0x4 */
}
