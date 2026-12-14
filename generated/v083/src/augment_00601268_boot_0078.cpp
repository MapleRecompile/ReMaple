#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0078812f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078812fu, 1u, 0x56ull, 0x0ull);
    {   /* 0078812f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788130u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00788130 MOV ESI,ECX */
    s3_instruction(c, 0x00788132u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00788132 CALL 0x78814f */
        c->r[4] -= 4; wr32(c->r[4], 0x788137u);
        CALL_FN(0078814f);
    }
    s3_verify_return(c, 0x00788137u);
    s3_instruction(c, 0x00788137u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00788137 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078813cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788149; }  /* 0078813c JE 0x788149 */
    s3_instruction(c, 0x0078813eu, 1u, 0x56ull, 0x0ull);
    {   /* 0078813e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078813fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0078813f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00788144u, 5u, 0xffc7b0a4e8ull, 0x0ull);
    {   /* 00788144 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x788149u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00788149u);
L_00788149: ;
    s3_instruction(c, 0x00788149u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00788149 MOV EAX,ESI */
    s3_instruction(c, 0x0078814bu, 1u, 0x5eull, 0x0ull);
    {   /* 0078814b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0078814cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0078814c RET 0x4 */
}
void fn_0078814f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078814fu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0078814f MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00788155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00788155 RET */
}
