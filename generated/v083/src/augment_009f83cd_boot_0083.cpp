#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0083654d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083654du, 1u, 0x56ull, 0x0ull);
    {   /* 0083654d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083654eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0083654e MOV ESI,ECX */
    s3_instruction(c, 0x00836550u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00836550 CALL 0x83656d */
        c->r[4] -= 4; wr32(c->r[4], 0x836555u);
        CALL_FN(0083656d);
    }
    s3_verify_return(c, 0x00836555u);
    s3_instruction(c, 0x00836555u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00836555 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083655au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00836567; }  /* 0083655a JE 0x836567 */
    s3_instruction(c, 0x0083655cu, 1u, 0x56ull, 0x0ull);
    {   /* 0083655c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083655du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0083655d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00836562u, 5u, 0xffbccc86e8ull, 0x0ull);
    {   /* 00836562 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x836567u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00836567u);
L_00836567: ;
    s3_instruction(c, 0x00836567u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00836567 MOV EAX,ESI */
    s3_instruction(c, 0x00836569u, 1u, 0x5eull, 0x0ull);
    {   /* 00836569 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083656au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083656a RET 0x4 */
}
void fn_0083656d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083656du, 6u, 0xb3980401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39804u));  /* 0083656d MOV dword ptr [ECX],0xb39804 */
    s3_instruction(c, 0x00836573u, 5u, 0xffcbd919e9ull, 0x0ull);
    c->eip = 0x836573u; recomp_jump(c, 0x4f3e91u); return;  /* 00836573 JMP 0x4f3e91 */
}
void fn_00836578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00836578u, 1u, 0x56ull, 0x0ull);
    {   /* 00836578 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836579u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00836579 MOV ESI,ECX */
    s3_instruction(c, 0x0083657bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0083657b CALL 0x836598 */
        c->r[4] -= 4; wr32(c->r[4], 0x836580u);
        CALL_FN(00836598);
    }
    s3_verify_return(c, 0x00836580u);
    s3_instruction(c, 0x00836580u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00836580 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836585u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00836592; }  /* 00836585 JE 0x836592 */
    s3_instruction(c, 0x00836587u, 1u, 0x56ull, 0x0ull);
    {   /* 00836587 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836588u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00836588 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0083658du, 5u, 0xffbccc5be8ull, 0x0ull);
    {   /* 0083658d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x836592u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00836592u);
L_00836592: ;
    s3_instruction(c, 0x00836592u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00836592 MOV EAX,ESI */
    s3_instruction(c, 0x00836594u, 1u, 0x5eull, 0x0ull);
    {   /* 00836594 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00836595u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00836595 RET 0x4 */
}
void fn_00836598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00836598u, 6u, 0xb3981001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39810u));  /* 00836598 MOV dword ptr [ECX],0xb39810 */
    s3_instruction(c, 0x0083659eu, 5u, 0xffcbd8eee9ull, 0x0ull);
    c->eip = 0x83659eu; recomp_jump(c, 0x4f3e91u); return;  /* 0083659e JMP 0x4f3e91 */
}
