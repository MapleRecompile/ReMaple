#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006c23ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c23ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006c23ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c2400u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c2400 MOV ESI,ECX */
    s3_instruction(c, 0x006c2402u, 5u, 0x18e8ull, 0x0ull);
    {   /* 006c2402 CALL 0x6c241f */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2407u);
        CALL_FN(006c241f);
    }
    s3_verify_return(c, 0x006c2407u);
    s3_instruction(c, 0x006c2407u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006c2407 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c240cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c2419; }  /* 006c240c JE 0x6c2419 */
    s3_instruction(c, 0x006c240eu, 1u, 0x56ull, 0x0ull);
    {   /* 006c240e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c240fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c240f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c2414u, 5u, 0xffd40dd4e8ull, 0x0ull);
    {   /* 006c2414 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2419u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c2419u);
L_006c2419: ;
    s3_instruction(c, 0x006c2419u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006c2419 MOV EAX,ESI */
    s3_instruction(c, 0x006c241bu, 1u, 0x5eull, 0x0ull);
    {   /* 006c241b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c241cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c241c RET 0x4 */
}
void fn_006c241f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c241fu, 6u, 0xafc8d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafc8d8u));  /* 006c241f MOV dword ptr [ECX],0xafc8d8 */
    s3_instruction(c, 0x006c2425u, 10u, 0x86480000015081c7ull, 0xafull);
    wr32((c->r[1] + 0x150u), (uint32_t)(0xaf8648u));  /* 006c2425 MOV dword ptr [ECX + 0x150],0xaf8648 */
    s3_instruction(c, 0x006c242fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c242f RET */
}
void fn_006c2cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c2cc8u, 1u, 0x56ull, 0x0ull);
    {   /* 006c2cc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c2cc9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c2cc9 MOV ESI,ECX */
    s3_instruction(c, 0x006c2ccbu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006c2ccb CALL 0x6c2ce8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2cd0u);
        CALL_FN(006c2ce8);
    }
    s3_verify_return(c, 0x006c2cd0u);
    s3_instruction(c, 0x006c2cd0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006c2cd0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c2cd5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c2ce2; }  /* 006c2cd5 JE 0x6c2ce2 */
    s3_instruction(c, 0x006c2cd7u, 1u, 0x56ull, 0x0ull);
    {   /* 006c2cd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c2cd8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c2cd8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c2cddu, 5u, 0xffd4050be8ull, 0x0ull);
    {   /* 006c2cdd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2ce2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c2ce2u);
L_006c2ce2: ;
    s3_instruction(c, 0x006c2ce2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006c2ce2 MOV EAX,ESI */
    s3_instruction(c, 0x006c2ce4u, 1u, 0x5eull, 0x0ull);
    {   /* 006c2ce4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c2ce5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c2ce5 RET 0x4 */
}
void fn_006c2ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c2ce8u, 6u, 0xafc8ec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafc8ecu));  /* 006c2ce8 MOV dword ptr [ECX],0xafc8ec */
    s3_instruction(c, 0x006c2ceeu, 5u, 0xfffff72ce9ull, 0x0ull);
    TAIL_FN(006c241f); return;  /* 006c2cee JMP 0x6c241f */
}
void fn_006c2d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c2d50u, 1u, 0x56ull, 0x0ull);
    {   /* 006c2d50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c2d51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c2d51 MOV ESI,ECX */
    s3_instruction(c, 0x006c2d53u, 5u, 0x18e8ull, 0x0ull);
    {   /* 006c2d53 CALL 0x6c2d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2d58u);
        CALL_FN(006c2d70);
    }
    s3_verify_return(c, 0x006c2d58u);
    s3_instruction(c, 0x006c2d58u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006c2d58 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c2d5du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c2d6a; }  /* 006c2d5d JE 0x6c2d6a */
    s3_instruction(c, 0x006c2d5fu, 1u, 0x56ull, 0x0ull);
    {   /* 006c2d5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c2d60u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c2d60 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c2d65u, 5u, 0xffd40483e8ull, 0x0ull);
    {   /* 006c2d65 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2d6au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c2d6au);
L_006c2d6a: ;
    s3_instruction(c, 0x006c2d6au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006c2d6a MOV EAX,ESI */
    s3_instruction(c, 0x006c2d6cu, 1u, 0x5eull, 0x0ull);
    {   /* 006c2d6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c2d6du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c2d6d RET 0x4 */
}
void fn_006c2d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c2d70u, 6u, 0xafc8f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafc8f0u));  /* 006c2d70 MOV dword ptr [ECX],0xafc8f0 */
    s3_instruction(c, 0x006c2d76u, 5u, 0xfffff6a4e9ull, 0x0ull);
    TAIL_FN(006c241f); return;  /* 006c2d76 JMP 0x6c241f */
}
void fn_006c2f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c2f7bu, 1u, 0x56ull, 0x0ull);
    {   /* 006c2f7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c2f7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c2f7c MOV ESI,ECX */
    s3_instruction(c, 0x006c2f7eu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006c2f7e CALL 0x6c2f9b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2f83u);
        CALL_FN(006c2f9b);
    }
    s3_verify_return(c, 0x006c2f83u);
    s3_instruction(c, 0x006c2f83u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006c2f83 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c2f88u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c2f95; }  /* 006c2f88 JE 0x6c2f95 */
    s3_instruction(c, 0x006c2f8au, 1u, 0x56ull, 0x0ull);
    {   /* 006c2f8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c2f8bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c2f8b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c2f90u, 5u, 0xffd40258e8ull, 0x0ull);
    {   /* 006c2f90 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c2f95u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c2f95u);
L_006c2f95: ;
    s3_instruction(c, 0x006c2f95u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006c2f95 MOV EAX,ESI */
    s3_instruction(c, 0x006c2f97u, 1u, 0x5eull, 0x0ull);
    {   /* 006c2f97 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c2f98u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c2f98 RET 0x4 */
}
void fn_006c2f9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c2f9bu, 6u, 0xafc8f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafc8f4u));  /* 006c2f9b MOV dword ptr [ECX],0xafc8f4 */
    s3_instruction(c, 0x006c2fa1u, 5u, 0xfffff479e9ull, 0x0ull);
    TAIL_FN(006c241f); return;  /* 006c2fa1 JMP 0x6c241f */
}
void fn_006c313b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c313bu, 1u, 0x56ull, 0x0ull);
    {   /* 006c313b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c313cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c313c MOV ESI,ECX */
    s3_instruction(c, 0x006c313eu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006c313e CALL 0x6c315b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3143u);
        CALL_FN(006c315b);
    }
    s3_verify_return(c, 0x006c3143u);
    s3_instruction(c, 0x006c3143u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006c3143 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3148u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c3155; }  /* 006c3148 JE 0x6c3155 */
    s3_instruction(c, 0x006c314au, 1u, 0x56ull, 0x0ull);
    {   /* 006c314a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c314bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c314b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c3150u, 5u, 0xffd40098e8ull, 0x0ull);
    {   /* 006c3150 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3155u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c3155u);
L_006c3155: ;
    s3_instruction(c, 0x006c3155u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006c3155 MOV EAX,ESI */
    s3_instruction(c, 0x006c3157u, 1u, 0x5eull, 0x0ull);
    {   /* 006c3157 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c3158u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c3158 RET 0x4 */
}
void fn_006c315b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c315bu, 6u, 0xafc8f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafc8f8u));  /* 006c315b MOV dword ptr [ECX],0xafc8f8 */
    s3_instruction(c, 0x006c3161u, 5u, 0xfffff2b9e9ull, 0x0ull);
    TAIL_FN(006c241f); return;  /* 006c3161 JMP 0x6c241f */
}
void fn_006c3214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c3214u, 1u, 0x56ull, 0x0ull);
    {   /* 006c3214 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3215u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c3215 MOV ESI,ECX */
    s3_instruction(c, 0x006c3217u, 5u, 0x18e8ull, 0x0ull);
    {   /* 006c3217 CALL 0x6c3234 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c321cu);
        CALL_FN(006c3234);
    }
    s3_verify_return(c, 0x006c321cu);
    s3_instruction(c, 0x006c321cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006c321c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3221u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c322e; }  /* 006c3221 JE 0x6c322e */
    s3_instruction(c, 0x006c3223u, 1u, 0x56ull, 0x0ull);
    {   /* 006c3223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3224u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c3224 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c3229u, 5u, 0xffd3ffbfe8ull, 0x0ull);
    {   /* 006c3229 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c322eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c322eu);
L_006c322e: ;
    s3_instruction(c, 0x006c322eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006c322e MOV EAX,ESI */
    s3_instruction(c, 0x006c3230u, 1u, 0x5eull, 0x0ull);
    {   /* 006c3230 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c3231u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c3231 RET 0x4 */
}
void fn_006c3234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c3234u, 5u, 0xaa8fb0b8ull, 0x0ull);
    c->r[0] = 0xaa8fb0u;  /* 006c3234 MOV EAX,0xaa8fb0 */
    s3_instruction(c, 0x006c3239u, 5u, 0x39d95ae8ull, 0x0ull);
    {   /* 006c3239 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c323eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006c323eu);
    s3_instruction(c, 0x006c323eu, 1u, 0x51ull, 0x0ull);
    {   /* 006c323e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c323fu, 1u, 0x56ull, 0x0ull);
    {   /* 006c323f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3240u, 3u, 0x10718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x10u);  /* 006c3240 LEA ESI,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x006c3243u, 6u, 0xafc8fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafc8fcu));  /* 006c3243 MOV dword ptr [ECX],0xafc8fc */
    s3_instruction(c, 0x006c3249u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006c3249 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006c324cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006c324c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3250u, 6u, 0x4b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4b8u);  /* 006c3250 LEA ECX,dword ptr [ESI + 0x4b8] */
    s3_instruction(c, 0x006c3256u, 5u, 0x12bfe8ull, 0x0ull);
    {   /* 006c3256 CALL 0x6c451a */
        c->r[4] -= 4; wr32(c->r[4], 0x6c325bu);
        recomp_call(c, 0x6c451au);
    }
    s3_verify_return(c, 0x006c325bu);
    s3_instruction(c, 0x006c325bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c325b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006c325eu, 6u, 0xaf864806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8648u));  /* 006c325e MOV dword ptr [ESI],0xaf8648 */
    s3_instruction(c, 0x006c3264u, 1u, 0x5eull, 0x0ull);
    {   /* 006c3264 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c3265u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c3265 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006c326cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c326c LEAVE */
    s3_instruction(c, 0x006c326du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c326d RET */
}
static void body_006c3a69(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c3c42u: goto L_006c3c42;
    default: break;
    }
    s3_instruction(c, 0x006c3a69u, 1u, 0x55ull, 0x0ull);
    {   /* 006c3a69 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a6au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c3a6a MOV EBP,ESP */
    s3_instruction(c, 0x006c3a6cu, 1u, 0x51ull, 0x0ull);
    {   /* 006c3a6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a6du, 1u, 0x53ull, 0x0ull);
    {   /* 006c3a6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a6eu, 1u, 0x56ull, 0x0ull);
    {   /* 006c3a6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a6fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006c3a6f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c3a72u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006c3a72 MOV EBX,ECX */
    s3_instruction(c, 0x006c3a74u, 2u, 0xde3bull, 0x0ull);
    {   /* 006c3a74 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3a76u, 1u, 0x57ull, 0x0ull);
    {   /* 006c3a76 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a77u, 6u, 0x1c5840full, 0x0ull);
    if (c->eflags_zf) { goto L_006c3c42; }  /* 006c3a77 JE 0x6c3c42 */
    s3_instruction(c, 0x006c3a7du, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006c3a7d MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c3a80u, 2u, 0xc985ull, 0x0ull);
    {   /* 006c3a80 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3a82u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c3a89; }  /* 006c3a82 JNE 0x6c3a89 */
    s3_instruction(c, 0x006c3a84u, 3u, 0x84d21ull, 0x0ull);
    {   /* 006c3a84 AND dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & c->r[1]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3a87u, 2u, 0xeebull, 0x0ull);
    goto L_006c3a97;  /* 006c3a87 JMP 0x6c3a97 */
L_006c3a89: ;
    s3_instruction(c, 0x006c3a89u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c3a89 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c3a8cu, 2u, 0xc12bull, 0x0ull);
    {   /* 006c3a8c SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3a8eu, 2u, 0x506aull, 0x0ull);
    {   /* 006c3a8e PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a90u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c3a90 CDQ */
    s3_instruction(c, 0x006c3a91u, 1u, 0x59ull, 0x0ull);
    {   /* 006c3a91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c3a92u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c3a92u);  /* 006c3a92 IDIV ECX */
    s3_instruction(c, 0x006c3a94u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3a94 MOV dword ptr [EBP + 0x8],EAX */
L_006c3a97: ;
    s3_instruction(c, 0x006c3a97u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 006c3a97 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006c3a9au, 2u, 0xc985ull, 0x0ull);
    {   /* 006c3a9a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3a9cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c3aa2; }  /* 006c3a9c JNE 0x6c3aa2 */
    s3_instruction(c, 0x006c3a9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006c3a9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3aa0u, 2u, 0xbebull, 0x0ull);
    goto L_006c3aad;  /* 006c3aa0 JMP 0x6c3aad */
L_006c3aa2: ;
    s3_instruction(c, 0x006c3aa2u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 006c3aa2 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006c3aa5u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c3aa5 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3aa7u, 2u, 0x506aull, 0x0ull);
    {   /* 006c3aa7 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3aa9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c3aa9 CDQ */
    s3_instruction(c, 0x006c3aaau, 1u, 0x5full, 0x0ull);
    {   /* 006c3aaa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c3aabu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6c3aabu);  /* 006c3aab IDIV EDI */
L_006c3aad: ;
    s3_instruction(c, 0x006c3aadu, 3u, 0x84539ull, 0x0ull);
    {   /* 006c3aad CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3ab0u, 2u, 0x6c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006c3b1e; }  /* 006c3ab0 JA 0x6c3b1e */
    s3_instruction(c, 0x006c3ab2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006c3ab2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c3ab5u, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006c3ab5 MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c3ab8u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c3ab8 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3abau, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006c3aba MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006c3abdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3abd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c3ac0u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c3ada; }  /* 006c3ac0 JE 0x6c3ada */
L_006c3ac2: ;
    s3_instruction(c, 0x006c3ac2u, 3u, 0x875ffull, 0x0ull);
    {   /* 006c3ac2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3ac5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c3ac5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c3ac8u, 5u, 0xfffe644ce8ull, 0x0ull);
    {   /* 006c3ac8 CALL 0x6a9f19 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3acdu);
        recomp_call(c, 0x6a9f19u);
    }
    s3_verify_return(c, 0x006c3acdu);
    s3_instruction(c, 0x006c3acdu, 4u, 0x50084583ull, 0x0ull);
    {   /* 006c3acd ADD dword ptr [EBP + 0x8],0x50 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3ad1u, 4u, 0x50fc4583ull, 0x0ull);
    {   /* 006c3ad1 ADD dword ptr [EBP + -0x4],0x50 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3ad5u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006c3ad5 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3ad8u, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c3ac2; }  /* 006c3ad8 JNE 0x6c3ac2 */
L_006c3ada: ;
    s3_instruction(c, 0x006c3adau, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 006c3ada MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006c3addu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 006c3add MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c3ae0u, 2u, 0xf83bull, 0x0ull);
    {   /* 006c3ae0 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3ae2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3ae2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c3ae5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c3af7; }  /* 006c3ae5 JE 0x6c3af7 */
L_006c3ae7: ;
    s3_instruction(c, 0x006c3ae7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c3ae7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c3ae9u, 2u, 0x6aull, 0x0ull);
    {   /* 006c3ae9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3aebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c3aeb MOV ECX,EDI */
    s3_instruction(c, 0x006c3aedu, 2u, 0x10ffull, 0x0ull);
    {   /* 006c3aed CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c3aefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c3aefu);
    s3_instruction(c, 0x006c3aefu, 3u, 0x50c783ull, 0x0ull);
    {   /* 006c3aef ADD EDI,0x50 */
        uint32_t a_ = c->r[7], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3af2u, 3u, 0x87d3bull, 0x0ull);
    {   /* 006c3af2 CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3af5u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c3ae7; }  /* 006c3af5 JNE 0x6c3ae7 */
L_006c3af7: ;
    s3_instruction(c, 0x006c3af7u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006c3af7 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c3afau, 2u, 0xc985ull, 0x0ull);
    {   /* 006c3afa TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3afcu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c3b02; }  /* 006c3afc JNE 0x6c3b02 */
    s3_instruction(c, 0x006c3afeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006c3afe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b00u, 2u, 0xbebull, 0x0ull);
    goto L_006c3b0d;  /* 006c3b00 JMP 0x6c3b0d */
L_006c3b02: ;
    s3_instruction(c, 0x006c3b02u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c3b02 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c3b05u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c3b05 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b07u, 2u, 0x506aull, 0x0ull);
    {   /* 006c3b07 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3b09u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c3b09 CDQ */
    s3_instruction(c, 0x006c3b0au, 1u, 0x59ull, 0x0ull);
    {   /* 006c3b0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c3b0bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c3b0bu);  /* 006c3b0b IDIV ECX */
L_006c3b0d: ;
    s3_instruction(c, 0x006c3b0du, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 006c3b0d LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x006c3b10u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006c3b10 SHL EAX,0x4 */
    s3_instruction(c, 0x006c3b13u, 3u, 0x44303ull, 0x0ull);
    {   /* 006c3b13 ADD EAX,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b16u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3b16 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x006c3b19u, 5u, 0x124e9ull, 0x0ull);
    goto L_006c3c42;  /* 006c3b19 JMP 0x6c3c42 */
L_006c3b1e: ;
    s3_instruction(c, 0x006c3b1eu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 006c3b1e MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c3b21u, 2u, 0xd285ull, 0x0ull);
    {   /* 006c3b21 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b23u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c3b2a; }  /* 006c3b23 JNE 0x6c3b2a */
    s3_instruction(c, 0x006c3b25u, 3u, 0x85521ull, 0x0ull);
    {   /* 006c3b25 AND dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b28u, 2u, 0xeebull, 0x0ull);
    goto L_006c3b38;  /* 006c3b28 JMP 0x6c3b38 */
L_006c3b2a: ;
    s3_instruction(c, 0x006c3b2au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c3b2a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c3b2du, 2u, 0xc22bull, 0x0ull);
    {   /* 006c3b2d SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b2fu, 2u, 0x506aull, 0x0ull);
    {   /* 006c3b2f PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3b31u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c3b31 CDQ */
    s3_instruction(c, 0x006c3b32u, 1u, 0x5full, 0x0ull);
    {   /* 006c3b32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c3b33u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6c3b33u);  /* 006c3b33 IDIV EDI */
    s3_instruction(c, 0x006c3b35u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3b35 MOV dword ptr [EBP + 0x8],EAX */
L_006c3b38: ;
    s3_instruction(c, 0x006c3b38u, 2u, 0xc985ull, 0x0ull);
    {   /* 006c3b38 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b3au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c3b40; }  /* 006c3b3a JNE 0x6c3b40 */
    s3_instruction(c, 0x006c3b3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006c3b3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b3eu, 2u, 0xbebull, 0x0ull);
    goto L_006c3b4b;  /* 006c3b3e JMP 0x6c3b4b */
L_006c3b40: ;
    s3_instruction(c, 0x006c3b40u, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 006c3b40 MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x006c3b43u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c3b43 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b45u, 2u, 0x506aull, 0x0ull);
    {   /* 006c3b45 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3b47u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c3b47 CDQ */
    s3_instruction(c, 0x006c3b48u, 1u, 0x5full, 0x0ull);
    {   /* 006c3b48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c3b49u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6c3b49u);  /* 006c3b49 IDIV EDI */
L_006c3b4b: ;
    s3_instruction(c, 0x006c3b4bu, 3u, 0x84539ull, 0x0ull);
    {   /* 006c3b4b CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b4eu, 2u, 0x7077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006c3bc0; }  /* 006c3b4e JA 0x6c3bc0 */
    s3_instruction(c, 0x006c3b50u, 2u, 0xc985ull, 0x0ull);
    {   /* 006c3b50 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b52u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c3b58; }  /* 006c3b52 JNE 0x6c3b58 */
    s3_instruction(c, 0x006c3b54u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c3b54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b56u, 2u, 0xbebull, 0x0ull);
    goto L_006c3b63;  /* 006c3b56 JMP 0x6c3b63 */
L_006c3b58: ;
    s3_instruction(c, 0x006c3b58u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 006c3b58 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006c3b5bu, 2u, 0xc12bull, 0x0ull);
    {   /* 006c3b5b SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b5du, 2u, 0x506aull, 0x0ull);
    {   /* 006c3b5d PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3b5fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c3b5f CDQ */
    s3_instruction(c, 0x006c3b60u, 1u, 0x5full, 0x0ull);
    {   /* 006c3b60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c3b61u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6c3b61u);  /* 006c3b61 IDIV EDI */
L_006c3b63: ;
    s3_instruction(c, 0x006c3b63u, 3u, 0x803c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0] * 4u);  /* 006c3b63 LEA EDI,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x006c3b66u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006c3b66 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c3b69u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 006c3b69 SHL EDI,0x4 */
    s3_instruction(c, 0x006c3b6cu, 2u, 0xf803ull, 0x0ull);
    {   /* 006c3b6c ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b6eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006c3b6e CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b70u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006c3b70 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006c3b73u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3b73 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c3b76u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c3b90; }  /* 006c3b76 JE 0x6c3b90 */
L_006c3b78: ;
    s3_instruction(c, 0x006c3b78u, 3u, 0x875ffull, 0x0ull);
    {   /* 006c3b78 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3b7bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c3b7b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c3b7eu, 5u, 0xfffe6396e8ull, 0x0ull);
    {   /* 006c3b7e CALL 0x6a9f19 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3b83u);
        recomp_call(c, 0x6a9f19u);
    }
    s3_verify_return(c, 0x006c3b83u);
    s3_instruction(c, 0x006c3b83u, 4u, 0x50084583ull, 0x0ull);
    {   /* 006c3b83 ADD dword ptr [EBP + 0x8],0x50 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b87u, 4u, 0x50fc4583ull, 0x0ull);
    {   /* 006c3b87 ADD dword ptr [EBP + -0x4],0x50 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b8bu, 3u, 0x87d39ull, 0x0ull);
    {   /* 006c3b8b CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b8eu, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c3b78; }  /* 006c3b8e JNE 0x6c3b78 */
L_006c3b90: ;
    s3_instruction(c, 0x006c3b90u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c3b90 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c3b93u, 2u, 0xf83bull, 0x0ull);
    {   /* 006c3b93 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3b95u, 3u, 0x84b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 006c3b95 MOV ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006c3b98u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c3b98 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c3b9bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c3b9b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006c3b9eu, 6u, 0xffffff53840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c3af7; }  /* 006c3b9e JE 0x6c3af7 */
L_006c3ba4: ;
    s3_instruction(c, 0x006c3ba4u, 1u, 0x57ull, 0x0ull);
    {   /* 006c3ba4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3ba5u, 3u, 0x875ffull, 0x0ull);
    {   /* 006c3ba5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3ba8u, 5u, 0x7904e8ull, 0x0ull);
    {   /* 006c3ba8 CALL 0x6cb4b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3badu);
        recomp_call(c, 0x6cb4b1u);
    }
    s3_verify_return(c, 0x006c3badu);
    s3_instruction(c, 0x006c3badu, 4u, 0x50084583ull, 0x0ull);
    {   /* 006c3bad ADD dword ptr [EBP + 0x8],0x50 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bb1u, 3u, 0x50c783ull, 0x0ull);
    {   /* 006c3bb1 ADD EDI,0x50 */
        uint32_t a_ = c->r[7], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bb4u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 006c3bb4 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bb7u, 1u, 0x59ull, 0x0ull);
    {   /* 006c3bb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c3bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 006c3bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c3bb9u, 2u, 0xe975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c3ba4; }  /* 006c3bb9 JNE 0x6c3ba4 */
    s3_instruction(c, 0x006c3bbbu, 5u, 0xffffff37e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c3af7;  /* 006c3bbb JMP 0x6c3af7 */
L_006c3bc0: ;
    s3_instruction(c, 0x006c3bc0u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 006c3bc0 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006c3bc3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c3bc3 MOV EDI,ECX */
    s3_instruction(c, 0x006c3bc5u, 2u, 0xf83bull, 0x0ull);
    {   /* 006c3bc5 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bc7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3bc7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c3bcau, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c3bdc; }  /* 006c3bca JE 0x6c3bdc */
L_006c3bcc: ;
    s3_instruction(c, 0x006c3bccu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c3bcc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c3bceu, 2u, 0x6aull, 0x0ull);
    {   /* 006c3bce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3bd0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c3bd0 MOV ECX,EDI */
    s3_instruction(c, 0x006c3bd2u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c3bd2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c3bd4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c3bd4u);
    s3_instruction(c, 0x006c3bd4u, 3u, 0x50c783ull, 0x0ull);
    {   /* 006c3bd4 ADD EDI,0x50 */
        uint32_t a_ = c->r[7], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bd7u, 3u, 0x87d3bull, 0x0ull);
    {   /* 006c3bd7 CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bdau, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c3bcc; }  /* 006c3bda JNE 0x6c3bcc */
L_006c3bdc: ;
    s3_instruction(c, 0x006c3bdcu, 3u, 0x473ffull, 0x0ull);
    {   /* 006c3bdc PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3bdfu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 006c3bdf MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x006c3be4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c3be4 MOV ECX,EDI */
    s3_instruction(c, 0x006c3be6u, 5u, 0xffd3f602e8ull, 0x0ull);
    {   /* 006c3be6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3bebu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c3bebu);
    s3_instruction(c, 0x006c3bebu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006c3beb MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c3beeu, 2u, 0xc985ull, 0x0ull);
    {   /* 006c3bee TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bf0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c3bf6; }  /* 006c3bf0 JNE 0x6c3bf6 */
    s3_instruction(c, 0x006c3bf2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c3bf2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bf4u, 2u, 0xbebull, 0x0ull);
    goto L_006c3c01;  /* 006c3bf4 JMP 0x6c3c01 */
L_006c3bf6: ;
    s3_instruction(c, 0x006c3bf6u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c3bf6 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c3bf9u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c3bf9 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3bfbu, 2u, 0x506aull, 0x0ull);
    {   /* 006c3bfb PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3bfdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c3bfd CDQ */
    s3_instruction(c, 0x006c3bfeu, 1u, 0x59ull, 0x0ull);
    {   /* 006c3bfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c3bffu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c3bffu);  /* 006c3bff IDIV ECX */
L_006c3c01: ;
    s3_instruction(c, 0x006c3c01u, 2u, 0xc085ull, 0x0ull);
    {   /* 006c3c01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3c03u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006c3c07; }  /* 006c3c03 JGE 0x6c3c07 */
    s3_instruction(c, 0x006c3c05u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c3c05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c3c07: ;
    s3_instruction(c, 0x006c3c07u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 006c3c07 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x006c3c0au, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006c3c0a SHL EAX,0x4 */
    s3_instruction(c, 0x006c3c0du, 1u, 0x50ull, 0x0ull);
    {   /* 006c3c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3c0eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c3c0e MOV ECX,EDI */
    s3_instruction(c, 0x006c3c10u, 5u, 0xffd3f450e8ull, 0x0ull);
    {   /* 006c3c10 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3c15u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006c3c15u);
    TAIL_FN2(006c3c15); return;
L_006c3c42: ;
    s3_instruction(c, 0x006c3c42u, 1u, 0x5full, 0x0ull);
    {   /* 006c3c42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c3c43u, 1u, 0x5eull, 0x0ull);
    {   /* 006c3c43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c3c44u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c3c44 MOV EAX,EBX */
    s3_instruction(c, 0x006c3c46u, 1u, 0x5bull, 0x0ull);
    {   /* 006c3c46 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c3c47u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c3c47 LEAVE */
    s3_instruction(c, 0x006c3c48u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c3c48 RET 0x4 */
}
void fn_006c3a69(X86 *RECOMP_CTX c) { body_006c3a69(c, 0u); }
void fn_006c3c42(X86 *RECOMP_CTX c) { body_006c3a69(c, 0x6c3c42u); }
void fn_006c3c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c3c15u, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 006c3c15 MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x006c3c18u, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006c3c18 MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c3c1bu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006c3c1b MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c3c1eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3c1e MOV dword ptr [EBP + 0x8],EAX */
L_006c3c21: ;
    s3_instruction(c, 0x006c3c21u, 2u, 0xf73bull, 0x0ull);
    {   /* 006c3c21 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3c23u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c3c39; }  /* 006c3c23 JE 0x6c3c39 */
    s3_instruction(c, 0x006c3c25u, 1u, 0x56ull, 0x0ull);
    {   /* 006c3c25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3c26u, 3u, 0x875ffull, 0x0ull);
    {   /* 006c3c26 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3c29u, 5u, 0x7883e8ull, 0x0ull);
    {   /* 006c3c29 CALL 0x6cb4b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3c2eu);
        recomp_call(c, 0x6cb4b1u);
    }
    s3_verify_return(c, 0x006c3c2eu);
    s3_instruction(c, 0x006c3c2eu, 4u, 0x50084583ull, 0x0ull);
    {   /* 006c3c2e ADD dword ptr [EBP + 0x8],0x50 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3c32u, 1u, 0x59ull, 0x0ull);
    {   /* 006c3c32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c3c33u, 1u, 0x59ull, 0x0ull);
    {   /* 006c3c33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c3c34u, 3u, 0x50c683ull, 0x0ull);
    {   /* 006c3c34 ADD ESI,0x50 */
        uint32_t a_ = c->r[6], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3c37u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c3c21;  /* 006c3c37 JMP 0x6c3c21 */
L_006c3c39: ;
    s3_instruction(c, 0x006c3c39u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c3c39 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c3c3cu, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3c3c MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x006c3c3fu, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 006c3c3f MOV dword ptr [EBX + 0xc],EAX */
    TAIL_FN(006c3c42); return;
}
void fn_006c525a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c525au, 1u, 0x53ull, 0x0ull);
    {   /* 006c525a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c525bu, 1u, 0x56ull, 0x0ull);
    {   /* 006c525b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c525cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c525c MOV ESI,ECX */
    s3_instruction(c, 0x006c525eu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c525e MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c5261u, 1u, 0x57ull, 0x0ull);
    {   /* 006c5261 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5262u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c5262 MOV EDI,dword ptr [ESI + 0x4] */
L_006c5265: ;
    s3_instruction(c, 0x006c5265u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c5265 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5267u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c5279; }  /* 006c5267 JE 0x6c5279 */
    s3_instruction(c, 0x006c5269u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c5269 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c526bu, 2u, 0x6aull, 0x0ull);
    {   /* 006c526b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c526du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c526d MOV ECX,EDI */
    s3_instruction(c, 0x006c526fu, 2u, 0x10ffull, 0x0ull);
    {   /* 006c526f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c5271u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c5271u);
    s3_instruction(c, 0x006c5271u, 6u, 0xa78c781ull, 0x0ull);
    {   /* 006c5271 ADD EDI,0xa78 */
        uint32_t a_ = c->r[7], b_ = 0xa78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5277u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c5265;  /* 006c5277 JMP 0x6c5265 */
L_006c5279: ;
    s3_instruction(c, 0x006c5279u, 3u, 0x476ffull, 0x0ull);
    {   /* 006c5279 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c527cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c527c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c5281u, 5u, 0xffd3df67e8ull, 0x0ull);
    {   /* 006c5281 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5286u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c5286u);
    s3_instruction(c, 0x006c5286u, 4u, 0x46683ull, 0x0ull);
    {   /* 006c5286 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c528au, 4u, 0x86683ull, 0x0ull);
    {   /* 006c528a AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c528eu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c528e AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5292u, 1u, 0x5full, 0x0ull);
    {   /* 006c5292 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c5293u, 1u, 0x5eull, 0x0ull);
    {   /* 006c5293 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c5294u, 1u, 0x5bull, 0x0ull);
    {   /* 006c5294 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c5295u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c5295 RET */
}
void fn_006c5296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5296u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c5296 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c529au, 2u, 0x16aull, 0x0ull);
    {   /* 006c529a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c529cu, 3u, 0x871ffull, 0x0ull);
    {   /* 006c529c PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c529fu, 5u, 0x4385e8ull, 0x0ull);
    {   /* 006c529f CALL 0x6c9629 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c52a4u);
        CALL_FN(006c9629);
    }
    s3_verify_return(c, 0x006c52a4u);
    s3_instruction(c, 0x006c52a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c52a4 RET 0x4 */
}
void fn_006c52a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c52a7u, 1u, 0x53ull, 0x0ull);
    {   /* 006c52a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52a8u, 1u, 0x56ull, 0x0ull);
    {   /* 006c52a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c52a9 MOV ESI,ECX */
    s3_instruction(c, 0x006c52abu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c52ab MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c52aeu, 1u, 0x57ull, 0x0ull);
    {   /* 006c52ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52afu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c52af MOV EDI,dword ptr [ESI + 0x4] */
L_006c52b2: ;
    s3_instruction(c, 0x006c52b2u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c52b2 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c52b4u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c52c6; }  /* 006c52b4 JE 0x6c52c6 */
    s3_instruction(c, 0x006c52b6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c52b6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c52b8u, 2u, 0x6aull, 0x0ull);
    {   /* 006c52b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c52ba MOV ECX,EDI */
    s3_instruction(c, 0x006c52bcu, 2u, 0x10ffull, 0x0ull);
    {   /* 006c52bc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c52beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c52beu);
    s3_instruction(c, 0x006c52beu, 6u, 0x68cc781ull, 0x0ull);
    {   /* 006c52be ADD EDI,0x68c */
        uint32_t a_ = c->r[7], b_ = 0x68cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c52c4u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c52b2;  /* 006c52c4 JMP 0x6c52b2 */
L_006c52c6: ;
    s3_instruction(c, 0x006c52c6u, 3u, 0x476ffull, 0x0ull);
    {   /* 006c52c6 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52c9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c52c9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c52ceu, 5u, 0xffd3df1ae8ull, 0x0ull);
    {   /* 006c52ce CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c52d3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c52d3u);
    s3_instruction(c, 0x006c52d3u, 4u, 0x46683ull, 0x0ull);
    {   /* 006c52d3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c52d7u, 4u, 0x86683ull, 0x0ull);
    {   /* 006c52d7 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c52dbu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c52db AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c52dfu, 1u, 0x5full, 0x0ull);
    {   /* 006c52df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c52e0u, 1u, 0x5eull, 0x0ull);
    {   /* 006c52e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c52e1u, 1u, 0x5bull, 0x0ull);
    {   /* 006c52e1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c52e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c52e2 RET */
}
void fn_006c52e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c52e3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c52e3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52e7u, 2u, 0x16aull, 0x0ull);
    {   /* 006c52e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52e9u, 3u, 0x871ffull, 0x0ull);
    {   /* 006c52e9 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c52ecu, 5u, 0x45d2e8ull, 0x0ull);
    {   /* 006c52ec CALL 0x6c98c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c52f1u);
        CALL_FN(006c98c3);
    }
    s3_verify_return(c, 0x006c52f1u);
    s3_instruction(c, 0x006c52f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c52f1 RET 0x4 */
}
void fn_006c5318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5318u, 1u, 0x53ull, 0x0ull);
    {   /* 006c5318 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5319u, 1u, 0x56ull, 0x0ull);
    {   /* 006c5319 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c531au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c531a MOV ESI,ECX */
    s3_instruction(c, 0x006c531cu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c531c MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c531fu, 1u, 0x57ull, 0x0ull);
    {   /* 006c531f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5320u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c5320 MOV EDI,dword ptr [ESI + 0x4] */
L_006c5323: ;
    s3_instruction(c, 0x006c5323u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c5323 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5325u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c5334; }  /* 006c5325 JE 0x6c5334 */
    s3_instruction(c, 0x006c5327u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c5327 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c5329u, 2u, 0x6aull, 0x0ull);
    {   /* 006c5329 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c532bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c532b MOV ECX,EDI */
    s3_instruction(c, 0x006c532du, 2u, 0x10ffull, 0x0ull);
    {   /* 006c532d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c532fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c532fu);
    s3_instruction(c, 0x006c532fu, 3u, 0x78c783ull, 0x0ull);
    {   /* 006c532f ADD EDI,0x78 */
        uint32_t a_ = c->r[7], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5332u, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c5323;  /* 006c5332 JMP 0x6c5323 */
L_006c5334: ;
    s3_instruction(c, 0x006c5334u, 3u, 0x476ffull, 0x0ull);
    {   /* 006c5334 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5337u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c5337 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c533cu, 5u, 0xffd3deace8ull, 0x0ull);
    {   /* 006c533c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5341u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c5341u);
    s3_instruction(c, 0x006c5341u, 4u, 0x46683ull, 0x0ull);
    {   /* 006c5341 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5345u, 4u, 0x86683ull, 0x0ull);
    {   /* 006c5345 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5349u, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c5349 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c534du, 1u, 0x5full, 0x0ull);
    {   /* 006c534d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c534eu, 1u, 0x5eull, 0x0ull);
    {   /* 006c534e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c534fu, 1u, 0x5bull, 0x0ull);
    {   /* 006c534f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c5350u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c5350 RET */
}
void fn_006c5530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5530u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c5530 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5534u, 2u, 0x16aull, 0x0ull);
    {   /* 006c5534 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5536u, 3u, 0x871ffull, 0x0ull);
    {   /* 006c5536 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5539u, 5u, 0x461fe8ull, 0x0ull);
    {   /* 006c5539 CALL 0x6c9b5d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c553eu);
        CALL_FN(006c9b5d);
    }
    s3_verify_return(c, 0x006c553eu);
    s3_instruction(c, 0x006c553eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c553e RET 0x4 */
}
void fn_006c5541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5541u, 1u, 0x53ull, 0x0ull);
    {   /* 006c5541 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5542u, 1u, 0x56ull, 0x0ull);
    {   /* 006c5542 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5543u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c5543 MOV ESI,ECX */
    s3_instruction(c, 0x006c5545u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c5545 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c5548u, 1u, 0x57ull, 0x0ull);
    {   /* 006c5548 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5549u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c5549 MOV EDI,dword ptr [ESI + 0x4] */
L_006c554c: ;
    s3_instruction(c, 0x006c554cu, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c554c CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c554eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c555d; }  /* 006c554e JE 0x6c555d */
    s3_instruction(c, 0x006c5550u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c5550 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c5552u, 2u, 0x6aull, 0x0ull);
    {   /* 006c5552 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5554u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c5554 MOV ECX,EDI */
    s3_instruction(c, 0x006c5556u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c5556 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c5558u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c5558u);
    s3_instruction(c, 0x006c5558u, 3u, 0xcc783ull, 0x0ull);
    {   /* 006c5558 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c555bu, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c554c;  /* 006c555b JMP 0x6c554c */
L_006c555d: ;
    s3_instruction(c, 0x006c555du, 3u, 0x476ffull, 0x0ull);
    {   /* 006c555d PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5560u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c5560 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c5565u, 5u, 0xffd3dc83e8ull, 0x0ull);
    {   /* 006c5565 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c556au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c556au);
    s3_instruction(c, 0x006c556au, 4u, 0x46683ull, 0x0ull);
    {   /* 006c556a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c556eu, 4u, 0x86683ull, 0x0ull);
    {   /* 006c556e AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5572u, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c5572 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5576u, 1u, 0x5full, 0x0ull);
    {   /* 006c5576 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c5577u, 1u, 0x5eull, 0x0ull);
    {   /* 006c5577 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c5578u, 1u, 0x5bull, 0x0ull);
    {   /* 006c5578 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c5579u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c5579 RET */
}
void fn_006c5769(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5769u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c5769 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c576du, 2u, 0x16aull, 0x0ull);
    {   /* 006c576d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c576fu, 3u, 0x871ffull, 0x0ull);
    {   /* 006c576f PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5772u, 5u, 0x463fe8ull, 0x0ull);
    {   /* 006c5772 CALL 0x6c9db6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5777u);
        CALL_FN(006c9db6);
    }
    s3_verify_return(c, 0x006c5777u);
    s3_instruction(c, 0x006c5777u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c5777 RET 0x4 */
}
void fn_006c577a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c577au, 1u, 0x53ull, 0x0ull);
    {   /* 006c577a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c577bu, 1u, 0x56ull, 0x0ull);
    {   /* 006c577b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c577cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c577c MOV ESI,ECX */
    s3_instruction(c, 0x006c577eu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c577e MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c5781u, 1u, 0x57ull, 0x0ull);
    {   /* 006c5781 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5782u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c5782 MOV EDI,dword ptr [ESI + 0x4] */
L_006c5785: ;
    s3_instruction(c, 0x006c5785u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c5785 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5787u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c5796; }  /* 006c5787 JE 0x6c5796 */
    s3_instruction(c, 0x006c5789u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c5789 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c578bu, 2u, 0x6aull, 0x0ull);
    {   /* 006c578b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c578du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c578d MOV ECX,EDI */
    s3_instruction(c, 0x006c578fu, 2u, 0x10ffull, 0x0ull);
    {   /* 006c578f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c5791u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c5791u);
    s3_instruction(c, 0x006c5791u, 3u, 0xcc783ull, 0x0ull);
    {   /* 006c5791 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5794u, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c5785;  /* 006c5794 JMP 0x6c5785 */
L_006c5796: ;
    s3_instruction(c, 0x006c5796u, 3u, 0x476ffull, 0x0ull);
    {   /* 006c5796 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5799u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c5799 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c579eu, 5u, 0xffd3da4ae8ull, 0x0ull);
    {   /* 006c579e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c57a3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c57a3u);
    s3_instruction(c, 0x006c57a3u, 4u, 0x46683ull, 0x0ull);
    {   /* 006c57a3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c57a7u, 4u, 0x86683ull, 0x0ull);
    {   /* 006c57a7 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c57abu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c57ab AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c57afu, 1u, 0x5full, 0x0ull);
    {   /* 006c57af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c57b0u, 1u, 0x5eull, 0x0ull);
    {   /* 006c57b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c57b1u, 1u, 0x5bull, 0x0ull);
    {   /* 006c57b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c57b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c57b2 RET */
}
void fn_006c59a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c59a2u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c59a2 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59a6u, 2u, 0x16aull, 0x0ull);
    {   /* 006c59a6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59a8u, 3u, 0x871ffull, 0x0ull);
    {   /* 006c59a8 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59abu, 5u, 0x4681e8ull, 0x0ull);
    {   /* 006c59ab CALL 0x6ca031 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c59b0u);
        CALL_FN(006ca031);
    }
    s3_verify_return(c, 0x006c59b0u);
    s3_instruction(c, 0x006c59b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c59b0 RET 0x4 */
}
void fn_006c59b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c59b3u, 1u, 0x53ull, 0x0ull);
    {   /* 006c59b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59b4u, 1u, 0x56ull, 0x0ull);
    {   /* 006c59b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c59b5 MOV ESI,ECX */
    s3_instruction(c, 0x006c59b7u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c59b7 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c59bau, 1u, 0x57ull, 0x0ull);
    {   /* 006c59ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59bbu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c59bb MOV EDI,dword ptr [ESI + 0x4] */
L_006c59be: ;
    s3_instruction(c, 0x006c59beu, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c59be CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c59c0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c59d2; }  /* 006c59c0 JE 0x6c59d2 */
    s3_instruction(c, 0x006c59c2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c59c2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c59c4u, 2u, 0x6aull, 0x0ull);
    {   /* 006c59c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59c6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c59c6 MOV ECX,EDI */
    s3_instruction(c, 0x006c59c8u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c59c8 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c59cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c59cau);
    s3_instruction(c, 0x006c59cau, 6u, 0x90c781ull, 0x0ull);
    {   /* 006c59ca ADD EDI,0x90 */
        uint32_t a_ = c->r[7], b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c59d0u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c59be;  /* 006c59d0 JMP 0x6c59be */
L_006c59d2: ;
    s3_instruction(c, 0x006c59d2u, 3u, 0x476ffull, 0x0ull);
    {   /* 006c59d2 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59d5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c59d5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c59dau, 5u, 0xffd3d80ee8ull, 0x0ull);
    {   /* 006c59da CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c59dfu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c59dfu);
    s3_instruction(c, 0x006c59dfu, 4u, 0x46683ull, 0x0ull);
    {   /* 006c59df AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c59e3u, 4u, 0x86683ull, 0x0ull);
    {   /* 006c59e3 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c59e7u, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c59e7 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c59ebu, 1u, 0x5full, 0x0ull);
    {   /* 006c59eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c59ecu, 1u, 0x5eull, 0x0ull);
    {   /* 006c59ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c59edu, 1u, 0x5bull, 0x0ull);
    {   /* 006c59ed POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c59eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c59ee RET */
}
void fn_006c59ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c59efu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c59ef PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59f3u, 2u, 0x16aull, 0x0ull);
    {   /* 006c59f3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59f5u, 3u, 0x871ffull, 0x0ull);
    {   /* 006c59f5 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c59f8u, 5u, 0x48afe8ull, 0x0ull);
    {   /* 006c59f8 CALL 0x6ca2ac */
        c->r[4] -= 4; wr32(c->r[4], 0x6c59fdu);
        CALL_FN(006ca2ac);
    }
    s3_verify_return(c, 0x006c59fdu);
    s3_instruction(c, 0x006c59fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c59fd RET 0x4 */
}
void fn_006c5a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5a00u, 1u, 0x51ull, 0x0ull);
    {   /* 006c5a00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5a01u, 1u, 0x56ull, 0x0ull);
    {   /* 006c5a01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5a02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c5a02 MOV ESI,ECX */
    s3_instruction(c, 0x006c5a04u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006c5a04 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c5a07u, 1u, 0x50ull, 0x0ull);
    {   /* 006c5a07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5a08u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c5a08 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c5a0du, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 006c5a0d MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x006c5a11u, 5u, 0xffd3d7d7e8ull, 0x0ull);
    {   /* 006c5a11 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5a16u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c5a16u);
    s3_instruction(c, 0x006c5a16u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c5a16 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5a18u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006c5a18 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006c5a1bu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c5a1b MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c5a1eu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006c5a1e MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006c5a21u, 1u, 0x5eull, 0x0ull);
    {   /* 006c5a21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c5a22u, 1u, 0x59ull, 0x0ull);
    {   /* 006c5a22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c5a23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c5a23 RET */
}
void fn_006c5b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5b9bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c5b9b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5b9fu, 2u, 0x16aull, 0x0ull);
    {   /* 006c5b9f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5ba1u, 3u, 0x871ffull, 0x0ull);
    {   /* 006c5ba1 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5ba4u, 5u, 0x49a0e8ull, 0x0ull);
    {   /* 006c5ba4 CALL 0x6ca549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5ba9u);
        CALL_FN(006ca549);
    }
    s3_verify_return(c, 0x006c5ba9u);
    s3_instruction(c, 0x006c5ba9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c5ba9 RET 0x4 */
}
void fn_006c5c1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5c1bu, 1u, 0x53ull, 0x0ull);
    {   /* 006c5c1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5c1cu, 1u, 0x56ull, 0x0ull);
    {   /* 006c5c1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5c1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c5c1d MOV ESI,ECX */
    s3_instruction(c, 0x006c5c1fu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c5c1f MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c5c22u, 1u, 0x57ull, 0x0ull);
    {   /* 006c5c22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5c23u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c5c23 MOV EDI,dword ptr [ESI + 0x4] */
L_006c5c26: ;
    s3_instruction(c, 0x006c5c26u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c5c26 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5c28u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c5c3a; }  /* 006c5c28 JE 0x6c5c3a */
    s3_instruction(c, 0x006c5c2au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c5c2a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c5c2cu, 2u, 0x6aull, 0x0ull);
    {   /* 006c5c2c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5c2eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c5c2e MOV ECX,EDI */
    s3_instruction(c, 0x006c5c30u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c5c30 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c5c32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c5c32u);
    s3_instruction(c, 0x006c5c32u, 6u, 0x10cc781ull, 0x0ull);
    {   /* 006c5c32 ADD EDI,0x10c */
        uint32_t a_ = c->r[7], b_ = 0x10cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5c38u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c5c26;  /* 006c5c38 JMP 0x6c5c26 */
L_006c5c3a: ;
    s3_instruction(c, 0x006c5c3au, 3u, 0x476ffull, 0x0ull);
    {   /* 006c5c3a PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5c3du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c5c3d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c5c42u, 5u, 0xffd3d5a6e8ull, 0x0ull);
    {   /* 006c5c42 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5c47u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c5c47u);
    s3_instruction(c, 0x006c5c47u, 4u, 0x46683ull, 0x0ull);
    {   /* 006c5c47 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5c4bu, 4u, 0x86683ull, 0x0ull);
    {   /* 006c5c4b AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5c4fu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c5c4f AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5c53u, 1u, 0x5full, 0x0ull);
    {   /* 006c5c53 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c5c54u, 1u, 0x5eull, 0x0ull);
    {   /* 006c5c54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c5c55u, 1u, 0x5bull, 0x0ull);
    {   /* 006c5c55 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c5c56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c5c56 RET */
}
void fn_006c5e6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5e6du, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c5e6d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5e71u, 2u, 0x16aull, 0x0ull);
    {   /* 006c5e71 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5e73u, 3u, 0x871ffull, 0x0ull);
    {   /* 006c5e73 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5e76u, 5u, 0x48dde8ull, 0x0ull);
    {   /* 006c5e76 CALL 0x6ca758 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5e7bu);
        CALL_FN(006ca758);
    }
    s3_verify_return(c, 0x006c5e7bu);
    s3_instruction(c, 0x006c5e7bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c5e7b RET 0x4 */
}
void fn_006c5e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c5e7eu, 1u, 0x51ull, 0x0ull);
    {   /* 006c5e7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5e7fu, 1u, 0x56ull, 0x0ull);
    {   /* 006c5e7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5e80u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c5e80 MOV ESI,ECX */
    s3_instruction(c, 0x006c5e82u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006c5e82 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c5e85u, 1u, 0x50ull, 0x0ull);
    {   /* 006c5e85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c5e86u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c5e86 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c5e8bu, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 006c5e8b MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x006c5e8fu, 5u, 0xffd3d359e8ull, 0x0ull);
    {   /* 006c5e8f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c5e94u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c5e94u);
    s3_instruction(c, 0x006c5e94u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c5e94 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c5e96u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006c5e96 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006c5e99u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c5e99 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c5e9cu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006c5e9c MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006c5e9fu, 1u, 0x5eull, 0x0ull);
    {   /* 006c5e9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c5ea0u, 1u, 0x59ull, 0x0ull);
    {   /* 006c5ea0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c5ea1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c5ea1 RET */
}
void fn_006c6048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6048u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c6048 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c604cu, 2u, 0x16aull, 0x0ull);
    {   /* 006c604c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c604eu, 3u, 0x871ffull, 0x0ull);
    {   /* 006c604e PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6051u, 5u, 0x499ce8ull, 0x0ull);
    {   /* 006c6051 CALL 0x6ca9f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6056u);
        CALL_FN(006ca9f2);
    }
    s3_verify_return(c, 0x006c6056u);
    s3_instruction(c, 0x006c6056u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c6056 RET 0x4 */
}
void fn_006c6f9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6f9du, 1u, 0x55ull, 0x0ull);
    {   /* 006c6f9d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6f9eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c6f9e MOV EBP,ESP */
    s3_instruction(c, 0x006c6fa0u, 1u, 0x51ull, 0x0ull);
    {   /* 006c6fa0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6fa1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c6fa1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c6fa4u, 1u, 0x53ull, 0x0ull);
    {   /* 006c6fa4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6fa5u, 1u, 0x56ull, 0x0ull);
    {   /* 006c6fa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6fa6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c6fa6 MOV ESI,ECX */
    s3_instruction(c, 0x006c6fa8u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c6fa8 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c6fabu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c6fab MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c6faeu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c6fae MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c6fb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 006c6fb1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6fb3u, 1u, 0x57ull, 0x0ull);
    {   /* 006c6fb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6fb4u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c6fb4 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c6fb7u, 5u, 0xa78bfull, 0x0ull);
    c->r[7] = 0xa78u;  /* 006c6fb7 MOV EDI,0xa78 */
    s3_instruction(c, 0x006c6fbcu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c6fd4; }  /* 006c6fbc JE 0x6c6fd4 */
L_006c6fbe: ;
    s3_instruction(c, 0x006c6fbeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c6fbe PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6fc1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c6fc1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c6fc4u, 5u, 0xfffd4a42e8ull, 0x0ull);
    {   /* 006c6fc4 CALL 0x69ba0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6fc9u);
        CALL_FN(0069ba0b);
    }
    s3_verify_return(c, 0x006c6fc9u);
    s3_instruction(c, 0x006c6fc9u, 3u, 0xc7d01ull, 0x0ull);
    {   /* 006c6fc9 ADD dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6fccu, 3u, 0xfc7d01ull, 0x0ull);
    {   /* 006c6fcc ADD dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6fcfu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006c6fcf CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6fd2u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c6fbe; }  /* 006c6fd2 JNE 0x6c6fbe */
L_006c6fd4: ;
    s3_instruction(c, 0x006c6fd4u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c6fd4 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c6fd7u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006c6fd7 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c6fdau, 2u, 0xd83bull, 0x0ull);
    {   /* 006c6fda CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6fdcu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c6fdc MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c6fdfu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c6ff0; }  /* 006c6fdf JE 0x6c6ff0 */
L_006c6fe1: ;
    s3_instruction(c, 0x006c6fe1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c6fe1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c6fe3u, 2u, 0x6aull, 0x0ull);
    {   /* 006c6fe3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6fe5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c6fe5 MOV ECX,EBX */
    s3_instruction(c, 0x006c6fe7u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c6fe7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c6fe9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c6fe9u);
    s3_instruction(c, 0x006c6fe9u, 2u, 0xdf03ull, 0x0ull);
    {   /* 006c6fe9 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6febu, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c6feb CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6feeu, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c6fe1; }  /* 006c6fee JNE 0x6c6fe1 */
L_006c6ff0: ;
    s3_instruction(c, 0x006c6ff0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c6ff0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c6ff3u, 1u, 0x5full, 0x0ull);
    {   /* 006c6ff3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c6ff4u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c6ff4 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c6ff7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c6ff7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c6ffau, 1u, 0x5eull, 0x0ull);
    {   /* 006c6ffa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c6ffbu, 1u, 0x5bull, 0x0ull);
    {   /* 006c6ffb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c6ffcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c6ffc LEAVE */
    s3_instruction(c, 0x006c6ffdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c6ffd RET 0x8 */
}
void fn_006c72be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c72beu, 1u, 0x55ull, 0x0ull);
    {   /* 006c72be PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c72bfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c72bf MOV EBP,ESP */
    s3_instruction(c, 0x006c72c1u, 1u, 0x51ull, 0x0ull);
    {   /* 006c72c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c72c2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c72c2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c72c5u, 1u, 0x53ull, 0x0ull);
    {   /* 006c72c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c72c6u, 1u, 0x56ull, 0x0ull);
    {   /* 006c72c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c72c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c72c7 MOV ESI,ECX */
    s3_instruction(c, 0x006c72c9u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c72c9 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c72ccu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c72cc MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c72cfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c72cf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c72d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 006c72d2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c72d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006c72d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c72d5u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c72d5 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c72d8u, 5u, 0x68cbfull, 0x0ull);
    c->r[7] = 0x68cu;  /* 006c72d8 MOV EDI,0x68c */
    s3_instruction(c, 0x006c72ddu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c72f5; }  /* 006c72dd JE 0x6c72f5 */
L_006c72df: ;
    s3_instruction(c, 0x006c72dfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c72df PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c72e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c72e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c72e5u, 5u, 0xfffd603be8ull, 0x0ull);
    {   /* 006c72e5 CALL 0x69d325 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c72eau);
        CALL_FN(0069d325);
    }
    s3_verify_return(c, 0x006c72eau);
    s3_instruction(c, 0x006c72eau, 3u, 0xc7d01ull, 0x0ull);
    {   /* 006c72ea ADD dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c72edu, 3u, 0xfc7d01ull, 0x0ull);
    {   /* 006c72ed ADD dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c72f0u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006c72f0 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c72f3u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c72df; }  /* 006c72f3 JNE 0x6c72df */
L_006c72f5: ;
    s3_instruction(c, 0x006c72f5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c72f5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c72f8u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006c72f8 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c72fbu, 2u, 0xd83bull, 0x0ull);
    {   /* 006c72fb CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c72fdu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c72fd MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c7300u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7311; }  /* 006c7300 JE 0x6c7311 */
L_006c7302: ;
    s3_instruction(c, 0x006c7302u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c7302 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c7304u, 2u, 0x6aull, 0x0ull);
    {   /* 006c7304 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7306u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c7306 MOV ECX,EBX */
    s3_instruction(c, 0x006c7308u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c7308 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c730au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c730au);
    s3_instruction(c, 0x006c730au, 2u, 0xdf03ull, 0x0ull);
    {   /* 006c730a ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c730cu, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c730c CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c730fu, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7302; }  /* 006c730f JNE 0x6c7302 */
L_006c7311: ;
    s3_instruction(c, 0x006c7311u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c7311 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c7314u, 1u, 0x5full, 0x0ull);
    {   /* 006c7314 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c7315u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c7315 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c7318u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c7318 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c731bu, 1u, 0x5eull, 0x0ull);
    {   /* 006c731b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c731cu, 1u, 0x5bull, 0x0ull);
    {   /* 006c731c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c731du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c731d LEAVE */
    s3_instruction(c, 0x006c731eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c731e RET 0x8 */
}
void fn_006c7321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7321u, 1u, 0x55ull, 0x0ull);
    {   /* 006c7321 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7322u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c7322 MOV EBP,ESP */
    s3_instruction(c, 0x006c7324u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c7324 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c7327u, 1u, 0x53ull, 0x0ull);
    {   /* 006c7327 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7328u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006c7328 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c732bu, 1u, 0x56ull, 0x0ull);
    {   /* 006c732b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c732cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c732c MOV ESI,ECX */
    s3_instruction(c, 0x006c732eu, 1u, 0x57ull, 0x0ull);
    {   /* 006c732e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c732fu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006c732f MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c7332u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c7332 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7334u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c7334 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c7337u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c734f; }  /* 006c7337 JE 0x6c734f */
L_006c7339: ;
    s3_instruction(c, 0x006c7339u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c7339 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c733cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c733c MOV ECX,EBX */
    s3_instruction(c, 0x006c733eu, 5u, 0xfffe5ef8e8ull, 0x0ull);
    {   /* 006c733e CALL 0x6ad23b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7343u);
        CALL_FN(006ad23b);
    }
    s3_verify_return(c, 0x006c7343u);
    s3_instruction(c, 0x006c7343u, 4u, 0x780c4583ull, 0x0ull);
    {   /* 006c7343 ADD dword ptr [EBP + 0xc],0x78 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7347u, 3u, 0x78c383ull, 0x0ull);
    {   /* 006c7347 ADD EBX,0x78 */
        uint32_t a_ = c->r[3], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c734au, 3u, 0xc7d39ull, 0x0ull);
    {   /* 006c734a CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c734du, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7339; }  /* 006c734d JNE 0x6c7339 */
L_006c734f: ;
    s3_instruction(c, 0x006c734fu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c734f MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c7352u, 2u, 0xd83bull, 0x0ull);
    {   /* 006c7352 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7354u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c7354 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c7357u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 006c7357 MOV EDI,EBX */
    s3_instruction(c, 0x006c7359u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c736b; }  /* 006c7359 JE 0x6c736b */
L_006c735b: ;
    s3_instruction(c, 0x006c735bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c735b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c735du, 2u, 0x6aull, 0x0ull);
    {   /* 006c735d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c735fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c735f MOV ECX,EDI */
    s3_instruction(c, 0x006c7361u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c7361 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c7363u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c7363u);
    s3_instruction(c, 0x006c7363u, 3u, 0x78c783ull, 0x0ull);
    {   /* 006c7363 ADD EDI,0x78 */
        uint32_t a_ = c->r[7], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7366u, 3u, 0xc7d3bull, 0x0ull);
    {   /* 006c7366 CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7369u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c735b; }  /* 006c7369 JNE 0x6c735b */
L_006c736b: ;
    s3_instruction(c, 0x006c736bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c736b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c736eu, 1u, 0x5full, 0x0ull);
    {   /* 006c736e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c736fu, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 006c736f MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x006c7372u, 1u, 0x5eull, 0x0ull);
    {   /* 006c7372 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c7373u, 1u, 0x5bull, 0x0ull);
    {   /* 006c7373 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c7374u, 1u, 0x5dull, 0x0ull);
    {   /* 006c7374 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006c7375u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c7375 RET 0x8 */
}
void fn_006c7378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7378u, 1u, 0x55ull, 0x0ull);
    {   /* 006c7378 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7379u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c7379 MOV EBP,ESP */
    s3_instruction(c, 0x006c737bu, 1u, 0x51ull, 0x0ull);
    {   /* 006c737b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c737cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c737c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c737fu, 1u, 0x53ull, 0x0ull);
    {   /* 006c737f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7380u, 1u, 0x56ull, 0x0ull);
    {   /* 006c7380 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7381u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006c7381 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c7384u, 1u, 0x57ull, 0x0ull);
    {   /* 006c7384 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7385u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c7385 MOV EDI,ECX */
    s3_instruction(c, 0x006c7387u, 3u, 0x85f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x8u));  /* 006c7387 MOV EBX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c738au, 2u, 0xc33bull, 0x0ull);
    {   /* 006c738a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c738cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c738c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c738fu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c73b7; }  /* 006c738f JE 0x6c73b7 */
    s3_instruction(c, 0x006c7391u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c7391 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c7394u, 3u, 0xfc7529ull, 0x0ull);
    {   /* 006c7394 SUB dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c7397: ;
    s3_instruction(c, 0x006c7397u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c7397 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c739au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c739a MOV ECX,ESI */
    s3_instruction(c, 0x006c739cu, 5u, 0xfffca187e8ull, 0x0ull);
    {   /* 006c739c CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c73a1u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006c73a1u);
    s3_instruction(c, 0x006c73a1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c73a1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c73a4u, 4u, 0x830448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] + 0x8u));  /* 006c73a4 MOV EAX,dword ptr [EAX + ESI*0x1 + 0x8] */
    s3_instruction(c, 0x006c73a8u, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006c73a8 ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c73acu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c73ac MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c73afu, 3u, 0xcc683ull, 0x0ull);
    {   /* 006c73af ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c73b2u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006c73b2 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c73b5u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7397; }  /* 006c73b5 JNE 0x6c7397 */
L_006c73b7: ;
    s3_instruction(c, 0x006c73b7u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c73b7 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c73bau, 2u, 0xf03bull, 0x0ull);
    {   /* 006c73ba CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c73bcu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c73bc MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c73bfu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006c73bf MOV EBX,ESI */
    s3_instruction(c, 0x006c73c1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c73d3; }  /* 006c73c1 JE 0x6c73d3 */
L_006c73c3: ;
    s3_instruction(c, 0x006c73c3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c73c3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c73c5u, 2u, 0x6aull, 0x0ull);
    {   /* 006c73c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c73c7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c73c7 MOV ECX,EBX */
    s3_instruction(c, 0x006c73c9u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c73c9 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c73cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c73cbu);
    s3_instruction(c, 0x006c73cbu, 3u, 0xcc383ull, 0x0ull);
    {   /* 006c73cb ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c73ceu, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c73ce CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c73d1u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c73c3; }  /* 006c73d1 JNE 0x6c73c3 */
L_006c73d3: ;
    s3_instruction(c, 0x006c73d3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c73d3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c73d6u, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 006c73d6 MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x006c73d9u, 1u, 0x5full, 0x0ull);
    {   /* 006c73d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c73dau, 1u, 0x5eull, 0x0ull);
    {   /* 006c73da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c73dbu, 1u, 0x5bull, 0x0ull);
    {   /* 006c73db POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c73dcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c73dc LEAVE */
    s3_instruction(c, 0x006c73ddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c73dd RET 0x8 */
}
void fn_006c73e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c73e0u, 1u, 0x55ull, 0x0ull);
    {   /* 006c73e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c73e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c73e1 MOV EBP,ESP */
    s3_instruction(c, 0x006c73e3u, 1u, 0x51ull, 0x0ull);
    {   /* 006c73e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c73e4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c73e4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c73e7u, 1u, 0x53ull, 0x0ull);
    {   /* 006c73e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c73e8u, 1u, 0x56ull, 0x0ull);
    {   /* 006c73e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c73e9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006c73e9 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c73ecu, 1u, 0x57ull, 0x0ull);
    {   /* 006c73ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c73edu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c73ed MOV EDI,ECX */
    s3_instruction(c, 0x006c73efu, 3u, 0x85f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x8u));  /* 006c73ef MOV EBX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c73f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 006c73f2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c73f4u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c73f4 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c73f7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c741f; }  /* 006c73f7 JE 0x6c741f */
    s3_instruction(c, 0x006c73f9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c73f9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c73fcu, 3u, 0xfc7529ull, 0x0ull);
    {   /* 006c73fc SUB dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c73ff: ;
    s3_instruction(c, 0x006c73ffu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c73ff PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7402u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c7402 MOV ECX,ESI */
    s3_instruction(c, 0x006c7404u, 5u, 0xfffca11fe8ull, 0x0ull);
    {   /* 006c7404 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7409u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006c7409u);
    s3_instruction(c, 0x006c7409u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c7409 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c740cu, 4u, 0x830448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] + 0x8u));  /* 006c740c MOV EAX,dword ptr [EAX + ESI*0x1 + 0x8] */
    s3_instruction(c, 0x006c7410u, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006c7410 ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7414u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c7414 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c7417u, 3u, 0xcc683ull, 0x0ull);
    {   /* 006c7417 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c741au, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006c741a CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c741du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c73ff; }  /* 006c741d JNE 0x6c73ff */
L_006c741f: ;
    s3_instruction(c, 0x006c741fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c741f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c7422u, 2u, 0xf03bull, 0x0ull);
    {   /* 006c7422 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7424u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c7424 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c7427u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006c7427 MOV EBX,ESI */
    s3_instruction(c, 0x006c7429u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c743b; }  /* 006c7429 JE 0x6c743b */
L_006c742b: ;
    s3_instruction(c, 0x006c742bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c742b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c742du, 2u, 0x6aull, 0x0ull);
    {   /* 006c742d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c742fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c742f MOV ECX,EBX */
    s3_instruction(c, 0x006c7431u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c7431 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c7433u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c7433u);
    s3_instruction(c, 0x006c7433u, 3u, 0xcc383ull, 0x0ull);
    {   /* 006c7433 ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7436u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c7436 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7439u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c742b; }  /* 006c7439 JNE 0x6c742b */
L_006c743b: ;
    s3_instruction(c, 0x006c743bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c743b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c743eu, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 006c743e MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x006c7441u, 1u, 0x5full, 0x0ull);
    {   /* 006c7441 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c7442u, 1u, 0x5eull, 0x0ull);
    {   /* 006c7442 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c7443u, 1u, 0x5bull, 0x0ull);
    {   /* 006c7443 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c7444u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c7444 LEAVE */
    s3_instruction(c, 0x006c7445u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c7445 RET 0x8 */
}
void fn_006c7448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7448u, 1u, 0x55ull, 0x0ull);
    {   /* 006c7448 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7449u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c7449 MOV EBP,ESP */
    s3_instruction(c, 0x006c744bu, 1u, 0x51ull, 0x0ull);
    {   /* 006c744b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c744cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c744c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c744fu, 1u, 0x53ull, 0x0ull);
    {   /* 006c744f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7450u, 1u, 0x56ull, 0x0ull);
    {   /* 006c7450 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7451u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c7451 MOV ESI,ECX */
    s3_instruction(c, 0x006c7453u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c7453 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c7456u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c7456 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c7459u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c7459 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c745cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006c745c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c745eu, 1u, 0x57ull, 0x0ull);
    {   /* 006c745e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c745fu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c745f MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c7462u, 5u, 0x90bfull, 0x0ull);
    c->r[7] = 0x90u;  /* 006c7462 MOV EDI,0x90 */
    s3_instruction(c, 0x006c7467u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c747f; }  /* 006c7467 JE 0x6c747f */
L_006c7469: ;
    s3_instruction(c, 0x006c7469u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c7469 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c746cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c746c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c746fu, 5u, 0x53dae8ull, 0x0ull);
    {   /* 006c746f CALL 0x6cc84e */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7474u);
        CALL_FN(006cc84e);
    }
    s3_verify_return(c, 0x006c7474u);
    s3_instruction(c, 0x006c7474u, 3u, 0xc7d01ull, 0x0ull);
    {   /* 006c7474 ADD dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7477u, 3u, 0xfc7d01ull, 0x0ull);
    {   /* 006c7477 ADD dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c747au, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006c747a CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c747du, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7469; }  /* 006c747d JNE 0x6c7469 */
L_006c747f: ;
    s3_instruction(c, 0x006c747fu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c747f MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c7482u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006c7482 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c7485u, 2u, 0xd83bull, 0x0ull);
    {   /* 006c7485 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7487u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c7487 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c748au, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c749b; }  /* 006c748a JE 0x6c749b */
L_006c748c: ;
    s3_instruction(c, 0x006c748cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c748c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c748eu, 2u, 0x6aull, 0x0ull);
    {   /* 006c748e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7490u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c7490 MOV ECX,EBX */
    s3_instruction(c, 0x006c7492u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c7492 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c7494u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c7494u);
    s3_instruction(c, 0x006c7494u, 2u, 0xdf03ull, 0x0ull);
    {   /* 006c7494 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7496u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c7496 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7499u, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c748c; }  /* 006c7499 JNE 0x6c748c */
L_006c749b: ;
    s3_instruction(c, 0x006c749bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c749b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c749eu, 1u, 0x5full, 0x0ull);
    {   /* 006c749e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c749fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c749f MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c74a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c74a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c74a5u, 1u, 0x5eull, 0x0ull);
    {   /* 006c74a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c74a6u, 1u, 0x5bull, 0x0ull);
    {   /* 006c74a6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c74a7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c74a7 LEAVE */
    s3_instruction(c, 0x006c74a8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c74a8 RET 0x8 */
}
void fn_006c74ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c74abu, 1u, 0x55ull, 0x0ull);
    {   /* 006c74ab PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74acu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c74ac MOV EBP,ESP */
    s3_instruction(c, 0x006c74aeu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 006c74ae MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006c74b1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006c74b1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c74b4u, 1u, 0x53ull, 0x0ull);
    {   /* 006c74b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74b5u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006c74b5 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c74b8u, 2u, 0xd83bull, 0x0ull);
    {   /* 006c74b8 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c74bau, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c74d2; }  /* 006c74ba JE 0x6c74d2 */
    s3_instruction(c, 0x006c74bcu, 1u, 0x56ull, 0x0ull);
    {   /* 006c74bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74bdu, 1u, 0x57ull, 0x0ull);
    {   /* 006c74bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006c74be: ;
    s3_instruction(c, 0x006c74beu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 006c74be MOV ESI,EBX */
    s3_instruction(c, 0x006c74c0u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006c74c0 MOV EDI,EDX */
    s3_instruction(c, 0x006c74c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006c74c2 MOVSD */
    s3_instruction(c, 0x006c74c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006c74c3 MOVSD */
    s3_instruction(c, 0x006c74c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006c74c4 MOVSD */
    s3_instruction(c, 0x006c74c5u, 3u, 0x10c383ull, 0x0ull);
    {   /* 006c74c5 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c74c8u, 3u, 0x10c283ull, 0x0ull);
    {   /* 006c74c8 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c74cbu, 2u, 0xd83bull, 0x0ull);
    {   /* 006c74cb CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c74cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006c74cd MOVSD */
    s3_instruction(c, 0x006c74ceu, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c74be; }  /* 006c74ce JNE 0x6c74be */
    s3_instruction(c, 0x006c74d0u, 1u, 0x5full, 0x0ull);
    {   /* 006c74d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c74d1u, 1u, 0x5eull, 0x0ull);
    {   /* 006c74d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_006c74d2: ;
    s3_instruction(c, 0x006c74d2u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 006c74d2 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006c74d5u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c74d5 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c74d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c74d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c74dbu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 006c74db MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x006c74deu, 1u, 0x5bull, 0x0ull);
    {   /* 006c74de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c74dfu, 1u, 0x5dull, 0x0ull);
    {   /* 006c74df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006c74e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c74e0 RET 0x8 */
}
void fn_006c74e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c74e3u, 1u, 0x55ull, 0x0ull);
    {   /* 006c74e3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74e4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c74e4 MOV EBP,ESP */
    s3_instruction(c, 0x006c74e6u, 1u, 0x51ull, 0x0ull);
    {   /* 006c74e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c74e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c74eau, 1u, 0x53ull, 0x0ull);
    {   /* 006c74ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74ebu, 1u, 0x56ull, 0x0ull);
    {   /* 006c74eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c74ec MOV ESI,ECX */
    s3_instruction(c, 0x006c74eeu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c74ee MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c74f1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c74f1 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c74f4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c74f4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c74f7u, 2u, 0xc33bull, 0x0ull);
    {   /* 006c74f7 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c74f9u, 1u, 0x57ull, 0x0ull);
    {   /* 006c74f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c74fau, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c74fa MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c74fdu, 5u, 0x10cbfull, 0x0ull);
    c->r[7] = 0x10cu;  /* 006c74fd MOV EDI,0x10c */
    s3_instruction(c, 0x006c7502u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c751a; }  /* 006c7502 JE 0x6c751a */
L_006c7504: ;
    s3_instruction(c, 0x006c7504u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c7504 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7507u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c7507 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c750au, 5u, 0x5200e8ull, 0x0ull);
    {   /* 006c750a CALL 0x6cc70f */
        c->r[4] -= 4; wr32(c->r[4], 0x6c750fu);
        CALL_FN(006cc70f);
    }
    s3_verify_return(c, 0x006c750fu);
    s3_instruction(c, 0x006c750fu, 3u, 0xc7d01ull, 0x0ull);
    {   /* 006c750f ADD dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7512u, 3u, 0xfc7d01ull, 0x0ull);
    {   /* 006c7512 ADD dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7515u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006c7515 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7518u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7504; }  /* 006c7518 JNE 0x6c7504 */
L_006c751a: ;
    s3_instruction(c, 0x006c751au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c751a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c751du, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006c751d MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c7520u, 2u, 0xd83bull, 0x0ull);
    {   /* 006c7520 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7522u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c7522 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c7525u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7536; }  /* 006c7525 JE 0x6c7536 */
L_006c7527: ;
    s3_instruction(c, 0x006c7527u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c7527 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c7529u, 2u, 0x6aull, 0x0ull);
    {   /* 006c7529 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c752bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c752b MOV ECX,EBX */
    s3_instruction(c, 0x006c752du, 2u, 0x10ffull, 0x0ull);
    {   /* 006c752d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c752fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c752fu);
    s3_instruction(c, 0x006c752fu, 2u, 0xdf03ull, 0x0ull);
    {   /* 006c752f ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7531u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c7531 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7534u, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7527; }  /* 006c7534 JNE 0x6c7527 */
L_006c7536: ;
    s3_instruction(c, 0x006c7536u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c7536 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c7539u, 1u, 0x5full, 0x0ull);
    {   /* 006c7539 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c753au, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c753a MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c753du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c753d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c7540u, 1u, 0x5eull, 0x0ull);
    {   /* 006c7540 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c7541u, 1u, 0x5bull, 0x0ull);
    {   /* 006c7541 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c7542u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c7542 LEAVE */
    s3_instruction(c, 0x006c7543u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c7543 RET 0x8 */
}
void fn_006c7546(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7546u, 1u, 0x55ull, 0x0ull);
    {   /* 006c7546 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7547u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c7547 MOV EBP,ESP */
    s3_instruction(c, 0x006c7549u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c7549 MOV EAX,ECX */
    s3_instruction(c, 0x006c754bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c754b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c754eu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 006c754e MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006c7551u, 2u, 0xca3bull, 0x0ull);
    {   /* 006c7551 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7553u, 1u, 0x53ull, 0x0ull);
    {   /* 006c7553 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7554u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006c7554 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c7557u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c7557 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c755au, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7576; }  /* 006c755a JE 0x6c7576 */
    s3_instruction(c, 0x006c755cu, 1u, 0x56ull, 0x0ull);
    {   /* 006c755c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c755du, 1u, 0x57ull, 0x0ull);
    {   /* 006c755d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006c755e: ;
    s3_instruction(c, 0x006c755eu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 006c755e MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c7561u, 4u, 0x180c4583ull, 0x0ull);
    {   /* 006c7561 ADD dword ptr [EBP + 0xc],0x18 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7565u, 2u, 0x66aull, 0x0ull);
    {   /* 006c7565 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7567u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 006c7567 MOV EDI,EBX */
    s3_instruction(c, 0x006c7569u, 1u, 0x59ull, 0x0ull);
    {   /* 006c7569 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c756au, 3u, 0x18c383ull, 0x0ull);
    {   /* 006c756a ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c756du, 3u, 0xc5539ull, 0x0ull);
    {   /* 006c756d CMP dword ptr [EBP + 0xc],EDX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7570u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006c7570 MOVSD.REP */
    s3_instruction(c, 0x006c7572u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c755e; }  /* 006c7572 JNE 0x6c755e */
    s3_instruction(c, 0x006c7574u, 1u, 0x5full, 0x0ull);
    {   /* 006c7574 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c7575u, 1u, 0x5eull, 0x0ull);
    {   /* 006c7575 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_006c7576: ;
    s3_instruction(c, 0x006c7576u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 006c7576 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006c7579u, 3u, 0x85889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 006c7579 MOV dword ptr [EAX + 0x8],EBX */
    s3_instruction(c, 0x006c757cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c757c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c757fu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c757f MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c7582u, 1u, 0x5bull, 0x0ull);
    {   /* 006c7582 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c7583u, 1u, 0x5dull, 0x0ull);
    {   /* 006c7583 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006c7584u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c7584 RET 0x8 */
}
void fn_006c7587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7587u, 5u, 0xaa9158b8ull, 0x0ull);
    c->r[0] = 0xaa9158u;  /* 006c7587 MOV EAX,0xaa9158 */
    s3_instruction(c, 0x006c758cu, 5u, 0x399607e8ull, 0x0ull);
    {   /* 006c758c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7591u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006c7591u);
    s3_instruction(c, 0x006c7591u, 1u, 0x51ull, 0x0ull);
    {   /* 006c7591 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7592u, 1u, 0x51ull, 0x0ull);
    {   /* 006c7592 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7593u, 1u, 0x53ull, 0x0ull);
    {   /* 006c7593 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7594u, 1u, 0x56ull, 0x0ull);
    {   /* 006c7594 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7595u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c7595 MOV ESI,ECX */
    s3_instruction(c, 0x006c7597u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006c7597 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006c7599u, 2u, 0xc085ull, 0x0ull);
    {   /* 006c7599 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c759bu, 1u, 0x57ull, 0x0ull);
    {   /* 006c759b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c759cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006c759c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006c759fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006c759f MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006c75a2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c75ab; }  /* 006c75a2 JE 0x6c75ab */
    s3_instruction(c, 0x006c75a4u, 5u, 0xbedc383dull, 0x0ull);
    {   /* 006c75a4 CMP EAX,0xbedc38 */
        uint32_t a_ = c->r[0], b_ = 0xbedc38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c75a9u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006c75d7); return; }  /* 006c75a9 JNE 0x6c75d7 */
L_006c75ab: ;
    s3_instruction(c, 0x006c75abu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006c75ab AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c75afu, 5u, 0x10068ull, 0x0ull);
    {   /* 006c75af PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c75b4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c75b4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c75b9u, 5u, 0xffd3baa7e8ull, 0x0ull);
    {   /* 006c75b9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c75beu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006c75beu);
    TAIL_FN(006c75be); return;
}
void fn_006c75be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c75beu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 006c75be MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x006c75c0u, 3u, 0x2080ull, 0x0ull);
    {   /* 006c75c0 AND byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c75c3u, 2u, 0x12ebull, 0x0ull);
    TAIL_FN(006c75d7); return;  /* 006c75c3 JMP 0x6c75d7 */
}
void fn_006c75d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c75d7u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 006c75d7 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x006c75d9u, 2u, 0xf685ull, 0x0ull);
    {   /* 006c75d9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c75dbu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c75ea; }  /* 006c75db JE 0x6c75ea */
    s3_instruction(c, 0x006c75ddu, 6u, 0xbedc38fe81ull, 0x0ull);
    {   /* 006c75dd CMP ESI,0xbedc38 */
        uint32_t a_ = c->r[6], b_ = 0xbedc38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c75e3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c75ea; }  /* 006c75e3 JE 0x6c75ea */
    s3_instruction(c, 0x006c75e5u, 2u, 0x16aull, 0x0ull);
    {   /* 006c75e5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c75e7u, 1u, 0x58ull, 0x0ull);
    {   /* 006c75e7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006c75e8u, 2u, 0x2ebull, 0x0ull);
    goto L_006c75ec;  /* 006c75e8 JMP 0x6c75ec */
L_006c75ea: ;
    s3_instruction(c, 0x006c75eau, 2u, 0xc033ull, 0x0ull);
    {   /* 006c75ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c75ec: ;
    s3_instruction(c, 0x006c75ecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c75ec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006c75efu, 1u, 0x5full, 0x0ull);
    {   /* 006c75ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c75f0u, 1u, 0x5eull, 0x0ull);
    {   /* 006c75f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c75f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c75f1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006c75f8u, 1u, 0x5bull, 0x0ull);
    {   /* 006c75f8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c75f9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c75f9 LEAVE */
    s3_instruction(c, 0x006c75fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c75fa RET */
}
static void body_006c9629(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c98bcu: goto L_006c98bc;
    default: break;
    }
    s3_instruction(c, 0x006c9629u, 1u, 0x55ull, 0x0ull);
    {   /* 006c9629 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c962au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c962a MOV EBP,ESP */
    s3_instruction(c, 0x006c962cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006c962c SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c962fu, 1u, 0x53ull, 0x0ull);
    {   /* 006c962f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9630u, 1u, 0x56ull, 0x0ull);
    {   /* 006c9630 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9631u, 1u, 0x57ull, 0x0ull);
    {   /* 006c9631 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9632u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c9632 MOV EDI,ECX */
    s3_instruction(c, 0x006c9634u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006c9634 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9637u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006c9637 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006c963au, 2u, 0xc12bull, 0x0ull);
    {   /* 006c963a SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c963cu, 5u, 0xa78beull, 0x0ull);
    c->r[6] = 0xa78u;  /* 006c963c MOV ESI,0xa78 */
    s3_instruction(c, 0x006c9641u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9641 CDQ */
    s3_instruction(c, 0x006c9642u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006c9642 MOV EBX,ESI */
    s3_instruction(c, 0x006c9644u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c9644u);  /* 006c9644 IDIV EBX */
    s3_instruction(c, 0x006c9646u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006c9646 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006c9649u, 3u, 0xc453bull, 0x0ull);
    {   /* 006c9649 CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c964cu, 6u, 0x13d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c978f; }  /* 006c964c JAE 0x6c978f */
    s3_instruction(c, 0x006c9652u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c9652 MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c9655u, 2u, 0xd285ull, 0x0ull);
    {   /* 006c9655 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9657u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9667; }  /* 006c9657 JE 0x6c9667 */
    s3_instruction(c, 0x006c9659u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c9659 MOV EAX,ECX */
    s3_instruction(c, 0x006c965bu, 2u, 0xc22bull, 0x0ull);
    {   /* 006c965b SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c965du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c965d CDQ */
    s3_instruction(c, 0x006c965eu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c965eu);  /* 006c965e IDIV EBX */
    s3_instruction(c, 0x006c9660u, 3u, 0xc4539ull, 0x0ull);
    {   /* 006c9660 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9663u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006c9663 MOV EBX,EAX */
    s3_instruction(c, 0x006c9665u, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_006c966a; }  /* 006c9665 JB 0x6c966a */
L_006c9667: ;
    s3_instruction(c, 0x006c9667u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006c9667 MOV EBX,dword ptr [EBP + 0xc] */
L_006c966a: ;
    s3_instruction(c, 0x006c966au, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c966a MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c966du, 2u, 0xd285ull, 0x0ull);
    {   /* 006c966d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c966fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c9675; }  /* 006c966f JNE 0x6c9675 */
    s3_instruction(c, 0x006c9671u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9671 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9673u, 2u, 0x9ebull, 0x0ull);
    goto L_006c967e;  /* 006c9673 JMP 0x6c967e */
L_006c9675: ;
    s3_instruction(c, 0x006c9675u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c9675 MOV EAX,ECX */
    s3_instruction(c, 0x006c9677u, 2u, 0xc22bull, 0x0ull);
    {   /* 006c9677 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9679u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9679 CDQ */
    s3_instruction(c, 0x006c967au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c967a MOV ECX,ESI */
    s3_instruction(c, 0x006c967cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c967cu);  /* 006c967c IDIV ECX */
L_006c967e: ;
    s3_instruction(c, 0x006c967eu, 2u, 0xd803ull, 0x0ull);
    {   /* 006c967e ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9680u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006c9680 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9682u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c9682 MOV EAX,EBX */
    s3_instruction(c, 0x006c9684u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006c9688; }  /* 006c9684 JGE 0x6c9688 */
    s3_instruction(c, 0x006c9686u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9686 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c9688: ;
    s3_instruction(c, 0x006c9688u, 6u, 0xa78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa78u);  /* 006c9688 IMUL EAX,EAX,0xa78 */
    s3_instruction(c, 0x006c968eu, 1u, 0x50ull, 0x0ull);
    {   /* 006c968e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c968fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c968f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c9694u, 5u, 0xffd399cce8ull, 0x0ull);
    {   /* 006c9694 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9699u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006c9699u);
    TAIL_FN2(006c9699); return;
L_006c978f: ;
    s3_instruction(c, 0x006c978fu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006c978f MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9792u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c9792 MOV EAX,ECX */
    s3_instruction(c, 0x006c9794u, 2u, 0xc32bull, 0x0ull);
    {   /* 006c9794 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9796u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9796 CDQ */
    s3_instruction(c, 0x006c9797u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c9797 MOV ECX,ESI */
    s3_instruction(c, 0x006c9799u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9799u);  /* 006c9799 IDIV ECX */
    s3_instruction(c, 0x006c979bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c979b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c979eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006c979e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97a0u, 6u, 0x86830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c982c; }  /* 006c97a0 JAE 0x6c982c */
    s3_instruction(c, 0x006c97a6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c97a6 MOV EAX,ECX */
    s3_instruction(c, 0x006c97a8u, 6u, 0xa78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa78u);  /* 006c97a8 IMUL EAX,EAX,0xa78 */
    s3_instruction(c, 0x006c97aeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c97ae MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c97b1u, 2u, 0xc303ull, 0x0ull);
    {   /* 006c97b1 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97b3u, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 006c97b3 CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97b6u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006c97b6 MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x006c97b9u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c97d9; }  /* 006c97b9 JE 0x6c97d9 */
    s3_instruction(c, 0x006c97bbu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c97bb MOV dword ptr [EBP + -0xc],EAX */
L_006c97be: ;
    s3_instruction(c, 0x006c97beu, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c97be PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c97c1u, 3u, 0xf475ffull, 0x0ull);
    {   /* 006c97c1 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c97c4u, 5u, 0x1f4ae8ull, 0x0ull);
    {   /* 006c97c4 CALL 0x6cb713 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c97c9u);
        CALL_FN(006cb713);
    }
    s3_verify_return(c, 0x006c97c9u);
    s3_instruction(c, 0x006c97c9u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c97c9 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97ccu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006c97cc MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006c97cfu, 3u, 0xf47501ull, 0x0ull);
    {   /* 006c97cf ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97d2u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c97d2 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006c97d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c97d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006c97d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c97d7u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c97be; }  /* 006c97d7 JNE 0x6c97be */
L_006c97d9: ;
    s3_instruction(c, 0x006c97d9u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c97d9 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c97dcu, 2u, 0xc32bull, 0x0ull);
    {   /* 006c97dc SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97deu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c97de CDQ */
    s3_instruction(c, 0x006c97dfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c97df MOV ECX,ESI */
    s3_instruction(c, 0x006c97e1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c97e1u);  /* 006c97e1 IDIV ECX */
    s3_instruction(c, 0x006c97e3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c97e3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c97e6u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c97e6 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c97e8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c97e8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c97ebu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c97eb MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c97eeu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9808; }  /* 006c97ee JE 0x6c9808 */
    s3_instruction(c, 0x006c97f0u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006c97f0 MOV dword ptr [EBP + -0xc],ECX */
L_006c97f3: ;
    s3_instruction(c, 0x006c97f3u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c97f3 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c97f6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c97f6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c97f9u, 5u, 0x1f15e8ull, 0x0ull);
    {   /* 006c97f9 CALL 0x6cb713 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c97feu);
        CALL_FN(006cb713);
    }
    s3_verify_return(c, 0x006c97feu);
    s3_instruction(c, 0x006c97feu, 3u, 0xc7501ull, 0x0ull);
    {   /* 006c97fe ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9801u, 3u, 0xf44dffull, 0x0ull);
    {   /* 006c9801 DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9804u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9804 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9805u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9806u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c97f3; }  /* 006c9806 JNE 0x6c97f3 */
L_006c9808: ;
    s3_instruction(c, 0x006c9808u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9808 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c980bu, 2u, 0xd83bull, 0x0ull);
    {   /* 006c980b CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c980du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c980d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c9810u, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006c98b6; }  /* 006c9810 JE 0x6c98b6 */
L_006c9816: ;
    s3_instruction(c, 0x006c9816u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9816 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9819u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c9819 MOV ECX,EBX */
    s3_instruction(c, 0x006c981bu, 5u, 0xfffd21ebe8ull, 0x0ull);
    {   /* 006c981b CALL 0x69ba0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9820u);
        CALL_FN(0069ba0b);
    }
    s3_verify_return(c, 0x006c9820u);
    s3_instruction(c, 0x006c9820u, 2u, 0xde03ull, 0x0ull);
    {   /* 006c9820 ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9822u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c9822 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9825u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9816; }  /* 006c9825 JNE 0x6c9816 */
    s3_instruction(c, 0x006c9827u, 5u, 0x8ae9ull, 0x0ull);
    goto L_006c98b6;  /* 006c9827 JMP 0x6c98b6 */
L_006c982c: ;
    s3_instruction(c, 0x006c982cu, 2u, 0xc985ull, 0x0ull);
    {   /* 006c982c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c982eu, 6u, 0x88860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c98bc; }  /* 006c982e JBE 0x6c98bc */
    s3_instruction(c, 0x006c9834u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9834 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9837u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c9837 MOV EAX,ECX */
    s3_instruction(c, 0x006c9839u, 6u, 0xa78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa78u);  /* 006c9839 IMUL EAX,EAX,0xa78 */
    s3_instruction(c, 0x006c983fu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006c983f MOV ECX,EDX */
    s3_instruction(c, 0x006c9841u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c9841 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9843u, 2u, 0xca3bull, 0x0ull);
    {   /* 006c9843 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9845u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 006c9845 MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x006c9848u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9848 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c984bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c984b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c984eu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9871; }  /* 006c984e JE 0x6c9871 */
    s3_instruction(c, 0x006c9850u, 2u, 0x3ebull, 0x0ull);
    goto L_006c9855;  /* 006c9850 JMP 0x6c9855 */
L_006c9852: ;
    s3_instruction(c, 0x006c9852u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9852 MOV ECX,dword ptr [EBP + 0xc] */
L_006c9855: ;
    s3_instruction(c, 0x006c9855u, 1u, 0x51ull, 0x0ull);
    {   /* 006c9855 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9856u, 3u, 0xf475ffull, 0x0ull);
    {   /* 006c9856 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9859u, 5u, 0x1eb5e8ull, 0x0ull);
    {   /* 006c9859 CALL 0x6cb713 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c985eu);
        CALL_FN(006cb713);
    }
    s3_verify_return(c, 0x006c985eu);
    s3_instruction(c, 0x006c985eu, 3u, 0xc7501ull, 0x0ull);
    {   /* 006c985e ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9861u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c9861 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9864u, 3u, 0xf47501ull, 0x0ull);
    {   /* 006c9864 ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9867u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c9867 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c986au, 1u, 0x59ull, 0x0ull);
    {   /* 006c986a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c986bu, 1u, 0x59ull, 0x0ull);
    {   /* 006c986b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c986cu, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9852; }  /* 006c986c JNE 0x6c9852 */
    s3_instruction(c, 0x006c986eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c986e MOV EAX,dword ptr [EBP + 0x8] */
L_006c9871: ;
    s3_instruction(c, 0x006c9871u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006c9871 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9874u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c9874 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c9877u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c9877 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9879u, 2u, 0xd93bull, 0x0ull);
    {   /* 006c9879 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c987bu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c989b; }  /* 006c987b JE 0x6c989b */
    s3_instruction(c, 0x006c987du, 2u, 0x3ebull, 0x0ull);
    goto L_006c9882;  /* 006c987d JMP 0x6c9882 */
L_006c987f: ;
    s3_instruction(c, 0x006c987fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c987f MOV ECX,dword ptr [EBP + -0xc] */
L_006c9882: ;
    s3_instruction(c, 0x006c9882u, 3u, 0xc7529ull, 0x0ull);
    {   /* 006c9882 SUB dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9885u, 2u, 0xce2bull, 0x0ull);
    {   /* 006c9885 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9887u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006c9887 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x006c988au, 1u, 0x51ull, 0x0ull);
    {   /* 006c988a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c988bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c988b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c988eu, 5u, 0xfffd2178e8ull, 0x0ull);
    {   /* 006c988e CALL 0x69ba0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9893u);
        CALL_FN(0069ba0b);
    }
    s3_verify_return(c, 0x006c9893u);
    s3_instruction(c, 0x006c9893u, 3u, 0xf45d39ull, 0x0ull);
    {   /* 006c9893 CMP dword ptr [EBP + -0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9896u, 2u, 0xe775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c987f; }  /* 006c9896 JNE 0x6c987f */
    s3_instruction(c, 0x006c9898u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9898 MOV EAX,dword ptr [EBP + 0x8] */
L_006c989b: ;
    s3_instruction(c, 0x006c989bu, 3u, 0x180c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3]);  /* 006c989b LEA ECX,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x006c989eu, 2u, 0xd93bull, 0x0ull);
    {   /* 006c989e CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98a0u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c98a0 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c98a3u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c98b9; }  /* 006c98a3 JE 0x6c98b9 */
L_006c98a5: ;
    s3_instruction(c, 0x006c98a5u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c98a5 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c98a8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c98a8 MOV ECX,EBX */
    s3_instruction(c, 0x006c98aau, 5u, 0xfffd215ce8ull, 0x0ull);
    {   /* 006c98aa CALL 0x69ba0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c98afu);
        CALL_FN(0069ba0b);
    }
    s3_verify_return(c, 0x006c98afu);
    s3_instruction(c, 0x006c98afu, 2u, 0xde03ull, 0x0ull);
    {   /* 006c98af ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98b1u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c98b1 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98b4u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c98a5; }  /* 006c98b4 JNE 0x6c98a5 */
L_006c98b6: ;
    s3_instruction(c, 0x006c98b6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c98b6 MOV EAX,dword ptr [EBP + 0x8] */
L_006c98b9: ;
    s3_instruction(c, 0x006c98b9u, 3u, 0x84701ull, 0x0ull);
    {   /* 006c98b9 ADD dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c98bc: ;
    s3_instruction(c, 0x006c98bcu, 1u, 0x5full, 0x0ull);
    {   /* 006c98bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c98bdu, 1u, 0x5eull, 0x0ull);
    {   /* 006c98bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c98beu, 1u, 0x5bull, 0x0ull);
    {   /* 006c98be POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c98bfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c98bf LEAVE */
    s3_instruction(c, 0x006c98c0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c98c0 RET 0xc */
}
void fn_006c9629(X86 *RECOMP_CTX c) { body_006c9629(c, 0u); }
void fn_006c98bc(X86 *RECOMP_CTX c) { body_006c9629(c, 0x6c98bcu); }
void fn_006c9699(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c9699u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006c9699 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006c969cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c969c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c969fu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c969f MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c96a2u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c96a2 MOV dword ptr [EBP + -0x8],EAX */
L_006c96a5: ;
    s3_instruction(c, 0x006c96a5u, 3u, 0x8453bull, 0x0ull);
    {   /* 006c96a5 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96a8u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c96c2; }  /* 006c96a8 JE 0x6c96c2 */
    s3_instruction(c, 0x006c96aau, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c96aa PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c96adu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006c96ad PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c96b0u, 5u, 0x205ee8ull, 0x0ull);
    {   /* 006c96b0 CALL 0x6cb713 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c96b5u);
        CALL_FN(006cb713);
    }
    s3_verify_return(c, 0x006c96b5u);
    s3_instruction(c, 0x006c96b5u, 3u, 0xfc7501ull, 0x0ull);
    {   /* 006c96b5 ADD dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96b8u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c96b8 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96bbu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006c96bb MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006c96beu, 1u, 0x59ull, 0x0ull);
    {   /* 006c96be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c96bfu, 1u, 0x59ull, 0x0ull);
    {   /* 006c96bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c96c0u, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c96a5;  /* 006c96c0 JMP 0x6c96a5 */
L_006c96c2: ;
    s3_instruction(c, 0x006c96c2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c96c2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c96c5u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c96c5 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006c96c8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c96c8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c96cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c96cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96cdu, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c96e7; }  /* 006c96cd JBE 0x6c96e7 */
    s3_instruction(c, 0x006c96cfu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c96cf MOV dword ptr [EBP + -0xc],EAX */
L_006c96d2: ;
    s3_instruction(c, 0x006c96d2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c96d2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c96d5u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c96d5 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c96d8u, 5u, 0x2036e8ull, 0x0ull);
    {   /* 006c96d8 CALL 0x6cb713 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c96ddu);
        CALL_FN(006cb713);
    }
    s3_verify_return(c, 0x006c96ddu);
    s3_instruction(c, 0x006c96ddu, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c96dd ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96e0u, 3u, 0xf44dffull, 0x0ull);
    {   /* 006c96e0 DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96e3u, 1u, 0x59ull, 0x0ull);
    {   /* 006c96e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c96e4u, 1u, 0x59ull, 0x0ull);
    {   /* 006c96e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c96e5u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c96d2; }  /* 006c96e5 JNE 0x6c96d2 */
L_006c96e7: ;
    s3_instruction(c, 0x006c96e7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c96e7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c96eau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c96ea MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c96edu, 6u, 0xa78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa78u);  /* 006c96ed IMUL EAX,EAX,0xa78 */
    s3_instruction(c, 0x006c96f3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006c96f3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c96f6u, 2u, 0xc803ull, 0x0ull);
    {   /* 006c96f6 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96f8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c96f8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c96fbu, 2u, 0xd03bull, 0x0ull);
    {   /* 006c96fb CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c96fdu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c96fd MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006c9700u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 006c9700 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x006c9703u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9723; }  /* 006c9703 JE 0x6c9723 */
    s3_instruction(c, 0x006c9705u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c9705 MOV dword ptr [EBP + 0x8],ECX */
L_006c9708: ;
    s3_instruction(c, 0x006c9708u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9708 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c970bu, 3u, 0x875ffull, 0x0ull);
    {   /* 006c970b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c970eu, 5u, 0x2000e8ull, 0x0ull);
    {   /* 006c970e CALL 0x6cb713 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9713u);
        CALL_FN(006cb713);
    }
    s3_verify_return(c, 0x006c9713u);
    s3_instruction(c, 0x006c9713u, 3u, 0x107501ull, 0x0ull);
    {   /* 006c9713 ADD dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9716u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006c9716 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006c9719u, 3u, 0x87501ull, 0x0ull);
    {   /* 006c9719 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c971cu, 3u, 0xf4453bull, 0x0ull);
    {   /* 006c971c CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c971fu, 1u, 0x59ull, 0x0ull);
    {   /* 006c971f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9720u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9721u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9708; }  /* 006c9721 JNE 0x6c9708 */
L_006c9723: ;
    s3_instruction(c, 0x006c9723u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9723 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9726u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006c9726 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c9729u, 2u, 0xc83bull, 0x0ull);
    {   /* 006c9729 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c972bu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006c972b MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x006c972eu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c972e MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006c9731u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9749; }  /* 006c9731 JE 0x6c9749 */
    s3_instruction(c, 0x006c9733u, 2u, 0x3ebull, 0x0ull);
    goto L_006c9738;  /* 006c9733 JMP 0x6c9738 */
L_006c9735: ;
    s3_instruction(c, 0x006c9735u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c9735 MOV ECX,dword ptr [EBP + 0x8] */
L_006c9738: ;
    s3_instruction(c, 0x006c9738u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006c9738 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006c973au, 2u, 0x6aull, 0x0ull);
    {   /* 006c973a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c973cu, 2u, 0x10ffull, 0x0ull);
    {   /* 006c973c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c973eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c973eu);
    s3_instruction(c, 0x006c973eu, 3u, 0x87501ull, 0x0ull);
    {   /* 006c973e ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9741u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9741 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9744u, 3u, 0x10453bull, 0x0ull);
    {   /* 006c9744 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9747u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9735; }  /* 006c9747 JNE 0x6c9735 */
L_006c9749: ;
    s3_instruction(c, 0x006c9749u, 3u, 0x477ffull, 0x0ull);
    {   /* 006c9749 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c974cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c974c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c9751u, 5u, 0xffd39a97e8ull, 0x0ull);
    {   /* 006c9751 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9756u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c9756u);
    TAIL_FN(006c9756); return;
}
void fn_006c9756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c9756u, 6u, 0xa78db69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0xa78u);  /* 006c9756 IMUL EBX,EBX,0xa78 */
    s3_instruction(c, 0x006c975cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006c975c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006c975fu, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c975f MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c9762u, 2u, 0xd903ull, 0x0ull);
    {   /* 006c9762 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9764u, 2u, 0xd285ull, 0x0ull);
    {   /* 006c9764 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9766u, 3u, 0xc5f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 006c9766 MOV dword ptr [EDI + 0xc],EBX */
    s3_instruction(c, 0x006c9769u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c976f; }  /* 006c9769 JNE 0x6c976f */
    s3_instruction(c, 0x006c976bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006c976b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c976du, 2u, 0x8ebull, 0x0ull);
    goto L_006c9777;  /* 006c976d JMP 0x6c9777 */
L_006c976f: ;
    s3_instruction(c, 0x006c976fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c976f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9772u, 2u, 0xc22bull, 0x0ull);
    {   /* 006c9772 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9774u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9774 CDQ */
    s3_instruction(c, 0x006c9775u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x6c9775u);  /* 006c9775 IDIV ESI */
L_006c9777: ;
    s3_instruction(c, 0x006c9777u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 006c9777 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c977au, 2u, 0xc203ull, 0x0ull);
    {   /* 006c977a ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c977cu, 6u, 0xa78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa78u);  /* 006c977c IMUL EAX,EAX,0xa78 */
    s3_instruction(c, 0x006c9782u, 2u, 0xc103ull, 0x0ull);
    {   /* 006c9782 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9784u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9784 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006c9787u, 3u, 0x44f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[1]));  /* 006c9787 MOV dword ptr [EDI + 0x4],ECX */
    s3_instruction(c, 0x006c978au, 5u, 0x12de9ull, 0x0ull);
    TAIL_FN(006c98bc); return;  /* 006c978a JMP 0x6c98bc */
}
static void body_006c98c3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c9b56u: goto L_006c9b56;
    default: break;
    }
    s3_instruction(c, 0x006c98c3u, 1u, 0x55ull, 0x0ull);
    {   /* 006c98c3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c98c4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c98c4 MOV EBP,ESP */
    s3_instruction(c, 0x006c98c6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006c98c6 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98c9u, 1u, 0x53ull, 0x0ull);
    {   /* 006c98c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c98cau, 1u, 0x56ull, 0x0ull);
    {   /* 006c98ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c98cbu, 1u, 0x57ull, 0x0ull);
    {   /* 006c98cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c98ccu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c98cc MOV EDI,ECX */
    s3_instruction(c, 0x006c98ceu, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006c98ce MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c98d1u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006c98d1 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006c98d4u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c98d4 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98d6u, 5u, 0x68cbeull, 0x0ull);
    c->r[6] = 0x68cu;  /* 006c98d6 MOV ESI,0x68c */
    s3_instruction(c, 0x006c98dbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c98db CDQ */
    s3_instruction(c, 0x006c98dcu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006c98dc MOV EBX,ESI */
    s3_instruction(c, 0x006c98deu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c98deu);  /* 006c98de IDIV EBX */
    s3_instruction(c, 0x006c98e0u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006c98e0 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006c98e3u, 3u, 0xc453bull, 0x0ull);
    {   /* 006c98e3 CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98e6u, 6u, 0x13d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c9a29; }  /* 006c98e6 JAE 0x6c9a29 */
    s3_instruction(c, 0x006c98ecu, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c98ec MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c98efu, 2u, 0xd285ull, 0x0ull);
    {   /* 006c98ef TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98f1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9901; }  /* 006c98f1 JE 0x6c9901 */
    s3_instruction(c, 0x006c98f3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c98f3 MOV EAX,ECX */
    s3_instruction(c, 0x006c98f5u, 2u, 0xc22bull, 0x0ull);
    {   /* 006c98f5 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98f7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c98f7 CDQ */
    s3_instruction(c, 0x006c98f8u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c98f8u);  /* 006c98f8 IDIV EBX */
    s3_instruction(c, 0x006c98fau, 3u, 0xc4539ull, 0x0ull);
    {   /* 006c98fa CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c98fdu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006c98fd MOV EBX,EAX */
    s3_instruction(c, 0x006c98ffu, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_006c9904; }  /* 006c98ff JB 0x6c9904 */
L_006c9901: ;
    s3_instruction(c, 0x006c9901u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006c9901 MOV EBX,dword ptr [EBP + 0xc] */
L_006c9904: ;
    s3_instruction(c, 0x006c9904u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c9904 MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c9907u, 2u, 0xd285ull, 0x0ull);
    {   /* 006c9907 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9909u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c990f; }  /* 006c9909 JNE 0x6c990f */
    s3_instruction(c, 0x006c990bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006c990b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c990du, 2u, 0x9ebull, 0x0ull);
    goto L_006c9918;  /* 006c990d JMP 0x6c9918 */
L_006c990f: ;
    s3_instruction(c, 0x006c990fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c990f MOV EAX,ECX */
    s3_instruction(c, 0x006c9911u, 2u, 0xc22bull, 0x0ull);
    {   /* 006c9911 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9913u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9913 CDQ */
    s3_instruction(c, 0x006c9914u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c9914 MOV ECX,ESI */
    s3_instruction(c, 0x006c9916u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9916u);  /* 006c9916 IDIV ECX */
L_006c9918: ;
    s3_instruction(c, 0x006c9918u, 2u, 0xd803ull, 0x0ull);
    {   /* 006c9918 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c991au, 2u, 0xdb85ull, 0x0ull);
    {   /* 006c991a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c991cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c991c MOV EAX,EBX */
    s3_instruction(c, 0x006c991eu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006c9922; }  /* 006c991e JGE 0x6c9922 */
    s3_instruction(c, 0x006c9920u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9920 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c9922: ;
    s3_instruction(c, 0x006c9922u, 6u, 0x68cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x68cu);  /* 006c9922 IMUL EAX,EAX,0x68c */
    s3_instruction(c, 0x006c9928u, 1u, 0x50ull, 0x0ull);
    {   /* 006c9928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9929u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c9929 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c992eu, 5u, 0xffd39732e8ull, 0x0ull);
    {   /* 006c992e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9933u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006c9933u);
    TAIL_FN2(006c9933); return;
L_006c9a29: ;
    s3_instruction(c, 0x006c9a29u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006c9a29 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9a2cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c9a2c MOV EAX,ECX */
    s3_instruction(c, 0x006c9a2eu, 2u, 0xc32bull, 0x0ull);
    {   /* 006c9a2e SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a30u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9a30 CDQ */
    s3_instruction(c, 0x006c9a31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c9a31 MOV ECX,ESI */
    s3_instruction(c, 0x006c9a33u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9a33u);  /* 006c9a33 IDIV ECX */
    s3_instruction(c, 0x006c9a35u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9a35 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9a38u, 2u, 0xc13bull, 0x0ull);
    {   /* 006c9a38 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a3au, 6u, 0x86830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c9ac6; }  /* 006c9a3a JAE 0x6c9ac6 */
    s3_instruction(c, 0x006c9a40u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c9a40 MOV EAX,ECX */
    s3_instruction(c, 0x006c9a42u, 6u, 0x68cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x68cu);  /* 006c9a42 IMUL EAX,EAX,0x68c */
    s3_instruction(c, 0x006c9a48u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9a48 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c9a4bu, 2u, 0xc303ull, 0x0ull);
    {   /* 006c9a4b ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a4du, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 006c9a4d CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a50u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006c9a50 MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x006c9a53u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9a73; }  /* 006c9a53 JE 0x6c9a73 */
    s3_instruction(c, 0x006c9a55u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c9a55 MOV dword ptr [EBP + -0xc],EAX */
L_006c9a58: ;
    s3_instruction(c, 0x006c9a58u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c9a58 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9a5bu, 3u, 0xf475ffull, 0x0ull);
    {   /* 006c9a5b PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9a5eu, 5u, 0x1e2ee8ull, 0x0ull);
    {   /* 006c9a5e CALL 0x6cb891 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9a63u);
        CALL_FN(006cb891);
    }
    s3_verify_return(c, 0x006c9a63u);
    s3_instruction(c, 0x006c9a63u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c9a63 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a66u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006c9a66 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006c9a69u, 3u, 0xf47501ull, 0x0ull);
    {   /* 006c9a69 ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a6cu, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c9a6c CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a6fu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9a6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9a70u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9a70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9a71u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9a58; }  /* 006c9a71 JNE 0x6c9a58 */
L_006c9a73: ;
    s3_instruction(c, 0x006c9a73u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9a73 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9a76u, 2u, 0xc32bull, 0x0ull);
    {   /* 006c9a76 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a78u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9a78 CDQ */
    s3_instruction(c, 0x006c9a79u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c9a79 MOV ECX,ESI */
    s3_instruction(c, 0x006c9a7bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9a7bu);  /* 006c9a7b IDIV ECX */
    s3_instruction(c, 0x006c9a7du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9a7d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9a80u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c9a80 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a82u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9a82 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9a85u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9a85 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c9a88u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9aa2; }  /* 006c9a88 JE 0x6c9aa2 */
    s3_instruction(c, 0x006c9a8au, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006c9a8a MOV dword ptr [EBP + -0xc],ECX */
L_006c9a8d: ;
    s3_instruction(c, 0x006c9a8du, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9a8d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9a90u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c9a90 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9a93u, 5u, 0x1df9e8ull, 0x0ull);
    {   /* 006c9a93 CALL 0x6cb891 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9a98u);
        CALL_FN(006cb891);
    }
    s3_verify_return(c, 0x006c9a98u);
    s3_instruction(c, 0x006c9a98u, 3u, 0xc7501ull, 0x0ull);
    {   /* 006c9a98 ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a9bu, 3u, 0xf44dffull, 0x0ull);
    {   /* 006c9a9b DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a9eu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9a9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9a9fu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9a9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9aa0u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9a8d; }  /* 006c9aa0 JNE 0x6c9a8d */
L_006c9aa2: ;
    s3_instruction(c, 0x006c9aa2u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9aa2 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9aa5u, 2u, 0xd83bull, 0x0ull);
    {   /* 006c9aa5 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9aa7u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9aa7 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c9aaau, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006c9b50; }  /* 006c9aaa JE 0x6c9b50 */
L_006c9ab0: ;
    s3_instruction(c, 0x006c9ab0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9ab0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9ab3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c9ab3 MOV ECX,EBX */
    s3_instruction(c, 0x006c9ab5u, 5u, 0xfffd386be8ull, 0x0ull);
    {   /* 006c9ab5 CALL 0x69d325 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9abau);
        CALL_FN(0069d325);
    }
    s3_verify_return(c, 0x006c9abau);
    s3_instruction(c, 0x006c9abau, 2u, 0xde03ull, 0x0ull);
    {   /* 006c9aba ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9abcu, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c9abc CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9abfu, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9ab0; }  /* 006c9abf JNE 0x6c9ab0 */
    s3_instruction(c, 0x006c9ac1u, 5u, 0x8ae9ull, 0x0ull);
    goto L_006c9b50;  /* 006c9ac1 JMP 0x6c9b50 */
L_006c9ac6: ;
    s3_instruction(c, 0x006c9ac6u, 2u, 0xc985ull, 0x0ull);
    {   /* 006c9ac6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9ac8u, 6u, 0x88860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c9b56; }  /* 006c9ac8 JBE 0x6c9b56 */
    s3_instruction(c, 0x006c9aceu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9ace MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9ad1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c9ad1 MOV EAX,ECX */
    s3_instruction(c, 0x006c9ad3u, 6u, 0x68cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x68cu);  /* 006c9ad3 IMUL EAX,EAX,0x68c */
    s3_instruction(c, 0x006c9ad9u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006c9ad9 MOV ECX,EDX */
    s3_instruction(c, 0x006c9adbu, 2u, 0xc82bull, 0x0ull);
    {   /* 006c9adb SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9addu, 2u, 0xca3bull, 0x0ull);
    {   /* 006c9add CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9adfu, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 006c9adf MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x006c9ae2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9ae2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c9ae5u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c9ae5 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c9ae8u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9b0b; }  /* 006c9ae8 JE 0x6c9b0b */
    s3_instruction(c, 0x006c9aeau, 2u, 0x3ebull, 0x0ull);
    goto L_006c9aef;  /* 006c9aea JMP 0x6c9aef */
L_006c9aec: ;
    s3_instruction(c, 0x006c9aecu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9aec MOV ECX,dword ptr [EBP + 0xc] */
L_006c9aef: ;
    s3_instruction(c, 0x006c9aefu, 1u, 0x51ull, 0x0ull);
    {   /* 006c9aef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9af0u, 3u, 0xf475ffull, 0x0ull);
    {   /* 006c9af0 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9af3u, 5u, 0x1d99e8ull, 0x0ull);
    {   /* 006c9af3 CALL 0x6cb891 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9af8u);
        CALL_FN(006cb891);
    }
    s3_verify_return(c, 0x006c9af8u);
    s3_instruction(c, 0x006c9af8u, 3u, 0xc7501ull, 0x0ull);
    {   /* 006c9af8 ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9afbu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c9afb MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9afeu, 3u, 0xf47501ull, 0x0ull);
    {   /* 006c9afe ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b01u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c9b01 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b04u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9b04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9b05u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9b05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9b06u, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9aec; }  /* 006c9b06 JNE 0x6c9aec */
    s3_instruction(c, 0x006c9b08u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9b08 MOV EAX,dword ptr [EBP + 0x8] */
L_006c9b0b: ;
    s3_instruction(c, 0x006c9b0bu, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006c9b0b MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9b0eu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c9b0e MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c9b11u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c9b11 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b13u, 2u, 0xd93bull, 0x0ull);
    {   /* 006c9b13 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b15u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9b35; }  /* 006c9b15 JE 0x6c9b35 */
    s3_instruction(c, 0x006c9b17u, 2u, 0x3ebull, 0x0ull);
    goto L_006c9b1c;  /* 006c9b17 JMP 0x6c9b1c */
L_006c9b19: ;
    s3_instruction(c, 0x006c9b19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c9b19 MOV ECX,dword ptr [EBP + -0xc] */
L_006c9b1c: ;
    s3_instruction(c, 0x006c9b1cu, 3u, 0xc7529ull, 0x0ull);
    {   /* 006c9b1c SUB dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b1fu, 2u, 0xce2bull, 0x0ull);
    {   /* 006c9b1f SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b21u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006c9b21 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x006c9b24u, 1u, 0x51ull, 0x0ull);
    {   /* 006c9b24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b25u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9b25 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9b28u, 5u, 0xfffd37f8e8ull, 0x0ull);
    {   /* 006c9b28 CALL 0x69d325 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9b2du);
        CALL_FN(0069d325);
    }
    s3_verify_return(c, 0x006c9b2du);
    s3_instruction(c, 0x006c9b2du, 3u, 0xf45d39ull, 0x0ull);
    {   /* 006c9b2d CMP dword ptr [EBP + -0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b30u, 2u, 0xe775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9b19; }  /* 006c9b30 JNE 0x6c9b19 */
    s3_instruction(c, 0x006c9b32u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9b32 MOV EAX,dword ptr [EBP + 0x8] */
L_006c9b35: ;
    s3_instruction(c, 0x006c9b35u, 3u, 0x180c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3]);  /* 006c9b35 LEA ECX,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x006c9b38u, 2u, 0xd93bull, 0x0ull);
    {   /* 006c9b38 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b3au, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c9b3a MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c9b3du, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9b53; }  /* 006c9b3d JE 0x6c9b53 */
L_006c9b3f: ;
    s3_instruction(c, 0x006c9b3fu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9b3f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b42u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c9b42 MOV ECX,EBX */
    s3_instruction(c, 0x006c9b44u, 5u, 0xfffd37dce8ull, 0x0ull);
    {   /* 006c9b44 CALL 0x69d325 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9b49u);
        CALL_FN(0069d325);
    }
    s3_verify_return(c, 0x006c9b49u);
    s3_instruction(c, 0x006c9b49u, 2u, 0xde03ull, 0x0ull);
    {   /* 006c9b49 ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b4bu, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c9b4b CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b4eu, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9b3f; }  /* 006c9b4e JNE 0x6c9b3f */
L_006c9b50: ;
    s3_instruction(c, 0x006c9b50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9b50 MOV EAX,dword ptr [EBP + 0x8] */
L_006c9b53: ;
    s3_instruction(c, 0x006c9b53u, 3u, 0x84701ull, 0x0ull);
    {   /* 006c9b53 ADD dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c9b56: ;
    s3_instruction(c, 0x006c9b56u, 1u, 0x5full, 0x0ull);
    {   /* 006c9b56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c9b57u, 1u, 0x5eull, 0x0ull);
    {   /* 006c9b57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c9b58u, 1u, 0x5bull, 0x0ull);
    {   /* 006c9b58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c9b59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c9b59 LEAVE */
    s3_instruction(c, 0x006c9b5au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c9b5a RET 0xc */
}
void fn_006c98c3(X86 *RECOMP_CTX c) { body_006c98c3(c, 0u); }
void fn_006c9b56(X86 *RECOMP_CTX c) { body_006c98c3(c, 0x6c9b56u); }
void fn_006c9933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c9933u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006c9933 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006c9936u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c9936 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c9939u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c9939 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c993cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c993c MOV dword ptr [EBP + -0x8],EAX */
L_006c993f: ;
    s3_instruction(c, 0x006c993fu, 3u, 0x8453bull, 0x0ull);
    {   /* 006c993f CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9942u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c995c; }  /* 006c9942 JE 0x6c995c */
    s3_instruction(c, 0x006c9944u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c9944 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9947u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006c9947 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c994au, 5u, 0x1f42e8ull, 0x0ull);
    {   /* 006c994a CALL 0x6cb891 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c994fu);
        CALL_FN(006cb891);
    }
    s3_verify_return(c, 0x006c994fu);
    s3_instruction(c, 0x006c994fu, 3u, 0xfc7501ull, 0x0ull);
    {   /* 006c994f ADD dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9952u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c9952 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9955u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006c9955 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006c9958u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9959u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9959 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c995au, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c993f;  /* 006c995a JMP 0x6c993f */
L_006c995c: ;
    s3_instruction(c, 0x006c995cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c995c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c995fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c995f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006c9962u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c9962 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9965u, 2u, 0xc085ull, 0x0ull);
    {   /* 006c9965 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9967u, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c9981; }  /* 006c9967 JBE 0x6c9981 */
    s3_instruction(c, 0x006c9969u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c9969 MOV dword ptr [EBP + -0xc],EAX */
L_006c996c: ;
    s3_instruction(c, 0x006c996cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c996c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c996fu, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c996f PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9972u, 5u, 0x1f1ae8ull, 0x0ull);
    {   /* 006c9972 CALL 0x6cb891 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9977u);
        CALL_FN(006cb891);
    }
    s3_verify_return(c, 0x006c9977u);
    s3_instruction(c, 0x006c9977u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c9977 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c997au, 3u, 0xf44dffull, 0x0ull);
    {   /* 006c997a DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c997du, 1u, 0x59ull, 0x0ull);
    {   /* 006c997d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c997eu, 1u, 0x59ull, 0x0ull);
    {   /* 006c997e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c997fu, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c996c; }  /* 006c997f JNE 0x6c996c */
L_006c9981: ;
    s3_instruction(c, 0x006c9981u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c9981 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9984u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9984 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9987u, 6u, 0x68cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x68cu);  /* 006c9987 IMUL EAX,EAX,0x68c */
    s3_instruction(c, 0x006c998du, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006c998d MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9990u, 2u, 0xc803ull, 0x0ull);
    {   /* 006c9990 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9992u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9992 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9995u, 2u, 0xd03bull, 0x0ull);
    {   /* 006c9995 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9997u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c9997 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006c999au, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 006c999a MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x006c999du, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c99bd; }  /* 006c999d JE 0x6c99bd */
    s3_instruction(c, 0x006c999fu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c999f MOV dword ptr [EBP + 0x8],ECX */
L_006c99a2: ;
    s3_instruction(c, 0x006c99a2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c99a2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c99a5u, 3u, 0x875ffull, 0x0ull);
    {   /* 006c99a5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c99a8u, 5u, 0x1ee4e8ull, 0x0ull);
    {   /* 006c99a8 CALL 0x6cb891 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c99adu);
        CALL_FN(006cb891);
    }
    s3_verify_return(c, 0x006c99adu);
    s3_instruction(c, 0x006c99adu, 3u, 0x107501ull, 0x0ull);
    {   /* 006c99ad ADD dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c99b0u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006c99b0 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006c99b3u, 3u, 0x87501ull, 0x0ull);
    {   /* 006c99b3 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c99b6u, 3u, 0xf4453bull, 0x0ull);
    {   /* 006c99b6 CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c99b9u, 1u, 0x59ull, 0x0ull);
    {   /* 006c99b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c99bau, 1u, 0x59ull, 0x0ull);
    {   /* 006c99ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c99bbu, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c99a2; }  /* 006c99bb JNE 0x6c99a2 */
L_006c99bd: ;
    s3_instruction(c, 0x006c99bdu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c99bd MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c99c0u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006c99c0 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c99c3u, 2u, 0xc83bull, 0x0ull);
    {   /* 006c99c3 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c99c5u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006c99c5 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x006c99c8u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c99c8 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006c99cbu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c99e3; }  /* 006c99cb JE 0x6c99e3 */
    s3_instruction(c, 0x006c99cdu, 2u, 0x3ebull, 0x0ull);
    goto L_006c99d2;  /* 006c99cd JMP 0x6c99d2 */
L_006c99cf: ;
    s3_instruction(c, 0x006c99cfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c99cf MOV ECX,dword ptr [EBP + 0x8] */
L_006c99d2: ;
    s3_instruction(c, 0x006c99d2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006c99d2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006c99d4u, 2u, 0x6aull, 0x0ull);
    {   /* 006c99d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c99d6u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c99d6 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c99d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c99d8u);
    s3_instruction(c, 0x006c99d8u, 3u, 0x87501ull, 0x0ull);
    {   /* 006c99d8 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c99dbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c99db MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c99deu, 3u, 0x10453bull, 0x0ull);
    {   /* 006c99de CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c99e1u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c99cf; }  /* 006c99e1 JNE 0x6c99cf */
L_006c99e3: ;
    s3_instruction(c, 0x006c99e3u, 3u, 0x477ffull, 0x0ull);
    {   /* 006c99e3 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c99e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c99e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c99ebu, 5u, 0xffd397fde8ull, 0x0ull);
    {   /* 006c99eb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c99f0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c99f0u);
    TAIL_FN(006c99f0); return;
}
void fn_006c99f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c99f0u, 6u, 0x68cdb69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x68cu);  /* 006c99f0 IMUL EBX,EBX,0x68c */
    s3_instruction(c, 0x006c99f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006c99f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006c99f9u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c99f9 MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c99fcu, 2u, 0xd903ull, 0x0ull);
    {   /* 006c99fc ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c99feu, 2u, 0xd285ull, 0x0ull);
    {   /* 006c99fe TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a00u, 3u, 0xc5f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 006c9a00 MOV dword ptr [EDI + 0xc],EBX */
    s3_instruction(c, 0x006c9a03u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c9a09; }  /* 006c9a03 JNE 0x6c9a09 */
    s3_instruction(c, 0x006c9a05u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9a05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a07u, 2u, 0x8ebull, 0x0ull);
    goto L_006c9a11;  /* 006c9a07 JMP 0x6c9a11 */
L_006c9a09: ;
    s3_instruction(c, 0x006c9a09u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9a09 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9a0cu, 2u, 0xc22bull, 0x0ull);
    {   /* 006c9a0c SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a0eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9a0e CDQ */
    s3_instruction(c, 0x006c9a0fu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x6c9a0fu);  /* 006c9a0f IDIV ESI */
L_006c9a11: ;
    s3_instruction(c, 0x006c9a11u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 006c9a11 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9a14u, 2u, 0xc203ull, 0x0ull);
    {   /* 006c9a14 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a16u, 6u, 0x68cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x68cu);  /* 006c9a16 IMUL EAX,EAX,0x68c */
    s3_instruction(c, 0x006c9a1cu, 2u, 0xc103ull, 0x0ull);
    {   /* 006c9a1c ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9a1eu, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9a1e MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006c9a21u, 3u, 0x44f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[1]));  /* 006c9a21 MOV dword ptr [EDI + 0x4],ECX */
    s3_instruction(c, 0x006c9a24u, 5u, 0x12de9ull, 0x0ull);
    TAIL_FN(006c9b56); return;  /* 006c9a24 JMP 0x6c9b56 */
}
static void body_006c9b5d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c9dafu: goto L_006c9daf;
    default: break;
    }
    s3_instruction(c, 0x006c9b5du, 1u, 0x55ull, 0x0ull);
    {   /* 006c9b5d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b5eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c9b5e MOV EBP,ESP */
    s3_instruction(c, 0x006c9b60u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006c9b60 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b63u, 1u, 0x53ull, 0x0ull);
    {   /* 006c9b63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b64u, 1u, 0x56ull, 0x0ull);
    {   /* 006c9b64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b65u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c9b65 MOV ESI,ECX */
    s3_instruction(c, 0x006c9b67u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006c9b67 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006c9b6au, 1u, 0x57ull, 0x0ull);
    {   /* 006c9b6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b6bu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006c9b6b MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9b6eu, 2u, 0xc72bull, 0x0ull);
    {   /* 006c9b6e SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b70u, 2u, 0x786aull, 0x0ull);
    {   /* 006c9b70 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b72u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9b72 CDQ */
    s3_instruction(c, 0x006c9b73u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9b73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9b74u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9b74u);  /* 006c9b74 IDIV ECX */
    s3_instruction(c, 0x006c9b76u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006c9b76 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9b79u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006c9b79 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006c9b7cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006c9b7c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b7eu, 6u, 0x133830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c9cb7; }  /* 006c9b7e JAE 0x6c9cb7 */
    s3_instruction(c, 0x006c9b84u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006c9b84 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9b87u, 2u, 0xc985ull, 0x0ull);
    {   /* 006c9b87 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b89u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9b9b; }  /* 006c9b89 JE 0x6c9b9b */
    s3_instruction(c, 0x006c9b8bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006c9b8b MOV EAX,EDI */
    s3_instruction(c, 0x006c9b8du, 2u, 0xc12bull, 0x0ull);
    {   /* 006c9b8d SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b8fu, 2u, 0x786aull, 0x0ull);
    {   /* 006c9b8f PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9b91u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9b91 CDQ */
    s3_instruction(c, 0x006c9b92u, 1u, 0x5full, 0x0ull);
    {   /* 006c9b92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c9b93u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6c9b93u);  /* 006c9b93 IDIV EDI */
    s3_instruction(c, 0x006c9b95u, 2u, 0xd83bull, 0x0ull);
    {   /* 006c9b95 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b97u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006c9b97 MOV EDI,EAX */
    s3_instruction(c, 0x006c9b99u, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_006c9b9d; }  /* 006c9b99 JB 0x6c9b9d */
L_006c9b9b: ;
    s3_instruction(c, 0x006c9b9bu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 006c9b9b MOV EDI,EBX */
L_006c9b9d: ;
    s3_instruction(c, 0x006c9b9du, 2u, 0xc985ull, 0x0ull);
    {   /* 006c9b9d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9b9fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c9ba5; }  /* 006c9b9f JNE 0x6c9ba5 */
    s3_instruction(c, 0x006c9ba1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9ba1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9ba3u, 2u, 0xbebull, 0x0ull);
    goto L_006c9bb0;  /* 006c9ba3 JMP 0x6c9bb0 */
L_006c9ba5: ;
    s3_instruction(c, 0x006c9ba5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9ba5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9ba8u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c9ba8 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9baau, 2u, 0x786aull, 0x0ull);
    {   /* 006c9baa PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9bacu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9bac CDQ */
    s3_instruction(c, 0x006c9badu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9bad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9baeu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9baeu);  /* 006c9bae IDIV ECX */
L_006c9bb0: ;
    s3_instruction(c, 0x006c9bb0u, 2u, 0xf803ull, 0x0ull);
    {   /* 006c9bb0 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9bb2u, 2u, 0xff85ull, 0x0ull);
    {   /* 006c9bb2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9bb4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006c9bb4 MOV EAX,EDI */
    s3_instruction(c, 0x006c9bb6u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006c9bba; }  /* 006c9bb6 JGE 0x6c9bba */
    s3_instruction(c, 0x006c9bb8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9bb8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c9bba: ;
    s3_instruction(c, 0x006c9bbau, 3u, 0x78c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x78u);  /* 006c9bba IMUL EAX,EAX,0x78 */
    s3_instruction(c, 0x006c9bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 006c9bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9bbeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c9bbe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c9bc3u, 5u, 0xffd3949de8ull, 0x0ull);
    {   /* 006c9bc3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9bc8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006c9bc8u);
    TAIL_FN2(006c9bc8); return;
L_006c9cb7: ;
    s3_instruction(c, 0x006c9cb7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006c9cb7 MOV EAX,EDI */
    s3_instruction(c, 0x006c9cb9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006c9cb9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9cbcu, 2u, 0xc72bull, 0x0ull);
    {   /* 006c9cbc SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cbeu, 2u, 0x786aull, 0x0ull);
    {   /* 006c9cbe PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9cc0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9cc0 CDQ */
    s3_instruction(c, 0x006c9cc1u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9cc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9cc2u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9cc2u);  /* 006c9cc2 IDIV ECX */
    s3_instruction(c, 0x006c9cc4u, 2u, 0xc33bull, 0x0ull);
    {   /* 006c9cc4 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cc6u, 2u, 0x7273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c9d3a; }  /* 006c9cc6 JAE 0x6c9d3a */
    s3_instruction(c, 0x006c9cc8u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c9cc8 MOV EAX,EBX */
    s3_instruction(c, 0x006c9ccau, 3u, 0x78c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x78u);  /* 006c9cca IMUL EAX,EAX,0x78 */
    s3_instruction(c, 0x006c9ccdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9ccd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c9cd0u, 2u, 0xc703ull, 0x0ull);
    {   /* 006c9cd0 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cd2u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 006c9cd2 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cd5u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 006c9cd5 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x006c9cd8u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9cfa; }  /* 006c9cd8 JE 0x6c9cfa */
    s3_instruction(c, 0x006c9cdau, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c9cda MOV dword ptr [EBP + -0x8],EAX */
L_006c9cdd: ;
    s3_instruction(c, 0x006c9cddu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c9cdd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9ce0u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c9ce0 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9ce3u, 5u, 0x1a58e8ull, 0x0ull);
    {   /* 006c9ce3 CALL 0x6cb740 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9ce8u);
        CALL_FN(006cb740);
    }
    s3_verify_return(c, 0x006c9ce8u);
    s3_instruction(c, 0x006c9ce8u, 4u, 0x780c4583ull, 0x0ull);
    {   /* 006c9ce8 ADD dword ptr [EBP + 0xc],0x78 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cecu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c9cec MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9cefu, 4u, 0x78f84583ull, 0x0ull);
    {   /* 006c9cef ADD dword ptr [EBP + -0x8],0x78 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cf3u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c9cf3 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cf6u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9cf6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9cf7u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9cf7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9cf8u, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9cdd; }  /* 006c9cf8 JNE 0x6c9cdd */
L_006c9cfa: ;
    s3_instruction(c, 0x006c9cfau, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9cfa MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9cfdu, 2u, 0xc72bull, 0x0ull);
    {   /* 006c9cfd SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cffu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9cff CDQ */
    s3_instruction(c, 0x006c9d00u, 2u, 0x786aull, 0x0ull);
    {   /* 006c9d00 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d02u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9d02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9d03u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9d03u);  /* 006c9d03 IDIV ECX */
    s3_instruction(c, 0x006c9d05u, 2u, 0xd82bull, 0x0ull);
    {   /* 006c9d05 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d07u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c9d07 MOV EAX,EBX */
    s3_instruction(c, 0x006c9d09u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c9d09 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9d0cu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9d24; }  /* 006c9d0c JE 0x6c9d24 */
    s3_instruction(c, 0x006c9d0eu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9d0e MOV dword ptr [EBP + 0xc],EAX */
L_006c9d11: ;
    s3_instruction(c, 0x006c9d11u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9d11 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d14u, 1u, 0x53ull, 0x0ull);
    {   /* 006c9d14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d15u, 5u, 0x1a26e8ull, 0x0ull);
    {   /* 006c9d15 CALL 0x6cb740 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9d1au);
        CALL_FN(006cb740);
    }
    s3_verify_return(c, 0x006c9d1au);
    s3_instruction(c, 0x006c9d1au, 1u, 0x59ull, 0x0ull);
    {   /* 006c9d1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9d1bu, 3u, 0x78c383ull, 0x0ull);
    {   /* 006c9d1b ADD EBX,0x78 */
        uint32_t a_ = c->r[3], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d1eu, 3u, 0xc4dffull, 0x0ull);
    {   /* 006c9d1e DEC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d21u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9d21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9d22u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9d11; }  /* 006c9d22 JNE 0x6c9d11 */
L_006c9d24: ;
    s3_instruction(c, 0x006c9d24u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c9d24 MOV EBX,dword ptr [ESI + 0x8] */
L_006c9d27: ;
    s3_instruction(c, 0x006c9d27u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c9d27 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d29u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9da9; }  /* 006c9d29 JE 0x6c9da9 */
    s3_instruction(c, 0x006c9d2bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9d2b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d2eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c9d2e MOV ECX,EDI */
    s3_instruction(c, 0x006c9d30u, 5u, 0xfffe3506e8ull, 0x0ull);
    {   /* 006c9d30 CALL 0x6ad23b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9d35u);
        CALL_FN(006ad23b);
    }
    s3_verify_return(c, 0x006c9d35u);
    s3_instruction(c, 0x006c9d35u, 3u, 0x78c783ull, 0x0ull);
    {   /* 006c9d35 ADD EDI,0x78 */
        uint32_t a_ = c->r[7], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d38u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c9d27;  /* 006c9d38 JMP 0x6c9d27 */
L_006c9d3a: ;
    s3_instruction(c, 0x006c9d3au, 2u, 0xdb85ull, 0x0ull);
    {   /* 006c9d3a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d3cu, 2u, 0x7176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c9daf; }  /* 006c9d3c JBE 0x6c9daf */
    s3_instruction(c, 0x006c9d3eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9d3e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9d41u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c9d41 MOV EAX,EBX */
    s3_instruction(c, 0x006c9d43u, 3u, 0x78c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x78u);  /* 006c9d43 IMUL EAX,EAX,0x78 */
    s3_instruction(c, 0x006c9d46u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006c9d46 MOV EBX,ECX */
    s3_instruction(c, 0x006c9d48u, 2u, 0xd82bull, 0x0ull);
    {   /* 006c9d48 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d4au, 2u, 0xd93bull, 0x0ull);
    {   /* 006c9d4a CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d4cu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c9d4c MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c9d4fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9d4f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c9d52u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9d6e; }  /* 006c9d52 JE 0x6c9d6e */
L_006c9d54: ;
    s3_instruction(c, 0x006c9d54u, 1u, 0x53ull, 0x0ull);
    {   /* 006c9d54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d55u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c9d55 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d58u, 5u, 0x19e3e8ull, 0x0ull);
    {   /* 006c9d58 CALL 0x6cb740 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9d5du);
        CALL_FN(006cb740);
    }
    s3_verify_return(c, 0x006c9d5du);
    s3_instruction(c, 0x006c9d5du, 4u, 0x780c4583ull, 0x0ull);
    {   /* 006c9d5d ADD dword ptr [EBP + 0xc],0x78 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d61u, 3u, 0x78c383ull, 0x0ull);
    {   /* 006c9d61 ADD EBX,0x78 */
        uint32_t a_ = c->r[3], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d64u, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 006c9d64 CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d67u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9d67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9d68u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9d68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9d69u, 2u, 0xe975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9d54; }  /* 006c9d69 JNE 0x6c9d54 */
    s3_instruction(c, 0x006c9d6bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9d6b MOV EAX,dword ptr [EBP + 0x8] */
L_006c9d6e: ;
    s3_instruction(c, 0x006c9d6eu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c9d6e MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9d71u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 006c9d71 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x006c9d74u, 2u, 0xd82bull, 0x0ull);
    {   /* 006c9d74 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d76u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c9d76 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d78u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9d91; }  /* 006c9d78 JE 0x6c9d91 */
L_006c9d7a: ;
    s3_instruction(c, 0x006c9d7au, 4u, 0x780c6d83ull, 0x0ull);
    {   /* 006c9d7a SUB dword ptr [EBP + 0xc],0x78 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d7eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9d7e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9d81u, 3u, 0x78eb83ull, 0x0ull);
    {   /* 006c9d81 SUB EBX,0x78 */
        uint32_t a_ = c->r[3], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d84u, 1u, 0x53ull, 0x0ull);
    {   /* 006c9d84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d85u, 5u, 0xfffe34b1e8ull, 0x0ull);
    {   /* 006c9d85 CALL 0x6ad23b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9d8au);
        CALL_FN(006ad23b);
    }
    s3_verify_return(c, 0x006c9d8au);
    s3_instruction(c, 0x006c9d8au, 2u, 0xdf3bull, 0x0ull);
    {   /* 006c9d8a CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d8cu, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9d7a; }  /* 006c9d8c JNE 0x6c9d7a */
    s3_instruction(c, 0x006c9d8eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9d8e MOV EAX,dword ptr [EBP + 0x8] */
L_006c9d91: ;
    s3_instruction(c, 0x006c9d91u, 3u, 0x381c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[7]);  /* 006c9d91 LEA EBX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x006c9d94u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c9d94 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9d96u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9dac; }  /* 006c9d96 JE 0x6c9dac */
L_006c9d98: ;
    s3_instruction(c, 0x006c9d98u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9d98 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9d9bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c9d9b MOV ECX,EDI */
    s3_instruction(c, 0x006c9d9du, 5u, 0xfffe3499e8ull, 0x0ull);
    {   /* 006c9d9d CALL 0x6ad23b */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9da2u);
        CALL_FN(006ad23b);
    }
    s3_verify_return(c, 0x006c9da2u);
    s3_instruction(c, 0x006c9da2u, 3u, 0x78c783ull, 0x0ull);
    {   /* 006c9da2 ADD EDI,0x78 */
        uint32_t a_ = c->r[7], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9da5u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c9da5 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9da7u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9d98; }  /* 006c9da7 JNE 0x6c9d98 */
L_006c9da9: ;
    s3_instruction(c, 0x006c9da9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9da9 MOV EAX,dword ptr [EBP + 0x8] */
L_006c9dac: ;
    s3_instruction(c, 0x006c9dacu, 3u, 0x84601ull, 0x0ull);
    {   /* 006c9dac ADD dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c9daf: ;
    s3_instruction(c, 0x006c9dafu, 1u, 0x5full, 0x0ull);
    {   /* 006c9daf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c9db0u, 1u, 0x5eull, 0x0ull);
    {   /* 006c9db0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c9db1u, 1u, 0x5bull, 0x0ull);
    {   /* 006c9db1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c9db2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c9db2 LEAVE */
    s3_instruction(c, 0x006c9db3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c9db3 RET 0xc */
}
void fn_006c9b5d(X86 *RECOMP_CTX c) { body_006c9b5d(c, 0u); }
void fn_006c9daf(X86 *RECOMP_CTX c) { body_006c9b5d(c, 0x6c9dafu); }
void fn_006c9bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c9bc8u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c9bc8 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006c9bcbu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9bcb MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c9bceu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006c9bce MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9bd1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c9bd1 MOV dword ptr [EBP + -0x4],EAX */
L_006c9bd4: ;
    s3_instruction(c, 0x006c9bd4u, 3u, 0x8453bull, 0x0ull);
    {   /* 006c9bd4 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9bd7u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9bf3; }  /* 006c9bd7 JE 0x6c9bf3 */
    s3_instruction(c, 0x006c9bd9u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006c9bd9 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9bdcu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c9bdc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9bdfu, 5u, 0x1b5ce8ull, 0x0ull);
    {   /* 006c9bdf CALL 0x6cb740 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9be4u);
        CALL_FN(006cb740);
    }
    s3_verify_return(c, 0x006c9be4u);
    s3_instruction(c, 0x006c9be4u, 4u, 0x780c4583ull, 0x0ull);
    {   /* 006c9be4 ADD dword ptr [EBP + 0xc],0x78 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9be8u, 4u, 0x78fc4583ull, 0x0ull);
    {   /* 006c9be8 ADD dword ptr [EBP + -0x4],0x78 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9becu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9bec MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9befu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9bef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9bf0u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9bf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9bf1u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c9bd4;  /* 006c9bf1 JMP 0x6c9bd4 */
L_006c9bf3: ;
    s3_instruction(c, 0x006c9bf3u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006c9bf3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9bf5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c9bf5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9bf8u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c9bf8 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c9bfbu, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c9c16; }  /* 006c9bfb JBE 0x6c9c16 */
    s3_instruction(c, 0x006c9bfdu, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006c9bfd MOV dword ptr [EBP + -0x8],EBX */
L_006c9c00: ;
    s3_instruction(c, 0x006c9c00u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9c00 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9c03u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006c9c03 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9c06u, 5u, 0x1b35e8ull, 0x0ull);
    {   /* 006c9c06 CALL 0x6cb740 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9c0bu);
        CALL_FN(006cb740);
    }
    s3_verify_return(c, 0x006c9c0bu);
    s3_instruction(c, 0x006c9c0bu, 4u, 0x78fc4583ull, 0x0ull);
    {   /* 006c9c0b ADD dword ptr [EBP + -0x4],0x78 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c0fu, 3u, 0xf84dffull, 0x0ull);
    {   /* 006c9c0f DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c12u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9c12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9c13u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9c13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9c14u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9c00; }  /* 006c9c14 JNE 0x6c9c00 */
L_006c9c16: ;
    s3_instruction(c, 0x006c9c16u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9c16 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9c19u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006c9c19 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9c1cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c9c1c MOV EAX,EBX */
    s3_instruction(c, 0x006c9c1eu, 3u, 0x78c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x78u);  /* 006c9c1e IMUL EAX,EAX,0x78 */
    s3_instruction(c, 0x006c9c21u, 2u, 0xc803ull, 0x0ull);
    {   /* 006c9c21 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c23u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9c23 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9c26u, 2u, 0xd03bull, 0x0ull);
    {   /* 006c9c26 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c28u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9c28 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c9c2bu, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 006c9c2b MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x006c9c2eu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9c50; }  /* 006c9c2e JE 0x6c9c50 */
    s3_instruction(c, 0x006c9c30u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c9c30 MOV dword ptr [EBP + 0x8],ECX */
L_006c9c33: ;
    s3_instruction(c, 0x006c9c33u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9c33 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9c36u, 3u, 0x875ffull, 0x0ull);
    {   /* 006c9c36 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9c39u, 5u, 0x1b02e8ull, 0x0ull);
    {   /* 006c9c39 CALL 0x6cb740 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9c3eu);
        CALL_FN(006cb740);
    }
    s3_verify_return(c, 0x006c9c3eu);
    s3_instruction(c, 0x006c9c3eu, 4u, 0x78104583ull, 0x0ull);
    {   /* 006c9c3e ADD dword ptr [EBP + 0x10],0x78 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c42u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006c9c42 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006c9c45u, 4u, 0x78084583ull, 0x0ull);
    {   /* 006c9c45 ADD dword ptr [EBP + 0x8],0x78 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c49u, 3u, 0xc453bull, 0x0ull);
    {   /* 006c9c49 CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c4cu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9c4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9c4du, 1u, 0x59ull, 0x0ull);
    {   /* 006c9c4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9c4eu, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9c33; }  /* 006c9c4e JNE 0x6c9c33 */
L_006c9c50: ;
    s3_instruction(c, 0x006c9c50u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9c50 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9c53u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006c9c53 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9c56u, 2u, 0xc83bull, 0x0ull);
    {   /* 006c9c56 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c58u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006c9c58 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x006c9c5bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c9c5b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006c9c5eu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9c77; }  /* 006c9c5e JE 0x6c9c77 */
    s3_instruction(c, 0x006c9c60u, 2u, 0x3ebull, 0x0ull);
    goto L_006c9c65;  /* 006c9c60 JMP 0x6c9c65 */
L_006c9c62: ;
    s3_instruction(c, 0x006c9c62u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c9c62 MOV ECX,dword ptr [EBP + 0x8] */
L_006c9c65: ;
    s3_instruction(c, 0x006c9c65u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006c9c65 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006c9c67u, 2u, 0x6aull, 0x0ull);
    {   /* 006c9c67 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9c69u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c9c69 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c9c6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c9c6bu);
    s3_instruction(c, 0x006c9c6bu, 4u, 0x78084583ull, 0x0ull);
    {   /* 006c9c6b ADD dword ptr [EBP + 0x8],0x78 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c6fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c9c6f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9c72u, 3u, 0x10453bull, 0x0ull);
    {   /* 006c9c72 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c75u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9c62; }  /* 006c9c75 JNE 0x6c9c62 */
L_006c9c77: ;
    s3_instruction(c, 0x006c9c77u, 3u, 0x476ffull, 0x0ull);
    {   /* 006c9c77 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9c7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c9c7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c9c7fu, 5u, 0xffd39569e8ull, 0x0ull);
    {   /* 006c9c7f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9c84u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c9c84u);
    s3_instruction(c, 0x006c9c84u, 3u, 0x78ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x78u);  /* 006c9c84 IMUL EDI,EDI,0x78 */
    TAIL_FN(006c9c87); return;
}
void fn_006c9c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c9c87u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c9c87 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006c9c8au, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 006c9c8a MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9c8du, 2u, 0xf903ull, 0x0ull);
    {   /* 006c9c8d ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c8fu, 2u, 0xd285ull, 0x0ull);
    {   /* 006c9c8f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c91u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 006c9c91 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x006c9c94u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c9c9a; }  /* 006c9c94 JNE 0x6c9c9a */
    s3_instruction(c, 0x006c9c96u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9c96 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c98u, 2u, 0xbebull, 0x0ull);
    goto L_006c9ca5;  /* 006c9c98 JMP 0x6c9ca5 */
L_006c9c9a: ;
    s3_instruction(c, 0x006c9c9au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9c9a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9c9du, 2u, 0xc22bull, 0x0ull);
    {   /* 006c9c9d SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9c9fu, 2u, 0x786aull, 0x0ull);
    {   /* 006c9c9f PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9ca1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9ca1 CDQ */
    s3_instruction(c, 0x006c9ca2u, 1u, 0x5full, 0x0ull);
    {   /* 006c9ca2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c9ca3u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6c9ca3u);  /* 006c9ca3 IDIV EDI */
L_006c9ca5: ;
    s3_instruction(c, 0x006c9ca5u, 2u, 0xc303ull, 0x0ull);
    {   /* 006c9ca5 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9ca7u, 3u, 0x78c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x78u);  /* 006c9ca7 IMUL EAX,EAX,0x78 */
    s3_instruction(c, 0x006c9caau, 2u, 0xc103ull, 0x0ull);
    {   /* 006c9caa ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9cacu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9cac MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c9cafu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 006c9caf MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x006c9cb2u, 5u, 0xf8e9ull, 0x0ull);
    TAIL_FN(006c9daf); return;  /* 006c9cb2 JMP 0x6c9daf */
}
static void body_006c9db6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6ca02au: goto L_006ca02a;
    default: break;
    }
    s3_instruction(c, 0x006c9db6u, 1u, 0x55ull, 0x0ull);
    {   /* 006c9db6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9db7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c9db7 MOV EBP,ESP */
    s3_instruction(c, 0x006c9db9u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006c9db9 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9dbcu, 1u, 0x53ull, 0x0ull);
    {   /* 006c9dbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9dbdu, 1u, 0x56ull, 0x0ull);
    {   /* 006c9dbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9dbeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c9dbe MOV ESI,ECX */
    s3_instruction(c, 0x006c9dc0u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c9dc0 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9dc3u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006c9dc3 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006c9dc6u, 1u, 0x57ull, 0x0ull);
    {   /* 006c9dc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9dc7u, 2u, 0xc32bull, 0x0ull);
    {   /* 006c9dc7 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9dc9u, 2u, 0xc6aull, 0x0ull);
    {   /* 006c9dc9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9dcbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9dcb CDQ */
    s3_instruction(c, 0x006c9dccu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9dcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9dcdu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9dcdu);  /* 006c9dcd IDIV ECX */
    s3_instruction(c, 0x006c9dcfu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 006c9dcf MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9dd2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006c9dd2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006c9dd5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c9dd5 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9dd7u, 6u, 0x11c830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c9ef9; }  /* 006c9dd7 JAE 0x6c9ef9 */
    s3_instruction(c, 0x006c9dddu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006c9ddd MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9de0u, 2u, 0xc985ull, 0x0ull);
    {   /* 006c9de0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9de2u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9df4; }  /* 006c9de2 JE 0x6c9df4 */
    s3_instruction(c, 0x006c9de4u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c9de4 MOV EAX,EBX */
    s3_instruction(c, 0x006c9de6u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c9de6 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9de8u, 2u, 0xc6aull, 0x0ull);
    {   /* 006c9de8 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9deau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9dea CDQ */
    s3_instruction(c, 0x006c9debu, 1u, 0x5bull, 0x0ull);
    {   /* 006c9deb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c9decu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c9decu);  /* 006c9dec IDIV EBX */
    s3_instruction(c, 0x006c9deeu, 2u, 0xf83bull, 0x0ull);
    {   /* 006c9dee CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9df0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006c9df0 MOV EBX,EAX */
    s3_instruction(c, 0x006c9df2u, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_006c9df6; }  /* 006c9df2 JB 0x6c9df6 */
L_006c9df4: ;
    s3_instruction(c, 0x006c9df4u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 006c9df4 MOV EBX,EDI */
L_006c9df6: ;
    s3_instruction(c, 0x006c9df6u, 2u, 0xc985ull, 0x0ull);
    {   /* 006c9df6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9df8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c9dfe; }  /* 006c9df8 JNE 0x6c9dfe */
    s3_instruction(c, 0x006c9dfau, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9dfa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9dfcu, 2u, 0xbebull, 0x0ull);
    goto L_006c9e09;  /* 006c9dfc JMP 0x6c9e09 */
L_006c9dfe: ;
    s3_instruction(c, 0x006c9dfeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9dfe MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9e01u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c9e01 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e03u, 2u, 0xc6aull, 0x0ull);
    {   /* 006c9e03 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e05u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9e05 CDQ */
    s3_instruction(c, 0x006c9e06u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9e06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9e07u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9e07u);  /* 006c9e07 IDIV ECX */
L_006c9e09: ;
    s3_instruction(c, 0x006c9e09u, 2u, 0xc303ull, 0x0ull);
    {   /* 006c9e09 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c9e0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e0du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c9e0d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c9e10u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006c9e14; }  /* 006c9e10 JGE 0x6c9e14 */
    s3_instruction(c, 0x006c9e12u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9e12 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c9e14: ;
    s3_instruction(c, 0x006c9e14u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006c9e14 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006c9e17u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 006c9e17 SHL EAX,0x2 */
    s3_instruction(c, 0x006c9e1au, 1u, 0x50ull, 0x0ull);
    {   /* 006c9e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e1bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c9e1b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c9e20u, 5u, 0xffd39240e8ull, 0x0ull);
    {   /* 006c9e20 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9e25u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006c9e25u);
    TAIL_FN2(006c9e25); return;
L_006c9ef9: ;
    s3_instruction(c, 0x006c9ef9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c9ef9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9efcu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c9efc MOV EAX,EBX */
    s3_instruction(c, 0x006c9efeu, 2u, 0xc12bull, 0x0ull);
    {   /* 006c9efe SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f00u, 2u, 0xc6aull, 0x0ull);
    {   /* 006c9f00 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9f02u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9f02 CDQ */
    s3_instruction(c, 0x006c9f03u, 1u, 0x5bull, 0x0ull);
    {   /* 006c9f03 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c9f04u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c9f04u);  /* 006c9f04 IDIV EBX */
    s3_instruction(c, 0x006c9f06u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c9f06 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f08u, 6u, 0x8f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c9f9d; }  /* 006c9f08 JAE 0x6c9f9d */
    s3_instruction(c, 0x006c9f0eu, 3u, 0x7f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7] * 2u);  /* 006c9f0e LEA EBX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x006c9f11u, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 006c9f11 SHL EBX,0x2 */
    s3_instruction(c, 0x006c9f14u, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 006c9f14 CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f17u, 3u, 0xb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[1]);  /* 006c9f17 LEA EAX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x006c9f1au, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c9f1a MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c9f1du, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9f42; }  /* 006c9f1d JE 0x6c9f42 */
    s3_instruction(c, 0x006c9f1fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c9f1f MOV dword ptr [EBP + -0x8],EAX */
L_006c9f22: ;
    s3_instruction(c, 0x006c9f22u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c9f22 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9f25u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c9f25 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9f28u, 5u, 0x1840e8ull, 0x0ull);
    {   /* 006c9f28 CALL 0x6cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9f2du);
        CALL_FN(006cb76d);
    }
    s3_verify_return(c, 0x006c9f2du);
    s3_instruction(c, 0x006c9f2du, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006c9f2d ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f31u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c9f31 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9f34u, 4u, 0xcf84583ull, 0x0ull);
    {   /* 006c9f34 ADD dword ptr [EBP + -0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f38u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c9f38 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f3bu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9f3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9f3cu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9f3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9f3du, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9f22; }  /* 006c9f3d JNE 0x6c9f22 */
    s3_instruction(c, 0x006c9f3fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c9f3f MOV ECX,dword ptr [EBP + 0x8] */
L_006c9f42: ;
    s3_instruction(c, 0x006c9f42u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9f42 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9f45u, 2u, 0xc12bull, 0x0ull);
    {   /* 006c9f45 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f47u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9f47 CDQ */
    s3_instruction(c, 0x006c9f48u, 2u, 0xc6aull, 0x0ull);
    {   /* 006c9f48 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9f4au, 1u, 0x59ull, 0x0ull);
    {   /* 006c9f4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9f4bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c9f4bu);  /* 006c9f4b IDIV ECX */
    s3_instruction(c, 0x006c9f4du, 2u, 0xf82bull, 0x0ull);
    {   /* 006c9f4d SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f4fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006c9f4f MOV EAX,EDI */
    s3_instruction(c, 0x006c9f51u, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006c9f51 MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9f54u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9f6c; }  /* 006c9f54 JE 0x6c9f6c */
    s3_instruction(c, 0x006c9f56u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9f56 MOV dword ptr [EBP + 0xc],EAX */
L_006c9f59: ;
    s3_instruction(c, 0x006c9f59u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9f59 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9f5cu, 1u, 0x57ull, 0x0ull);
    {   /* 006c9f5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9f5du, 5u, 0x180be8ull, 0x0ull);
    {   /* 006c9f5d CALL 0x6cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9f62u);
        CALL_FN(006cb76d);
    }
    s3_verify_return(c, 0x006c9f62u);
    s3_instruction(c, 0x006c9f62u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9f62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9f63u, 3u, 0xcc783ull, 0x0ull);
    {   /* 006c9f63 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f66u, 3u, 0xc4dffull, 0x0ull);
    {   /* 006c9f66 DEC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f69u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9f69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9f6au, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9f59; }  /* 006c9f6a JNE 0x6c9f59 */
L_006c9f6c: ;
    s3_instruction(c, 0x006c9f6cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9f6c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9f6fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006c9f6f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9f72u, 2u, 0xf83bull, 0x0ull);
    {   /* 006c9f72 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f74u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9f74 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c9f77u, 6u, 0xaa840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ca027; }  /* 006c9f77 JE 0x6ca027 */
L_006c9f7d: ;
    s3_instruction(c, 0x006c9f7du, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9f7d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9f80u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c9f80 MOV ECX,EDI */
    s3_instruction(c, 0x006c9f82u, 5u, 0xfffc75a1e8ull, 0x0ull);
    {   /* 006c9f82 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9f87u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006c9f87u);
    s3_instruction(c, 0x006c9f87u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006c9f87 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006c9f8au, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 006c9f8a MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006c9f8du, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9f8d MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006c9f90u, 3u, 0xcc783ull, 0x0ull);
    {   /* 006c9f90 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f93u, 3u, 0xc7d3bull, 0x0ull);
    {   /* 006c9f93 CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f96u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9f7d; }  /* 006c9f96 JNE 0x6c9f7d */
    s3_instruction(c, 0x006c9f98u, 5u, 0x8ae9ull, 0x0ull);
    goto L_006ca027;  /* 006c9f98 JMP 0x6ca027 */
L_006c9f9d: ;
    s3_instruction(c, 0x006c9f9du, 2u, 0xff85ull, 0x0ull);
    {   /* 006c9f9d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9f9fu, 6u, 0x85860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca02a; }  /* 006c9f9f JBE 0x6ca02a */
    s3_instruction(c, 0x006c9fa5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9fa5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9fa8u, 3u, 0x7f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7] * 2u);  /* 006c9fa8 LEA EBX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x006c9fabu, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 006c9fab SHL EBX,0x2 */
    s3_instruction(c, 0x006c9faeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006c9fae MOV EDI,EAX */
    s3_instruction(c, 0x006c9fb0u, 2u, 0xfb2bull, 0x0ull);
    {   /* 006c9fb0 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fb2u, 2u, 0xf83bull, 0x0ull);
    {   /* 006c9fb2 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fb4u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9fb4 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c9fb7u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9fd3; }  /* 006c9fb7 JE 0x6c9fd3 */
L_006c9fb9: ;
    s3_instruction(c, 0x006c9fb9u, 1u, 0x57ull, 0x0ull);
    {   /* 006c9fb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9fbau, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c9fba PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9fbdu, 5u, 0x17abe8ull, 0x0ull);
    {   /* 006c9fbd CALL 0x6cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9fc2u);
        CALL_FN(006cb76d);
    }
    s3_verify_return(c, 0x006c9fc2u);
    s3_instruction(c, 0x006c9fc2u, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006c9fc2 ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fc6u, 3u, 0xcc783ull, 0x0ull);
    {   /* 006c9fc6 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fc9u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 006c9fc9 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fccu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9fcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9fcdu, 1u, 0x59ull, 0x0ull);
    {   /* 006c9fcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9fceu, 2u, 0xe975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9fb9; }  /* 006c9fce JNE 0x6c9fb9 */
    s3_instruction(c, 0x006c9fd0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c9fd0 MOV ECX,dword ptr [EBP + 0x8] */
L_006c9fd3: ;
    s3_instruction(c, 0x006c9fd3u, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006c9fd3 MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9fd6u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 006c9fd6 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x006c9fd9u, 2u, 0xfb2bull, 0x0ull);
    {   /* 006c9fd9 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fdbu, 2u, 0xcf3bull, 0x0ull);
    {   /* 006c9fdb CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fddu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca000; }  /* 006c9fdd JE 0x6ca000 */
L_006c9fdf: ;
    s3_instruction(c, 0x006c9fdfu, 4u, 0xc0c6d83ull, 0x0ull);
    {   /* 006c9fdf SUB dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fe3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9fe3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9fe6u, 3u, 0xcef83ull, 0x0ull);
    {   /* 006c9fe6 SUB EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9fe9u, 1u, 0x57ull, 0x0ull);
    {   /* 006c9fe9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9feau, 5u, 0xfffc7539e8ull, 0x0ull);
    {   /* 006c9fea CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9fefu);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006c9fefu);
    s3_instruction(c, 0x006c9fefu, 3u, 0x87d3bull, 0x0ull);
    {   /* 006c9fef CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9ff2u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c9ff2 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c9ff5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9ff5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9ff8u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9ff8 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x006c9ffbu, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9fdf; }  /* 006c9ffb JNE 0x6c9fdf */
    s3_instruction(c, 0x006c9ffdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c9ffd MOV ECX,dword ptr [EBP + 0x8] */
L_006ca000: ;
    s3_instruction(c, 0x006ca000u, 3u, 0xb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[1]);  /* 006ca000 LEA EAX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x006ca003u, 2u, 0xc83bull, 0x0ull);
    {   /* 006ca003 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca005u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006ca005 MOV EDI,ECX */
    s3_instruction(c, 0x006ca007u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca007 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006ca00au, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca027; }  /* 006ca00a JE 0x6ca027 */
L_006ca00c: ;
    s3_instruction(c, 0x006ca00cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca00c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca00fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006ca00f MOV ECX,EDI */
    s3_instruction(c, 0x006ca011u, 5u, 0xfffc7512e8ull, 0x0ull);
    {   /* 006ca011 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca016u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006ca016u);
    s3_instruction(c, 0x006ca016u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006ca016 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca019u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 006ca019 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006ca01cu, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca01c MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006ca01fu, 3u, 0xcc783ull, 0x0ull);
    {   /* 006ca01f ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca022u, 3u, 0x87d3bull, 0x0ull);
    {   /* 006ca022 CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca025u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca00c; }  /* 006ca025 JNE 0x6ca00c */
L_006ca027: ;
    s3_instruction(c, 0x006ca027u, 3u, 0x85e01ull, 0x0ull);
    {   /* 006ca027 ADD dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca02a: ;
    s3_instruction(c, 0x006ca02au, 1u, 0x5full, 0x0ull);
    {   /* 006ca02a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ca02bu, 1u, 0x5eull, 0x0ull);
    {   /* 006ca02b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ca02cu, 1u, 0x5bull, 0x0ull);
    {   /* 006ca02c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ca02du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ca02d LEAVE */
    s3_instruction(c, 0x006ca02eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006ca02e RET 0xc */
}
void fn_006c9db6(X86 *RECOMP_CTX c) { body_006c9db6(c, 0u); }
void fn_006ca02a(X86 *RECOMP_CTX c) { body_006c9db6(c, 0x6ca02au); }
void fn_006c9e25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c9e25u, 3u, 0x45e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 006c9e25 MOV EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9e28u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c9e28 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006c9e2bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9e2b MOV dword ptr [EBP + 0xc],EAX */
L_006c9e2e: ;
    s3_instruction(c, 0x006c9e2eu, 3u, 0x85d3bull, 0x0ull);
    {   /* 006c9e2e CMP EBX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e31u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9e47; }  /* 006c9e31 JE 0x6c9e47 */
    s3_instruction(c, 0x006c9e33u, 1u, 0x53ull, 0x0ull);
    {   /* 006c9e33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e34u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c9e34 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e37u, 5u, 0x1931e8ull, 0x0ull);
    {   /* 006c9e37 CALL 0x6cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9e3cu);
        CALL_FN(006cb76d);
    }
    s3_verify_return(c, 0x006c9e3cu);
    s3_instruction(c, 0x006c9e3cu, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006c9e3c ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e40u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9e40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9e41u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9e41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9e42u, 3u, 0xcc383ull, 0x0ull);
    {   /* 006c9e42 ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e45u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c9e2e;  /* 006c9e45 JMP 0x6c9e2e */
L_006c9e47: ;
    s3_instruction(c, 0x006c9e47u, 2u, 0xff85ull, 0x0ull);
    {   /* 006c9e47 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e49u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006c9e49 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9e4cu, 2u, 0x1676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c9e64; }  /* 006c9e4c JBE 0x6c9e64 */
    s3_instruction(c, 0x006c9e4eu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 006c9e4e MOV dword ptr [EBP + -0x8],EDI */
L_006c9e51: ;
    s3_instruction(c, 0x006c9e51u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9e51 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e54u, 1u, 0x53ull, 0x0ull);
    {   /* 006c9e54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e55u, 5u, 0x1913e8ull, 0x0ull);
    {   /* 006c9e55 CALL 0x6cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9e5au);
        CALL_FN(006cb76d);
    }
    s3_verify_return(c, 0x006c9e5au);
    s3_instruction(c, 0x006c9e5au, 1u, 0x59ull, 0x0ull);
    {   /* 006c9e5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9e5bu, 3u, 0xcc383ull, 0x0ull);
    {   /* 006c9e5b ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e5eu, 3u, 0xf84dffull, 0x0ull);
    {   /* 006c9e5e DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e61u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9e61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9e62u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9e51; }  /* 006c9e62 JNE 0x6c9e51 */
L_006c9e64: ;
    s3_instruction(c, 0x006c9e64u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c9e64 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c9e67u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c9e67 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9e6au, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 006c9e6a LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x006c9e6du, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 006c9e6d LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x006c9e70u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c9e70 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c9e73u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006c9e73 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e75u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c9e75 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006c9e78u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9e97; }  /* 006c9e78 JE 0x6c9e97 */
    s3_instruction(c, 0x006c9e7au, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006c9e7a MOV dword ptr [EBP + 0x10],EAX */
L_006c9e7d: ;
    s3_instruction(c, 0x006c9e7du, 3u, 0x875ffull, 0x0ull);
    {   /* 006c9e7d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e80u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c9e80 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9e83u, 5u, 0x18e5e8ull, 0x0ull);
    {   /* 006c9e83 CALL 0x6cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9e88u);
        CALL_FN(006cb76d);
    }
    s3_verify_return(c, 0x006c9e88u);
    s3_instruction(c, 0x006c9e88u, 4u, 0xc084583ull, 0x0ull);
    {   /* 006c9e88 ADD dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e8cu, 4u, 0xc104583ull, 0x0ull);
    {   /* 006c9e8c ADD dword ptr [EBP + 0x10],0xc */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e90u, 3u, 0x85d39ull, 0x0ull);
    {   /* 006c9e90 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e93u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9e93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9e94u, 1u, 0x59ull, 0x0ull);
    {   /* 006c9e94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c9e95u, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9e7d; }  /* 006c9e95 JNE 0x6c9e7d */
L_006c9e97: ;
    s3_instruction(c, 0x006c9e97u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9e97 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9e9au, 3u, 0x45e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 006c9e9a MOV EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9e9du, 2u, 0xd83bull, 0x0ull);
    {   /* 006c9e9d CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9e9fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9e9f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c9ea2u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c9eb4; }  /* 006c9ea2 JE 0x6c9eb4 */
L_006c9ea4: ;
    s3_instruction(c, 0x006c9ea4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c9ea4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c9ea6u, 2u, 0x6aull, 0x0ull);
    {   /* 006c9ea6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9ea8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c9ea8 MOV ECX,EBX */
    s3_instruction(c, 0x006c9eaau, 2u, 0x10ffull, 0x0ull);
    {   /* 006c9eaa CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c9eacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c9eacu);
    s3_instruction(c, 0x006c9eacu, 3u, 0xcc383ull, 0x0ull);
    {   /* 006c9eac ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9eafu, 3u, 0x85d3bull, 0x0ull);
    {   /* 006c9eaf CMP EBX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9eb2u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c9ea4; }  /* 006c9eb2 JNE 0x6c9ea4 */
L_006c9eb4: ;
    s3_instruction(c, 0x006c9eb4u, 3u, 0x476ffull, 0x0ull);
    {   /* 006c9eb4 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9eb7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c9eb7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c9ebcu, 5u, 0xffd3932ce8ull, 0x0ull);
    {   /* 006c9ebc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9ec1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c9ec1u);
    s3_instruction(c, 0x006c9ec1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c9ec1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c9ec4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c9ec4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006c9ec7u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 006c9ec7 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c9ecau, 2u, 0xd285ull, 0x0ull);
    {   /* 006c9eca TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9eccu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006c9ecc LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006c9ecfu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 006c9ecf LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x006c9ed2u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006c9ed2 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006c9ed5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c9edb; }  /* 006c9ed5 JNE 0x6c9edb */
    s3_instruction(c, 0x006c9ed7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c9ed7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9ed9u, 2u, 0xbebull, 0x0ull);
    TAIL_FN(006c9ee6); return;  /* 006c9ed9 JMP 0x6c9ee6 */
L_006c9edb: ;
    s3_instruction(c, 0x006c9edbu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c9edb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c9edeu, 2u, 0xc22bull, 0x0ull);
    {   /* 006c9ede SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9ee0u, 2u, 0xc6aull, 0x0ull);
    {   /* 006c9ee0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c9ee2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c9ee2 CDQ */
    s3_instruction(c, 0x006c9ee3u, 1u, 0x5bull, 0x0ull);
    {   /* 006c9ee3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    TAIL_FN(006c9ee4); return;
}
static void body_006c9ee4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c9ee6u: goto L_006c9ee6;
    default: break;
    }
    s3_instruction(c, 0x006c9ee4u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c9ee4u);  /* 006c9ee4 IDIV EBX */
L_006c9ee6: ;
    s3_instruction(c, 0x006c9ee6u, 2u, 0xc703ull, 0x0ull);
    {   /* 006c9ee6 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c9ee8u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006c9ee8 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006c9eebu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 006c9eeb LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x006c9eeeu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c9eee MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c9ef1u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 006c9ef1 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x006c9ef4u, 5u, 0x131e9ull, 0x0ull);
    TAIL_FN2(006ca02a); return;  /* 006c9ef4 JMP 0x6ca02a */
}
void fn_006c9ee4(X86 *RECOMP_CTX c) { body_006c9ee4(c, 0u); }
void fn_006c9ee6(X86 *RECOMP_CTX c) { body_006c9ee4(c, 0x6c9ee6u); }
static void body_006ca031(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6ca2a5u: goto L_006ca2a5;
    default: break;
    }
    s3_instruction(c, 0x006ca031u, 1u, 0x55ull, 0x0ull);
    {   /* 006ca031 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca032u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006ca032 MOV EBP,ESP */
    s3_instruction(c, 0x006ca034u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006ca034 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca037u, 1u, 0x53ull, 0x0ull);
    {   /* 006ca037 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca038u, 1u, 0x56ull, 0x0ull);
    {   /* 006ca038 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca039u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ca039 MOV ESI,ECX */
    s3_instruction(c, 0x006ca03bu, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006ca03b MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca03eu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006ca03e MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ca041u, 1u, 0x57ull, 0x0ull);
    {   /* 006ca041 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca042u, 2u, 0xc32bull, 0x0ull);
    {   /* 006ca042 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca044u, 2u, 0xc6aull, 0x0ull);
    {   /* 006ca044 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca046u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca046 CDQ */
    s3_instruction(c, 0x006ca047u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca047 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca048u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca048u);  /* 006ca048 IDIV ECX */
    s3_instruction(c, 0x006ca04au, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 006ca04a MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca04du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006ca04d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006ca050u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ca050 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca052u, 6u, 0x11c830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca174; }  /* 006ca052 JAE 0x6ca174 */
    s3_instruction(c, 0x006ca058u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006ca058 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ca05bu, 2u, 0xc985ull, 0x0ull);
    {   /* 006ca05b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca05du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca06f; }  /* 006ca05d JE 0x6ca06f */
    s3_instruction(c, 0x006ca05fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006ca05f MOV EAX,EBX */
    s3_instruction(c, 0x006ca061u, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca061 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca063u, 2u, 0xc6aull, 0x0ull);
    {   /* 006ca063 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca065u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca065 CDQ */
    s3_instruction(c, 0x006ca066u, 1u, 0x5bull, 0x0ull);
    {   /* 006ca066 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ca067u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6ca067u);  /* 006ca067 IDIV EBX */
    s3_instruction(c, 0x006ca069u, 2u, 0xf83bull, 0x0ull);
    {   /* 006ca069 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca06bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006ca06b MOV EBX,EAX */
    s3_instruction(c, 0x006ca06du, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_006ca071; }  /* 006ca06d JB 0x6ca071 */
L_006ca06f: ;
    s3_instruction(c, 0x006ca06fu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 006ca06f MOV EBX,EDI */
L_006ca071: ;
    s3_instruction(c, 0x006ca071u, 2u, 0xc985ull, 0x0ull);
    {   /* 006ca071 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca073u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca079; }  /* 006ca073 JNE 0x6ca079 */
    s3_instruction(c, 0x006ca075u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca075 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca077u, 2u, 0xbebull, 0x0ull);
    goto L_006ca084;  /* 006ca077 JMP 0x6ca084 */
L_006ca079: ;
    s3_instruction(c, 0x006ca079u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca079 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca07cu, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca07c SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca07eu, 2u, 0xc6aull, 0x0ull);
    {   /* 006ca07e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca080u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca080 CDQ */
    s3_instruction(c, 0x006ca081u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca081 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca082u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca082u);  /* 006ca082 IDIV ECX */
L_006ca084: ;
    s3_instruction(c, 0x006ca084u, 2u, 0xc303ull, 0x0ull);
    {   /* 006ca084 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca086u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ca086 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca088u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006ca088 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006ca08bu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ca08f; }  /* 006ca08b JGE 0x6ca08f */
    s3_instruction(c, 0x006ca08du, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca08d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca08f: ;
    s3_instruction(c, 0x006ca08fu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006ca08f LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006ca092u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 006ca092 SHL EAX,0x2 */
    s3_instruction(c, 0x006ca095u, 1u, 0x50ull, 0x0ull);
    {   /* 006ca095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca096u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca096 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca09bu, 5u, 0xffd38fc5e8ull, 0x0ull);
    {   /* 006ca09b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca0a0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006ca0a0u);
    TAIL_FN2(006ca0a0); return;
L_006ca174: ;
    s3_instruction(c, 0x006ca174u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca174 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca177u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006ca177 MOV EAX,EBX */
    s3_instruction(c, 0x006ca179u, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca179 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca17bu, 2u, 0xc6aull, 0x0ull);
    {   /* 006ca17b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca17du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca17d CDQ */
    s3_instruction(c, 0x006ca17eu, 1u, 0x5bull, 0x0ull);
    {   /* 006ca17e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ca17fu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6ca17fu);  /* 006ca17f IDIV EBX */
    s3_instruction(c, 0x006ca181u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ca181 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca183u, 6u, 0x8f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca218; }  /* 006ca183 JAE 0x6ca218 */
    s3_instruction(c, 0x006ca189u, 3u, 0x7f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7] * 2u);  /* 006ca189 LEA EBX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x006ca18cu, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 006ca18c SHL EBX,0x2 */
    s3_instruction(c, 0x006ca18fu, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 006ca18f CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca192u, 3u, 0xb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[1]);  /* 006ca192 LEA EAX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x006ca195u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006ca195 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006ca198u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca1bd; }  /* 006ca198 JE 0x6ca1bd */
    s3_instruction(c, 0x006ca19au, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006ca19a MOV dword ptr [EBP + -0x8],EAX */
L_006ca19d: ;
    s3_instruction(c, 0x006ca19du, 3u, 0xc75ffull, 0x0ull);
    {   /* 006ca19d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca1a0u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006ca1a0 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca1a3u, 5u, 0x15f8e8ull, 0x0ull);
    {   /* 006ca1a3 CALL 0x6cb7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca1a8u);
        CALL_FN(006cb7a0);
    }
    s3_verify_return(c, 0x006ca1a8u);
    s3_instruction(c, 0x006ca1a8u, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006ca1a8 ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1acu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca1ac MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca1afu, 4u, 0xcf84583ull, 0x0ull);
    {   /* 006ca1af ADD dword ptr [EBP + -0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1b3u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006ca1b3 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca1b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca1b7u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca1b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca1b8u, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca19d; }  /* 006ca1b8 JNE 0x6ca19d */
    s3_instruction(c, 0x006ca1bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca1ba MOV ECX,dword ptr [EBP + 0x8] */
L_006ca1bd: ;
    s3_instruction(c, 0x006ca1bdu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006ca1bd MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca1c0u, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca1c0 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1c2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca1c2 CDQ */
    s3_instruction(c, 0x006ca1c3u, 2u, 0xc6aull, 0x0ull);
    {   /* 006ca1c3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca1c5u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca1c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca1c6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca1c6u);  /* 006ca1c6 IDIV ECX */
    s3_instruction(c, 0x006ca1c8u, 2u, 0xf82bull, 0x0ull);
    {   /* 006ca1c8 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1cau, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006ca1ca MOV EAX,EDI */
    s3_instruction(c, 0x006ca1ccu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006ca1cc MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca1cfu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca1e7; }  /* 006ca1cf JE 0x6ca1e7 */
    s3_instruction(c, 0x006ca1d1u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca1d1 MOV dword ptr [EBP + 0xc],EAX */
L_006ca1d4: ;
    s3_instruction(c, 0x006ca1d4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca1d4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca1d7u, 1u, 0x57ull, 0x0ull);
    {   /* 006ca1d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca1d8u, 5u, 0x15c3e8ull, 0x0ull);
    {   /* 006ca1d8 CALL 0x6cb7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca1ddu);
        CALL_FN(006cb7a0);
    }
    s3_verify_return(c, 0x006ca1ddu);
    s3_instruction(c, 0x006ca1ddu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca1dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca1deu, 3u, 0xcc783ull, 0x0ull);
    {   /* 006ca1de ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1e1u, 3u, 0xc4dffull, 0x0ull);
    {   /* 006ca1e1 DEC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1e4u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca1e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca1e5u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca1d4; }  /* 006ca1e5 JNE 0x6ca1d4 */
L_006ca1e7: ;
    s3_instruction(c, 0x006ca1e7u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006ca1e7 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca1eau, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006ca1ea MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca1edu, 2u, 0xf83bull, 0x0ull);
    {   /* 006ca1ed CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca1efu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca1ef MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca1f2u, 6u, 0xaa840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ca2a2; }  /* 006ca1f2 JE 0x6ca2a2 */
L_006ca1f8: ;
    s3_instruction(c, 0x006ca1f8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca1f8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca1fbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006ca1fb MOV ECX,EDI */
    s3_instruction(c, 0x006ca1fdu, 5u, 0xfffc7326e8ull, 0x0ull);
    {   /* 006ca1fd CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca202u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006ca202u);
    s3_instruction(c, 0x006ca202u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006ca202 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca205u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 006ca205 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006ca208u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca208 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006ca20bu, 3u, 0xcc783ull, 0x0ull);
    {   /* 006ca20b ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca20eu, 3u, 0xc7d3bull, 0x0ull);
    {   /* 006ca20e CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca211u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca1f8; }  /* 006ca211 JNE 0x6ca1f8 */
    s3_instruction(c, 0x006ca213u, 5u, 0x8ae9ull, 0x0ull);
    goto L_006ca2a2;  /* 006ca213 JMP 0x6ca2a2 */
L_006ca218: ;
    s3_instruction(c, 0x006ca218u, 2u, 0xff85ull, 0x0ull);
    {   /* 006ca218 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca21au, 6u, 0x85860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca2a5; }  /* 006ca21a JBE 0x6ca2a5 */
    s3_instruction(c, 0x006ca220u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca220 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca223u, 3u, 0x7f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7] * 2u);  /* 006ca223 LEA EBX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x006ca226u, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 006ca226 SHL EBX,0x2 */
    s3_instruction(c, 0x006ca229u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006ca229 MOV EDI,EAX */
    s3_instruction(c, 0x006ca22bu, 2u, 0xfb2bull, 0x0ull);
    {   /* 006ca22b SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca22du, 2u, 0xf83bull, 0x0ull);
    {   /* 006ca22d CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca22fu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca22f MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca232u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca24e; }  /* 006ca232 JE 0x6ca24e */
L_006ca234: ;
    s3_instruction(c, 0x006ca234u, 1u, 0x57ull, 0x0ull);
    {   /* 006ca234 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca235u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006ca235 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca238u, 5u, 0x1563e8ull, 0x0ull);
    {   /* 006ca238 CALL 0x6cb7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca23du);
        CALL_FN(006cb7a0);
    }
    s3_verify_return(c, 0x006ca23du);
    s3_instruction(c, 0x006ca23du, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006ca23d ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca241u, 3u, 0xcc783ull, 0x0ull);
    {   /* 006ca241 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca244u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 006ca244 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca247u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca247 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca248u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca248 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca249u, 2u, 0xe975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca234; }  /* 006ca249 JNE 0x6ca234 */
    s3_instruction(c, 0x006ca24bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca24b MOV ECX,dword ptr [EBP + 0x8] */
L_006ca24e: ;
    s3_instruction(c, 0x006ca24eu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006ca24e MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca251u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 006ca251 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x006ca254u, 2u, 0xfb2bull, 0x0ull);
    {   /* 006ca254 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca256u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006ca256 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca258u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca27b; }  /* 006ca258 JE 0x6ca27b */
L_006ca25a: ;
    s3_instruction(c, 0x006ca25au, 4u, 0xc0c6d83ull, 0x0ull);
    {   /* 006ca25a SUB dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca25eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca25e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca261u, 3u, 0xcef83ull, 0x0ull);
    {   /* 006ca261 SUB EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca264u, 1u, 0x57ull, 0x0ull);
    {   /* 006ca264 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca265u, 5u, 0xfffc72bee8ull, 0x0ull);
    {   /* 006ca265 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca26au);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006ca26au);
    s3_instruction(c, 0x006ca26au, 3u, 0x87d3bull, 0x0ull);
    {   /* 006ca26a CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca26du, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca26d MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca270u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca270 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca273u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca273 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x006ca276u, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca25a; }  /* 006ca276 JNE 0x6ca25a */
    s3_instruction(c, 0x006ca278u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca278 MOV ECX,dword ptr [EBP + 0x8] */
L_006ca27b: ;
    s3_instruction(c, 0x006ca27bu, 3u, 0xb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[1]);  /* 006ca27b LEA EAX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x006ca27eu, 2u, 0xc83bull, 0x0ull);
    {   /* 006ca27e CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca280u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006ca280 MOV EDI,ECX */
    s3_instruction(c, 0x006ca282u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca282 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006ca285u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca2a2; }  /* 006ca285 JE 0x6ca2a2 */
L_006ca287: ;
    s3_instruction(c, 0x006ca287u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca287 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca28au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006ca28a MOV ECX,EDI */
    s3_instruction(c, 0x006ca28cu, 5u, 0xfffc7297e8ull, 0x0ull);
    {   /* 006ca28c CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca291u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006ca291u);
    s3_instruction(c, 0x006ca291u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006ca291 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca294u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 006ca294 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006ca297u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca297 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006ca29au, 3u, 0xcc783ull, 0x0ull);
    {   /* 006ca29a ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca29du, 3u, 0x87d3bull, 0x0ull);
    {   /* 006ca29d CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2a0u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca287; }  /* 006ca2a0 JNE 0x6ca287 */
L_006ca2a2: ;
    s3_instruction(c, 0x006ca2a2u, 3u, 0x85e01ull, 0x0ull);
    {   /* 006ca2a2 ADD dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca2a5: ;
    s3_instruction(c, 0x006ca2a5u, 1u, 0x5full, 0x0ull);
    {   /* 006ca2a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ca2a6u, 1u, 0x5eull, 0x0ull);
    {   /* 006ca2a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ca2a7u, 1u, 0x5bull, 0x0ull);
    {   /* 006ca2a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ca2a8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ca2a8 LEAVE */
    s3_instruction(c, 0x006ca2a9u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006ca2a9 RET 0xc */
}
void fn_006ca031(X86 *RECOMP_CTX c) { body_006ca031(c, 0u); }
void fn_006ca2a5(X86 *RECOMP_CTX c) { body_006ca031(c, 0x6ca2a5u); }
void fn_006ca0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ca0a0u, 3u, 0x45e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 006ca0a0 MOV EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ca0a3u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006ca0a3 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006ca0a6u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca0a6 MOV dword ptr [EBP + 0xc],EAX */
L_006ca0a9: ;
    s3_instruction(c, 0x006ca0a9u, 3u, 0x85d3bull, 0x0ull);
    {   /* 006ca0a9 CMP EBX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca0acu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca0c2; }  /* 006ca0ac JE 0x6ca0c2 */
    s3_instruction(c, 0x006ca0aeu, 1u, 0x53ull, 0x0ull);
    {   /* 006ca0ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca0afu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006ca0af PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca0b2u, 5u, 0x16e9e8ull, 0x0ull);
    {   /* 006ca0b2 CALL 0x6cb7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca0b7u);
        CALL_FN(006cb7a0);
    }
    s3_verify_return(c, 0x006ca0b7u);
    s3_instruction(c, 0x006ca0b7u, 4u, 0xc0c4583ull, 0x0ull);
    {   /* 006ca0b7 ADD dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca0bbu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca0bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca0bcu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca0bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca0bdu, 3u, 0xcc383ull, 0x0ull);
    {   /* 006ca0bd ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca0c0u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ca0a9;  /* 006ca0c0 JMP 0x6ca0a9 */
L_006ca0c2: ;
    s3_instruction(c, 0x006ca0c2u, 2u, 0xff85ull, 0x0ull);
    {   /* 006ca0c2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca0c4u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006ca0c4 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca0c7u, 2u, 0x1676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca0df; }  /* 006ca0c7 JBE 0x6ca0df */
    s3_instruction(c, 0x006ca0c9u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 006ca0c9 MOV dword ptr [EBP + -0x8],EDI */
L_006ca0cc: ;
    s3_instruction(c, 0x006ca0ccu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca0cc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca0cfu, 1u, 0x53ull, 0x0ull);
    {   /* 006ca0cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca0d0u, 5u, 0x16cbe8ull, 0x0ull);
    {   /* 006ca0d0 CALL 0x6cb7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca0d5u);
        CALL_FN(006cb7a0);
    }
    s3_verify_return(c, 0x006ca0d5u);
    s3_instruction(c, 0x006ca0d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca0d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca0d6u, 3u, 0xcc383ull, 0x0ull);
    {   /* 006ca0d6 ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca0d9u, 3u, 0xf84dffull, 0x0ull);
    {   /* 006ca0d9 DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca0dcu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca0dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca0ddu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca0cc; }  /* 006ca0dd JNE 0x6ca0cc */
L_006ca0df: ;
    s3_instruction(c, 0x006ca0dfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca0df MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca0e2u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006ca0e2 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca0e5u, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 006ca0e5 LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x006ca0e8u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 006ca0e8 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x006ca0ebu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca0eb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca0eeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 006ca0ee CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca0f0u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006ca0f0 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006ca0f3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca112; }  /* 006ca0f3 JE 0x6ca112 */
    s3_instruction(c, 0x006ca0f5u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006ca0f5 MOV dword ptr [EBP + 0x10],EAX */
L_006ca0f8: ;
    s3_instruction(c, 0x006ca0f8u, 3u, 0x875ffull, 0x0ull);
    {   /* 006ca0f8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca0fbu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca0fb PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca0feu, 5u, 0x169de8ull, 0x0ull);
    {   /* 006ca0fe CALL 0x6cb7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca103u);
        CALL_FN(006cb7a0);
    }
    s3_verify_return(c, 0x006ca103u);
    s3_instruction(c, 0x006ca103u, 4u, 0xc084583ull, 0x0ull);
    {   /* 006ca103 ADD dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca107u, 4u, 0xc104583ull, 0x0ull);
    {   /* 006ca107 ADD dword ptr [EBP + 0x10],0xc */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca10bu, 3u, 0x85d39ull, 0x0ull);
    {   /* 006ca10b CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca10eu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca10e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca10fu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca10f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca110u, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca0f8; }  /* 006ca110 JNE 0x6ca0f8 */
L_006ca112: ;
    s3_instruction(c, 0x006ca112u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006ca112 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca115u, 3u, 0x45e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 006ca115 MOV EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ca118u, 2u, 0xd83bull, 0x0ull);
    {   /* 006ca118 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca11au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca11a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006ca11du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca12f; }  /* 006ca11d JE 0x6ca12f */
L_006ca11f: ;
    s3_instruction(c, 0x006ca11fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006ca11f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006ca121u, 2u, 0x6aull, 0x0ull);
    {   /* 006ca121 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca123u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006ca123 MOV ECX,EBX */
    s3_instruction(c, 0x006ca125u, 2u, 0x10ffull, 0x0ull);
    {   /* 006ca125 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6ca127u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ca127u);
    s3_instruction(c, 0x006ca127u, 3u, 0xcc383ull, 0x0ull);
    {   /* 006ca127 ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca12au, 3u, 0x85d3bull, 0x0ull);
    {   /* 006ca12a CMP EBX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca12du, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca11f; }  /* 006ca12d JNE 0x6ca11f */
L_006ca12f: ;
    s3_instruction(c, 0x006ca12fu, 3u, 0x476ffull, 0x0ull);
    {   /* 006ca12f PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca132u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca132 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca137u, 5u, 0xffd390b1e8ull, 0x0ull);
    {   /* 006ca137 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca13cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006ca13cu);
    s3_instruction(c, 0x006ca13cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca13c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca13fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ca13f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ca142u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 006ca142 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ca145u, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca145 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca147u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006ca147 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006ca14au, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 006ca14a LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x006ca14du, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca14d MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006ca150u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca156; }  /* 006ca150 JNE 0x6ca156 */
    s3_instruction(c, 0x006ca152u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca152 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca154u, 2u, 0xbebull, 0x0ull);
    TAIL_FN(006ca161); return;  /* 006ca154 JMP 0x6ca161 */
L_006ca156: ;
    s3_instruction(c, 0x006ca156u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006ca156 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006ca159u, 2u, 0xc22bull, 0x0ull);
    {   /* 006ca159 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca15bu, 2u, 0xc6aull, 0x0ull);
    {   /* 006ca15b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca15du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca15d CDQ */
    s3_instruction(c, 0x006ca15eu, 1u, 0x5bull, 0x0ull);
    {   /* 006ca15e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    TAIL_FN(006ca15f); return;
}
static void body_006ca15f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6ca161u: goto L_006ca161;
    default: break;
    }
    s3_instruction(c, 0x006ca15fu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6ca15fu);  /* 006ca15f IDIV EBX */
L_006ca161: ;
    s3_instruction(c, 0x006ca161u, 2u, 0xc703ull, 0x0ull);
    {   /* 006ca161 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca163u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006ca163 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006ca166u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 006ca166 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x006ca169u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca169 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006ca16cu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 006ca16c MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x006ca16fu, 5u, 0x131e9ull, 0x0ull);
    TAIL_FN2(006ca2a5); return;  /* 006ca16f JMP 0x6ca2a5 */
}
void fn_006ca15f(X86 *RECOMP_CTX c) { body_006ca15f(c, 0u); }
void fn_006ca161(X86 *RECOMP_CTX c) { body_006ca15f(c, 0x6ca161u); }
static void body_006ca2ac(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6ca542u: goto L_006ca542;
    default: break;
    }
    s3_instruction(c, 0x006ca2acu, 1u, 0x55ull, 0x0ull);
    {   /* 006ca2ac PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca2adu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006ca2ad MOV EBP,ESP */
    s3_instruction(c, 0x006ca2afu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ca2af SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2b2u, 1u, 0x53ull, 0x0ull);
    {   /* 006ca2b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca2b3u, 1u, 0x56ull, 0x0ull);
    {   /* 006ca2b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca2b4u, 1u, 0x57ull, 0x0ull);
    {   /* 006ca2b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca2b5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006ca2b5 MOV EDI,ECX */
    s3_instruction(c, 0x006ca2b7u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006ca2b7 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca2bau, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006ca2ba MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006ca2bdu, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca2bd SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2bfu, 5u, 0x90beull, 0x0ull);
    c->r[6] = 0x90u;  /* 006ca2bf MOV ESI,0x90 */
    s3_instruction(c, 0x006ca2c4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca2c4 CDQ */
    s3_instruction(c, 0x006ca2c5u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006ca2c5 MOV EBX,ESI */
    s3_instruction(c, 0x006ca2c7u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6ca2c7u);  /* 006ca2c7 IDIV EBX */
    s3_instruction(c, 0x006ca2c9u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006ca2c9 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca2ccu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006ca2cc MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006ca2cfu, 2u, 0xc33bull, 0x0ull);
    {   /* 006ca2cf CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2d1u, 6u, 0x13e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca415; }  /* 006ca2d1 JAE 0x6ca415 */
    s3_instruction(c, 0x006ca2d7u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006ca2d7 MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca2dau, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca2da TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2dcu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca2ee; }  /* 006ca2dc JE 0x6ca2ee */
    s3_instruction(c, 0x006ca2deu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca2de MOV EAX,ECX */
    s3_instruction(c, 0x006ca2e0u, 2u, 0xc22bull, 0x0ull);
    {   /* 006ca2e0 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2e2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca2e2 CDQ */
    s3_instruction(c, 0x006ca2e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ca2e3 MOV ECX,ESI */
    s3_instruction(c, 0x006ca2e5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca2e5u);  /* 006ca2e5 IDIV ECX */
    s3_instruction(c, 0x006ca2e7u, 2u, 0xd83bull, 0x0ull);
    {   /* 006ca2e7 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2e9u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca2e9 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca2ecu, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_006ca2f1; }  /* 006ca2ec JB 0x6ca2f1 */
L_006ca2ee: ;
    s3_instruction(c, 0x006ca2eeu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 006ca2ee MOV dword ptr [EBP + 0xc],EBX */
L_006ca2f1: ;
    s3_instruction(c, 0x006ca2f1u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006ca2f1 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca2f4u, 2u, 0xc985ull, 0x0ull);
    {   /* 006ca2f4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2f6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca2fc; }  /* 006ca2f6 JNE 0x6ca2fc */
    s3_instruction(c, 0x006ca2f8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca2f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca2fau, 2u, 0xaebull, 0x0ull);
    goto L_006ca306;  /* 006ca2fa JMP 0x6ca306 */
L_006ca2fc: ;
    s3_instruction(c, 0x006ca2fcu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca2fc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca2ffu, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca2ff SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca301u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca301 CDQ */
    s3_instruction(c, 0x006ca302u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ca302 MOV ECX,ESI */
    s3_instruction(c, 0x006ca304u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca304u);  /* 006ca304 IDIV ECX */
L_006ca306: ;
    s3_instruction(c, 0x006ca306u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca306 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca309u, 2u, 0xc103ull, 0x0ull);
    {   /* 006ca309 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca30bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ca30b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca30du, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006ca30d MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006ca310u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ca314; }  /* 006ca310 JGE 0x6ca314 */
    s3_instruction(c, 0x006ca312u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca312 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca314: ;
    s3_instruction(c, 0x006ca314u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 006ca314 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x006ca317u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca317 SHL EAX,0x4 */
    s3_instruction(c, 0x006ca31au, 1u, 0x50ull, 0x0ull);
    {   /* 006ca31a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca31bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca31b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca320u, 5u, 0xffd38d40e8ull, 0x0ull);
    {   /* 006ca320 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca325u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006ca325u);
    TAIL_FN2(006ca325); return;
L_006ca415: ;
    s3_instruction(c, 0x006ca415u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca415 MOV EAX,ECX */
    s3_instruction(c, 0x006ca417u, 3u, 0x8452bull, 0x0ull);
    {   /* 006ca417 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca41au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ca41a MOV ECX,ESI */
    s3_instruction(c, 0x006ca41cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca41c CDQ */
    s3_instruction(c, 0x006ca41du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca41du);  /* 006ca41d IDIV ECX */
    s3_instruction(c, 0x006ca41fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006ca41f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca421u, 6u, 0x8a830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca4b1; }  /* 006ca421 JAE 0x6ca4b1 */
    s3_instruction(c, 0x006ca427u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca427 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca42au, 3u, 0xdb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 8u);  /* 006ca42a LEA EAX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x006ca42du, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca42d SHL EAX,0x4 */
    s3_instruction(c, 0x006ca430u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006ca430 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006ca433u, 2u, 0xc103ull, 0x0ull);
    {   /* 006ca433 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca435u, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 006ca435 CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca438u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006ca438 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006ca43bu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca45e; }  /* 006ca43b JE 0x6ca45e */
    s3_instruction(c, 0x006ca43du, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006ca43d MOV dword ptr [EBP + -0x8],EAX */
L_006ca440: ;
    s3_instruction(c, 0x006ca440u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006ca440 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca443u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006ca443 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca446u, 5u, 0x1473e8ull, 0x0ull);
    {   /* 006ca446 CALL 0x6cb8be */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca44bu);
        CALL_FN(006cb8be);
    }
    s3_verify_return(c, 0x006ca44bu);
    s3_instruction(c, 0x006ca44bu, 3u, 0xc7501ull, 0x0ull);
    {   /* 006ca44b ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca44eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca44e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca451u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006ca451 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca454u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006ca454 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca457u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca457 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca458u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca458 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca459u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca440; }  /* 006ca459 JNE 0x6ca440 */
    s3_instruction(c, 0x006ca45bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca45b MOV ECX,dword ptr [EBP + 0x8] */
L_006ca45e: ;
    s3_instruction(c, 0x006ca45eu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca45e MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca461u, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca461 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca463u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca463 CDQ */
    s3_instruction(c, 0x006ca464u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ca464 MOV ECX,ESI */
    s3_instruction(c, 0x006ca466u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca466u);  /* 006ca466 IDIV ECX */
    s3_instruction(c, 0x006ca468u, 2u, 0xd82bull, 0x0ull);
    {   /* 006ca468 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca46au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006ca46a MOV EAX,EBX */
    s3_instruction(c, 0x006ca46cu, 3u, 0x85f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x8u));  /* 006ca46c MOV EBX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca46fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca486; }  /* 006ca46f JE 0x6ca486 */
    s3_instruction(c, 0x006ca471u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca471 MOV dword ptr [EBP + 0xc],EAX */
L_006ca474: ;
    s3_instruction(c, 0x006ca474u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca474 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca477u, 1u, 0x53ull, 0x0ull);
    {   /* 006ca477 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca478u, 5u, 0x1441e8ull, 0x0ull);
    {   /* 006ca478 CALL 0x6cb8be */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca47du);
        CALL_FN(006cb8be);
    }
    s3_verify_return(c, 0x006ca47du);
    s3_instruction(c, 0x006ca47du, 1u, 0x59ull, 0x0ull);
    {   /* 006ca47d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca47eu, 2u, 0xde03ull, 0x0ull);
    {   /* 006ca47e ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca480u, 3u, 0xc4dffull, 0x0ull);
    {   /* 006ca480 DEC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca483u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca483 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca484u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca474; }  /* 006ca484 JNE 0x6ca474 */
L_006ca486: ;
    s3_instruction(c, 0x006ca486u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca486 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca489u, 3u, 0x85f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x8u));  /* 006ca489 MOV EBX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca48cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006ca48c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca48eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca48e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006ca491u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca4a6; }  /* 006ca491 JE 0x6ca4a6 */
L_006ca493: ;
    s3_instruction(c, 0x006ca493u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca493 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca496u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca496 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca499u, 5u, 0x23b0e8ull, 0x0ull);
    {   /* 006ca499 CALL 0x6cc84e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca49eu);
        CALL_FN(006cc84e);
    }
    s3_verify_return(c, 0x006ca49eu);
    s3_instruction(c, 0x006ca49eu, 3u, 0x87501ull, 0x0ull);
    {   /* 006ca49e ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4a1u, 3u, 0x85d39ull, 0x0ull);
    {   /* 006ca4a1 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4a4u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca493; }  /* 006ca4a4 JNE 0x6ca493 */
L_006ca4a6: ;
    s3_instruction(c, 0x006ca4a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ca4a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ca4a9u, 3u, 0x84701ull, 0x0ull);
    {   /* 006ca4a9 ADD dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4acu, 5u, 0x91e9ull, 0x0ull);
    goto L_006ca542;  /* 006ca4ac JMP 0x6ca542 */
L_006ca4b1: ;
    s3_instruction(c, 0x006ca4b1u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006ca4b1 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4b3u, 6u, 0x89860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca542; }  /* 006ca4b3 JBE 0x6ca542 */
    s3_instruction(c, 0x006ca4b9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca4b9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca4bcu, 3u, 0xdb1c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[3] * 8u);  /* 006ca4bc LEA EBX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x006ca4bfu, 3u, 0x4e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 006ca4bf SHL EBX,0x4 */
    s3_instruction(c, 0x006ca4c2u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca4c2 MOV EAX,ECX */
    s3_instruction(c, 0x006ca4c4u, 2u, 0xc32bull, 0x0ull);
    {   /* 006ca4c4 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4c6u, 2u, 0xc13bull, 0x0ull);
    {   /* 006ca4c6 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4c8u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 006ca4c8 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x006ca4cbu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca4cb MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca4ceu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca4ee; }  /* 006ca4ce JE 0x6ca4ee */
    s3_instruction(c, 0x006ca4d0u, 2u, 0x3ebull, 0x0ull);
    goto L_006ca4d5;  /* 006ca4d0 JMP 0x6ca4d5 */
L_006ca4d2: ;
    s3_instruction(c, 0x006ca4d2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca4d2 MOV EAX,dword ptr [EBP + 0xc] */
L_006ca4d5: ;
    s3_instruction(c, 0x006ca4d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006ca4d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca4d6u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006ca4d6 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca4d9u, 5u, 0x13e0e8ull, 0x0ull);
    {   /* 006ca4d9 CALL 0x6cb8be */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca4deu);
        CALL_FN(006cb8be);
    }
    s3_verify_return(c, 0x006ca4deu);
    s3_instruction(c, 0x006ca4deu, 3u, 0xc7501ull, 0x0ull);
    {   /* 006ca4de ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4e1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca4e1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca4e4u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006ca4e4 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4e7u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006ca4e7 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4eau, 1u, 0x59ull, 0x0ull);
    {   /* 006ca4ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca4ebu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca4eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca4ecu, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca4d2; }  /* 006ca4ec JNE 0x6ca4d2 */
L_006ca4ee: ;
    s3_instruction(c, 0x006ca4eeu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca4ee MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca4f1u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca4f1 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca4f4u, 2u, 0xc32bull, 0x0ull);
    {   /* 006ca4f4 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4f6u, 3u, 0x84539ull, 0x0ull);
    {   /* 006ca4f6 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca4f9u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca519; }  /* 006ca4f9 JE 0x6ca519 */
    s3_instruction(c, 0x006ca4fbu, 2u, 0x3ebull, 0x0ull);
    goto L_006ca500;  /* 006ca4fb JMP 0x6ca500 */
L_006ca4fd: ;
    s3_instruction(c, 0x006ca4fdu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006ca4fd MOV EAX,dword ptr [EBP + -0x8] */
L_006ca500: ;
    s3_instruction(c, 0x006ca500u, 3u, 0xc7529ull, 0x0ull);
    {   /* 006ca500 SUB dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca503u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca503 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca506u, 2u, 0xc62bull, 0x0ull);
    {   /* 006ca506 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca508u, 1u, 0x50ull, 0x0ull);
    {   /* 006ca508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca509u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006ca509 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006ca50cu, 5u, 0x233de8ull, 0x0ull);
    {   /* 006ca50c CALL 0x6cc84e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca511u);
        CALL_FN(006cc84e);
    }
    s3_verify_return(c, 0x006ca511u);
    s3_instruction(c, 0x006ca511u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca511 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca514u, 3u, 0xf84539ull, 0x0ull);
    {   /* 006ca514 CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca517u, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca4fd; }  /* 006ca517 JNE 0x6ca4fd */
L_006ca519: ;
    s3_instruction(c, 0x006ca519u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca519 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca51cu, 3u, 0xb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[1]);  /* 006ca51c LEA EAX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x006ca51fu, 2u, 0xc83bull, 0x0ull);
    {   /* 006ca51f CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca521u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006ca521 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006ca524u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca524 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca527u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca53f; }  /* 006ca527 JE 0x6ca53f */
L_006ca529: ;
    s3_instruction(c, 0x006ca529u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca529 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca52cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca52c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca52fu, 5u, 0x231ae8ull, 0x0ull);
    {   /* 006ca52f CALL 0x6cc84e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca534u);
        CALL_FN(006cc84e);
    }
    s3_verify_return(c, 0x006ca534u);
    s3_instruction(c, 0x006ca534u, 3u, 0x87501ull, 0x0ull);
    {   /* 006ca534 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca537u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca537 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca53au, 3u, 0xc453bull, 0x0ull);
    {   /* 006ca53a CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca53du, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca529; }  /* 006ca53d JNE 0x6ca529 */
L_006ca53f: ;
    s3_instruction(c, 0x006ca53fu, 3u, 0x85f01ull, 0x0ull);
    {   /* 006ca53f ADD dword ptr [EDI + 0x8],EBX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca542: ;
    s3_instruction(c, 0x006ca542u, 1u, 0x5full, 0x0ull);
    {   /* 006ca542 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ca543u, 1u, 0x5eull, 0x0ull);
    {   /* 006ca543 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ca544u, 1u, 0x5bull, 0x0ull);
    {   /* 006ca544 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ca545u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ca545 LEAVE */
    s3_instruction(c, 0x006ca546u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006ca546 RET 0xc */
}
void fn_006ca2ac(X86 *RECOMP_CTX c) { body_006ca2ac(c, 0u); }
void fn_006ca542(X86 *RECOMP_CTX c) { body_006ca2ac(c, 0x6ca542u); }
void fn_006ca325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ca325u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006ca325 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006ca328u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca328 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca32bu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006ca32b MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca32eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006ca32e MOV dword ptr [EBP + -0x4],EAX */
L_006ca331: ;
    s3_instruction(c, 0x006ca331u, 3u, 0x8453bull, 0x0ull);
    {   /* 006ca331 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca334u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca34e; }  /* 006ca334 JE 0x6ca34e */
    s3_instruction(c, 0x006ca336u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006ca336 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca339u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006ca339 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca33cu, 5u, 0x157de8ull, 0x0ull);
    {   /* 006ca33c CALL 0x6cb8be */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca341u);
        CALL_FN(006cb8be);
    }
    s3_verify_return(c, 0x006ca341u);
    s3_instruction(c, 0x006ca341u, 3u, 0xc7501ull, 0x0ull);
    {   /* 006ca341 ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca344u, 3u, 0xfc7501ull, 0x0ull);
    {   /* 006ca344 ADD dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca347u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca347 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca34au, 1u, 0x59ull, 0x0ull);
    {   /* 006ca34a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca34bu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca34b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca34cu, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ca331;  /* 006ca34c JMP 0x6ca331 */
L_006ca34e: ;
    s3_instruction(c, 0x006ca34eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006ca34e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca350u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca350 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca353u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006ca353 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006ca356u, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca370; }  /* 006ca356 JBE 0x6ca370 */
    s3_instruction(c, 0x006ca358u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006ca358 MOV dword ptr [EBP + -0x8],EBX */
L_006ca35b: ;
    s3_instruction(c, 0x006ca35bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca35b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca35eu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006ca35e PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca361u, 5u, 0x1558e8ull, 0x0ull);
    {   /* 006ca361 CALL 0x6cb8be */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca366u);
        CALL_FN(006cb8be);
    }
    s3_verify_return(c, 0x006ca366u);
    s3_instruction(c, 0x006ca366u, 3u, 0xfc7501ull, 0x0ull);
    {   /* 006ca366 ADD dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca369u, 3u, 0xf84dffull, 0x0ull);
    {   /* 006ca369 DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca36cu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca36c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca36du, 1u, 0x59ull, 0x0ull);
    {   /* 006ca36d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca36eu, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca35b; }  /* 006ca36e JNE 0x6ca35b */
L_006ca370: ;
    s3_instruction(c, 0x006ca370u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca370 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca373u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006ca373 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca376u, 3u, 0xdb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 8u);  /* 006ca376 LEA EAX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x006ca379u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca379 SHL EAX,0x4 */
    s3_instruction(c, 0x006ca37cu, 2u, 0xc803ull, 0x0ull);
    {   /* 006ca37c ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca37eu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca37e MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca381u, 2u, 0xd03bull, 0x0ull);
    {   /* 006ca381 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca383u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca383 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca386u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 006ca386 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x006ca389u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca3a9; }  /* 006ca389 JE 0x6ca3a9 */
    s3_instruction(c, 0x006ca38bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006ca38b MOV dword ptr [EBP + 0x8],ECX */
L_006ca38e: ;
    s3_instruction(c, 0x006ca38eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca38e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca391u, 3u, 0x875ffull, 0x0ull);
    {   /* 006ca391 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca394u, 5u, 0x1525e8ull, 0x0ull);
    {   /* 006ca394 CALL 0x6cb8be */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca399u);
        CALL_FN(006cb8be);
    }
    s3_verify_return(c, 0x006ca399u);
    s3_instruction(c, 0x006ca399u, 3u, 0x107501ull, 0x0ull);
    {   /* 006ca399 ADD dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca39cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006ca39c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca39fu, 3u, 0x87501ull, 0x0ull);
    {   /* 006ca39f ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3a2u, 3u, 0xc453bull, 0x0ull);
    {   /* 006ca3a2 CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3a5u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca3a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca3a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca3a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca3a7u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca38e; }  /* 006ca3a7 JNE 0x6ca38e */
L_006ca3a9: ;
    s3_instruction(c, 0x006ca3a9u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca3a9 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca3acu, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006ca3ac MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca3afu, 2u, 0xc83bull, 0x0ull);
    {   /* 006ca3af CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3b1u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006ca3b1 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x006ca3b4u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006ca3b4 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006ca3b7u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca3cf; }  /* 006ca3b7 JE 0x6ca3cf */
    s3_instruction(c, 0x006ca3b9u, 2u, 0x3ebull, 0x0ull);
    goto L_006ca3be;  /* 006ca3b9 JMP 0x6ca3be */
L_006ca3bb: ;
    s3_instruction(c, 0x006ca3bbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca3bb MOV ECX,dword ptr [EBP + 0x8] */
L_006ca3be: ;
    s3_instruction(c, 0x006ca3beu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006ca3be MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006ca3c0u, 2u, 0x6aull, 0x0ull);
    {   /* 006ca3c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca3c2u, 2u, 0x10ffull, 0x0ull);
    {   /* 006ca3c2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6ca3c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ca3c4u);
    s3_instruction(c, 0x006ca3c4u, 3u, 0x87501ull, 0x0ull);
    {   /* 006ca3c4 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3c7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca3c7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca3cau, 3u, 0x10453bull, 0x0ull);
    {   /* 006ca3ca CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3cdu, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca3bb; }  /* 006ca3cd JNE 0x6ca3bb */
L_006ca3cf: ;
    s3_instruction(c, 0x006ca3cfu, 3u, 0x477ffull, 0x0ull);
    {   /* 006ca3cf PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca3d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca3d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca3d7u, 5u, 0xffd38e11e8ull, 0x0ull);
    {   /* 006ca3d7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca3dcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006ca3dcu);
    s3_instruction(c, 0x006ca3dcu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 006ca3dc MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ca3dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006ca3df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ca3e2u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006ca3e2 MOV EDX,dword ptr [EDI + 0x4] */
    TAIL_FN(006ca3e5); return;
}
void fn_006ca3e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ca3e5u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 006ca3e5 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x006ca3e8u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca3e8 SHL EAX,0x4 */
    s3_instruction(c, 0x006ca3ebu, 2u, 0xc103ull, 0x0ull);
    {   /* 006ca3eb ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3edu, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca3ed TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3efu, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca3ef MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x006ca3f2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca3f8; }  /* 006ca3f2 JNE 0x6ca3f8 */
    s3_instruction(c, 0x006ca3f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca3f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3f6u, 2u, 0x8ebull, 0x0ull);
    goto L_006ca400;  /* 006ca3f6 JMP 0x6ca400 */
L_006ca3f8: ;
    s3_instruction(c, 0x006ca3f8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca3f8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca3fbu, 2u, 0xc22bull, 0x0ull);
    {   /* 006ca3fb SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca3fdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca3fd CDQ */
    s3_instruction(c, 0x006ca3feu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x6ca3feu);  /* 006ca3fe IDIV ESI */
L_006ca400: ;
    s3_instruction(c, 0x006ca400u, 2u, 0xd803ull, 0x0ull);
    {   /* 006ca400 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca402u, 3u, 0xdb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 8u);  /* 006ca402 LEA EAX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x006ca405u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca405 SHL EAX,0x4 */
    s3_instruction(c, 0x006ca408u, 2u, 0xc103ull, 0x0ull);
    {   /* 006ca408 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca40au, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca40a MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006ca40du, 3u, 0x44f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[1]));  /* 006ca40d MOV dword ptr [EDI + 0x4],ECX */
    s3_instruction(c, 0x006ca410u, 5u, 0x12de9ull, 0x0ull);
    TAIL_FN(006ca542); return;  /* 006ca410 JMP 0x6ca542 */
}
static void body_006ca549(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6ca751u: goto L_006ca751;
    default: break;
    }
    s3_instruction(c, 0x006ca549u, 1u, 0x55ull, 0x0ull);
    {   /* 006ca549 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca54au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006ca54a MOV EBP,ESP */
    s3_instruction(c, 0x006ca54cu, 3u, 0xcec83ull, 0x0ull);
    {   /* 006ca54c SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca54fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca54f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca552u, 1u, 0x53ull, 0x0ull);
    {   /* 006ca552 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca553u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006ca553 MOV EBX,ECX */
    s3_instruction(c, 0x006ca555u, 3u, 0x8538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 006ca555 MOV EDX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006ca558u, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 006ca558 MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x006ca55bu, 2u, 0xca2bull, 0x0ull);
    {   /* 006ca55b SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca55du, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 006ca55d SAR ECX,0x4 */
    s3_instruction(c, 0x006ca560u, 2u, 0xc83bull, 0x0ull);
    {   /* 006ca560 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca562u, 1u, 0x56ull, 0x0ull);
    {   /* 006ca562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca563u, 1u, 0x57ull, 0x0ull);
    {   /* 006ca563 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca564u, 6u, 0x102830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca66c; }  /* 006ca564 JAE 0x6ca66c */
    s3_instruction(c, 0x006ca56au, 3u, 0x4738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 006ca56a MOV ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006ca56du, 2u, 0xf685ull, 0x0ull);
    {   /* 006ca56d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca56fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca582; }  /* 006ca56f JE 0x6ca582 */
    s3_instruction(c, 0x006ca571u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006ca571 MOV ECX,EDX */
    s3_instruction(c, 0x006ca573u, 2u, 0xce2bull, 0x0ull);
    {   /* 006ca573 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca575u, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 006ca575 SAR ECX,0x4 */
    s3_instruction(c, 0x006ca578u, 2u, 0xc13bull, 0x0ull);
    {   /* 006ca578 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca57au, 2u, 0x273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca57e; }  /* 006ca57a JAE 0x6ca57e */
    s3_instruction(c, 0x006ca57cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca57c MOV EAX,ECX */
L_006ca57e: ;
    s3_instruction(c, 0x006ca57eu, 2u, 0xf685ull, 0x0ull);
    {   /* 006ca57e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca580u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca586; }  /* 006ca580 JNE 0x6ca586 */
L_006ca582: ;
    s3_instruction(c, 0x006ca582u, 2u, 0xd233ull, 0x0ull);
    {   /* 006ca582 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca584u, 2u, 0x5ebull, 0x0ull);
    goto L_006ca58b;  /* 006ca584 JMP 0x6ca58b */
L_006ca586: ;
    s3_instruction(c, 0x006ca586u, 2u, 0xd62bull, 0x0ull);
    {   /* 006ca586 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca588u, 3u, 0x4fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 006ca588 SAR EDX,0x4 */
L_006ca58b: ;
    s3_instruction(c, 0x006ca58bu, 3u, 0x2348dull, 0x0ull);
    c->r[6] = (c->r[2] + c->r[0]);  /* 006ca58b LEA ESI,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x006ca58eu, 2u, 0xf685ull, 0x0ull);
    {   /* 006ca58e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca590u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006ca590 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006ca593u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006ca593 MOV EAX,ESI */
    s3_instruction(c, 0x006ca595u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ca599; }  /* 006ca595 JGE 0x6ca599 */
    s3_instruction(c, 0x006ca597u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca597 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca599: ;
    s3_instruction(c, 0x006ca599u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca599 SHL EAX,0x4 */
    s3_instruction(c, 0x006ca59cu, 1u, 0x50ull, 0x0ull);
    {   /* 006ca59c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca59du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca59d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca5a2u, 5u, 0xffd38abee8ull, 0x0ull);
    {   /* 006ca5a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca5a7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006ca5a7u);
    TAIL_FN2(006ca5a7); return;
L_006ca66c: ;
    s3_instruction(c, 0x006ca66cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006ca66c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca66fu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006ca66f MOV ECX,EDX */
    s3_instruction(c, 0x006ca671u, 2u, 0xce2bull, 0x0ull);
    {   /* 006ca671 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca673u, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 006ca673 SAR ECX,0x4 */
    s3_instruction(c, 0x006ca676u, 2u, 0xc83bull, 0x0ull);
    {   /* 006ca676 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca678u, 2u, 0x7373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca6ed; }  /* 006ca678 JAE 0x6ca6ed */
    s3_instruction(c, 0x006ca67au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ca67a MOV ECX,EAX */
    s3_instruction(c, 0x006ca67cu, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 006ca67c SHL ECX,0x4 */
    s3_instruction(c, 0x006ca67fu, 2u, 0xf23bull, 0x0ull);
    {   /* 006ca67f CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca681u, 3u, 0x313c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[6]);  /* 006ca681 LEA EDI,dword ptr [ECX + ESI*0x1] */
    s3_instruction(c, 0x006ca684u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 006ca684 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x006ca687u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca6ae; }  /* 006ca687 JE 0x6ca6ae */
    s3_instruction(c, 0x006ca689u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 006ca689 MOV ESI,EDI */
    s3_instruction(c, 0x006ca68bu, 2u, 0xf12bull, 0x0ull);
    {   /* 006ca68b SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca68du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006ca68d MOV dword ptr [EBP + -0x4],ESI */
L_006ca690: ;
    s3_instruction(c, 0x006ca690u, 2u, 0xff85ull, 0x0ull);
    {   /* 006ca690 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca692u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca69b; }  /* 006ca692 JE 0x6ca69b */
    s3_instruction(c, 0x006ca694u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca694 MOVSD */
    s3_instruction(c, 0x006ca695u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca695 MOVSD */
    s3_instruction(c, 0x006ca696u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca696 MOVSD */
    s3_instruction(c, 0x006ca697u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca697 MOVSD */
    s3_instruction(c, 0x006ca698u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca698 MOV ESI,dword ptr [EBP + -0x4] */
L_006ca69b: ;
    s3_instruction(c, 0x006ca69bu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 006ca69b MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca69eu, 3u, 0x10c683ull, 0x0ull);
    {   /* 006ca69e ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6a1u, 3u, 0x10c783ull, 0x0ull);
    {   /* 006ca6a1 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6a4u, 2u, 0xf23bull, 0x0ull);
    {   /* 006ca6a4 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6a6u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 006ca6a6 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x006ca6a9u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006ca6a9 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006ca6acu, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca690; }  /* 006ca6ac JNE 0x6ca690 */
L_006ca6ae: ;
    s3_instruction(c, 0x006ca6aeu, 3u, 0x8538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 006ca6ae MOV EDX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006ca6b1u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 006ca6b1 MOV ESI,EDX */
    s3_instruction(c, 0x006ca6b3u, 3u, 0x8752bull, 0x0ull);
    {   /* 006ca6b3 SUB ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6b6u, 3u, 0x4fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x4u);  /* 006ca6b6 SAR ESI,0x4 */
    s3_instruction(c, 0x006ca6b9u, 2u, 0xc62bull, 0x0ull);
    {   /* 006ca6b9 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6bbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca6d0; }  /* 006ca6bb JE 0x6ca6d0 */
L_006ca6bd: ;
    s3_instruction(c, 0x006ca6bdu, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca6bd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6bfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca6ca; }  /* 006ca6bf JE 0x6ca6ca */
    s3_instruction(c, 0x006ca6c1u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006ca6c1 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca6c4u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006ca6c4 MOV EDI,EDX */
    s3_instruction(c, 0x006ca6c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6c6 MOVSD */
    s3_instruction(c, 0x006ca6c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6c7 MOVSD */
    s3_instruction(c, 0x006ca6c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6c8 MOVSD */
    s3_instruction(c, 0x006ca6c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6c9 MOVSD */
L_006ca6ca: ;
    s3_instruction(c, 0x006ca6cau, 3u, 0x10c283ull, 0x0ull);
    {   /* 006ca6ca ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6cdu, 1u, 0x48ull, 0x0ull);
    {   /* 006ca6cd DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6ceu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca6bd; }  /* 006ca6ce JNE 0x6ca6bd */
L_006ca6d0: ;
    s3_instruction(c, 0x006ca6d0u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 006ca6d0 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006ca6d3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006ca6d3 MOV EDX,dword ptr [EBP + 0x8] */
L_006ca6d6: ;
    s3_instruction(c, 0x006ca6d6u, 2u, 0xd03bull, 0x0ull);
    {   /* 006ca6d6 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6d8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca6e8; }  /* 006ca6d8 JE 0x6ca6e8 */
    s3_instruction(c, 0x006ca6dau, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006ca6da MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca6ddu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006ca6dd MOV EDI,EDX */
    s3_instruction(c, 0x006ca6dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6df MOVSD */
    s3_instruction(c, 0x006ca6e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6e0 MOVSD */
    s3_instruction(c, 0x006ca6e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6e1 MOVSD */
    s3_instruction(c, 0x006ca6e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca6e2 MOVSD */
    s3_instruction(c, 0x006ca6e3u, 3u, 0x10c283ull, 0x0ull);
    {   /* 006ca6e3 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6e6u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ca6d6;  /* 006ca6e6 JMP 0x6ca6d6 */
L_006ca6e8: ;
    s3_instruction(c, 0x006ca6e8u, 3u, 0x84b01ull, 0x0ull);
    {   /* 006ca6e8 ADD dword ptr [EBX + 0x8],ECX */
        uint32_t ad_ = (c->r[3] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6ebu, 2u, 0x64ebull, 0x0ull);
    goto L_006ca751;  /* 006ca6eb JMP 0x6ca751 */
L_006ca6ed: ;
    s3_instruction(c, 0x006ca6edu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ca6ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6efu, 2u, 0x6076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca751; }  /* 006ca6ef JBE 0x6ca751 */
    s3_instruction(c, 0x006ca6f1u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca6f1 SHL EAX,0x4 */
    s3_instruction(c, 0x006ca6f4u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006ca6f4 MOV ECX,EDX */
    s3_instruction(c, 0x006ca6f6u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 006ca6f6 MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x006ca6f9u, 2u, 0xc82bull, 0x0ull);
    {   /* 006ca6f9 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca6fb: ;
    s3_instruction(c, 0x006ca6fbu, 2u, 0xca3bull, 0x0ull);
    {   /* 006ca6fb CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca6fdu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca717; }  /* 006ca6fd JE 0x6ca717 */
    s3_instruction(c, 0x006ca6ffu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 006ca6ff CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca703u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca70e; }  /* 006ca703 JE 0x6ca70e */
    s3_instruction(c, 0x006ca705u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 006ca705 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca708u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ca708 MOV ESI,ECX */
    s3_instruction(c, 0x006ca70au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca70a MOVSD */
    s3_instruction(c, 0x006ca70bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca70b MOVSD */
    s3_instruction(c, 0x006ca70cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca70c MOVSD */
    s3_instruction(c, 0x006ca70du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca70d MOVSD */
L_006ca70e: ;
    s3_instruction(c, 0x006ca70eu, 4u, 0x100c4583ull, 0x0ull);
    {   /* 006ca70e ADD dword ptr [EBP + 0xc],0x10 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca712u, 3u, 0x10c183ull, 0x0ull);
    {   /* 006ca712 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca715u, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ca6fb;  /* 006ca715 JMP 0x6ca6fb */
L_006ca717: ;
    s3_instruction(c, 0x006ca717u, 3u, 0x8538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 006ca717 MOV EDX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006ca71au, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006ca71a MOV ECX,EDX */
    s3_instruction(c, 0x006ca71cu, 2u, 0xc82bull, 0x0ull);
    {   /* 006ca71c SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca71eu, 3u, 0x84d39ull, 0x0ull);
    {   /* 006ca71e CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca721u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca736; }  /* 006ca721 JE 0x6ca736 */
L_006ca723: ;
    s3_instruction(c, 0x006ca723u, 3u, 0x10e983ull, 0x0ull);
    {   /* 006ca723 SUB ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca726u, 3u, 0x10ea83ull, 0x0ull);
    {   /* 006ca726 SUB EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca729u, 3u, 0x84d3bull, 0x0ull);
    {   /* 006ca729 CMP ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca72cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ca72c MOV ESI,ECX */
    s3_instruction(c, 0x006ca72eu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006ca72e MOV EDI,EDX */
    s3_instruction(c, 0x006ca730u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca730 MOVSD */
    s3_instruction(c, 0x006ca731u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca731 MOVSD */
    s3_instruction(c, 0x006ca732u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca732 MOVSD */
    s3_instruction(c, 0x006ca733u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca733 MOVSD */
    s3_instruction(c, 0x006ca734u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca723; }  /* 006ca734 JNE 0x6ca723 */
L_006ca736: ;
    s3_instruction(c, 0x006ca736u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006ca736 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca739u, 3u, 0x100c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2]);  /* 006ca739 LEA ECX,dword ptr [EAX + EDX*0x1] */
L_006ca73c: ;
    s3_instruction(c, 0x006ca73cu, 2u, 0xd13bull, 0x0ull);
    {   /* 006ca73c CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca73eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca74e; }  /* 006ca73e JE 0x6ca74e */
    s3_instruction(c, 0x006ca740u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006ca740 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca743u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006ca743 MOV EDI,EDX */
    s3_instruction(c, 0x006ca745u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca745 MOVSD */
    s3_instruction(c, 0x006ca746u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca746 MOVSD */
    s3_instruction(c, 0x006ca747u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca747 MOVSD */
    s3_instruction(c, 0x006ca748u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca748 MOVSD */
    s3_instruction(c, 0x006ca749u, 3u, 0x10c283ull, 0x0ull);
    {   /* 006ca749 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca74cu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ca73c;  /* 006ca74c JMP 0x6ca73c */
L_006ca74e: ;
    s3_instruction(c, 0x006ca74eu, 3u, 0x84301ull, 0x0ull);
    {   /* 006ca74e ADD dword ptr [EBX + 0x8],EAX */
        uint32_t ad_ = (c->r[3] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca751: ;
    s3_instruction(c, 0x006ca751u, 1u, 0x5full, 0x0ull);
    {   /* 006ca751 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ca752u, 1u, 0x5eull, 0x0ull);
    {   /* 006ca752 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ca753u, 1u, 0x5bull, 0x0ull);
    {   /* 006ca753 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ca754u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ca754 LEAVE */
    s3_instruction(c, 0x006ca755u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006ca755 RET 0xc */
}
void fn_006ca549(X86 *RECOMP_CTX c) { body_006ca549(c, 0u); }
void fn_006ca751(X86 *RECOMP_CTX c) { body_006ca549(c, 0x6ca751u); }
static void body_006ca5a7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6ca657u: goto L_006ca657;
    default: break;
    }
    s3_instruction(c, 0x006ca5a7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006ca5a7 MOV EDX,EAX */
    s3_instruction(c, 0x006ca5a9u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006ca5a9 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006ca5acu, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 006ca5ac MOV dword ptr [EBP + -0xc],EDX */
L_006ca5af: ;
    s3_instruction(c, 0x006ca5afu, 3u, 0x8453bull, 0x0ull);
    {   /* 006ca5af CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5b2u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca5cb; }  /* 006ca5b2 JE 0x6ca5cb */
    s3_instruction(c, 0x006ca5b4u, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca5b4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5b6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca5c3; }  /* 006ca5b6 JE 0x6ca5c3 */
    s3_instruction(c, 0x006ca5b8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006ca5b8 MOV ESI,EAX */
    s3_instruction(c, 0x006ca5bau, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006ca5ba MOV EDI,EDX */
    s3_instruction(c, 0x006ca5bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5bc MOVSD */
    s3_instruction(c, 0x006ca5bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5bd MOVSD */
    s3_instruction(c, 0x006ca5beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5be MOVSD */
    s3_instruction(c, 0x006ca5bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5bf MOVSD */
    s3_instruction(c, 0x006ca5c0u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca5c0 MOV ESI,dword ptr [EBP + -0x4] */
L_006ca5c3: ;
    s3_instruction(c, 0x006ca5c3u, 3u, 0x10c283ull, 0x0ull);
    {   /* 006ca5c3 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5c6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006ca5c6 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5c9u, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ca5af;  /* 006ca5c9 JMP 0x6ca5af */
L_006ca5cb: ;
    s3_instruction(c, 0x006ca5cbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca5cb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca5ceu, 2u, 0xc985ull, 0x0ull);
    {   /* 006ca5ce TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5d0u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006ca5d0 MOV EAX,EDX */
    s3_instruction(c, 0x006ca5d2u, 2u, 0x1676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca5ea; }  /* 006ca5d2 JBE 0x6ca5ea */
L_006ca5d4: ;
    s3_instruction(c, 0x006ca5d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ca5d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5d6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca5e4; }  /* 006ca5d6 JE 0x6ca5e4 */
    s3_instruction(c, 0x006ca5d8u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006ca5d8 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca5dbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006ca5db MOV EDI,EAX */
    s3_instruction(c, 0x006ca5ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5dd MOVSD */
    s3_instruction(c, 0x006ca5deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5de MOVSD */
    s3_instruction(c, 0x006ca5dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5df MOVSD */
    s3_instruction(c, 0x006ca5e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca5e0 MOVSD */
    s3_instruction(c, 0x006ca5e1u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca5e1 MOV ESI,dword ptr [EBP + -0x4] */
L_006ca5e4: ;
    s3_instruction(c, 0x006ca5e4u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006ca5e4 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5e7u, 1u, 0x49ull, 0x0ull);
    {   /* 006ca5e7 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5e8u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca5d4; }  /* 006ca5e8 JNE 0x6ca5d4 */
L_006ca5ea: ;
    s3_instruction(c, 0x006ca5eau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca5ea MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca5edu, 3u, 0x87b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 006ca5ed MOV EDI,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006ca5f0u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca5f0 SHL EAX,0x4 */
    s3_instruction(c, 0x006ca5f3u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006ca5f3 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca5f6u, 3u, 0x100c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2]);  /* 006ca5f6 LEA ECX,dword ptr [EAX + EDX*0x1] */
    s3_instruction(c, 0x006ca5f9u, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 006ca5f9 MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x006ca5fcu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 006ca5fc MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x006ca5ffu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca628; }  /* 006ca5ff JE 0x6ca628 */
    s3_instruction(c, 0x006ca601u, 2u, 0xc82bull, 0x0ull);
    {   /* 006ca601 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca603u, 2u, 0xca2bull, 0x0ull);
    {   /* 006ca603 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca605u, 3u, 0x84d03ull, 0x0ull);
    {   /* 006ca605 ADD ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca608: ;
    s3_instruction(c, 0x006ca608u, 4u, 0x107d83ull, 0x0ull);
    {   /* 006ca608 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca60cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca61d; }  /* 006ca60c JE 0x6ca61d */
    s3_instruction(c, 0x006ca60eu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 006ca60e MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca611u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ca611 MOV ESI,ECX */
    s3_instruction(c, 0x006ca613u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca613 MOVSD */
    s3_instruction(c, 0x006ca614u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca614 MOVSD */
    s3_instruction(c, 0x006ca615u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca615 MOVSD */
    s3_instruction(c, 0x006ca616u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ca616 MOVSD */
    s3_instruction(c, 0x006ca617u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca617 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca61au, 3u, 0xf87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 006ca61a MOV EDI,dword ptr [EBP + -0x8] */
L_006ca61d: ;
    s3_instruction(c, 0x006ca61du, 4u, 0x10104583ull, 0x0ull);
    {   /* 006ca61d ADD dword ptr [EBP + 0x10],0x10 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca621u, 3u, 0x10c183ull, 0x0ull);
    {   /* 006ca621 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca624u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006ca624 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca626u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca608; }  /* 006ca626 JNE 0x6ca608 */
L_006ca628: ;
    s3_instruction(c, 0x006ca628u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006ca628 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006ca62bu, 1u, 0x50ull, 0x0ull);
    {   /* 006ca62b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca62cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca62c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca631u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca631 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006ca634u, 5u, 0xffd38bb4e8ull, 0x0ull);
    {   /* 006ca634 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca639u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006ca639u);
    s3_instruction(c, 0x006ca639u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 006ca639 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ca63cu, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 006ca63c MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006ca63fu, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 006ca63f SHL ESI,0x4 */
    s3_instruction(c, 0x006ca642u, 2u, 0xf203ull, 0x0ull);
    {   /* 006ca642 ADD ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca644u, 2u, 0xc985ull, 0x0ull);
    {   /* 006ca644 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca646u, 3u, 0xc7389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[6]));  /* 006ca646 MOV dword ptr [EBX + 0xc],ESI */
    s3_instruction(c, 0x006ca649u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca64f; }  /* 006ca649 JNE 0x6ca64f */
    s3_instruction(c, 0x006ca64bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca64b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca64du, 2u, 0x8ebull, 0x0ull);
    goto L_006ca657;  /* 006ca64d JMP 0x6ca657 */
L_006ca64f: ;
    s3_instruction(c, 0x006ca64fu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 006ca64f MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006ca652u, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca652 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(006ca654); return;
L_006ca657: ;
    s3_instruction(c, 0x006ca657u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca657 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca65au, 2u, 0xc103ull, 0x0ull);
    {   /* 006ca65a ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca65cu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006ca65c SHL EAX,0x4 */
    s3_instruction(c, 0x006ca65fu, 2u, 0xc203ull, 0x0ull);
    {   /* 006ca65f ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca661u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca661 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x006ca664u, 3u, 0x45389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[2]));  /* 006ca664 MOV dword ptr [EBX + 0x4],EDX */
    TAIL_FN2(006ca667); return;
}
void fn_006ca5a7(X86 *RECOMP_CTX c) { body_006ca5a7(c, 0u); }
void fn_006ca657(X86 *RECOMP_CTX c) { body_006ca5a7(c, 0x6ca657u); }
void fn_006ca654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ca654u, 3u, 0x4f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x4u);  /* 006ca654 SAR EAX,0x4 */
    TAIL_FN(006ca657); return;
}
void fn_006ca667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ca667u, 5u, 0xe5e9ull, 0x0ull);
    TAIL_FN(006ca751); return;  /* 006ca667 JMP 0x6ca751 */
}
static void body_006ca758(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6ca9ebu: goto L_006ca9eb;
    default: break;
    }
    s3_instruction(c, 0x006ca758u, 1u, 0x55ull, 0x0ull);
    {   /* 006ca758 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca759u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006ca759 MOV EBP,ESP */
    s3_instruction(c, 0x006ca75bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ca75b SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca75eu, 1u, 0x53ull, 0x0ull);
    {   /* 006ca75e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca75fu, 1u, 0x56ull, 0x0ull);
    {   /* 006ca75f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca760u, 1u, 0x57ull, 0x0ull);
    {   /* 006ca760 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca761u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006ca761 MOV EDI,ECX */
    s3_instruction(c, 0x006ca763u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006ca763 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca766u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006ca766 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006ca769u, 2u, 0xc12bull, 0x0ull);
    {   /* 006ca769 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca76bu, 5u, 0x10cbeull, 0x0ull);
    c->r[6] = 0x10cu;  /* 006ca76b MOV ESI,0x10c */
    s3_instruction(c, 0x006ca770u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca770 CDQ */
    s3_instruction(c, 0x006ca771u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006ca771 MOV EBX,ESI */
    s3_instruction(c, 0x006ca773u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6ca773u);  /* 006ca773 IDIV EBX */
    s3_instruction(c, 0x006ca775u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006ca775 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006ca778u, 3u, 0xc453bull, 0x0ull);
    {   /* 006ca778 CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca77bu, 6u, 0x13d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca8be; }  /* 006ca77b JAE 0x6ca8be */
    s3_instruction(c, 0x006ca781u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006ca781 MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca784u, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca784 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca786u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca796; }  /* 006ca786 JE 0x6ca796 */
    s3_instruction(c, 0x006ca788u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca788 MOV EAX,ECX */
    s3_instruction(c, 0x006ca78au, 2u, 0xc22bull, 0x0ull);
    {   /* 006ca78a SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca78cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca78c CDQ */
    s3_instruction(c, 0x006ca78du, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6ca78du);  /* 006ca78d IDIV EBX */
    s3_instruction(c, 0x006ca78fu, 3u, 0xc4539ull, 0x0ull);
    {   /* 006ca78f CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca792u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006ca792 MOV EBX,EAX */
    s3_instruction(c, 0x006ca794u, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_006ca799; }  /* 006ca794 JB 0x6ca799 */
L_006ca796: ;
    s3_instruction(c, 0x006ca796u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006ca796 MOV EBX,dword ptr [EBP + 0xc] */
L_006ca799: ;
    s3_instruction(c, 0x006ca799u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006ca799 MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca79cu, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca79c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca79eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca7a4; }  /* 006ca79e JNE 0x6ca7a4 */
    s3_instruction(c, 0x006ca7a0u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca7a0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7a2u, 2u, 0x9ebull, 0x0ull);
    goto L_006ca7ad;  /* 006ca7a2 JMP 0x6ca7ad */
L_006ca7a4: ;
    s3_instruction(c, 0x006ca7a4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca7a4 MOV EAX,ECX */
    s3_instruction(c, 0x006ca7a6u, 2u, 0xc22bull, 0x0ull);
    {   /* 006ca7a6 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7a8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca7a8 CDQ */
    s3_instruction(c, 0x006ca7a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ca7a9 MOV ECX,ESI */
    s3_instruction(c, 0x006ca7abu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca7abu);  /* 006ca7ab IDIV ECX */
L_006ca7ad: ;
    s3_instruction(c, 0x006ca7adu, 2u, 0xd803ull, 0x0ull);
    {   /* 006ca7ad ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7afu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006ca7af TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7b1u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006ca7b1 MOV EAX,EBX */
    s3_instruction(c, 0x006ca7b3u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ca7b7; }  /* 006ca7b3 JGE 0x6ca7b7 */
    s3_instruction(c, 0x006ca7b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca7b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca7b7: ;
    s3_instruction(c, 0x006ca7b7u, 6u, 0x10cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x10cu);  /* 006ca7b7 IMUL EAX,EAX,0x10c */
    s3_instruction(c, 0x006ca7bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006ca7bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca7beu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca7be MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca7c3u, 5u, 0xffd3889de8ull, 0x0ull);
    {   /* 006ca7c3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca7c8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006ca7c8u);
    TAIL_FN2(006ca7c8); return;
L_006ca8be: ;
    s3_instruction(c, 0x006ca8beu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006ca8be MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca8c1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca8c1 MOV EAX,ECX */
    s3_instruction(c, 0x006ca8c3u, 2u, 0xc32bull, 0x0ull);
    {   /* 006ca8c3 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8c5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca8c5 CDQ */
    s3_instruction(c, 0x006ca8c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ca8c6 MOV ECX,ESI */
    s3_instruction(c, 0x006ca8c8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca8c8u);  /* 006ca8c8 IDIV ECX */
    s3_instruction(c, 0x006ca8cau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca8ca MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca8cdu, 2u, 0xc13bull, 0x0ull);
    {   /* 006ca8cd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8cfu, 6u, 0x86830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ca95b; }  /* 006ca8cf JAE 0x6ca95b */
    s3_instruction(c, 0x006ca8d5u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca8d5 MOV EAX,ECX */
    s3_instruction(c, 0x006ca8d7u, 6u, 0x10cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x10cu);  /* 006ca8d7 IMUL EAX,EAX,0x10c */
    s3_instruction(c, 0x006ca8ddu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca8dd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006ca8e0u, 2u, 0xc303ull, 0x0ull);
    {   /* 006ca8e0 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8e2u, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 006ca8e2 CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8e5u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006ca8e5 MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x006ca8e8u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca908; }  /* 006ca8e8 JE 0x6ca908 */
    s3_instruction(c, 0x006ca8eau, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006ca8ea MOV dword ptr [EBP + -0xc],EAX */
L_006ca8ed: ;
    s3_instruction(c, 0x006ca8edu, 3u, 0xf875ffull, 0x0ull);
    {   /* 006ca8ed PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca8f0u, 3u, 0xf475ffull, 0x0ull);
    {   /* 006ca8f0 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca8f3u, 5u, 0xedbe8ull, 0x0ull);
    {   /* 006ca8f3 CALL 0x6cb7d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca8f8u);
        CALL_FN(006cb7d3);
    }
    s3_verify_return(c, 0x006ca8f8u);
    s3_instruction(c, 0x006ca8f8u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006ca8f8 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8fbu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006ca8fb MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006ca8feu, 3u, 0xf47501ull, 0x0ull);
    {   /* 006ca8fe ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca901u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006ca901 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca904u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca904 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca905u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca905 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca906u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca8ed; }  /* 006ca906 JNE 0x6ca8ed */
L_006ca908: ;
    s3_instruction(c, 0x006ca908u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca908 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca90bu, 2u, 0xc32bull, 0x0ull);
    {   /* 006ca90b SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca90du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca90d CDQ */
    s3_instruction(c, 0x006ca90eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ca90e MOV ECX,ESI */
    s3_instruction(c, 0x006ca910u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6ca910u);  /* 006ca910 IDIV ECX */
    s3_instruction(c, 0x006ca912u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca912 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca915u, 2u, 0xc82bull, 0x0ull);
    {   /* 006ca915 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca917u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca917 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca91au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca91a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca91du, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca937; }  /* 006ca91d JE 0x6ca937 */
    s3_instruction(c, 0x006ca91fu, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006ca91f MOV dword ptr [EBP + -0xc],ECX */
L_006ca922: ;
    s3_instruction(c, 0x006ca922u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca922 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca925u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006ca925 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca928u, 5u, 0xea6e8ull, 0x0ull);
    {   /* 006ca928 CALL 0x6cb7d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca92du);
        CALL_FN(006cb7d3);
    }
    s3_verify_return(c, 0x006ca92du);
    s3_instruction(c, 0x006ca92du, 3u, 0xc7501ull, 0x0ull);
    {   /* 006ca92d ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca930u, 3u, 0xf44dffull, 0x0ull);
    {   /* 006ca930 DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca933u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca933 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca934u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca935u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca922; }  /* 006ca935 JNE 0x6ca922 */
L_006ca937: ;
    s3_instruction(c, 0x006ca937u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca937 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca93au, 2u, 0xd83bull, 0x0ull);
    {   /* 006ca93a CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca93cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006ca93c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006ca93fu, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ca9e5; }  /* 006ca93f JE 0x6ca9e5 */
L_006ca945: ;
    s3_instruction(c, 0x006ca945u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca945 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca948u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006ca948 MOV ECX,EBX */
    s3_instruction(c, 0x006ca94au, 5u, 0x1dc0e8ull, 0x0ull);
    {   /* 006ca94a CALL 0x6cc70f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca94fu);
        CALL_FN(006cc70f);
    }
    s3_verify_return(c, 0x006ca94fu);
    s3_instruction(c, 0x006ca94fu, 2u, 0xde03ull, 0x0ull);
    {   /* 006ca94f ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca951u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006ca951 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca954u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca945; }  /* 006ca954 JNE 0x6ca945 */
    s3_instruction(c, 0x006ca956u, 5u, 0x8ae9ull, 0x0ull);
    goto L_006ca9e5;  /* 006ca956 JMP 0x6ca9e5 */
L_006ca95b: ;
    s3_instruction(c, 0x006ca95bu, 2u, 0xc985ull, 0x0ull);
    {   /* 006ca95b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca95du, 6u, 0x88860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca9eb; }  /* 006ca95d JBE 0x6ca9eb */
    s3_instruction(c, 0x006ca963u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca963 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca966u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ca966 MOV EAX,ECX */
    s3_instruction(c, 0x006ca968u, 6u, 0x10cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x10cu);  /* 006ca968 IMUL EAX,EAX,0x10c */
    s3_instruction(c, 0x006ca96eu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006ca96e MOV ECX,EDX */
    s3_instruction(c, 0x006ca970u, 2u, 0xc82bull, 0x0ull);
    {   /* 006ca970 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca972u, 2u, 0xca3bull, 0x0ull);
    {   /* 006ca972 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca974u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 006ca974 MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x006ca977u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca977 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006ca97au, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006ca97a MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006ca97du, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca9a0; }  /* 006ca97d JE 0x6ca9a0 */
    s3_instruction(c, 0x006ca97fu, 2u, 0x3ebull, 0x0ull);
    goto L_006ca984;  /* 006ca97f JMP 0x6ca984 */
L_006ca981: ;
    s3_instruction(c, 0x006ca981u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca981 MOV ECX,dword ptr [EBP + 0xc] */
L_006ca984: ;
    s3_instruction(c, 0x006ca984u, 1u, 0x51ull, 0x0ull);
    {   /* 006ca984 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca985u, 3u, 0xf475ffull, 0x0ull);
    {   /* 006ca985 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca988u, 5u, 0xe46e8ull, 0x0ull);
    {   /* 006ca988 CALL 0x6cb7d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca98du);
        CALL_FN(006cb7d3);
    }
    s3_verify_return(c, 0x006ca98du);
    s3_instruction(c, 0x006ca98du, 3u, 0xc7501ull, 0x0ull);
    {   /* 006ca98d ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca990u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca990 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca993u, 3u, 0xf47501ull, 0x0ull);
    {   /* 006ca993 ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca996u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006ca996 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca999u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca999 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca99au, 1u, 0x59ull, 0x0ull);
    {   /* 006ca99a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca99bu, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca981; }  /* 006ca99b JNE 0x6ca981 */
    s3_instruction(c, 0x006ca99du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca99d MOV EAX,dword ptr [EBP + 0x8] */
L_006ca9a0: ;
    s3_instruction(c, 0x006ca9a0u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006ca9a0 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca9a3u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006ca9a3 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006ca9a6u, 2u, 0xc82bull, 0x0ull);
    {   /* 006ca9a6 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9a8u, 2u, 0xd93bull, 0x0ull);
    {   /* 006ca9a8 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9aau, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca9ca; }  /* 006ca9aa JE 0x6ca9ca */
    s3_instruction(c, 0x006ca9acu, 2u, 0x3ebull, 0x0ull);
    goto L_006ca9b1;  /* 006ca9ac JMP 0x6ca9b1 */
L_006ca9ae: ;
    s3_instruction(c, 0x006ca9aeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ca9ae MOV ECX,dword ptr [EBP + -0xc] */
L_006ca9b1: ;
    s3_instruction(c, 0x006ca9b1u, 3u, 0xc7529ull, 0x0ull);
    {   /* 006ca9b1 SUB dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9b4u, 2u, 0xce2bull, 0x0ull);
    {   /* 006ca9b4 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9b6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006ca9b6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x006ca9b9u, 1u, 0x51ull, 0x0ull);
    {   /* 006ca9b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca9bau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006ca9ba MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca9bdu, 5u, 0x1d4de8ull, 0x0ull);
    {   /* 006ca9bd CALL 0x6cc70f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca9c2u);
        CALL_FN(006cc70f);
    }
    s3_verify_return(c, 0x006ca9c2u);
    s3_instruction(c, 0x006ca9c2u, 3u, 0xf45d39ull, 0x0ull);
    {   /* 006ca9c2 CMP dword ptr [EBP + -0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9c5u, 2u, 0xe775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca9ae; }  /* 006ca9c5 JNE 0x6ca9ae */
    s3_instruction(c, 0x006ca9c7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca9c7 MOV EAX,dword ptr [EBP + 0x8] */
L_006ca9ca: ;
    s3_instruction(c, 0x006ca9cau, 3u, 0x180c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3]);  /* 006ca9ca LEA ECX,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x006ca9cdu, 2u, 0xd93bull, 0x0ull);
    {   /* 006ca9cd CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9cfu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006ca9cf MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006ca9d2u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca9e8; }  /* 006ca9d2 JE 0x6ca9e8 */
L_006ca9d4: ;
    s3_instruction(c, 0x006ca9d4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca9d4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca9d7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006ca9d7 MOV ECX,EBX */
    s3_instruction(c, 0x006ca9d9u, 5u, 0x1d31e8ull, 0x0ull);
    {   /* 006ca9d9 CALL 0x6cc70f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca9deu);
        CALL_FN(006cc70f);
    }
    s3_verify_return(c, 0x006ca9deu);
    s3_instruction(c, 0x006ca9deu, 2u, 0xde03ull, 0x0ull);
    {   /* 006ca9de ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9e0u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006ca9e0 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9e3u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca9d4; }  /* 006ca9e3 JNE 0x6ca9d4 */
L_006ca9e5: ;
    s3_instruction(c, 0x006ca9e5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca9e5 MOV EAX,dword ptr [EBP + 0x8] */
L_006ca9e8: ;
    s3_instruction(c, 0x006ca9e8u, 3u, 0x84701ull, 0x0ull);
    {   /* 006ca9e8 ADD dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ca9eb: ;
    s3_instruction(c, 0x006ca9ebu, 1u, 0x5full, 0x0ull);
    {   /* 006ca9eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ca9ecu, 1u, 0x5eull, 0x0ull);
    {   /* 006ca9ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ca9edu, 1u, 0x5bull, 0x0ull);
    {   /* 006ca9ed POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ca9eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ca9ee LEAVE */
    s3_instruction(c, 0x006ca9efu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006ca9ef RET 0xc */
}
void fn_006ca758(X86 *RECOMP_CTX c) { body_006ca758(c, 0u); }
void fn_006ca9eb(X86 *RECOMP_CTX c) { body_006ca758(c, 0x6ca9ebu); }
void fn_006ca7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ca7c8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006ca7c8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006ca7cbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006ca7cb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006ca7ceu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006ca7ce MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca7d1u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006ca7d1 MOV dword ptr [EBP + -0x8],EAX */
L_006ca7d4: ;
    s3_instruction(c, 0x006ca7d4u, 3u, 0x8453bull, 0x0ull);
    {   /* 006ca7d4 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7d7u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca7f1; }  /* 006ca7d7 JE 0x6ca7f1 */
    s3_instruction(c, 0x006ca7d9u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006ca7d9 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca7dcu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006ca7dc PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca7dfu, 5u, 0xfefe8ull, 0x0ull);
    {   /* 006ca7df CALL 0x6cb7d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca7e4u);
        CALL_FN(006cb7d3);
    }
    s3_verify_return(c, 0x006ca7e4u);
    s3_instruction(c, 0x006ca7e4u, 3u, 0xfc7501ull, 0x0ull);
    {   /* 006ca7e4 ADD dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7e7u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006ca7e7 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7eau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006ca7ea MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006ca7edu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca7ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca7eeu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca7ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca7efu, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ca7d4;  /* 006ca7ef JMP 0x6ca7d4 */
L_006ca7f1: ;
    s3_instruction(c, 0x006ca7f1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca7f1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca7f4u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006ca7f4 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006ca7f7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca7f7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca7fau, 2u, 0xc085ull, 0x0ull);
    {   /* 006ca7fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca7fcu, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006ca816; }  /* 006ca7fc JBE 0x6ca816 */
    s3_instruction(c, 0x006ca7feu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006ca7fe MOV dword ptr [EBP + -0xc],EAX */
L_006ca801: ;
    s3_instruction(c, 0x006ca801u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca801 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca804u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006ca804 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca807u, 5u, 0xfc7e8ull, 0x0ull);
    {   /* 006ca807 CALL 0x6cb7d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca80cu);
        CALL_FN(006cb7d3);
    }
    s3_verify_return(c, 0x006ca80cu);
    s3_instruction(c, 0x006ca80cu, 3u, 0xf87501ull, 0x0ull);
    {   /* 006ca80c ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca80fu, 3u, 0xf44dffull, 0x0ull);
    {   /* 006ca80f DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca812u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca812 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca813u, 1u, 0x59ull, 0x0ull);
    {   /* 006ca813 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca814u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca801; }  /* 006ca814 JNE 0x6ca801 */
L_006ca816: ;
    s3_instruction(c, 0x006ca816u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006ca816 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca819u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006ca819 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ca81cu, 6u, 0x10cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x10cu);  /* 006ca81c IMUL EAX,EAX,0x10c */
    s3_instruction(c, 0x006ca822u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006ca822 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca825u, 2u, 0xc803ull, 0x0ull);
    {   /* 006ca825 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca827u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca827 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca82au, 2u, 0xd03bull, 0x0ull);
    {   /* 006ca82a CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca82cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006ca82c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006ca82fu, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 006ca82f MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x006ca832u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca852; }  /* 006ca832 JE 0x6ca852 */
    s3_instruction(c, 0x006ca834u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006ca834 MOV dword ptr [EBP + 0x8],ECX */
L_006ca837: ;
    s3_instruction(c, 0x006ca837u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006ca837 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca83au, 3u, 0x875ffull, 0x0ull);
    {   /* 006ca83a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca83du, 5u, 0xf91e8ull, 0x0ull);
    {   /* 006ca83d CALL 0x6cb7d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca842u);
        CALL_FN(006cb7d3);
    }
    s3_verify_return(c, 0x006ca842u);
    s3_instruction(c, 0x006ca842u, 3u, 0x107501ull, 0x0ull);
    {   /* 006ca842 ADD dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca845u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006ca845 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006ca848u, 3u, 0x87501ull, 0x0ull);
    {   /* 006ca848 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca84bu, 3u, 0xf4453bull, 0x0ull);
    {   /* 006ca84b CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca84eu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca84e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca84fu, 1u, 0x59ull, 0x0ull);
    {   /* 006ca84f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ca850u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca837; }  /* 006ca850 JNE 0x6ca837 */
L_006ca852: ;
    s3_instruction(c, 0x006ca852u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca852 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca855u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006ca855 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca858u, 2u, 0xc83bull, 0x0ull);
    {   /* 006ca858 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca85au, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006ca85a MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x006ca85du, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006ca85d MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006ca860u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ca878; }  /* 006ca860 JE 0x6ca878 */
    s3_instruction(c, 0x006ca862u, 2u, 0x3ebull, 0x0ull);
    goto L_006ca867;  /* 006ca862 JMP 0x6ca867 */
L_006ca864: ;
    s3_instruction(c, 0x006ca864u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ca864 MOV ECX,dword ptr [EBP + 0x8] */
L_006ca867: ;
    s3_instruction(c, 0x006ca867u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006ca867 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006ca869u, 2u, 0x6aull, 0x0ull);
    {   /* 006ca869 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca86bu, 2u, 0x10ffull, 0x0ull);
    {   /* 006ca86b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6ca86du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ca86du);
    s3_instruction(c, 0x006ca86du, 3u, 0x87501ull, 0x0ull);
    {   /* 006ca86d ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca870u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ca870 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ca873u, 3u, 0x10453bull, 0x0ull);
    {   /* 006ca873 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca876u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ca864; }  /* 006ca876 JNE 0x6ca864 */
L_006ca878: ;
    s3_instruction(c, 0x006ca878u, 3u, 0x477ffull, 0x0ull);
    {   /* 006ca878 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca87bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ca87b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ca880u, 5u, 0xffd38968e8ull, 0x0ull);
    {   /* 006ca880 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6ca885u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006ca885u);
    TAIL_FN(006ca885); return;
}
void fn_006ca885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ca885u, 6u, 0x10cdb69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x10cu);  /* 006ca885 IMUL EBX,EBX,0x10c */
    s3_instruction(c, 0x006ca88bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006ca88b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ca88eu, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006ca88e MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006ca891u, 2u, 0xd903ull, 0x0ull);
    {   /* 006ca891 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca893u, 2u, 0xd285ull, 0x0ull);
    {   /* 006ca893 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca895u, 3u, 0xc5f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 006ca895 MOV dword ptr [EDI + 0xc],EBX */
    s3_instruction(c, 0x006ca898u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ca89e; }  /* 006ca898 JNE 0x6ca89e */
    s3_instruction(c, 0x006ca89au, 2u, 0xc033ull, 0x0ull);
    {   /* 006ca89a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca89cu, 2u, 0x8ebull, 0x0ull);
    goto L_006ca8a6;  /* 006ca89c JMP 0x6ca8a6 */
L_006ca89e: ;
    s3_instruction(c, 0x006ca89eu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006ca89e MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006ca8a1u, 2u, 0xc22bull, 0x0ull);
    {   /* 006ca8a1 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8a3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ca8a3 CDQ */
    s3_instruction(c, 0x006ca8a4u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x6ca8a4u);  /* 006ca8a4 IDIV ESI */
L_006ca8a6: ;
    s3_instruction(c, 0x006ca8a6u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 006ca8a6 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ca8a9u, 2u, 0xc203ull, 0x0ull);
    {   /* 006ca8a9 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8abu, 6u, 0x10cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x10cu);  /* 006ca8ab IMUL EAX,EAX,0x10c */
    s3_instruction(c, 0x006ca8b1u, 2u, 0xc103ull, 0x0ull);
    {   /* 006ca8b1 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca8b3u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006ca8b3 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006ca8b6u, 3u, 0x44f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[1]));  /* 006ca8b6 MOV dword ptr [EDI + 0x4],ECX */
    s3_instruction(c, 0x006ca8b9u, 5u, 0x12de9ull, 0x0ull);
    TAIL_FN(006ca9eb); return;  /* 006ca8b9 JMP 0x6ca9eb */
}
static void body_006ca9f2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6cac4au: goto L_006cac4a;
    default: break;
    }
    s3_instruction(c, 0x006ca9f2u, 1u, 0x55ull, 0x0ull);
    {   /* 006ca9f2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca9f3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006ca9f3 MOV EBP,ESP */
    s3_instruction(c, 0x006ca9f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ca9f5 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ca9f8u, 1u, 0x53ull, 0x0ull);
    {   /* 006ca9f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca9f9u, 1u, 0x56ull, 0x0ull);
    {   /* 006ca9f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ca9fau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ca9fa MOV ESI,ECX */
    s3_instruction(c, 0x006ca9fcu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006ca9fc MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ca9ffu, 1u, 0x57ull, 0x0ull);
    {   /* 006ca9ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caa00u, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 006caa00 MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006caa03u, 2u, 0xc72bull, 0x0ull);
    {   /* 006caa03 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa05u, 2u, 0x186aull, 0x0ull);
    {   /* 006caa05 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caa07u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006caa07 CDQ */
    s3_instruction(c, 0x006caa08u, 1u, 0x59ull, 0x0ull);
    {   /* 006caa08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006caa09u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6caa09u);  /* 006caa09 IDIV ECX */
    s3_instruction(c, 0x006caa0bu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006caa0b MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006caa0eu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006caa0e MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006caa11u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 006caa11 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x006caa14u, 2u, 0xc33bull, 0x0ull);
    {   /* 006caa14 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa16u, 6u, 0x11e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006cab3a; }  /* 006caa16 JAE 0x6cab3a */
    s3_instruction(c, 0x006caa1cu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006caa1c MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006caa1fu, 2u, 0xc985ull, 0x0ull);
    {   /* 006caa1f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa21u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006caa33; }  /* 006caa21 JE 0x6caa33 */
    s3_instruction(c, 0x006caa23u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006caa23 MOV EAX,EDI */
    s3_instruction(c, 0x006caa25u, 2u, 0xc12bull, 0x0ull);
    {   /* 006caa25 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa27u, 2u, 0x186aull, 0x0ull);
    {   /* 006caa27 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caa29u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006caa29 CDQ */
    s3_instruction(c, 0x006caa2au, 1u, 0x59ull, 0x0ull);
    {   /* 006caa2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006caa2bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6caa2bu);  /* 006caa2b IDIV ECX */
    s3_instruction(c, 0x006caa2du, 2u, 0xd83bull, 0x0ull);
    {   /* 006caa2d CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006caa2f MOV ECX,EAX */
    s3_instruction(c, 0x006caa31u, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_006caa35; }  /* 006caa31 JB 0x6caa35 */
L_006caa33: ;
    s3_instruction(c, 0x006caa33u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006caa33 MOV ECX,EBX */
L_006caa35: ;
    s3_instruction(c, 0x006caa35u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 006caa35 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006caa38u, 2u, 0xd285ull, 0x0ull);
    {   /* 006caa38 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa3au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006caa40; }  /* 006caa3a JNE 0x6caa40 */
    s3_instruction(c, 0x006caa3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006caa3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa3eu, 2u, 0xaebull, 0x0ull);
    goto L_006caa4a;  /* 006caa3e JMP 0x6caa4a */
L_006caa40: ;
    s3_instruction(c, 0x006caa40u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006caa40 MOV EAX,EDI */
    s3_instruction(c, 0x006caa42u, 2u, 0xc22bull, 0x0ull);
    {   /* 006caa42 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa44u, 2u, 0x186aull, 0x0ull);
    {   /* 006caa44 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caa46u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006caa46 CDQ */
    s3_instruction(c, 0x006caa47u, 1u, 0x5full, 0x0ull);
    {   /* 006caa47 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006caa48u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6caa48u);  /* 006caa48 IDIV EDI */
L_006caa4a: ;
    s3_instruction(c, 0x006caa4au, 2u, 0xc103ull, 0x0ull);
    {   /* 006caa4a ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006caa4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa4eu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006caa4e MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006caa51u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006caa55; }  /* 006caa51 JGE 0x6caa55 */
    s3_instruction(c, 0x006caa53u, 2u, 0xc033ull, 0x0ull);
    {   /* 006caa53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006caa55: ;
    s3_instruction(c, 0x006caa55u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006caa55 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006caa58u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 006caa58 SHL EAX,0x3 */
    s3_instruction(c, 0x006caa5bu, 1u, 0x50ull, 0x0ull);
    {   /* 006caa5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caa5cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006caa5c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006caa61u, 5u, 0xffd385ffe8ull, 0x0ull);
    {   /* 006caa61 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6caa66u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006caa66u);
    TAIL_FN2(006caa66); return;
L_006cab3a: ;
    s3_instruction(c, 0x006cab3au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006cab3a MOV EAX,EDI */
    s3_instruction(c, 0x006cab3cu, 3u, 0x8452bull, 0x0ull);
    {   /* 006cab3c SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab3fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cab3f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cab41u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006cab41 CDQ */
    s3_instruction(c, 0x006cab42u, 1u, 0x59ull, 0x0ull);
    {   /* 006cab42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cab43u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6cab43u);  /* 006cab43 IDIV ECX */
    s3_instruction(c, 0x006cab45u, 2u, 0xc33bull, 0x0ull);
    {   /* 006cab45 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab47u, 6u, 0x8a830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006cabd7; }  /* 006cab47 JAE 0x6cabd7 */
    s3_instruction(c, 0x006cab4du, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006cab4d MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cab50u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 006cab50 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x006cab53u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 006cab53 SHL ECX,0x3 */
    s3_instruction(c, 0x006cab56u, 2u, 0xd73bull, 0x0ull);
    {   /* 006cab56 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab58u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006cab58 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006cab5bu, 3u, 0x11048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[2]);  /* 006cab5b LEA EAX,dword ptr [ECX + EDX*0x1] */
    s3_instruction(c, 0x006cab5eu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cab84; }  /* 006cab5e JE 0x6cab84 */
    s3_instruction(c, 0x006cab60u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006cab60 MOV EDX,EAX */
    s3_instruction(c, 0x006cab62u, 2u, 0xd12bull, 0x0ull);
    {   /* 006cab62 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cab64: ;
    s3_instruction(c, 0x006cab64u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cab64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab66u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cab7a; }  /* 006cab66 JE 0x6cab7a */
    s3_instruction(c, 0x006cab68u, 2u, 0x66aull, 0x0ull);
    {   /* 006cab68 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cab6au, 1u, 0x59ull, 0x0ull);
    {   /* 006cab6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cab6bu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 006cab6b MOV ESI,EDX */
    s3_instruction(c, 0x006cab6du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006cab6d MOV EDI,EAX */
    s3_instruction(c, 0x006cab6fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cab6f MOVSD.REP */
    s3_instruction(c, 0x006cab71u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006cab71 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cab74u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006cab74 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006cab77u, 3u, 0xf87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 006cab77 MOV EDI,dword ptr [EBP + -0x8] */
L_006cab7a: ;
    s3_instruction(c, 0x006cab7au, 3u, 0x18c283ull, 0x0ull);
    {   /* 006cab7a ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab7du, 3u, 0x18c083ull, 0x0ull);
    {   /* 006cab7d ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab80u, 2u, 0xd73bull, 0x0ull);
    {   /* 006cab80 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab82u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006cab64; }  /* 006cab82 JNE 0x6cab64 */
L_006cab84: ;
    s3_instruction(c, 0x006cab84u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006cab84 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cab87u, 3u, 0x8452bull, 0x0ull);
    {   /* 006cab87 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab8au, 2u, 0x186aull, 0x0ull);
    {   /* 006cab8a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cab8cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006cab8c CDQ */
    s3_instruction(c, 0x006cab8du, 1u, 0x5full, 0x0ull);
    {   /* 006cab8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cab8eu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6cab8eu);  /* 006cab8e IDIV EDI */
    s3_instruction(c, 0x006cab90u, 2u, 0xd82bull, 0x0ull);
    {   /* 006cab90 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab92u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006cab92 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cab95u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cabb1; }  /* 006cab95 JE 0x6cabb1 */
L_006cab97: ;
    s3_instruction(c, 0x006cab97u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cab97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab99u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cabab; }  /* 006cab99 JE 0x6cabab */
    s3_instruction(c, 0x006cab9bu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006cab9b MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006cab9eu, 2u, 0x66aull, 0x0ull);
    {   /* 006cab9e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caba0u, 1u, 0x59ull, 0x0ull);
    {   /* 006caba0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006caba1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006caba1 MOV EDI,EAX */
    s3_instruction(c, 0x006caba3u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006caba3 MOVSD.REP */
    s3_instruction(c, 0x006caba5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006caba5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006caba8u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006caba8 MOV ESI,dword ptr [EBP + -0x4] */
L_006cabab: ;
    s3_instruction(c, 0x006cababu, 3u, 0x18c083ull, 0x0ull);
    {   /* 006cabab ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabaeu, 1u, 0x4bull, 0x0ull);
    {   /* 006cabae DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabafu, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006cab97; }  /* 006cabaf JNE 0x6cab97 */
L_006cabb1: ;
    s3_instruction(c, 0x006cabb1u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006cabb1 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cabb4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006cabb4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cabb7u, 2u, 0xd03bull, 0x0ull);
    {   /* 006cabb7 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabb9u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cabd2; }  /* 006cabb9 JE 0x6cabd2 */
L_006cabbb: ;
    s3_instruction(c, 0x006cabbbu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006cabbb MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006cabbeu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006cabbe MOV EDI,EDX */
    s3_instruction(c, 0x006cabc0u, 2u, 0x66aull, 0x0ull);
    {   /* 006cabc0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cabc2u, 3u, 0x18c283ull, 0x0ull);
    {   /* 006cabc2 ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabc5u, 2u, 0xd03bull, 0x0ull);
    {   /* 006cabc5 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabc7u, 1u, 0x59ull, 0x0ull);
    {   /* 006cabc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cabc8u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cabc8 MOVSD.REP */
    s3_instruction(c, 0x006cabcau, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006cabbb; }  /* 006cabca JNE 0x6cabbb */
    s3_instruction(c, 0x006cabccu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006cabcc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cabcfu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006cabcf MOV ESI,dword ptr [EBP + -0x4] */
L_006cabd2: ;
    s3_instruction(c, 0x006cabd2u, 3u, 0x84e01ull, 0x0ull);
    {   /* 006cabd2 ADD dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabd5u, 2u, 0x73ebull, 0x0ull);
    goto L_006cac4a;  /* 006cabd5 JMP 0x6cac4a */
L_006cabd7: ;
    s3_instruction(c, 0x006cabd7u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006cabd7 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabd9u, 2u, 0x6f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006cac4a; }  /* 006cabd9 JBE 0x6cac4a */
    s3_instruction(c, 0x006cabdbu, 3u, 0x5b1c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[3] * 2u);  /* 006cabdb LEA EBX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x006cabdeu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 006cabde SHL EBX,0x3 */
    s3_instruction(c, 0x006cabe1u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006cabe1 MOV EAX,EDI */
    s3_instruction(c, 0x006cabe3u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 006cabe3 MOV EDX,EDI */
    s3_instruction(c, 0x006cabe5u, 2u, 0xc32bull, 0x0ull);
    {   /* 006cabe5 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cabe7: ;
    s3_instruction(c, 0x006cabe7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006cabe7 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabe9u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cac06; }  /* 006cabe9 JE 0x6cac06 */
    s3_instruction(c, 0x006cabebu, 2u, 0xd285ull, 0x0ull);
    {   /* 006cabeb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cabedu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cabfe; }  /* 006cabed JE 0x6cabfe */
    s3_instruction(c, 0x006cabefu, 2u, 0x66aull, 0x0ull);
    {   /* 006cabef PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cabf1u, 1u, 0x59ull, 0x0ull);
    {   /* 006cabf1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cabf2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006cabf2 MOV ESI,EAX */
    s3_instruction(c, 0x006cabf4u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006cabf4 MOV EDI,EDX */
    s3_instruction(c, 0x006cabf6u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cabf6 MOVSD.REP */
    s3_instruction(c, 0x006cabf8u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006cabf8 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006cabfbu, 3u, 0xf87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 006cabfb MOV EDI,dword ptr [EBP + -0x8] */
L_006cabfe: ;
    s3_instruction(c, 0x006cabfeu, 3u, 0x18c283ull, 0x0ull);
    {   /* 006cabfe ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac01u, 3u, 0x18c083ull, 0x0ull);
    {   /* 006cac01 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac04u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006cabe7;  /* 006cac04 JMP 0x6cabe7 */
L_006cac06: ;
    s3_instruction(c, 0x006cac06u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 006cac06 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cac09u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006cac09 MOV EAX,EDX */
    s3_instruction(c, 0x006cac0bu, 2u, 0xc32bull, 0x0ull);
    {   /* 006cac0b SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac0du, 3u, 0x84539ull, 0x0ull);
    {   /* 006cac0d CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac10u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cac29; }  /* 006cac10 JE 0x6cac29 */
L_006cac12: ;
    s3_instruction(c, 0x006cac12u, 3u, 0x18e883ull, 0x0ull);
    {   /* 006cac12 SUB EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac15u, 3u, 0x18ea83ull, 0x0ull);
    {   /* 006cac15 SUB EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac18u, 3u, 0x8453bull, 0x0ull);
    {   /* 006cac18 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac1bu, 2u, 0x66aull, 0x0ull);
    {   /* 006cac1b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cac1du, 1u, 0x59ull, 0x0ull);
    {   /* 006cac1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cac1eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006cac1e MOV ESI,EAX */
    s3_instruction(c, 0x006cac20u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006cac20 MOV EDI,EDX */
    s3_instruction(c, 0x006cac22u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cac22 MOVSD.REP */
    s3_instruction(c, 0x006cac24u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006cac12; }  /* 006cac24 JNE 0x6cac12 */
    s3_instruction(c, 0x006cac26u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006cac26 MOV ESI,dword ptr [EBP + -0x4] */
L_006cac29: ;
    s3_instruction(c, 0x006cac29u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006cac29 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cac2cu, 3u, 0x13048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2]);  /* 006cac2c LEA EAX,dword ptr [EBX + EDX*0x1] */
    s3_instruction(c, 0x006cac2fu, 2u, 0xd03bull, 0x0ull);
    {   /* 006cac2f CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac31u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cac47; }  /* 006cac31 JE 0x6cac47 */
L_006cac33: ;
    s3_instruction(c, 0x006cac33u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006cac33 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006cac36u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006cac36 MOV EDI,EDX */
    s3_instruction(c, 0x006cac38u, 2u, 0x66aull, 0x0ull);
    {   /* 006cac38 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cac3au, 3u, 0x18c283ull, 0x0ull);
    {   /* 006cac3a ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac3du, 2u, 0xd03bull, 0x0ull);
    {   /* 006cac3d CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cac3fu, 1u, 0x59ull, 0x0ull);
    {   /* 006cac3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cac40u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cac40 MOVSD.REP */
    s3_instruction(c, 0x006cac42u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006cac33; }  /* 006cac42 JNE 0x6cac33 */
    s3_instruction(c, 0x006cac44u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006cac44 MOV ESI,dword ptr [EBP + -0x4] */
L_006cac47: ;
    s3_instruction(c, 0x006cac47u, 3u, 0x85e01ull, 0x0ull);
    {   /* 006cac47 ADD dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cac4a: ;
    s3_instruction(c, 0x006cac4au, 1u, 0x5full, 0x0ull);
    {   /* 006cac4a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cac4bu, 1u, 0x5eull, 0x0ull);
    {   /* 006cac4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cac4cu, 1u, 0x5bull, 0x0ull);
    {   /* 006cac4c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cac4du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cac4d LEAVE */
    s3_instruction(c, 0x006cac4eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006cac4e RET 0xc */
}
void fn_006ca9f2(X86 *RECOMP_CTX c) { body_006ca9f2(c, 0u); }
void fn_006cac4a(X86 *RECOMP_CTX c) { body_006ca9f2(c, 0x6cac4au); }
void fn_006caa66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006caa66u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006caa66 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006caa69u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006caa69 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006caa6cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006caa6c MOV EAX,dword ptr [ESI + 0x4] */
L_006caa6f: ;
    s3_instruction(c, 0x006caa6fu, 3u, 0x8453bull, 0x0ull);
    {   /* 006caa6f CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa72u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006caa8e; }  /* 006caa72 JE 0x6caa8e */
    s3_instruction(c, 0x006caa74u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 006caa74 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006caa77u, 2u, 0xff85ull, 0x0ull);
    {   /* 006caa77 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa79u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006caa85; }  /* 006caa79 JE 0x6caa85 */
    s3_instruction(c, 0x006caa7bu, 2u, 0x66aull, 0x0ull);
    {   /* 006caa7b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caa7du, 1u, 0x59ull, 0x0ull);
    {   /* 006caa7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006caa7eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006caa7e MOV ESI,EAX */
    s3_instruction(c, 0x006caa80u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006caa80 MOVSD.REP */
    s3_instruction(c, 0x006caa82u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006caa82 MOV ESI,dword ptr [EBP + -0x4] */
L_006caa85: ;
    s3_instruction(c, 0x006caa85u, 4u, 0x180c4583ull, 0x0ull);
    {   /* 006caa85 ADD dword ptr [EBP + 0xc],0x18 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa89u, 3u, 0x18c083ull, 0x0ull);
    {   /* 006caa89 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa8cu, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006caa6f;  /* 006caa8c JMP 0x6caa6f */
L_006caa8e: ;
    s3_instruction(c, 0x006caa8eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006caa8e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa90u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006caa90 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006caa93u, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006caaae; }  /* 006caa93 JBE 0x6caaae */
    s3_instruction(c, 0x006caa95u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 006caa95 MOV EDX,EBX */
L_006caa97: ;
    s3_instruction(c, 0x006caa97u, 2u, 0xc085ull, 0x0ull);
    {   /* 006caa97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caa99u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006caaa8; }  /* 006caa99 JE 0x6caaa8 */
    s3_instruction(c, 0x006caa9bu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006caa9b MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006caa9eu, 2u, 0x66aull, 0x0ull);
    {   /* 006caa9e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caaa0u, 1u, 0x59ull, 0x0ull);
    {   /* 006caaa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006caaa1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006caaa1 MOV EDI,EAX */
    s3_instruction(c, 0x006caaa3u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006caaa3 MOVSD.REP */
    s3_instruction(c, 0x006caaa5u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006caaa5 MOV ESI,dword ptr [EBP + -0x4] */
L_006caaa8: ;
    s3_instruction(c, 0x006caaa8u, 3u, 0x18c083ull, 0x0ull);
    {   /* 006caaa8 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caaabu, 1u, 0x4aull, 0x0ull);
    {   /* 006caaab DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caaacu, 2u, 0xe975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006caa97; }  /* 006caaac JNE 0x6caa97 */
L_006caaae: ;
    s3_instruction(c, 0x006caaaeu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006caaae MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006caab1u, 3u, 0x5b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 2u);  /* 006caab1 LEA EAX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x006caab4u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 006caab4 SHL EAX,0x3 */
    s3_instruction(c, 0x006caab7u, 3u, 0x83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1]);  /* 006caab7 LEA EDI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006caabau, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 006caaba MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006caabdu, 3u, 0x84d39ull, 0x0ull);
    {   /* 006caabd CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caac0u, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 006caac0 MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x006caac3u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 006caac3 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x006caac6u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006caaf1; }  /* 006caac6 JE 0x6caaf1 */
    s3_instruction(c, 0x006caac8u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 006caac8 MOV EDX,EDI */
    s3_instruction(c, 0x006caacau, 2u, 0xd02bull, 0x0ull);
    {   /* 006caaca SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caaccu, 3u, 0xc552bull, 0x0ull);
    {   /* 006caacc SUB EDX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caacfu, 3u, 0x85503ull, 0x0ull);
    {   /* 006caacf ADD EDX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006caad2: ;
    s3_instruction(c, 0x006caad2u, 2u, 0xff85ull, 0x0ull);
    {   /* 006caad2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caad4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006caae0; }  /* 006caad4 JE 0x6caae0 */
    s3_instruction(c, 0x006caad6u, 2u, 0x66aull, 0x0ull);
    {   /* 006caad6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caad8u, 1u, 0x59ull, 0x0ull);
    {   /* 006caad8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006caad9u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 006caad9 MOV ESI,EDX */
    s3_instruction(c, 0x006caadbu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006caadb MOVSD.REP */
    s3_instruction(c, 0x006caaddu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006caadd MOV ESI,dword ptr [EBP + -0x4] */
L_006caae0: ;
    s3_instruction(c, 0x006caae0u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 006caae0 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006caae3u, 3u, 0x18c783ull, 0x0ull);
    {   /* 006caae3 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caae6u, 3u, 0x18c283ull, 0x0ull);
    {   /* 006caae6 ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caae9u, 3u, 0xf8553bull, 0x0ull);
    {   /* 006caae9 CMP EDX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006caaecu, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 006caaec MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x006caaefu, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006caad2; }  /* 006caaef JNE 0x6caad2 */
L_006caaf1: ;
    s3_instruction(c, 0x006caaf1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006caaf1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006caaf4u, 1u, 0x50ull, 0x0ull);
    {   /* 006caaf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006caaf5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006caaf5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006caafau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006caafa MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006caafdu, 5u, 0xffd386ebe8ull, 0x0ull);
    {   /* 006caafd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6cab02u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006cab02u);
    s3_instruction(c, 0x006cab02u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 006cab02 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cab05u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 006cab05 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cab08u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006cab08 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006cab0bu, 2u, 0xc985ull, 0x0ull);
    {   /* 006cab0b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab0du, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 006cab0d LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x006cab10u, 3u, 0xc7048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 8u);  /* 006cab10 LEA EAX,dword ptr [EDI + EAX*0x8] */
    s3_instruction(c, 0x006cab13u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006cab13 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006cab16u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cab1c; }  /* 006cab16 JNE 0x6cab1c */
    s3_instruction(c, 0x006cab18u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cab18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab1au, 2u, 0xbebull, 0x0ull);
    TAIL_FN(006cab27); return;  /* 006cab1a JMP 0x6cab27 */
L_006cab1c: ;
    s3_instruction(c, 0x006cab1cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006cab1c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cab1fu, 2u, 0xc12bull, 0x0ull);
    {   /* 006cab1f SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab21u, 2u, 0x186aull, 0x0ull);
    {   /* 006cab21 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cab23u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006cab23 CDQ */
    s3_instruction(c, 0x006cab24u, 1u, 0x59ull, 0x0ull);
    {   /* 006cab24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(006cab25); return;
}
static void body_006cab25(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6cab27u: goto L_006cab27;
    default: break;
    }
    s3_instruction(c, 0x006cab25u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6cab25u);  /* 006cab25 IDIV ECX */
L_006cab27: ;
    s3_instruction(c, 0x006cab27u, 2u, 0xd803ull, 0x0ull);
    {   /* 006cab27 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cab29u, 3u, 0x5b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 2u);  /* 006cab29 LEA EAX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x006cab2cu, 3u, 0xc7048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 8u);  /* 006cab2c LEA EAX,dword ptr [EDI + EAX*0x8] */
    s3_instruction(c, 0x006cab2fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006cab2f MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006cab32u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 006cab32 MOV dword ptr [ESI + 0x4],EDI */
    s3_instruction(c, 0x006cab35u, 5u, 0x110e9ull, 0x0ull);
    TAIL_FN2(006cac4a); return;  /* 006cab35 JMP 0x6cac4a */
}
void fn_006cab25(X86 *RECOMP_CTX c) { body_006cab25(c, 0u); }
void fn_006cab27(X86 *RECOMP_CTX c) { body_006cab25(c, 0x6cab27u); }
void fn_006cb713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb713u, 5u, 0xaa925eb8ull, 0x0ull);
    c->r[0] = 0xaa925eu;  /* 006cb713 MOV EAX,0xaa925e */
    s3_instruction(c, 0x006cb718u, 5u, 0x39547be8ull, 0x0ull);
    {   /* 006cb718 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb71du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006cb71du);
    s3_instruction(c, 0x006cb71du, 1u, 0x51ull, 0x0ull);
    {   /* 006cb71d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb71eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006cb71e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb721u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006cb721 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006cb724u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006cb724 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb728u, 2u, 0xc985ull, 0x0ull);
    {   /* 006cb728 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb72au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb734; }  /* 006cb72a JE 0x6cb734 */
    s3_instruction(c, 0x006cb72cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006cb72c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb72fu, 5u, 0x153de8ull, 0x0ull);
    {   /* 006cb72f CALL 0x6ccc71 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb734u);
        CALL_FN(006ccc71);
    }
    s3_verify_return(c, 0x006cb734u);
L_006cb734: ;
    s3_instruction(c, 0x006cb734u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cb734 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cb737u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cb737 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cb73eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cb73e LEAVE */
    s3_instruction(c, 0x006cb73fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb73f RET */
}
void fn_006cb740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb740u, 5u, 0xaa9276b8ull, 0x0ull);
    c->r[0] = 0xaa9276u;  /* 006cb740 MOV EAX,0xaa9276 */
    s3_instruction(c, 0x006cb745u, 5u, 0x39544ee8ull, 0x0ull);
    {   /* 006cb745 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb74au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006cb74au);
    s3_instruction(c, 0x006cb74au, 1u, 0x51ull, 0x0ull);
    {   /* 006cb74a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb74bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006cb74b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb74eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006cb74e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006cb751u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006cb751 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb755u, 2u, 0xc985ull, 0x0ull);
    {   /* 006cb755 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb757u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb761; }  /* 006cb757 JE 0x6cb761 */
    s3_instruction(c, 0x006cb759u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006cb759 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb75cu, 5u, 0x15fbe8ull, 0x0ull);
    {   /* 006cb75c CALL 0x6ccd5c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb761u);
        CALL_FN(006ccd5c);
    }
    s3_verify_return(c, 0x006cb761u);
L_006cb761: ;
    s3_instruction(c, 0x006cb761u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cb761 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cb764u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cb764 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cb76bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cb76b LEAVE */
    s3_instruction(c, 0x006cb76cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb76c RET */
}
void fn_006cb76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb76du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006cb76d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006cb771u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cb771 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb773u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb79f; }  /* 006cb773 JE 0x6cb79f */
    s3_instruction(c, 0x006cb775u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006cb775 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006cb779u, 4u, 0x4518b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x4u))) & 0xffffu);  /* 006cb779 MOV DX,word ptr [ECX + 0x4] */
    s3_instruction(c, 0x006cb77du, 4u, 0x4508966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 006cb77d MOV word ptr [EAX + 0x4],DX */
    s3_instruction(c, 0x006cb781u, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 006cb781 MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x006cb784u, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 006cb784 MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x006cb787u, 3u, 0x7518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x7u))) & 0xffu);  /* 006cb787 MOV DL,byte ptr [ECX + 0x7] */
    s3_instruction(c, 0x006cb78au, 6u, 0xaf864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8648u));  /* 006cb78a MOV dword ptr [EAX],0xaf8648 */
    s3_instruction(c, 0x006cb790u, 3u, 0x75088ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[2]));  /* 006cb790 MOV byte ptr [EAX + 0x7],DL */
    s3_instruction(c, 0x006cb793u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 006cb793 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006cb796u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cb796 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cb799u, 6u, 0xaf8c0800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8c08u));  /* 006cb799 MOV dword ptr [EAX],0xaf8c08 */
L_006cb79f: ;
    s3_instruction(c, 0x006cb79fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb79f RET */
}
void fn_006cb7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb7a0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006cb7a0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006cb7a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cb7a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb7a6u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb7d2; }  /* 006cb7a6 JE 0x6cb7d2 */
    s3_instruction(c, 0x006cb7a8u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006cb7a8 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006cb7acu, 4u, 0x4518b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x4u))) & 0xffffu);  /* 006cb7ac MOV DX,word ptr [ECX + 0x4] */
    s3_instruction(c, 0x006cb7b0u, 4u, 0x4508966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 006cb7b0 MOV word ptr [EAX + 0x4],DX */
    s3_instruction(c, 0x006cb7b4u, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 006cb7b4 MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x006cb7b7u, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 006cb7b7 MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x006cb7bau, 3u, 0x7518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x7u))) & 0xffu);  /* 006cb7ba MOV DL,byte ptr [ECX + 0x7] */
    s3_instruction(c, 0x006cb7bdu, 6u, 0xaf864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8648u));  /* 006cb7bd MOV dword ptr [EAX],0xaf8648 */
    s3_instruction(c, 0x006cb7c3u, 3u, 0x75088ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[2]));  /* 006cb7c3 MOV byte ptr [EAX + 0x7],DL */
    s3_instruction(c, 0x006cb7c6u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 006cb7c6 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006cb7c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cb7c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cb7ccu, 6u, 0xaf8c2800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8c28u));  /* 006cb7cc MOV dword ptr [EAX],0xaf8c28 */
L_006cb7d2: ;
    s3_instruction(c, 0x006cb7d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb7d2 RET */
}
void fn_006cb7d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb7d3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006cb7d3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006cb7d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cb7d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb7d9u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb80e; }  /* 006cb7d9 JE 0x6cb80e */
    s3_instruction(c, 0x006cb7dbu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006cb7db MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006cb7dfu, 4u, 0x4518b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x4u))) & 0xffffu);  /* 006cb7df MOV DX,word ptr [ECX + 0x4] */
    s3_instruction(c, 0x006cb7e3u, 1u, 0x56ull, 0x0ull);
    {   /* 006cb7e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb7e4u, 1u, 0x57ull, 0x0ull);
    {   /* 006cb7e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb7e5u, 4u, 0x4508966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 006cb7e5 MOV word ptr [EAX + 0x4],DX */
    s3_instruction(c, 0x006cb7e9u, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 006cb7e9 MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x006cb7ecu, 2u, 0x416aull, 0x0ull);
    {   /* 006cb7ec PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb7eeu, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 006cb7ee MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x006cb7f1u, 3u, 0x7518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x7u))) & 0xffu);  /* 006cb7f1 MOV DL,byte ptr [ECX + 0x7] */
    s3_instruction(c, 0x006cb7f4u, 3u, 0x8718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x8u);  /* 006cb7f4 LEA ESI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006cb7f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006cb7f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cb7f8u, 6u, 0xaf864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8648u));  /* 006cb7f8 MOV dword ptr [EAX],0xaf8648 */
    s3_instruction(c, 0x006cb7feu, 3u, 0x8788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x8u);  /* 006cb7fe LEA EDI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006cb801u, 3u, 0x75088ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[2]));  /* 006cb801 MOV byte ptr [EAX + 0x7],DL */
    s3_instruction(c, 0x006cb804u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cb804 MOVSD.REP */
    s3_instruction(c, 0x006cb806u, 1u, 0x5full, 0x0ull);
    {   /* 006cb806 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cb807u, 6u, 0xaf892800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8928u));  /* 006cb807 MOV dword ptr [EAX],0xaf8928 */
    s3_instruction(c, 0x006cb80du, 1u, 0x5eull, 0x0ull);
    {   /* 006cb80d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_006cb80e: ;
    s3_instruction(c, 0x006cb80eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb80e RET */
}
void fn_006cb891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb891u, 5u, 0xaa92beb8ull, 0x0ull);
    c->r[0] = 0xaa92beu;  /* 006cb891 MOV EAX,0xaa92be */
    s3_instruction(c, 0x006cb896u, 5u, 0x3952fde8ull, 0x0ull);
    {   /* 006cb896 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb89bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006cb89bu);
    s3_instruction(c, 0x006cb89bu, 1u, 0x51ull, 0x0ull);
    {   /* 006cb89b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb89cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006cb89c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb89fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006cb89f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006cb8a2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006cb8a2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb8a6u, 2u, 0xc985ull, 0x0ull);
    {   /* 006cb8a6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb8a8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb8b2; }  /* 006cb8a8 JE 0x6cb8b2 */
    s3_instruction(c, 0x006cb8aau, 3u, 0xc75ffull, 0x0ull);
    {   /* 006cb8aa PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb8adu, 5u, 0x1591e8ull, 0x0ull);
    {   /* 006cb8ad CALL 0x6cce43 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb8b2u);
        CALL_FN(006cce43);
    }
    s3_verify_return(c, 0x006cb8b2u);
L_006cb8b2: ;
    s3_instruction(c, 0x006cb8b2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cb8b2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cb8b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cb8b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cb8bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cb8bc LEAVE */
    s3_instruction(c, 0x006cb8bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb8bd RET */
}
void fn_006cb8be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb8beu, 5u, 0xaa92d6b8ull, 0x0ull);
    c->r[0] = 0xaa92d6u;  /* 006cb8be MOV EAX,0xaa92d6 */
    s3_instruction(c, 0x006cb8c3u, 5u, 0x3952d0e8ull, 0x0ull);
    {   /* 006cb8c3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb8c8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006cb8c8u);
    s3_instruction(c, 0x006cb8c8u, 1u, 0x51ull, 0x0ull);
    {   /* 006cb8c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb8c9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006cb8c9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb8ccu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006cb8cc MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006cb8cfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006cb8cf AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb8d3u, 2u, 0xc985ull, 0x0ull);
    {   /* 006cb8d3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb8d5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb8df; }  /* 006cb8d5 JE 0x6cb8df */
    s3_instruction(c, 0x006cb8d7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006cb8d7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb8dau, 5u, 0x168ee8ull, 0x0ull);
    {   /* 006cb8da CALL 0x6ccf6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb8dfu);
        CALL_FN(006ccf6d);
    }
    s3_verify_return(c, 0x006cb8dfu);
L_006cb8df: ;
    s3_instruction(c, 0x006cb8dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cb8df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cb8e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cb8e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cb8e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cb8e9 LEAVE */
    s3_instruction(c, 0x006cb8eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb8ea RET */
}
void fn_006cc70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc70fu, 1u, 0x56ull, 0x0ull);
    {   /* 006cc70f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc710u, 1u, 0x57ull, 0x0ull);
    {   /* 006cc710 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc711u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006cc711 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc715u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cc715 MOV ESI,ECX */
    s3_instruction(c, 0x006cc717u, 5u, 0xfffc4e0ce8ull, 0x0ull);
    {   /* 006cc717 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc71cu);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006cc71cu);
    s3_instruction(c, 0x006cc71cu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006cc71c MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006cc720u, 2u, 0xf86aull, 0x0ull);
    {   /* 006cc720 PUSH -0x8 */
        uint32_t v_ = 0xfffffff8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc722u, 1u, 0x5full, 0x0ull);
    {   /* 006cc722 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cc723u, 2u, 0xce2bull, 0x0ull);
    {   /* 006cc723 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc725u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 006cc725 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cc728u, 2u, 0xfe2bull, 0x0ull);
    {   /* 006cc728 SUB EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc72a: ;
    s3_instruction(c, 0x006cc72au, 3u, 0x1148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + c->r[0]))) & 0xffu);  /* 006cc72a MOV DL,byte ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x006cc72du, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 006cc72d MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x006cc72fu, 1u, 0x40ull, 0x0ull);
    {   /* 006cc72f INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc730u, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 006cc730 LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x006cc733u, 6u, 0x104fa81ull, 0x0ull);
    {   /* 006cc733 CMP EDX,0x104 */
        uint32_t a_ = c->r[2], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc739u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006cc72a; }  /* 006cc739 JB 0x6cc72a */
    s3_instruction(c, 0x006cc73bu, 1u, 0x5full, 0x0ull);
    {   /* 006cc73b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cc73cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006cc73c MOV EAX,ESI */
    s3_instruction(c, 0x006cc73eu, 1u, 0x5eull, 0x0ull);
    {   /* 006cc73e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cc73fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cc73f RET 0x4 */
}
void fn_006cc84e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc84eu, 1u, 0x53ull, 0x0ull);
    {   /* 006cc84e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc84fu, 1u, 0x56ull, 0x0ull);
    {   /* 006cc84f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc850u, 1u, 0x57ull, 0x0ull);
    {   /* 006cc850 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc851u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 006cc851 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006cc855u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cc855 MOV ESI,ECX */
    s3_instruction(c, 0x006cc857u, 1u, 0x57ull, 0x0ull);
    {   /* 006cc857 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc858u, 5u, 0xfffc4ccbe8ull, 0x0ull);
    {   /* 006cc858 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc85du);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006cc85du);
    s3_instruction(c, 0x006cc85du, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006cc85d MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006cc860u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006cc860 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006cc863u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006cc863 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006cc866u, 2u, 0xf06aull, 0x0ull);
    {   /* 006cc866 PUSH -0x10 */
        uint32_t v_ = 0xfffffff0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc868u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006cc868 MOV ECX,EDI */
    s3_instruction(c, 0x006cc86au, 1u, 0x5aull, 0x0ull);
    {   /* 006cc86a POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x006cc86bu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006cc86b MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006cc86eu, 2u, 0xce2bull, 0x0ull);
    {   /* 006cc86e SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc870u, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 006cc870 LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006cc873u, 2u, 0xd62bull, 0x0ull);
    {   /* 006cc873 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc875: ;
    s3_instruction(c, 0x006cc875u, 3u, 0x11c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[1] + c->r[0]))) & 0xffu);  /* 006cc875 MOV BL,byte ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x006cc878u, 2u, 0x1888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 006cc878 MOV byte ptr [EAX],BL */
    s3_instruction(c, 0x006cc87au, 1u, 0x40ull, 0x0ull);
    {   /* 006cc87a INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc87bu, 3u, 0x21c8dull, 0x0ull);
    c->r[3] = (c->r[2] + c->r[0]);  /* 006cc87b LEA EBX,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x006cc87eu, 3u, 0x20fb83ull, 0x0ull);
    {   /* 006cc87e CMP EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc881u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006cc875; }  /* 006cc881 JB 0x6cc875 */
    s3_instruction(c, 0x006cc883u, 2u, 0xd06aull, 0x0ull);
    {   /* 006cc883 PUSH -0x30 */
        uint32_t v_ = 0xffffffd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc885u, 1u, 0x5aull, 0x0ull);
    {   /* 006cc885 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x006cc886u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 006cc886 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x006cc889u, 2u, 0xd62bull, 0x0ull);
    {   /* 006cc889 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc88b: ;
    s3_instruction(c, 0x006cc88bu, 3u, 0x81c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 006cc88b MOV BL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006cc88eu, 2u, 0x1888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 006cc88e MOV byte ptr [EAX],BL */
    s3_instruction(c, 0x006cc890u, 1u, 0x40ull, 0x0ull);
    {   /* 006cc890 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc891u, 3u, 0x21c8dull, 0x0ull);
    c->r[3] = (c->r[2] + c->r[0]);  /* 006cc891 LEA EBX,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x006cc894u, 3u, 0x20fb83ull, 0x0ull);
    {   /* 006cc894 CMP EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc897u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006cc88b; }  /* 006cc897 JB 0x6cc88b */
    s3_instruction(c, 0x006cc899u, 2u, 0xb06aull, 0x0ull);
    {   /* 006cc899 PUSH -0x50 */
        uint32_t v_ = 0xffffffb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc89bu, 1u, 0x5aull, 0x0ull);
    {   /* 006cc89b POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x006cc89cu, 3u, 0x50468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x50u);  /* 006cc89c LEA EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x006cc89fu, 2u, 0xd62bull, 0x0ull);
    {   /* 006cc89f SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc8a1: ;
    s3_instruction(c, 0x006cc8a1u, 3u, 0x81c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 006cc8a1 MOV BL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006cc8a4u, 2u, 0x1888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 006cc8a4 MOV byte ptr [EAX],BL */
    s3_instruction(c, 0x006cc8a6u, 1u, 0x40ull, 0x0ull);
    {   /* 006cc8a6 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc8a7u, 3u, 0x21c8dull, 0x0ull);
    c->r[3] = (c->r[2] + c->r[0]);  /* 006cc8a7 LEA EBX,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x006cc8aau, 3u, 0x20fb83ull, 0x0ull);
    {   /* 006cc8aa CMP EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc8adu, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006cc8a1; }  /* 006cc8ad JB 0x6cc8a1 */
    s3_instruction(c, 0x006cc8afu, 3u, 0x70478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x70u));  /* 006cc8af MOV EAX,dword ptr [EDI + 0x70] */
    s3_instruction(c, 0x006cc8b2u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 006cc8b2 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x006cc8b5u, 3u, 0x74478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x74u));  /* 006cc8b5 MOV EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x006cc8b8u, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 006cc8b8 MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x006cc8bbu, 3u, 0x78478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x78u));  /* 006cc8bb MOV EAX,dword ptr [EDI + 0x78] */
    s3_instruction(c, 0x006cc8beu, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 006cc8be MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x006cc8c1u, 3u, 0x7c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x7cu));  /* 006cc8c1 MOV EAX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x006cc8c4u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 006cc8c4 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x006cc8c7u, 6u, 0x80878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x80u);  /* 006cc8c7 LEA EAX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x006cc8cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006cc8cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc8ceu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 006cc8ce LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x006cc8d4u, 5u, 0xfffc4c4fe8ull, 0x0ull);
    {   /* 006cc8d4 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc8d9u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x006cc8d9u);
    s3_instruction(c, 0x006cc8d9u, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 006cc8d9 MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x006cc8dfu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 006cc8df MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x006cc8e5u, 1u, 0x5full, 0x0ull);
    {   /* 006cc8e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cc8e6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006cc8e6 MOV EAX,ESI */
    s3_instruction(c, 0x006cc8e8u, 1u, 0x5eull, 0x0ull);
    {   /* 006cc8e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cc8e9u, 1u, 0x5bull, 0x0ull);
    {   /* 006cc8e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cc8eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cc8ea RET 0x4 */
}
void fn_006ccc71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ccc71u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 006ccc71 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ccc75u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ccc75 MOV EAX,ECX */
    s3_instruction(c, 0x006ccc77u, 4u, 0x44a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0x4u))) & 0xffffu);  /* 006ccc77 MOV CX,word ptr [EDX + 0x4] */
    s3_instruction(c, 0x006ccc7bu, 4u, 0x4488966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 006ccc7b MOV word ptr [EAX + 0x4],CX */
    s3_instruction(c, 0x006ccc7fu, 3u, 0x64a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x6u))) & 0xffu);  /* 006ccc7f MOV CL,byte ptr [EDX + 0x6] */
    s3_instruction(c, 0x006ccc82u, 3u, 0x64888ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccc82 MOV byte ptr [EAX + 0x6],CL */
    s3_instruction(c, 0x006ccc85u, 3u, 0x74a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x7u))) & 0xffu);  /* 006ccc85 MOV CL,byte ptr [EDX + 0x7] */
    s3_instruction(c, 0x006ccc88u, 3u, 0x74888ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccc88 MOV byte ptr [EAX + 0x7],CL */
    s3_instruction(c, 0x006ccc8bu, 6u, 0xaf864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8648u));  /* 006ccc8b MOV dword ptr [EAX],0xaf8648 */
    s3_instruction(c, 0x006ccc91u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 006ccc91 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x006ccc94u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006ccc94 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006ccc97u, 3u, 0xc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 006ccc97 MOV ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x006ccc9au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006ccc9a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006ccc9du, 3u, 0x104a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x10u));  /* 006ccc9d MOV ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006ccca0u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006ccca0 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x006ccca3u, 3u, 0x144a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x14u));  /* 006ccca3 MOV ECX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x006ccca6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006ccca6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006ccca9u, 3u, 0x184a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x18u));  /* 006ccca9 MOV ECX,dword ptr [EDX + 0x18] */
    s3_instruction(c, 0x006cccacu, 1u, 0x56ull, 0x0ull);
    {   /* 006cccac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cccadu, 3u, 0x184889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 006cccad MOV dword ptr [EAX + 0x18],ECX */
    s3_instruction(c, 0x006cccb0u, 3u, 0x1c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x1cu));  /* 006cccb0 MOV ECX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x006cccb3u, 1u, 0x57ull, 0x0ull);
    {   /* 006cccb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cccb4u, 3u, 0x1c4889ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 006cccb4 MOV dword ptr [EAX + 0x1c],ECX */
    s3_instruction(c, 0x006cccb7u, 3u, 0x1c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x1cu));  /* 006cccb7 MOV ECX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x006cccbau, 3u, 0x1c4889ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 006cccba MOV dword ptr [EAX + 0x1c],ECX */
    s3_instruction(c, 0x006cccbdu, 3u, 0x20728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x20u);  /* 006cccbd LEA ESI,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x006cccc0u, 3u, 0x20788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x20u);  /* 006cccc0 LEA EDI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x006cccc3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cccc3 MOVSD */
    s3_instruction(c, 0x006cccc4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cccc4 MOVSD */
    s3_instruction(c, 0x006cccc5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cccc5 MOVSD */
    s3_instruction(c, 0x006cccc6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cccc6 MOVSD */
    s3_instruction(c, 0x006cccc7u, 2u, 0x86aull, 0x0ull);
    {   /* 006cccc7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cccc9u, 3u, 0x30728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x30u);  /* 006cccc9 LEA ESI,dword ptr [EDX + 0x30] */
    s3_instruction(c, 0x006cccccu, 3u, 0x30788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x30u);  /* 006ccccc LEA EDI,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x006ccccfu, 5u, 0x100b9ull, 0x0ull);
    c->r[1] = 0x100u;  /* 006ccccf MOV ECX,0x100 */
    s3_instruction(c, 0x006cccd4u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cccd4 MOVSD.REP */
    s3_instruction(c, 0x006cccd6u, 1u, 0x59ull, 0x0ull);
    {   /* 006cccd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cccd7u, 2u, 0x86aull, 0x0ull);
    {   /* 006cccd7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cccd9u, 6u, 0x430b28dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x430u);  /* 006cccd9 LEA ESI,dword ptr [EDX + 0x430] */
    s3_instruction(c, 0x006cccdfu, 6u, 0x430b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x430u);  /* 006cccdf LEA EDI,dword ptr [EAX + 0x430] */
    s3_instruction(c, 0x006ccce5u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccce5 MOVSD.REP */
    s3_instruction(c, 0x006ccce7u, 1u, 0x59ull, 0x0ull);
    {   /* 006ccce7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccce8u, 6u, 0x450b28dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x450u);  /* 006ccce8 LEA ESI,dword ptr [EDX + 0x450] */
    s3_instruction(c, 0x006ccceeu, 6u, 0x450b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x450u);  /* 006cccee LEA EDI,dword ptr [EAX + 0x450] */
    s3_instruction(c, 0x006cccf4u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cccf4 MOVSD.REP */
    s3_instruction(c, 0x006cccf6u, 6u, 0x470b28dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x470u);  /* 006cccf6 LEA ESI,dword ptr [EDX + 0x470] */
    s3_instruction(c, 0x006cccfcu, 2u, 0x406aull, 0x0ull);
    {   /* 006cccfc PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cccfeu, 6u, 0x470b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x470u);  /* 006cccfe LEA EDI,dword ptr [EAX + 0x470] */
    s3_instruction(c, 0x006ccd04u, 5u, 0x100b9ull, 0x0ull);
    c->r[1] = 0x100u;  /* 006ccd04 MOV ECX,0x100 */
    s3_instruction(c, 0x006ccd09u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccd09 MOVSD.REP */
    s3_instruction(c, 0x006ccd0bu, 1u, 0x59ull, 0x0ull);
    {   /* 006ccd0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccd0cu, 6u, 0x870b28dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x870u);  /* 006ccd0c LEA ESI,dword ptr [EDX + 0x870] */
    s3_instruction(c, 0x006ccd12u, 2u, 0x406aull, 0x0ull);
    {   /* 006ccd12 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccd14u, 6u, 0x870b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x870u);  /* 006ccd14 LEA EDI,dword ptr [EAX + 0x870] */
    s3_instruction(c, 0x006ccd1au, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccd1a MOVSD.REP */
    s3_instruction(c, 0x006ccd1cu, 6u, 0x970b28dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x970u);  /* 006ccd1c LEA ESI,dword ptr [EDX + 0x970] */
    s3_instruction(c, 0x006ccd22u, 1u, 0x59ull, 0x0ull);
    {   /* 006ccd22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccd23u, 6u, 0x970b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x970u);  /* 006ccd23 LEA EDI,dword ptr [EAX + 0x970] */
    s3_instruction(c, 0x006ccd29u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccd29 MOVSD.REP */
    s3_instruction(c, 0x006ccd2bu, 6u, 0xa70b28dull, 0x0ull);
    c->r[6] = (c->r[2] + 0xa70u);  /* 006ccd2b LEA ESI,dword ptr [EDX + 0xa70] */
    s3_instruction(c, 0x006ccd31u, 4u, 0x4568b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + 0x4u))) & 0xffffu);  /* 006ccd31 MOV DX,word ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ccd35u, 6u, 0xa70888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xa70u);  /* 006ccd35 LEA ECX,dword ptr [EAX + 0xa70] */
    s3_instruction(c, 0x006ccd3bu, 4u, 0x4518966ull, 0x0ull);
    wr16((c->r[1] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 006ccd3b MOV word ptr [ECX + 0x4],DX */
    s3_instruction(c, 0x006ccd3fu, 3u, 0x6568aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x6u))) & 0xffu);  /* 006ccd3f MOV DL,byte ptr [ESI + 0x6] */
    s3_instruction(c, 0x006ccd42u, 3u, 0x65188ull, 0x0ull);
    wr8((c->r[1] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 006ccd42 MOV byte ptr [ECX + 0x6],DL */
    s3_instruction(c, 0x006ccd45u, 3u, 0x7568aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x7u))) & 0xffu);  /* 006ccd45 MOV DL,byte ptr [ESI + 0x7] */
    s3_instruction(c, 0x006ccd48u, 1u, 0x5full, 0x0ull);
    {   /* 006ccd48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ccd49u, 3u, 0x75188ull, 0x0ull);
    wr8((c->r[1] + 0x7u), (uint8_t)((uint8_t)c->r[2]));  /* 006ccd49 MOV byte ptr [ECX + 0x7],DL */
    s3_instruction(c, 0x006ccd4cu, 6u, 0xaf868801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8688u));  /* 006ccd4c MOV dword ptr [ECX],0xaf8688 */
    s3_instruction(c, 0x006ccd52u, 6u, 0xaf886000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8860u));  /* 006ccd52 MOV dword ptr [EAX],0xaf8860 */
    s3_instruction(c, 0x006ccd58u, 1u, 0x5eull, 0x0ull);
    {   /* 006ccd58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ccd59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ccd59 RET 0x4 */
}
void fn_006ccd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ccd5cu, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 006ccd5c MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ccd60u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ccd60 MOV EAX,ECX */
    s3_instruction(c, 0x006ccd62u, 4u, 0x44a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0x4u))) & 0xffffu);  /* 006ccd62 MOV CX,word ptr [EDX + 0x4] */
    s3_instruction(c, 0x006ccd66u, 4u, 0x4488966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 006ccd66 MOV word ptr [EAX + 0x4],CX */
    s3_instruction(c, 0x006ccd6au, 3u, 0x64a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x6u))) & 0xffu);  /* 006ccd6a MOV CL,byte ptr [EDX + 0x6] */
    s3_instruction(c, 0x006ccd6du, 3u, 0x64888ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccd6d MOV byte ptr [EAX + 0x6],CL */
    s3_instruction(c, 0x006ccd70u, 3u, 0x74a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x7u))) & 0xffu);  /* 006ccd70 MOV CL,byte ptr [EDX + 0x7] */
    s3_instruction(c, 0x006ccd73u, 1u, 0x56ull, 0x0ull);
    {   /* 006ccd73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccd74u, 3u, 0x74888ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccd74 MOV byte ptr [EAX + 0x7],CL */
    s3_instruction(c, 0x006ccd77u, 1u, 0x57ull, 0x0ull);
    {   /* 006ccd77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccd78u, 5u, 0xaf8648beull, 0x0ull);
    c->r[6] = 0xaf8648u;  /* 006ccd78 MOV ESI,0xaf8648 */
    s3_instruction(c, 0x006ccd7du, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 006ccd7d MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x006ccd7fu, 4u, 0xc4a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0xcu))) & 0xffffu);  /* 006ccd7f MOV CX,word ptr [EDX + 0xc] */
    s3_instruction(c, 0x006ccd83u, 4u, 0xc488966ull, 0x0ull);
    wr16((c->r[0] + 0xcu), (uint16_t)((uint16_t)c->r[1]));  /* 006ccd83 MOV word ptr [EAX + 0xc],CX */
    s3_instruction(c, 0x006ccd87u, 3u, 0xe4a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0xeu))) & 0xffu);  /* 006ccd87 MOV CL,byte ptr [EDX + 0xe] */
    s3_instruction(c, 0x006ccd8au, 3u, 0xe4888ull, 0x0ull);
    wr8((c->r[0] + 0xeu), (uint8_t)((uint8_t)c->r[1]));  /* 006ccd8a MOV byte ptr [EAX + 0xe],CL */
    s3_instruction(c, 0x006ccd8du, 3u, 0xf4a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0xfu))) & 0xffu);  /* 006ccd8d MOV CL,byte ptr [EDX + 0xf] */
    s3_instruction(c, 0x006ccd90u, 3u, 0x87089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[6]));  /* 006ccd90 MOV dword ptr [EAX + 0x8],ESI */
    s3_instruction(c, 0x006ccd93u, 3u, 0xf4888ull, 0x0ull);
    wr8((c->r[0] + 0xfu), (uint8_t)((uint8_t)c->r[1]));  /* 006ccd93 MOV byte ptr [EAX + 0xf],CL */
    s3_instruction(c, 0x006ccd96u, 2u, 0x86aull, 0x0ull);
    {   /* 006ccd96 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccd98u, 1u, 0x59ull, 0x0ull);
    {   /* 006ccd98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccd99u, 3u, 0x10728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x10u);  /* 006ccd99 LEA ESI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006ccd9cu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 006ccd9c LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006ccd9fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccd9f MOVSD.REP */
    s3_instruction(c, 0x006ccda1u, 3u, 0x304a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x30u));  /* 006ccda1 MOV ECX,dword ptr [EDX + 0x30] */
    s3_instruction(c, 0x006ccda4u, 3u, 0x304889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 006ccda4 MOV dword ptr [EAX + 0x30],ECX */
    s3_instruction(c, 0x006ccda7u, 3u, 0x344a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x34u));  /* 006ccda7 MOV ECX,dword ptr [EDX + 0x34] */
    s3_instruction(c, 0x006ccdaau, 2u, 0x86aull, 0x0ull);
    {   /* 006ccdaa PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccdacu, 3u, 0x344889ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 006ccdac MOV dword ptr [EAX + 0x34],ECX */
    s3_instruction(c, 0x006ccdafu, 1u, 0x59ull, 0x0ull);
    {   /* 006ccdaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccdb0u, 2u, 0x86aull, 0x0ull);
    {   /* 006ccdb0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccdb2u, 3u, 0x38728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x38u);  /* 006ccdb2 LEA ESI,dword ptr [EDX + 0x38] */
    s3_instruction(c, 0x006ccdb5u, 3u, 0x38788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x38u);  /* 006ccdb5 LEA EDI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x006ccdb8u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccdb8 MOVSD.REP */
    s3_instruction(c, 0x006ccdbau, 1u, 0x59ull, 0x0ull);
    {   /* 006ccdba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccdbbu, 7u, 0xaf88400840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0xaf8840u));  /* 006ccdbb MOV dword ptr [EAX + 0x8],0xaf8840 */
    s3_instruction(c, 0x006ccdc2u, 3u, 0x58728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x58u);  /* 006ccdc2 LEA ESI,dword ptr [EDX + 0x58] */
    s3_instruction(c, 0x006ccdc5u, 3u, 0x58788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x58u);  /* 006ccdc5 LEA EDI,dword ptr [EAX + 0x58] */
    s3_instruction(c, 0x006ccdc8u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccdc8 MOVSD.REP */
    s3_instruction(c, 0x006ccdcau, 1u, 0x5full, 0x0ull);
    {   /* 006ccdca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ccdcbu, 6u, 0xaf882000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8820u));  /* 006ccdcb MOV dword ptr [EAX],0xaf8820 */
    s3_instruction(c, 0x006ccdd1u, 1u, 0x5eull, 0x0ull);
    {   /* 006ccdd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ccdd2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ccdd2 RET 0x4 */
}
void fn_006cce43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cce43u, 5u, 0xaa930eb8ull, 0x0ull);
    c->r[0] = 0xaa930eu;  /* 006cce43 MOV EAX,0xaa930e */
    s3_instruction(c, 0x006cce48u, 5u, 0x393d4be8ull, 0x0ull);
    {   /* 006cce48 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cce4du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006cce4du);
    s3_instruction(c, 0x006cce4du, 1u, 0x51ull, 0x0ull);
    {   /* 006cce4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cce4eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006cce4e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cce51u, 1u, 0x53ull, 0x0ull);
    {   /* 006cce51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cce52u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006cce52 MOV EBX,ECX */
    s3_instruction(c, 0x006cce54u, 4u, 0x4488b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 006cce54 MOV CX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x006cce58u, 4u, 0x44b8966ull, 0x0ull);
    wr16((c->r[3] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 006cce58 MOV word ptr [EBX + 0x4],CX */
    s3_instruction(c, 0x006cce5cu, 3u, 0x6488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x6u))) & 0xffu);  /* 006cce5c MOV CL,byte ptr [EAX + 0x6] */
    s3_instruction(c, 0x006cce5fu, 3u, 0x64b88ull, 0x0ull);
    wr8((c->r[3] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006cce5f MOV byte ptr [EBX + 0x6],CL */
    s3_instruction(c, 0x006cce62u, 3u, 0x7488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x7u))) & 0xffu);  /* 006cce62 MOV CL,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x006cce65u, 1u, 0x56ull, 0x0ull);
    {   /* 006cce65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cce66u, 5u, 0xaf8648baull, 0x0ull);
    c->r[2] = 0xaf8648u;  /* 006cce66 MOV EDX,0xaf8648 */
    s3_instruction(c, 0x006cce6bu, 1u, 0x57ull, 0x0ull);
    {   /* 006cce6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cce6cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006cce6c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006cce6fu, 3u, 0x74b88ull, 0x0ull);
    wr8((c->r[3] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006cce6f MOV byte ptr [EBX + 0x7],CL */
    s3_instruction(c, 0x006cce72u, 2u, 0x1389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[2]));  /* 006cce72 MOV dword ptr [EBX],EDX */
    s3_instruction(c, 0x006cce74u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 006cce74 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006cce77u, 3u, 0x84b89ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[1]));  /* 006cce77 MOV dword ptr [EBX + 0x8],ECX */
    s3_instruction(c, 0x006cce7au, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 006cce7a MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006cce7du, 3u, 0xc4b89ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[1]));  /* 006cce7d MOV dword ptr [EBX + 0xc],ECX */
    s3_instruction(c, 0x006cce80u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006cce80 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006cce83u, 3u, 0x104b89ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[1]));  /* 006cce83 MOV dword ptr [EBX + 0x10],ECX */
    s3_instruction(c, 0x006cce86u, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 006cce86 LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x006cce89u, 3u, 0x147b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x14u);  /* 006cce89 LEA EDI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x006cce8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cce8c MOVSD */
    s3_instruction(c, 0x006cce8du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cce8d MOVSD */
    s3_instruction(c, 0x006cce8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cce8e MOVSD */
    s3_instruction(c, 0x006cce8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cce8f MOVSD */
    s3_instruction(c, 0x006cce90u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 006cce90 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x006cce93u, 3u, 0x244b89ull, 0x0ull);
    wr32((c->r[3] + 0x24u), (uint32_t)(c->r[1]));  /* 006cce93 MOV dword ptr [EBX + 0x24],ECX */
    s3_instruction(c, 0x006cce96u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 006cce96 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x006cce99u, 3u, 0x284b89ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[1]));  /* 006cce99 MOV dword ptr [EBX + 0x28],ECX */
    s3_instruction(c, 0x006cce9cu, 2u, 0x406aull, 0x0ull);
    {   /* 006cce9c PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cce9eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006cce9e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ccea2u, 3u, 0x2c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2cu);  /* 006ccea2 LEA ESI,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x006ccea5u, 3u, 0x2c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x2cu);  /* 006ccea5 LEA EDI,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x006ccea8u, 5u, 0x100b9ull, 0x0ull);
    c->r[1] = 0x100u;  /* 006ccea8 MOV ECX,0x100 */
    s3_instruction(c, 0x006cceadu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccead MOVSD.REP */
    s3_instruction(c, 0x006cceafu, 1u, 0x59ull, 0x0ull);
    {   /* 006cceaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cceb0u, 2u, 0x406aull, 0x0ull);
    {   /* 006cceb0 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cceb2u, 6u, 0x42cb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x42cu);  /* 006cceb2 LEA ESI,dword ptr [EAX + 0x42c] */
    s3_instruction(c, 0x006cceb8u, 6u, 0x42cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x42cu);  /* 006cceb8 LEA EDI,dword ptr [EBX + 0x42c] */
    s3_instruction(c, 0x006ccebeu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccebe MOVSD.REP */
    s3_instruction(c, 0x006ccec0u, 1u, 0x59ull, 0x0ull);
    {   /* 006ccec0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccec1u, 6u, 0x52cb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x52cu);  /* 006ccec1 LEA ESI,dword ptr [EAX + 0x52c] */
    s3_instruction(c, 0x006ccec7u, 6u, 0x52cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x52cu);  /* 006ccec7 LEA EDI,dword ptr [EBX + 0x52c] */
    s3_instruction(c, 0x006ccecdu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccecd MOVSD.REP */
    s3_instruction(c, 0x006ccecfu, 7u, 0x630888b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0x630u))) & 0xffffu);  /* 006ccecf MOV CX,word ptr [EAX + 0x630] */
    s3_instruction(c, 0x006cced6u, 7u, 0x6308b8966ull, 0x0ull);
    wr16((c->r[3] + 0x630u), (uint16_t)((uint16_t)c->r[1]));  /* 006cced6 MOV word ptr [EBX + 0x630],CX */
    s3_instruction(c, 0x006cceddu, 6u, 0x632888aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x632u))) & 0xffu);  /* 006ccedd MOV CL,byte ptr [EAX + 0x632] */
    s3_instruction(c, 0x006ccee3u, 6u, 0x6328b88ull, 0x0ull);
    wr8((c->r[3] + 0x632u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccee3 MOV byte ptr [EBX + 0x632],CL */
    s3_instruction(c, 0x006ccee9u, 6u, 0x633888aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x633u))) & 0xffu);  /* 006ccee9 MOV CL,byte ptr [EAX + 0x633] */
    s3_instruction(c, 0x006cceefu, 6u, 0x6338b88ull, 0x0ull);
    wr8((c->r[3] + 0x633u), (uint8_t)((uint8_t)c->r[1]));  /* 006cceef MOV byte ptr [EBX + 0x633],CL */
    s3_instruction(c, 0x006ccef5u, 2u, 0x86aull, 0x0ull);
    {   /* 006ccef5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccef7u, 6u, 0x62c9389ull, 0x0ull);
    wr32((c->r[3] + 0x62cu), (uint32_t)(c->r[2]));  /* 006ccef7 MOV dword ptr [EBX + 0x62c],EDX */
    s3_instruction(c, 0x006ccefdu, 1u, 0x59ull, 0x0ull);
    {   /* 006ccefd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccefeu, 6u, 0x634b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x634u);  /* 006ccefe LEA ESI,dword ptr [EAX + 0x634] */
    s3_instruction(c, 0x006ccf04u, 6u, 0x634bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x634u);  /* 006ccf04 LEA EDI,dword ptr [EBX + 0x634] */
    s3_instruction(c, 0x006ccf0au, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccf0a MOVSD.REP */
    s3_instruction(c, 0x006ccf0cu, 6u, 0x654888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x654u));  /* 006ccf0c MOV ECX,dword ptr [EAX + 0x654] */
    s3_instruction(c, 0x006ccf12u, 6u, 0x6548b89ull, 0x0ull);
    wr32((c->r[3] + 0x654u), (uint32_t)(c->r[1]));  /* 006ccf12 MOV dword ptr [EBX + 0x654],ECX */
    s3_instruction(c, 0x006ccf18u, 6u, 0x658888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x658u));  /* 006ccf18 MOV ECX,dword ptr [EAX + 0x658] */
    s3_instruction(c, 0x006ccf1eu, 6u, 0x6588b89ull, 0x0ull);
    wr32((c->r[3] + 0x658u), (uint32_t)(c->r[1]));  /* 006ccf1e MOV dword ptr [EBX + 0x658],ECX */
    s3_instruction(c, 0x006ccf24u, 2u, 0x86aull, 0x0ull);
    {   /* 006ccf24 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccf26u, 6u, 0x65cb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x65cu);  /* 006ccf26 LEA ESI,dword ptr [EAX + 0x65c] */
    s3_instruction(c, 0x006ccf2cu, 6u, 0x65cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x65cu);  /* 006ccf2c LEA EDI,dword ptr [EBX + 0x65c] */
    s3_instruction(c, 0x006ccf32u, 1u, 0x59ull, 0x0ull);
    {   /* 006ccf32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccf33u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccf33 MOVSD.REP */
    s3_instruction(c, 0x006ccf35u, 10u, 0x88400000062c83c7ull, 0xafull);
    wr32((c->r[3] + 0x62cu), (uint32_t)(0xaf8840u));  /* 006ccf35 MOV dword ptr [EBX + 0x62c],0xaf8840 */
    s3_instruction(c, 0x006ccf3fu, 5u, 0x67c05ull, 0x0ull);
    {   /* 006ccf3f ADD EAX,0x67c */
        uint32_t a_ = c->r[0], b_ = 0x67cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ccf44u, 1u, 0x50ull, 0x0ull);
    {   /* 006ccf44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccf45u, 6u, 0x67c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x67cu);  /* 006ccf45 LEA ECX,dword ptr [EBX + 0x67c] */
    s3_instruction(c, 0x006ccf4bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006ccf4b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006ccf4fu, 5u, 0x23ee8ull, 0x0ull);
    {   /* 006ccf4f CALL 0x6cd192 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ccf54u);
        CALL_FN(006cd192);
    }
    s3_verify_return(c, 0x006ccf54u);
    s3_instruction(c, 0x006ccf54u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ccf54 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ccf57u, 1u, 0x5full, 0x0ull);
    {   /* 006ccf57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ccf58u, 6u, 0xaf88a003c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xaf88a0u));  /* 006ccf58 MOV dword ptr [EBX],0xaf88a0 */
    s3_instruction(c, 0x006ccf5eu, 1u, 0x5eull, 0x0ull);
    {   /* 006ccf5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ccf5fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006ccf5f MOV EAX,EBX */
    s3_instruction(c, 0x006ccf61u, 1u, 0x5bull, 0x0ull);
    {   /* 006ccf61 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ccf62u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006ccf62 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006ccf69u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ccf69 LEAVE */
    s3_instruction(c, 0x006ccf6au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ccf6a RET 0x4 */
}
void fn_006ccf6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ccf6du, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 006ccf6d MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ccf71u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006ccf71 MOV EAX,ECX */
    s3_instruction(c, 0x006ccf73u, 4u, 0x44a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0x4u))) & 0xffffu);  /* 006ccf73 MOV CX,word ptr [EDX + 0x4] */
    s3_instruction(c, 0x006ccf77u, 4u, 0x4488966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 006ccf77 MOV word ptr [EAX + 0x4],CX */
    s3_instruction(c, 0x006ccf7bu, 3u, 0x64a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x6u))) & 0xffu);  /* 006ccf7b MOV CL,byte ptr [EDX + 0x6] */
    s3_instruction(c, 0x006ccf7eu, 3u, 0x64888ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccf7e MOV byte ptr [EAX + 0x6],CL */
    s3_instruction(c, 0x006ccf81u, 3u, 0x74a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x7u))) & 0xffu);  /* 006ccf81 MOV CL,byte ptr [EDX + 0x7] */
    s3_instruction(c, 0x006ccf84u, 3u, 0x74888ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccf84 MOV byte ptr [EAX + 0x7],CL */
    s3_instruction(c, 0x006ccf87u, 6u, 0xaf864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8648u));  /* 006ccf87 MOV dword ptr [EAX],0xaf8648 */
    s3_instruction(c, 0x006ccf8du, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 006ccf8d MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x006ccf90u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006ccf90 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006ccf93u, 3u, 0xc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 006ccf93 MOV ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x006ccf96u, 1u, 0x56ull, 0x0ull);
    {   /* 006ccf96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccf97u, 1u, 0x57ull, 0x0ull);
    {   /* 006ccf97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccf98u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006ccf98 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006ccf9bu, 2u, 0x86aull, 0x0ull);
    {   /* 006ccf9b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccf9du, 1u, 0x59ull, 0x0ull);
    {   /* 006ccf9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccf9eu, 2u, 0x86aull, 0x0ull);
    {   /* 006ccf9e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccfa0u, 3u, 0x10728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x10u);  /* 006ccfa0 LEA ESI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006ccfa3u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 006ccfa3 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006ccfa6u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccfa6 MOVSD.REP */
    s3_instruction(c, 0x006ccfa8u, 1u, 0x59ull, 0x0ull);
    {   /* 006ccfa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccfa9u, 2u, 0x86aull, 0x0ull);
    {   /* 006ccfa9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ccfabu, 3u, 0x30728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x30u);  /* 006ccfab LEA ESI,dword ptr [EDX + 0x30] */
    s3_instruction(c, 0x006ccfaeu, 3u, 0x30788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x30u);  /* 006ccfae LEA EDI,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x006ccfb1u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccfb1 MOVSD.REP */
    s3_instruction(c, 0x006ccfb3u, 1u, 0x59ull, 0x0ull);
    {   /* 006ccfb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ccfb4u, 3u, 0x50728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x50u);  /* 006ccfb4 LEA ESI,dword ptr [EDX + 0x50] */
    s3_instruction(c, 0x006ccfb7u, 3u, 0x50788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x50u);  /* 006ccfb7 LEA EDI,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x006ccfbau, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006ccfba MOVSD.REP */
    s3_instruction(c, 0x006ccfbcu, 3u, 0x704a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x70u));  /* 006ccfbc MOV ECX,dword ptr [EDX + 0x70] */
    s3_instruction(c, 0x006ccfbfu, 3u, 0x704889ull, 0x0ull);
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[1]));  /* 006ccfbf MOV dword ptr [EAX + 0x70],ECX */
    s3_instruction(c, 0x006ccfc2u, 3u, 0x744a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x74u));  /* 006ccfc2 MOV ECX,dword ptr [EDX + 0x74] */
    s3_instruction(c, 0x006ccfc5u, 3u, 0x744889ull, 0x0ull);
    wr32((c->r[0] + 0x74u), (uint32_t)(c->r[1]));  /* 006ccfc5 MOV dword ptr [EAX + 0x74],ECX */
    s3_instruction(c, 0x006ccfc8u, 3u, 0x784a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x78u));  /* 006ccfc8 MOV ECX,dword ptr [EDX + 0x78] */
    s3_instruction(c, 0x006ccfcbu, 3u, 0x784889ull, 0x0ull);
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 006ccfcb MOV dword ptr [EAX + 0x78],ECX */
    s3_instruction(c, 0x006ccfceu, 3u, 0x7c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x7cu));  /* 006ccfce MOV ECX,dword ptr [EDX + 0x7c] */
    s3_instruction(c, 0x006ccfd1u, 3u, 0x7c4889ull, 0x0ull);
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 006ccfd1 MOV dword ptr [EAX + 0x7c],ECX */
    s3_instruction(c, 0x006ccfd4u, 7u, 0x848a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0x84u))) & 0xffffu);  /* 006ccfd4 MOV CX,word ptr [EDX + 0x84] */
    s3_instruction(c, 0x006ccfdbu, 6u, 0x80ba8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x80u);  /* 006ccfdb LEA EDI,dword ptr [EDX + 0x80] */
    s3_instruction(c, 0x006ccfe1u, 6u, 0x80b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x80u);  /* 006ccfe1 LEA ESI,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x006ccfe7u, 4u, 0x44e8966ull, 0x0ull);
    wr16((c->r[6] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 006ccfe7 MOV word ptr [ESI + 0x4],CX */
    s3_instruction(c, 0x006ccfebu, 3u, 0x64f8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0x6u))) & 0xffu);  /* 006ccfeb MOV CL,byte ptr [EDI + 0x6] */
    s3_instruction(c, 0x006ccfeeu, 3u, 0x64e88ull, 0x0ull);
    wr8((c->r[6] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccfee MOV byte ptr [ESI + 0x6],CL */
    s3_instruction(c, 0x006ccff1u, 3u, 0x74f8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0x7u))) & 0xffu);  /* 006ccff1 MOV CL,byte ptr [EDI + 0x7] */
    s3_instruction(c, 0x006ccff4u, 3u, 0x74e88ull, 0x0ull);
    wr8((c->r[6] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006ccff4 MOV byte ptr [ESI + 0x7],CL */
    s3_instruction(c, 0x006ccff7u, 6u, 0xaf866806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8668u));  /* 006ccff7 MOV dword ptr [ESI],0xaf8668 */
    s3_instruction(c, 0x006ccffdu, 6u, 0x888a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x88u));  /* 006ccffd MOV ECX,dword ptr [EDX + 0x88] */
    s3_instruction(c, 0x006cd003u, 1u, 0x5full, 0x0ull);
    {   /* 006cd003 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cd004u, 6u, 0x888889ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[1]));  /* 006cd004 MOV dword ptr [EAX + 0x88],ECX */
    s3_instruction(c, 0x006cd00au, 6u, 0xaf89c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf89c8u));  /* 006cd00a MOV dword ptr [EAX],0xaf89c8 */
    s3_instruction(c, 0x006cd010u, 1u, 0x5eull, 0x0ull);
    {   /* 006cd010 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cd011u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cd011 RET 0x4 */
}
void fn_006cd192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd192u, 1u, 0x55ull, 0x0ull);
    {   /* 006cd192 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd193u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006cd193 MOV EBP,ESP */
    s3_instruction(c, 0x006cd195u, 1u, 0x53ull, 0x0ull);
    {   /* 006cd195 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd196u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd196 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd197u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006cd197 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cd19au, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 006cd19a MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x006cd19cu, 1u, 0x57ull, 0x0ull);
    {   /* 006cd19c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd19du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006cd19d MOV EDI,ECX */
    s3_instruction(c, 0x006cd19fu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 006cd19f MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x006cd1a1u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006cd1a1 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006cd1a4u, 2u, 0xc985ull, 0x0ull);
    {   /* 006cd1a4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd1a6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cd1ac; }  /* 006cd1a6 JNE 0x6cd1ac */
    s3_instruction(c, 0x006cd1a8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd1a8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd1aau, 2u, 0xbebull, 0x0ull);
    goto L_006cd1b7;  /* 006cd1aa JMP 0x6cd1b7 */
L_006cd1ac: ;
    s3_instruction(c, 0x006cd1acu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006cd1ac MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cd1afu, 2u, 0xc12bull, 0x0ull);
    {   /* 006cd1af SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd1b1u, 2u, 0x506aull, 0x0ull);
    {   /* 006cd1b1 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd1b3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006cd1b3 CDQ */
    s3_instruction(c, 0x006cd1b4u, 1u, 0x59ull, 0x0ull);
    {   /* 006cd1b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd1b5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6cd1b5u);  /* 006cd1b5 IDIV ECX */
L_006cd1b7: ;
    s3_instruction(c, 0x006cd1b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd1b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd1b9u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cd1bd; }  /* 006cd1b9 JGE 0x6cd1bd */
    s3_instruction(c, 0x006cd1bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd1bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd1bd: ;
    s3_instruction(c, 0x006cd1bdu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 006cd1bd LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x006cd1c0u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 006cd1c0 SHL EAX,0x4 */
    s3_instruction(c, 0x006cd1c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd1c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd1c4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd1c4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd1c9u, 5u, 0xffd35e97e8ull, 0x0ull);
    {   /* 006cd1c9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd1ceu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006cd1ceu);
    TAIL_FN(006cd1ce); return;
}
void fn_006cd1ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd1ceu, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006cd1ce MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x006cd1d1u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006cd1d1 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cd1d4u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006cd1d4 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006cd1d7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006cd1d7 MOV dword ptr [EBP + 0x8],EAX */
L_006cd1da: ;
    s3_instruction(c, 0x006cd1dau, 2u, 0xf33bull, 0x0ull);
    {   /* 006cd1da CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd1dcu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd1f2; }  /* 006cd1dc JE 0x6cd1f2 */
    s3_instruction(c, 0x006cd1deu, 1u, 0x56ull, 0x0ull);
    {   /* 006cd1de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd1dfu, 3u, 0x875ffull, 0x0ull);
    {   /* 006cd1df PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd1e2u, 5u, 0xffffe2cae8ull, 0x0ull);
    {   /* 006cd1e2 CALL 0x6cb4b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd1e7u);
        recomp_call(c, 0x6cb4b1u);
    }
    s3_verify_return(c, 0x006cd1e7u);
    s3_instruction(c, 0x006cd1e7u, 4u, 0x50084583ull, 0x0ull);
    {   /* 006cd1e7 ADD dword ptr [EBP + 0x8],0x50 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd1ebu, 1u, 0x59ull, 0x0ull);
    {   /* 006cd1eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd1ecu, 1u, 0x59ull, 0x0ull);
    {   /* 006cd1ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd1edu, 3u, 0x50c683ull, 0x0ull);
    {   /* 006cd1ed ADD ESI,0x50 */
        uint32_t a_ = c->r[6], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd1f0u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006cd1da;  /* 006cd1f0 JMP 0x6cd1da */
L_006cd1f2: ;
    s3_instruction(c, 0x006cd1f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006cd1f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cd1f5u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006cd1f5 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006cd1f8u, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 006cd1f8 MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x006cd1fbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006cd1fb MOV EAX,EDI */
    s3_instruction(c, 0x006cd1fdu, 1u, 0x5full, 0x0ull);
    {   /* 006cd1fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cd1feu, 1u, 0x5eull, 0x0ull);
    {   /* 006cd1fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cd1ffu, 1u, 0x5bull, 0x0ull);
    {   /* 006cd1ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cd200u, 1u, 0x5dull, 0x0ull);
    {   /* 006cd200 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006cd201u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cd201 RET 0x4 */
}
