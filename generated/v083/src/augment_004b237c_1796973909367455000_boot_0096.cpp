#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009614ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009614edu, 1u, 0x56ull, 0x0ull);
    {   /* 009614ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009614eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009614ee MOV ESI,ECX */
    s3_instruction(c, 0x009614f0u, 6u, 0xb3d26006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d260u));  /* 009614f0 MOV dword ptr [ESI],0xb3d260 */
    s3_instruction(c, 0x009614f6u, 5u, 0x3b6e8ull, 0x0ull);
    {   /* 009614f6 CALL 0x9618b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9614fbu);
        recomp_call(c, 0x9618b1u);
    }
    s3_verify_return(c, 0x009614fbu);
    s3_instruction(c, 0x009614fbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009614fb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961500u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096150d; }  /* 00961500 JE 0x96150d */
    s3_instruction(c, 0x00961502u, 1u, 0x56ull, 0x0ull);
    {   /* 00961502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961503u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00961503 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00961508u, 5u, 0xffaa1ce0e8ull, 0x0ull);
    {   /* 00961508 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x96150du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0096150du);
L_0096150d: ;
    s3_instruction(c, 0x0096150du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0096150d MOV EAX,ESI */
    s3_instruction(c, 0x0096150fu, 1u, 0x5eull, 0x0ull);
    {   /* 0096150f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961510u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00961510 RET 0x4 */
}
void fn_00961513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961513u, 1u, 0x56ull, 0x0ull);
    {   /* 00961513 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961514u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00961514 MOV ESI,ECX */
    s3_instruction(c, 0x00961516u, 6u, 0xb3d26c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d26cu));  /* 00961516 MOV dword ptr [ESI],0xb3d26c */
    s3_instruction(c, 0x0096151cu, 5u, 0x51ae8ull, 0x0ull);
    {   /* 0096151c CALL 0x961a3b */
        c->r[4] -= 4; wr32(c->r[4], 0x961521u);
        recomp_call(c, 0x961a3bu);
    }
    s3_verify_return(c, 0x00961521u);
    s3_instruction(c, 0x00961521u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00961521 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961526u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961533; }  /* 00961526 JE 0x961533 */
    s3_instruction(c, 0x00961528u, 1u, 0x56ull, 0x0ull);
    {   /* 00961528 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961529u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00961529 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0096152eu, 5u, 0xffaa1cbae8ull, 0x0ull);
    {   /* 0096152e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x961533u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00961533u);
L_00961533: ;
    s3_instruction(c, 0x00961533u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00961533 MOV EAX,ESI */
    s3_instruction(c, 0x00961535u, 1u, 0x5eull, 0x0ull);
    {   /* 00961535 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961536u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00961536 RET 0x4 */
}
void fn_00961539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961539u, 1u, 0x56ull, 0x0ull);
    {   /* 00961539 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096153au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0096153a MOV ESI,ECX */
    s3_instruction(c, 0x0096153cu, 6u, 0xb3d26806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d268u));  /* 0096153c MOV dword ptr [ESI],0xb3d268 */
    s3_instruction(c, 0x00961542u, 5u, 0x716e8ull, 0x0ull);
    {   /* 00961542 CALL 0x961c5d */
        c->r[4] -= 4; wr32(c->r[4], 0x961547u);
        recomp_call(c, 0x961c5du);
    }
    s3_verify_return(c, 0x00961547u);
    s3_instruction(c, 0x00961547u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00961547 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096154cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961559; }  /* 0096154c JE 0x961559 */
    s3_instruction(c, 0x0096154eu, 1u, 0x56ull, 0x0ull);
    {   /* 0096154e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096154fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0096154f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00961554u, 5u, 0xffaa1c94e8ull, 0x0ull);
    {   /* 00961554 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x961559u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00961559u);
L_00961559: ;
    s3_instruction(c, 0x00961559u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00961559 MOV EAX,ESI */
    s3_instruction(c, 0x0096155bu, 1u, 0x5eull, 0x0ull);
    {   /* 0096155b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0096155cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0096155c RET 0x4 */
}
void fn_0096155f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096155fu, 1u, 0x56ull, 0x0ull);
    {   /* 0096155f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961560u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00961560 MOV ESI,ECX */
    s3_instruction(c, 0x00961562u, 6u, 0xb3d26406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d264u));  /* 00961562 MOV dword ptr [ESI],0xb3d264 */
    s3_instruction(c, 0x00961568u, 5u, 0x8f8e8ull, 0x0ull);
    {   /* 00961568 CALL 0x961e65 */
        c->r[4] -= 4; wr32(c->r[4], 0x96156du);
        recomp_call(c, 0x961e65u);
    }
    s3_verify_return(c, 0x0096156du);
    s3_instruction(c, 0x0096156du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0096156d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961572u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096157f; }  /* 00961572 JE 0x96157f */
    s3_instruction(c, 0x00961574u, 1u, 0x56ull, 0x0ull);
    {   /* 00961574 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961575u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00961575 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0096157au, 5u, 0xffaa1c6ee8ull, 0x0ull);
    {   /* 0096157a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x96157fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0096157fu);
L_0096157f: ;
    s3_instruction(c, 0x0096157fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0096157f MOV EAX,ESI */
    s3_instruction(c, 0x00961581u, 1u, 0x5eull, 0x0ull);
    {   /* 00961581 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961582u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00961582 RET 0x4 */
}
void fn_00961bbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961bbdu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00961bbd TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961bc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00961bc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961bc3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00961bc3 MOV ESI,ECX */
    s3_instruction(c, 0x00961bc5u, 6u, 0xb3d61406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d614u));  /* 00961bc5 MOV dword ptr [ESI],0xb3d614 */
    s3_instruction(c, 0x00961bcbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961bd9; }  /* 00961bcb JE 0x961bd9 */
    s3_instruction(c, 0x00961bcdu, 6u, 0xbf696c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf696cu);  /* 00961bcd MOV ECX,dword ptr [0xbf696c] */
    s3_instruction(c, 0x00961bd3u, 1u, 0x56ull, 0x0ull);
    {   /* 00961bd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961bd4u, 5u, 0x3a2e8ull, 0x0ull);
    {   /* 00961bd4 CALL 0x961f7b */
        c->r[4] -= 4; wr32(c->r[4], 0x961bd9u);
        recomp_call(c, 0x961f7bu);
    }
    s3_verify_return(c, 0x00961bd9u);
L_00961bd9: ;
    s3_instruction(c, 0x00961bd9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00961bd9 MOV EAX,ESI */
    s3_instruction(c, 0x00961bdbu, 1u, 0x5eull, 0x0ull);
    {   /* 00961bdb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961bdcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00961bdc RET 0x4 */
}
void fn_00966b69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966b69u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00966b69 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966b6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00966b6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966b6fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966b6f MOV ESI,ECX */
    s3_instruction(c, 0x00966b71u, 6u, 0xb3d62006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d620u));  /* 00966b71 MOV dword ptr [ESI],0xb3d620 */
    s3_instruction(c, 0x00966b77u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966b85; }  /* 00966b77 JE 0x966b85 */
    s3_instruction(c, 0x00966b79u, 6u, 0xbf692c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf692cu);  /* 00966b79 MOV ECX,dword ptr [0xbf692c] */
    s3_instruction(c, 0x00966b7fu, 1u, 0x56ull, 0x0ull);
    {   /* 00966b7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966b80u, 5u, 0xfffffe73e8ull, 0x0ull);
    {   /* 00966b80 CALL 0x9669f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x966b85u);
        recomp_call(c, 0x9669f8u);
    }
    s3_verify_return(c, 0x00966b85u);
L_00966b85: ;
    s3_instruction(c, 0x00966b85u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966b85 MOV EAX,ESI */
    s3_instruction(c, 0x00966b87u, 1u, 0x5eull, 0x0ull);
    {   /* 00966b87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966b88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966b88 RET 0x4 */
}
void fn_00966bb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966bb9u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00966bb9 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966bbeu, 1u, 0x56ull, 0x0ull);
    {   /* 00966bbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966bbfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966bbf MOV ESI,ECX */
    s3_instruction(c, 0x00966bc1u, 6u, 0xb3d62c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d62cu));  /* 00966bc1 MOV dword ptr [ESI],0xb3d62c */
    s3_instruction(c, 0x00966bc7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966bd5; }  /* 00966bc7 JE 0x966bd5 */
    s3_instruction(c, 0x00966bc9u, 6u, 0xbf69280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6928u);  /* 00966bc9 MOV ECX,dword ptr [0xbf6928] */
    s3_instruction(c, 0x00966bcfu, 1u, 0x56ull, 0x0ull);
    {   /* 00966bcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966bd0u, 5u, 0xfffffe8fe8ull, 0x0ull);
    {   /* 00966bd0 CALL 0x966a64 */
        c->r[4] -= 4; wr32(c->r[4], 0x966bd5u);
        recomp_call(c, 0x966a64u);
    }
    s3_verify_return(c, 0x00966bd5u);
L_00966bd5: ;
    s3_instruction(c, 0x00966bd5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966bd5 MOV EAX,ESI */
    s3_instruction(c, 0x00966bd7u, 1u, 0x5eull, 0x0ull);
    {   /* 00966bd7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966bd8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966bd8 RET 0x4 */
}
void fn_00966c0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966c0du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00966c0d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966c12u, 1u, 0x56ull, 0x0ull);
    {   /* 00966c12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966c13 MOV ESI,ECX */
    s3_instruction(c, 0x00966c15u, 6u, 0xb3d63806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d638u));  /* 00966c15 MOV dword ptr [ESI],0xb3d638 */
    s3_instruction(c, 0x00966c1bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966c29; }  /* 00966c1b JE 0x966c29 */
    s3_instruction(c, 0x00966c1du, 6u, 0xbf69240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6924u);  /* 00966c1d MOV ECX,dword ptr [0xbf6924] */
    s3_instruction(c, 0x00966c23u, 1u, 0x56ull, 0x0ull);
    {   /* 00966c23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c24u, 5u, 0xfffffea7e8ull, 0x0ull);
    {   /* 00966c24 CALL 0x966ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x966c29u);
        recomp_call(c, 0x966ad0u);
    }
    s3_verify_return(c, 0x00966c29u);
L_00966c29: ;
    s3_instruction(c, 0x00966c29u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966c29 MOV EAX,ESI */
    s3_instruction(c, 0x00966c2bu, 1u, 0x5eull, 0x0ull);
    {   /* 00966c2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966c2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966c2c RET 0x4 */
}
void fn_00966e05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966e05u, 3u, 0xce983ull, 0x0ull);
    {   /* 00966e05 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00966e08u, 5u, 0xfffffe43e9ull, 0x0ull);
    c->eip = 0x966e08u; recomp_jump(c, 0x966c50u); return;  /* 00966e08 JMP 0x966c50 */
}
void fn_00966e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966e18u, 3u, 0xce983ull, 0x0ull);
    {   /* 00966e18 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00966e1bu, 5u, 0xfffffe51e9ull, 0x0ull);
    c->eip = 0x966e1bu; recomp_jump(c, 0x966c71u); return;  /* 00966e1b JMP 0x966c71 */
}
void fn_00966e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966e20u, 3u, 0xce983ull, 0x0ull);
    {   /* 00966e20 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00966e23u, 5u, 0xfffffe07e9ull, 0x0ull);
    c->eip = 0x966e23u; recomp_jump(c, 0x966c2fu); return;  /* 00966e23 JMP 0x966c2f */
}
void fn_00967e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00967e33u, 5u, 0x2865e8ull, 0x0ull);
    {   /* 00967e33 CALL 0x96a69d */
        c->r[4] -= 4; wr32(c->r[4], 0x967e38u);
        recomp_call(c, 0x96a69du);
    }
    s3_verify_return(c, 0x00967e38u);
    s3_instruction(c, 0x00967e38u, 5u, 0xfffffd41e9ull, 0x0ull);
    c->eip = 0x967e38u; recomp_jump(c, 0x967b7eu); return;  /* 00967e38 JMP 0x967b7e */
    s3_instruction(c, 0x00967e3du, 5u, 0x3d0ceab8ull, 0x0ull);
    c->r[0] = 0x3d0ceau;  /* 00967e3d MOV EAX,0x3d0cea */
    s3_instruction(c, 0x00967e42u, 2u, 0xf03bull, 0x0ull);
    {   /* 00967e42 CMP ESI,EAX */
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
    s3_instruction(c, 0x00967e44u, 6u, 0x22b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968075; }  /* 00967e44 JG 0x968075 */
    s3_instruction(c, 0x00967e4au, 6u, 0x125e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00967e4a JE 0x9690ae */
    s3_instruction(c, 0x00967e50u, 5u, 0x2f785eb8ull, 0x0ull);
    c->r[0] = 0x2f785eu;  /* 00967e50 MOV EAX,0x2f785e */
    s3_instruction(c, 0x00967e55u, 2u, 0xf03bull, 0x0ull);
    {   /* 00967e55 CMP ESI,EAX */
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
    s3_instruction(c, 0x00967e57u, 6u, 0x11e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00967f7b; }  /* 00967e57 JG 0x967f7b */
    s3_instruction(c, 0x00967e5du, 6u, 0x1286840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00967e5d JE 0x9690e9 */
    s3_instruction(c, 0x00967e63u, 6u, 0x236a6efe81ull, 0x0ull);
    {   /* 00967e63 CMP ESI,0x236a6e */
        uint32_t a_ = c->r[6], b_ = 0x236a6eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967e69u, 2u, 0x7b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00967ee6; }  /* 00967e69 JG 0x967ee6 */
    s3_instruction(c, 0x00967e6bu, 6u, 0x236a6dfe81ull, 0x0ull);
    {   /* 00967e6b CMP ESI,0x236a6d */
        uint32_t a_ = c->r[6], b_ = 0x236a6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967e71u, 6u, 0x13fe8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00969275; }  /* 00967e71 JGE 0x969275 */
    s3_instruction(c, 0x00967e77u, 5u, 0x23435eb8ull, 0x0ull);
    c->r[0] = 0x23435eu;  /* 00967e77 MOV EAX,0x23435e */
    s3_instruction(c, 0x00967e7cu, 2u, 0xf03bull, 0x0ull);
    {   /* 00967e7c CMP ESI,EAX */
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
    s3_instruction(c, 0x00967e7eu, 2u, 0x3e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00967ebe; }  /* 00967e7e JG 0x967ebe */
    s3_instruction(c, 0x00967e80u, 6u, 0xb59840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00967e80 JE 0x9689df */
    s3_instruction(c, 0x00967e86u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00967e86 MOV EAX,ESI */
    s3_instruction(c, 0x00967e88u, 5u, 0x2343592dull, 0x0ull);
    {   /* 00967e88 SUB EAX,0x234359 */
        uint32_t a_ = c->r[0], b_ = 0x234359u;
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
    s3_instruction(c, 0x00967e8du, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00967eb7; }  /* 00967e8d JE 0x967eb7 */
    s3_instruction(c, 0x00967e8fu, 1u, 0x48ull, 0x0ull);
    {   /* 00967e8f DEC EAX */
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
    s3_instruction(c, 0x00967e90u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00967ea5; }  /* 00967e90 JE 0x967ea5 */
    s3_instruction(c, 0x00967e92u, 1u, 0x48ull, 0x0ull);
    {   /* 00967e92 DEC EAX */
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
    s3_instruction(c, 0x00967e93u, 6u, 0x13dc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00967e93 JE 0x969275 */
    s3_instruction(c, 0x00967e99u, 1u, 0x48ull, 0x0ull);
    {   /* 00967e99 DEC EAX */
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
    s3_instruction(c, 0x00967e9au, 6u, 0x13eb840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00967e9a JE 0x96928b */
    s3_instruction(c, 0x00967ea0u, 5u, 0xac7e9ull, 0x0ull);
    goto L_0096896c;  /* 00967ea0 JMP 0x96896c */
L_00967ea5: ;
    s3_instruction(c, 0x00967ea5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00967ea5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00967ea8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00967ea8 MOV ECX,EBX */
    s3_instruction(c, 0x00967eaau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00967eaa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00967eadu, 5u, 0x1d47e8ull, 0x0ull);
    {   /* 00967ead CALL 0x969bf9 */
        c->r[4] -= 4; wr32(c->r[4], 0x967eb2u);
        recomp_call(c, 0x969bf9u);
    }
    s3_verify_return(c, 0x00967eb2u);
    s3_instruction(c, 0x00967eb2u, 5u, 0xfffffcc7e9ull, 0x0ull);
    c->eip = 0x967eb2u; recomp_jump(c, 0x967b7eu); return;  /* 00967eb2 JMP 0x967b7e */
L_00967eb7: ;
    s3_instruction(c, 0x00967eb7u, 2u, 0x66aull, 0x0ull);
    {   /* 00967eb7 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00967eb9u, 5u, 0xfffffcb3e9ull, 0x0ull);
    c->eip = 0x967eb9u; recomp_jump(c, 0x967b71u); return;  /* 00967eb9 JMP 0x967b71 */
L_00967ebe: ;
    s3_instruction(c, 0x00967ebeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00967ebe MOV EAX,ESI */
    s3_instruction(c, 0x00967ec0u, 5u, 0x236a682dull, 0x0ull);
    {   /* 00967ec0 SUB EAX,0x236a68 */
        uint32_t a_ = c->r[0], b_ = 0x236a68u;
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
    s3_instruction(c, 0x00967ec5u, 6u, 0x13aa840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00967ec5 JE 0x969275 */
    s3_instruction(c, 0x00967ecbu, 1u, 0x48ull, 0x0ull);
    {   /* 00967ecb DEC EAX */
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
    s3_instruction(c, 0x00967eccu, 6u, 0x1357840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 00967ecc JE 0x969229 */
    s3_instruction(c, 0x00967ed2u, 1u, 0x48ull, 0x0ull);
    {   /* 00967ed2 DEC EAX */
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
    s3_instruction(c, 0x00967ed3u, 6u, 0x12d3840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00967ed3 JE 0x9691ac */
    s3_instruction(c, 0x00967ed9u, 1u, 0x48ull, 0x0ull);
    {   /* 00967ed9 DEC EAX */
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
    s3_instruction(c, 0x00967edau, 6u, 0xaff840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00967eda JE 0x9689df */
    s3_instruction(c, 0x00967ee0u, 1u, 0x48ull, 0x0ull);
    {   /* 00967ee0 DEC EAX */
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
    s3_instruction(c, 0x00967ee1u, 5u, 0x11f8e9ull, 0x0ull);
    goto L_009690de;  /* 00967ee1 JMP 0x9690de */
L_00967ee6: ;
    s3_instruction(c, 0x00967ee6u, 5u, 0x2f514cb8ull, 0x0ull);
    c->r[0] = 0x2f514cu;  /* 00967ee6 MOV EAX,0x2f514c */
    s3_instruction(c, 0x00967eebu, 2u, 0xf03bull, 0x0ull);
    {   /* 00967eeb CMP ESI,EAX */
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
    s3_instruction(c, 0x00967eedu, 2u, 0x597full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00967f48; }  /* 00967eed JG 0x967f48 */
    s3_instruction(c, 0x00967eefu, 6u, 0x98e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968883; }  /* 00967eef JE 0x968883 */
    s3_instruction(c, 0x00967ef5u, 6u, 0x236a6ffe81ull, 0x0ull);
    {   /* 00967ef5 CMP ESI,0x236a6f */
        uint32_t a_ = c->r[6], b_ = 0x236a6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967efbu, 6u, 0xfffffc8a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x967efbu; recomp_jump(c, 0x967b8bu); return; }  /* 00967efb JL 0x967b8b */
    s3_instruction(c, 0x00967f01u, 6u, 0x236a70fe81ull, 0x0ull);
    {   /* 00967f01 CMP ESI,0x236a70 */
        uint32_t a_ = c->r[6], b_ = 0x236a70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f07u, 6u, 0x137e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096928b; }  /* 00967f07 JLE 0x96928b */
    s3_instruction(c, 0x00967f0du, 5u, 0x2dcaabb8ull, 0x0ull);
    c->r[0] = 0x2dcaabu;  /* 00967f0d MOV EAX,0x2dcaab */
    s3_instruction(c, 0x00967f12u, 2u, 0xf03bull, 0x0ull);
    {   /* 00967f12 CMP ESI,EAX */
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
    s3_instruction(c, 0x00967f14u, 6u, 0x1292840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00967f14 JE 0x9691ac */
    s3_instruction(c, 0x00967f1au, 6u, 0xfffffc6b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x967f1au; recomp_jump(c, 0x967b8bu); return; }  /* 00967f1a JLE 0x967b8b */
    s3_instruction(c, 0x00967f20u, 6u, 0x2dcaadfe81ull, 0x0ull);
    {   /* 00967f20 CMP ESI,0x2dcaad */
        uint32_t a_ = c->r[6], b_ = 0x2dcaadu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f26u, 6u, 0x11bd8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690e9; }  /* 00967f26 JLE 0x9690e9 */
    s3_instruction(c, 0x00967f2cu, 6u, 0x2f514afe81ull, 0x0ull);
    {   /* 00967f2c CMP ESI,0x2f514a */
        uint32_t a_ = c->r[6], b_ = 0x2f514au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f32u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00967f3f; }  /* 00967f32 JE 0x967f3f */
    s3_instruction(c, 0x00967f34u, 6u, 0x2f514bfe81ull, 0x0ull);
    {   /* 00967f34 CMP ESI,0x2f514b */
        uint32_t a_ = c->r[6], b_ = 0x2f514bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f3au, 5u, 0xadce9ull, 0x0ull);
    goto L_00968a1b;  /* 00967f3a JMP 0x968a1b */
L_00967f3f: ;
    s3_instruction(c, 0x00967f3fu, 2u, 0x6aull, 0x0ull);
    {   /* 00967f3f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00967f41u, 2u, 0x2d6aull, 0x0ull);
    {   /* 00967f41 PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00967f43u, 5u, 0x1252e9ull, 0x0ull);
    goto L_0096919a;  /* 00967f43 JMP 0x96919a */
L_00967f48: ;
    s3_instruction(c, 0x00967f48u, 6u, 0x2f514dfe81ull, 0x0ull);
    {   /* 00967f48 CMP ESI,0x2f514d */
        uint32_t a_ = c->r[6], b_ = 0x2f514du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f4eu, 6u, 0x1195840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00967f4e JE 0x9690e9 */
    s3_instruction(c, 0x00967f54u, 5u, 0x2f785ab8ull, 0x0ull);
    c->r[0] = 0x2f785au;  /* 00967f54 MOV EAX,0x2f785a */
    s3_instruction(c, 0x00967f59u, 2u, 0xf03bull, 0x0ull);
    {   /* 00967f59 CMP ESI,EAX */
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
    s3_instruction(c, 0x00967f5bu, 6u, 0xa7e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00967f5b JE 0x9689df */
    s3_instruction(c, 0x00967f61u, 6u, 0xfffffc248e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x967f61u; recomp_jump(c, 0x967b8bu); return; }  /* 00967f61 JLE 0x967b8b */
    s3_instruction(c, 0x00967f67u, 6u, 0x2f785cfe81ull, 0x0ull);
    {   /* 00967f67 CMP ESI,0x2f785c */
        uint32_t a_ = c->r[6], b_ = 0x2f785cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f6du, 6u, 0x11768e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690e9; }  /* 00967f6d JLE 0x9690e9 */
    s3_instruction(c, 0x00967f73u, 6u, 0x2f785dfe81ull, 0x0ull);
    {   /* 00967f73 CMP ESI,0x2f785d */
        uint32_t a_ = c->r[6], b_ = 0x2f785du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f79u, 2u, 0x48ebull, 0x0ull);
    goto L_00967fc3;  /* 00967f79 JMP 0x967fc3 */
L_00967f7b: ;
    s3_instruction(c, 0x00967f7bu, 5u, 0x30fefab8ull, 0x0ull);
    c->r[0] = 0x30fefau;  /* 00967f7b MOV EAX,0x30fefa */
    s3_instruction(c, 0x00967f80u, 2u, 0xf03bull, 0x0ull);
    {   /* 00967f80 CMP ESI,EAX */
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
    s3_instruction(c, 0x00967f82u, 2u, 0x737full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00967ff7; }  /* 00967f82 JG 0x967ff7 */
    s3_instruction(c, 0x00967f84u, 6u, 0xa55840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00967f84 JE 0x9689df */
    s3_instruction(c, 0x00967f8au, 6u, 0x2f9f70fe81ull, 0x0ull);
    {   /* 00967f8a CMP ESI,0x2f9f70 */
        uint32_t a_ = c->r[6], b_ = 0x2f9f70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f90u, 2u, 0x3c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00967fce; }  /* 00967f90 JG 0x967fce */
    s3_instruction(c, 0x00967f92u, 6u, 0x2f9f6ffe81ull, 0x0ull);
    {   /* 00967f92 CMP ESI,0x2f9f6f */
        uint32_t a_ = c->r[6], b_ = 0x2f9f6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967f98u, 6u, 0x120e8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009691ac; }  /* 00967f98 JGE 0x9691ac */
    s3_instruction(c, 0x00967f9eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00967f9e MOV EAX,ESI */
    s3_instruction(c, 0x00967fa0u, 5u, 0x2f9f682dull, 0x0ull);
    {   /* 00967fa0 SUB EAX,0x2f9f68 */
        uint32_t a_ = c->r[0], b_ = 0x2f9f68u;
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
    s3_instruction(c, 0x00967fa5u, 6u, 0x12ca840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00967fa5 JE 0x969275 */
    s3_instruction(c, 0x00967fabu, 1u, 0x48ull, 0x0ull);
    {   /* 00967fab DEC EAX */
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
    s3_instruction(c, 0x00967facu, 1u, 0x48ull, 0x0ull);
    {   /* 00967fac DEC EAX */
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
    s3_instruction(c, 0x00967fadu, 6u, 0x12c2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00967fad JE 0x969275 */
    s3_instruction(c, 0x00967fb3u, 1u, 0x48ull, 0x0ull);
    {   /* 00967fb3 DEC EAX */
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
    s3_instruction(c, 0x00967fb4u, 6u, 0x112f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00967fb4 JE 0x9690e9 */
    s3_instruction(c, 0x00967fbau, 1u, 0x48ull, 0x0ull);
    {   /* 00967fba DEC EAX */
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
    s3_instruction(c, 0x00967fbbu, 6u, 0x1268840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 00967fbb JE 0x969229 */
    s3_instruction(c, 0x00967fc1u, 1u, 0x48ull, 0x0ull);
    {   /* 00967fc1 DEC EAX */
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
    s3_instruction(c, 0x00967fc2u, 1u, 0x48ull, 0x0ull);
    {   /* 00967fc2 DEC EAX */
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
L_00967fc3: ;
    s3_instruction(c, 0x00967fc3u, 6u, 0xa16840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00967fc3 JE 0x9689df */
    s3_instruction(c, 0x00967fc9u, 5u, 0xfffffbbde9ull, 0x0ull);
    c->eip = 0x967fc9u; recomp_jump(c, 0x967b8bu); return;  /* 00967fc9 JMP 0x967b8b */
L_00967fce: ;
    s3_instruction(c, 0x00967fceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00967fce MOV EAX,ESI */
    s3_instruction(c, 0x00967fd0u, 5u, 0x30d7ea2dull, 0x0ull);
    {   /* 00967fd0 SUB EAX,0x30d7ea */
        uint32_t a_ = c->r[0], b_ = 0x30d7eau;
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
    s3_instruction(c, 0x00967fd5u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00967fee; }  /* 00967fd5 JE 0x967fee */
    s3_instruction(c, 0x00967fd7u, 1u, 0x48ull, 0x0ull);
    {   /* 00967fd7 DEC EAX */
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
    s3_instruction(c, 0x00967fd8u, 6u, 0x10d0840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00967fd8 JE 0x9690ae */
    s3_instruction(c, 0x00967fdeu, 1u, 0x48ull, 0x0ull);
    {   /* 00967fde DEC EAX */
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
    s3_instruction(c, 0x00967fdfu, 6u, 0x84850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00968069; }  /* 00967fdf JNE 0x968069 */
    s3_instruction(c, 0x00967fe5u, 4u, 0x2ee87d83ull, 0x0ull);
    {   /* 00967fe5 CMP dword ptr [EBP + -0x18],0x2e */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00967fe9u, 5u, 0xfffffb7be9ull, 0x0ull);
    c->eip = 0x967fe9u; recomp_jump(c, 0x967b69u); return;  /* 00967fe9 JMP 0x967b69 */
L_00967fee: ;
    s3_instruction(c, 0x00967feeu, 2u, 0x6aull, 0x0ull);
    {   /* 00967fee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00967ff0u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00967ff0 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00967ff2u, 5u, 0x11a3e9ull, 0x0ull);
    goto L_0096919a;  /* 00967ff2 JMP 0x96919a */
L_00967ff7: ;
    s3_instruction(c, 0x00967ff7u, 5u, 0x31260ab8ull, 0x0ull);
    c->r[0] = 0x31260au;  /* 00967ff7 MOV EAX,0x31260a */
    s3_instruction(c, 0x00967ffcu, 2u, 0xf03bull, 0x0ull);
    {   /* 00967ffc CMP ESI,EAX */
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
    s3_instruction(c, 0x00967ffeu, 2u, 0x4d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096804d; }  /* 00967ffe JG 0x96804d */
    s3_instruction(c, 0x00968000u, 6u, 0x126f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00968000 JE 0x969275 */
    s3_instruction(c, 0x00968006u, 6u, 0x30fefbfe81ull, 0x0ull);
    {   /* 00968006 CMP ESI,0x30fefb */
        uint32_t a_ = c->r[6], b_ = 0x30fefbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096800cu, 6u, 0xfffffb798c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x96800cu; recomp_jump(c, 0x967b8bu); return; }  /* 0096800c JL 0x967b8b */
    s3_instruction(c, 0x00968012u, 6u, 0x30fefcfe81ull, 0x0ull);
    {   /* 00968012 CMP ESI,0x30fefc */
        uint32_t a_ = c->r[6], b_ = 0x30fefcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968018u, 6u, 0x10cb8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690e9; }  /* 00968018 JLE 0x9690e9 */
    s3_instruction(c, 0x0096801eu, 6u, 0x30fefdfe81ull, 0x0ull);
    {   /* 0096801e CMP ESI,0x30fefd */
        uint32_t a_ = c->r[6], b_ = 0x30fefdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968024u, 6u, 0x9b5840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00968024 JE 0x9689df */
    s3_instruction(c, 0x0096802au, 6u, 0x30fefefe81ull, 0x0ull);
    {   /* 0096802a CMP ESI,0x30fefe */
        uint32_t a_ = c->r[6], b_ = 0x30fefeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968030u, 6u, 0x10b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968030 JE 0x9690e9 */
    s3_instruction(c, 0x00968036u, 6u, 0x312608fe81ull, 0x0ull);
    {   /* 00968036 CMP ESI,0x312608 */
        uint32_t a_ = c->r[6], b_ = 0x312608u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096803cu, 6u, 0x1233840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 0096803c JE 0x969275 */
    s3_instruction(c, 0x00968042u, 6u, 0x312609fe81ull, 0x0ull);
    {   /* 00968042 CMP ESI,0x312609 */
        uint32_t a_ = c->r[6], b_ = 0x312609u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968048u, 5u, 0x10eee9ull, 0x0ull);
    goto L_0096913b;  /* 00968048 JMP 0x96913b */
L_0096804d: ;
    s3_instruction(c, 0x0096804du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0096804d MOV EAX,ESI */
    s3_instruction(c, 0x0096804fu, 5u, 0x31260b2dull, 0x0ull);
    {   /* 0096804f SUB EAX,0x31260b */
        uint32_t a_ = c->r[0], b_ = 0x31260bu;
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
    s3_instruction(c, 0x00968054u, 6u, 0x108f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968054 JE 0x9690e9 */
    s3_instruction(c, 0x0096805au, 1u, 0x48ull, 0x0ull);
    {   /* 0096805a DEC EAX */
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
    s3_instruction(c, 0x0096805bu, 1u, 0x48ull, 0x0ull);
    {   /* 0096805b DEC EAX */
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
    s3_instruction(c, 0x0096805cu, 6u, 0x97d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 0096805c JE 0x9689df */
    s3_instruction(c, 0x00968062u, 1u, 0x48ull, 0x0ull);
    {   /* 00968062 DEC EAX */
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
    s3_instruction(c, 0x00968063u, 6u, 0x1143840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968063 JE 0x9691ac */
L_00968069: ;
    s3_instruction(c, 0x00968069u, 1u, 0x48ull, 0x0ull);
    {   /* 00968069 DEC EAX */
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
L_0096806a: ;
    s3_instruction(c, 0x0096806au, 6u, 0x1079840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 0096806a JE 0x9690e9 */
    s3_instruction(c, 0x00968070u, 5u, 0xfffffb16e9ull, 0x0ull);
    c->eip = 0x968070u; recomp_jump(c, 0x967b8bu); return;  /* 00968070 JMP 0x967b8b */
L_00968075: ;
    s3_instruction(c, 0x00968075u, 5u, 0x404139b8ull, 0x0ull);
    c->r[0] = 0x404139u;  /* 00968075 MOV EAX,0x404139 */
    s3_instruction(c, 0x0096807au, 2u, 0xf03bull, 0x0ull);
    {   /* 0096807a CMP ESI,EAX */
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
    s3_instruction(c, 0x0096807cu, 6u, 0x1088f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096818a; }  /* 0096807c JG 0x96818a */
    s3_instruction(c, 0x00968082u, 6u, 0x11a1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 00968082 JE 0x969229 */
    s3_instruction(c, 0x00968088u, 6u, 0x3eba9dfe81ull, 0x0ull);
    {   /* 00968088 CMP ESI,0x3eba9d */
        uint32_t a_ = c->r[6], b_ = 0x3eba9du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096808eu, 2u, 0x717full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968101; }  /* 0096808e JG 0x968101 */
    s3_instruction(c, 0x00968090u, 6u, 0x3eba9cfe81ull, 0x0ull);
    {   /* 00968090 CMP ESI,0x3eba9c */
        uint32_t a_ = c->r[6], b_ = 0x3eba9cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968096u, 6u, 0x104d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009690e9; }  /* 00968096 JGE 0x9690e9 */
    s3_instruction(c, 0x0096809cu, 5u, 0x3e938db8ull, 0x0ull);
    c->r[0] = 0x3e938du;  /* 0096809c MOV EAX,0x3e938d */
    s3_instruction(c, 0x009680a1u, 2u, 0xf03bull, 0x0ull);
    {   /* 009680a1 CMP ESI,EAX */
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
    s3_instruction(c, 0x009680a3u, 2u, 0x3e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009680e3; }  /* 009680a3 JG 0x9680e3 */
    s3_instruction(c, 0x009680a5u, 6u, 0x103e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 009680a5 JE 0x9690e9 */
    s3_instruction(c, 0x009680abu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009680ab MOV EAX,ESI */
    s3_instruction(c, 0x009680adu, 5u, 0x3d0ceb2dull, 0x0ull);
    {   /* 009680ad SUB EAX,0x3d0ceb */
        uint32_t a_ = c->r[0], b_ = 0x3d0cebu;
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
    s3_instruction(c, 0x009680b2u, 6u, 0x10f4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009680b2 JE 0x9691ac */
    s3_instruction(c, 0x009680b8u, 5u, 0x14b2dull, 0x0ull);
    {   /* 009680b8 SUB EAX,0x14b */
        uint32_t a_ = c->r[0], b_ = 0x14bu;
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
    s3_instruction(c, 0x009680bdu, 6u, 0xfeb840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 009680bd JE 0x9690ae */
    s3_instruction(c, 0x009680c3u, 3u, 0xae883ull, 0x0ull);
    {   /* 009680c3 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x009680c6u, 6u, 0x101d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 009680c6 JE 0x9690e9 */
    s3_instruction(c, 0x009680ccu, 5u, 0x1854b2dull, 0x0ull);
    {   /* 009680cc SUB EAX,0x1854b */
        uint32_t a_ = c->r[0], b_ = 0x1854bu;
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
    s3_instruction(c, 0x009680d1u, 6u, 0x865840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096893c; }  /* 009680d1 JE 0x96893c */
    s3_instruction(c, 0x009680d7u, 1u, 0x48ull, 0x0ull);
    {   /* 009680d7 DEC EAX */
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
    s3_instruction(c, 0x009680d8u, 6u, 0x1197840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009680d8 JE 0x969275 */
    s3_instruction(c, 0x009680deu, 5u, 0xfffffaa8e9ull, 0x0ull);
    c->eip = 0x9680deu; recomp_jump(c, 0x967b8bu); return;  /* 009680de JMP 0x967b8b */
L_009680e3: ;
    s3_instruction(c, 0x009680e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009680e3 MOV EAX,ESI */
    s3_instruction(c, 0x009680e5u, 5u, 0x3eb6b02dull, 0x0ull);
    {   /* 009680e5 SUB EAX,0x3eb6b0 */
        uint32_t a_ = c->r[0], b_ = 0x3eb6b0u;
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
    s3_instruction(c, 0x009680eau, 6u, 0x10bc840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009680ea JE 0x9691ac */
    s3_instruction(c, 0x009680f0u, 5u, 0x3e92dull, 0x0ull);
    {   /* 009680f0 SUB EAX,0x3e9 */
        uint32_t a_ = c->r[0], b_ = 0x3e9u;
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
    s3_instruction(c, 0x009680f5u, 6u, 0x117a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009680f5 JE 0x969275 */
    s3_instruction(c, 0x009680fbu, 1u, 0x48ull, 0x0ull);
    {   /* 009680fb DEC EAX */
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
    s3_instruction(c, 0x009680fcu, 5u, 0x865e9ull, 0x0ull);
    goto L_00968966;  /* 009680fc JMP 0x968966 */
L_00968101: ;
    s3_instruction(c, 0x00968101u, 5u, 0x3ee1afb8ull, 0x0ull);
    c->r[0] = 0x3ee1afu;  /* 00968101 MOV EAX,0x3ee1af */
    s3_instruction(c, 0x00968106u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968106 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968108u, 2u, 0x3f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968149; }  /* 00968108 JG 0x968149 */
    s3_instruction(c, 0x0096810au, 6u, 0xfd9840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 0096810a JE 0x9690e9 */
    s3_instruction(c, 0x00968110u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00968110 MOV EAX,ESI */
    s3_instruction(c, 0x00968112u, 5u, 0x3eba9e2dull, 0x0ull);
    {   /* 00968112 SUB EAX,0x3eba9e */
        uint32_t a_ = c->r[0], b_ = 0x3eba9eu;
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
    s3_instruction(c, 0x00968117u, 6u, 0x85d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096897a; }  /* 00968117 JE 0x96897a */
    s3_instruction(c, 0x0096811du, 5u, 0x270a2dull, 0x0ull);
    {   /* 0096811d SUB EAX,0x270a */
        uint32_t a_ = c->r[0], b_ = 0x270au;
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
    s3_instruction(c, 0x00968122u, 6u, 0x114d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00968122 JE 0x969275 */
    s3_instruction(c, 0x00968128u, 3u, 0x3e883ull, 0x0ull);
    {   /* 00968128 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0096812bu, 6u, 0xfb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 0096812b JE 0x9690e9 */
    s3_instruction(c, 0x00968131u, 1u, 0x48ull, 0x0ull);
    {   /* 00968131 DEC EAX */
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
    s3_instruction(c, 0x00968132u, 6u, 0x83b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968973; }  /* 00968132 JE 0x968973 */
    s3_instruction(c, 0x00968138u, 1u, 0x48ull, 0x0ull);
    {   /* 00968138 DEC EAX */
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
    s3_instruction(c, 0x00968139u, 1u, 0x48ull, 0x0ull);
    {   /* 00968139 DEC EAX */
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
    s3_instruction(c, 0x0096813au, 6u, 0xfffffa4b850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x96813au; recomp_jump(c, 0x967b8bu); return; }  /* 0096813a JNE 0x967b8b */
    s3_instruction(c, 0x00968140u, 4u, 0x2fe87d83ull, 0x0ull);
    {   /* 00968140 CMP dword ptr [EBP + -0x18],0x2f */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968144u, 5u, 0xfffffa20e9ull, 0x0ull);
    c->eip = 0x968144u; recomp_jump(c, 0x967b69u); return;  /* 00968144 JMP 0x967b69 */
L_00968149: ;
    s3_instruction(c, 0x00968149u, 6u, 0x3ee1b0fe81ull, 0x0ull);
    {   /* 00968149 CMP ESI,0x3ee1b0 */
        uint32_t a_ = c->r[6], b_ = 0x3ee1b0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096814fu, 6u, 0xf59840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 0096814f JE 0x9690ae */
    s3_instruction(c, 0x00968155u, 6u, 0x401a2afe81ull, 0x0ull);
    {   /* 00968155 CMP ESI,0x401a2a */
        uint32_t a_ = c->r[6], b_ = 0x401a2au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096815bu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968181; }  /* 0096815b JE 0x968181 */
    s3_instruction(c, 0x0096815du, 5u, 0x401a2bb8ull, 0x0ull);
    c->r[0] = 0x401a2bu;  /* 0096815d MOV EAX,0x401a2b */
    s3_instruction(c, 0x00968162u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968162 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968164u, 6u, 0x110b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00968164 JE 0x969275 */
    s3_instruction(c, 0x0096816au, 6u, 0xfffffa1b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x96816au; recomp_jump(c, 0x967b8bu); return; }  /* 0096816a JLE 0x967b8b */
    s3_instruction(c, 0x00968170u, 6u, 0x401a2dfe81ull, 0x0ull);
    {   /* 00968170 CMP ESI,0x401a2d */
        uint32_t a_ = c->r[6], b_ = 0x401a2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968176u, 6u, 0xf328e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690ae; }  /* 00968176 JLE 0x9690ae */
    s3_instruction(c, 0x0096817cu, 5u, 0xfffffa0ae9ull, 0x0ull);
    c->eip = 0x96817cu; recomp_jump(c, 0x967b8bu); return;  /* 0096817c JMP 0x967b8b */
L_00968181: ;
    s3_instruction(c, 0x00968181u, 2u, 0x6aull, 0x0ull);
    {   /* 00968181 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968183u, 2u, 0x216aull, 0x0ull);
    {   /* 00968183 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968185u, 5u, 0x1010e9ull, 0x0ull);
    goto L_0096919a;  /* 00968185 JMP 0x96919a */
L_0096818a: ;
    s3_instruction(c, 0x0096818au, 5u, 0x40684fb8ull, 0x0ull);
    c->r[0] = 0x40684fu;  /* 0096818a MOV EAX,0x40684f */
    s3_instruction(c, 0x0096818fu, 2u, 0xf03bull, 0x0ull);
    {   /* 0096818f CMP ESI,EAX */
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
    s3_instruction(c, 0x00968191u, 6u, 0x848f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096821b; }  /* 00968191 JG 0x96821b */
    s3_instruction(c, 0x00968197u, 6u, 0xf11840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968197 JE 0x9690ae */
    s3_instruction(c, 0x0096819du, 3u, 0xf9c083ull, 0x0ull);
    {   /* 0096819d ADD EAX,-0x7 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff9u;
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
    s3_instruction(c, 0x009681a0u, 2u, 0xf03bull, 0x0ull);
    {   /* 009681a0 CMP ESI,EAX */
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
    s3_instruction(c, 0x009681a2u, 2u, 0x417full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009681e5; }  /* 009681a2 JG 0x9681e5 */
    s3_instruction(c, 0x009681a4u, 6u, 0x10cb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009681a4 JE 0x969275 */
    s3_instruction(c, 0x009681aau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009681aa MOV EAX,ESI */
    s3_instruction(c, 0x009681acu, 5u, 0x40413a2dull, 0x0ull);
    {   /* 009681ac SUB EAX,0x40413a */
        uint32_t a_ = c->r[0], b_ = 0x40413au;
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
    s3_instruction(c, 0x009681b1u, 6u, 0xef7840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 009681b1 JE 0x9690ae */
    s3_instruction(c, 0x009681b7u, 1u, 0x48ull, 0x0ull);
    {   /* 009681b7 DEC EAX */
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
    s3_instruction(c, 0x009681b8u, 6u, 0xfee840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009681b8 JE 0x9691ac */
    s3_instruction(c, 0x009681beu, 1u, 0x48ull, 0x0ull);
    {   /* 009681be DEC EAX */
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
    s3_instruction(c, 0x009681bfu, 6u, 0xee9840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 009681bf JE 0x9690ae */
    s3_instruction(c, 0x009681c5u, 1u, 0x48ull, 0x0ull);
    {   /* 009681c5 DEC EAX */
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
    s3_instruction(c, 0x009681c6u, 6u, 0xfe0840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009681c6 JE 0x9691ac */
    s3_instruction(c, 0x009681ccu, 1u, 0x48ull, 0x0ull);
    {   /* 009681cc DEC EAX */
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
    s3_instruction(c, 0x009681cdu, 6u, 0xfffff9b8850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x9681cdu; recomp_jump(c, 0x967b8bu); return; }  /* 009681cd JNE 0x967b8b */
    s3_instruction(c, 0x009681d3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009681d3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009681d6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009681d6 MOV ECX,EBX */
    s3_instruction(c, 0x009681d8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009681d8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009681dbu, 5u, 0x321be8ull, 0x0ull);
    {   /* 009681db CALL 0x96b3fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9681e0u);
        recomp_call(c, 0x96b3fbu);
    }
    s3_verify_return(c, 0x009681e0u);
    s3_instruction(c, 0x009681e0u, 5u, 0xfffff999e9ull, 0x0ull);
    c->eip = 0x9681e0u; recomp_jump(c, 0x967b7eu); return;  /* 009681e0 JMP 0x967b7e */
L_009681e5: ;
    s3_instruction(c, 0x009681e5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009681e5 MOV EAX,ESI */
    s3_instruction(c, 0x009681e7u, 5u, 0x4068492dull, 0x0ull);
    {   /* 009681e7 SUB EAX,0x406849 */
        uint32_t a_ = c->r[0], b_ = 0x406849u;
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
    s3_instruction(c, 0x009681ecu, 6u, 0xebc840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 009681ec JE 0x9690ae */
    s3_instruction(c, 0x009681f2u, 1u, 0x48ull, 0x0ull);
    {   /* 009681f2 DEC EAX */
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
    s3_instruction(c, 0x009681f3u, 1u, 0x48ull, 0x0ull);
    {   /* 009681f3 DEC EAX */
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
    s3_instruction(c, 0x009681f4u, 6u, 0xeef840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 009681f4 JE 0x9690e9 */
    s3_instruction(c, 0x009681fau, 1u, 0x48ull, 0x0ull);
    {   /* 009681fa DEC EAX */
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
    s3_instruction(c, 0x009681fbu, 6u, 0x772840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968973; }  /* 009681fb JE 0x968973 */
    s3_instruction(c, 0x00968201u, 1u, 0x48ull, 0x0ull);
    {   /* 00968201 DEC EAX */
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
    s3_instruction(c, 0x00968202u, 1u, 0x48ull, 0x0ull);
    {   /* 00968202 DEC EAX */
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
    s3_instruction(c, 0x00968203u, 6u, 0xfffff982850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x968203u; recomp_jump(c, 0x967b8bu); return; }  /* 00968203 JNE 0x967b8b */
    s3_instruction(c, 0x00968209u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00968209 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096820cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096820c MOV ECX,EBX */
    s3_instruction(c, 0x0096820eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0096820e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968211u, 5u, 0x452ce8ull, 0x0ull);
    {   /* 00968211 CALL 0x96c742 */
        c->r[4] -= 4; wr32(c->r[4], 0x968216u);
        recomp_call(c, 0x96c742u);
    }
    s3_verify_return(c, 0x00968216u);
    s3_instruction(c, 0x00968216u, 5u, 0xfffff963e9ull, 0x0ull);
    c->eip = 0x968216u; recomp_jump(c, 0x967b7eu); return;  /* 00968216 JMP 0x967b7e */
L_0096821b: ;
    s3_instruction(c, 0x0096821bu, 5u, 0x4dd5cdb8ull, 0x0ull);
    c->r[0] = 0x4dd5cdu;  /* 0096821b MOV EAX,0x4dd5cd */
    s3_instruction(c, 0x00968220u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968220 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968222u, 2u, 0x597full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096827d; }  /* 00968222 JG 0x96827d */
    s3_instruction(c, 0x00968224u, 6u, 0xf82840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968224 JE 0x9691ac */
    s3_instruction(c, 0x0096822au, 6u, 0x4c4f29fe81ull, 0x0ull);
    {   /* 0096822a CMP ESI,0x4c4f29 */
        uint32_t a_ = c->r[6], b_ = 0x4c4f29u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968230u, 6u, 0xfffff9558c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x968230u; recomp_jump(c, 0x967b8bu); return; }  /* 00968230 JL 0x967b8b */
    s3_instruction(c, 0x00968236u, 6u, 0x4c4f2afe81ull, 0x0ull);
    {   /* 00968236 CMP ESI,0x4c4f2a */
        uint32_t a_ = c->r[6], b_ = 0x4c4f2au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096823cu, 6u, 0xe6c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690ae; }  /* 0096823c JLE 0x9690ae */
    s3_instruction(c, 0x00968242u, 6u, 0x4c4f2bfe81ull, 0x0ull);
    {   /* 00968242 CMP ESI,0x4c4f2b */
        uint32_t a_ = c->r[6], b_ = 0x4c4f2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968248u, 6u, 0xe9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968248 JE 0x9690e9 */
    s3_instruction(c, 0x0096824eu, 6u, 0x4c4f2dfe81ull, 0x0ull);
    {   /* 0096824e CMP ESI,0x4c4f2d */
        uint32_t a_ = c->r[6], b_ = 0x4c4f2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968254u, 6u, 0xf52840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968254 JE 0x9691ac */
    s3_instruction(c, 0x0096825au, 6u, 0x4dd5c9fe81ull, 0x0ull);
    {   /* 0096825a CMP ESI,0x4dd5c9 */
        uint32_t a_ = c->r[6], b_ = 0x4dd5c9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968260u, 6u, 0xfffff9258e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968260u; recomp_jump(c, 0x967b8bu); return; }  /* 00968260 JLE 0x967b8b */
    s3_instruction(c, 0x00968266u, 6u, 0x4dd5cbfe81ull, 0x0ull);
    {   /* 00968266 CMP ESI,0x4dd5cb */
        uint32_t a_ = c->r[6], b_ = 0x4dd5cbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096826cu, 6u, 0xe3c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690ae; }  /* 0096826c JLE 0x9690ae */
    s3_instruction(c, 0x00968272u, 6u, 0x4dd5ccfe81ull, 0x0ull);
    {   /* 00968272 CMP ESI,0x4dd5cc */
        uint32_t a_ = c->r[6], b_ = 0x4dd5ccu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968278u, 5u, 0xebee9ull, 0x0ull);
    goto L_0096913b;  /* 00968278 JMP 0x96913b */
L_0096827d: ;
    s3_instruction(c, 0x0096827du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0096827d MOV EAX,ESI */
    s3_instruction(c, 0x0096827fu, 5u, 0x4dd5ce2dull, 0x0ull);
    {   /* 0096827f SUB EAX,0x4dd5ce */
        uint32_t a_ = c->r[0], b_ = 0x4dd5ceu;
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
    s3_instruction(c, 0x00968284u, 6u, 0x767840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689f1; }  /* 00968284 JE 0x9689f1 */
    s3_instruction(c, 0x0096828au, 1u, 0x48ull, 0x0ull);
    {   /* 0096828a DEC EAX */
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
    s3_instruction(c, 0x0096828bu, 6u, 0xf1b840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 0096828b JE 0x9691ac */
    s3_instruction(c, 0x00968291u, 5u, 0x270b2dull, 0x0ull);
    {   /* 00968291 SUB EAX,0x270b */
        uint32_t a_ = c->r[0], b_ = 0x270bu;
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
    s3_instruction(c, 0x00968296u, 6u, 0xe12840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968296 JE 0x9690ae */
    s3_instruction(c, 0x0096829cu, 5u, 0xfffff891e9ull, 0x0ull);
    c->eip = 0x96829cu; recomp_jump(c, 0x967b32u); return;  /* 0096829c JMP 0x967b32 */
    s3_instruction(c, 0x009682a1u, 6u, 0xc80edffe81ull, 0x0ull);
    {   /* 009682a1 CMP ESI,0xc80edf */
        uint32_t a_ = c->r[6], b_ = 0xc80edfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009682a7u, 6u, 0x61a8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009688c7; }  /* 009682a7 JG 0x9688c7 */
    s3_instruction(c, 0x009682adu, 6u, 0xc80edefe81ull, 0x0ull);
    {   /* 009682ad CMP ESI,0xc80ede */
        uint32_t a_ = c->r[6], b_ = 0xc80edeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009682b3u, 6u, 0xe308d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009690e9; }  /* 009682b3 JGE 0x9690e9 */
    s3_instruction(c, 0x009682b9u, 5u, 0x989a77b8ull, 0x0ull);
    c->r[0] = 0x989a77u;  /* 009682b9 MOV EAX,0x989a77 */
    s3_instruction(c, 0x009682beu, 2u, 0xf03bull, 0x0ull);
    {   /* 009682be CMP ESI,EAX */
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
    s3_instruction(c, 0x009682c0u, 6u, 0x2bb8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968581; }  /* 009682c0 JG 0x968581 */
    s3_instruction(c, 0x009682c6u, 6u, 0x2a0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096856c; }  /* 009682c6 JE 0x96856c */
    s3_instruction(c, 0x009682ccu, 5u, 0x4faa8eb8ull, 0x0ull);
    c->r[0] = 0x4faa8eu;  /* 009682cc MOV EAX,0x4faa8e */
    s3_instruction(c, 0x009682d1u, 2u, 0xf03bull, 0x0ull);
    {   /* 009682d1 CMP ESI,EAX */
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
    s3_instruction(c, 0x009682d3u, 6u, 0x14c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968425; }  /* 009682d3 JG 0x968425 */
    s3_instruction(c, 0x009682d9u, 6u, 0xecd840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009682d9 JE 0x9691ac */
    s3_instruction(c, 0x009682dfu, 5u, 0x4f5c6cb8ull, 0x0ull);
    c->r[0] = 0x4f5c6cu;  /* 009682df MOV EAX,0x4f5c6c */
    s3_instruction(c, 0x009682e4u, 2u, 0xf03bull, 0x0ull);
    {   /* 009682e4 CMP ESI,EAX */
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
    s3_instruction(c, 0x009682e6u, 6u, 0x9d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968389; }  /* 009682e6 JG 0x968389 */
    s3_instruction(c, 0x009682ecu, 6u, 0xdbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 009682ec JE 0x9690ae */
    s3_instruction(c, 0x009682f2u, 6u, 0x4e23edfe81ull, 0x0ull);
    {   /* 009682f2 CMP ESI,0x4e23ed */
        uint32_t a_ = c->r[6], b_ = 0x4e23edu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009682f8u, 2u, 0x3e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968338; }  /* 009682f8 JG 0x968338 */
    s3_instruction(c, 0x009682fau, 6u, 0x4e23ecfe81ull, 0x0ull);
    {   /* 009682fa CMP ESI,0x4e23ec */
        uint32_t a_ = c->r[6], b_ = 0x4e23ecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968300u, 6u, 0xda88d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009690ae; }  /* 00968300 JGE 0x9690ae */
    s3_instruction(c, 0x00968306u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00968306 MOV EAX,ESI */
    s3_instruction(c, 0x00968308u, 5u, 0x4dfcde2dull, 0x0ull);
    {   /* 00968308 SUB EAX,0x4dfcde */
        uint32_t a_ = c->r[0], b_ = 0x4dfcdeu;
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
    s3_instruction(c, 0x0096830du, 6u, 0xd9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 0096830d JE 0x9690ae */
    s3_instruction(c, 0x00968313u, 5u, 0x270a2dull, 0x0ull);
    {   /* 00968313 SUB EAX,0x270a */
        uint32_t a_ = c->r[0], b_ = 0x270au;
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
    s3_instruction(c, 0x00968318u, 6u, 0xf57840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00968318 JE 0x969275 */
    s3_instruction(c, 0x0096831eu, 1u, 0x48ull, 0x0ull);
    {   /* 0096831e DEC EAX */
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
    s3_instruction(c, 0x0096831fu, 6u, 0xd89840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 0096831f JE 0x9690ae */
    s3_instruction(c, 0x00968325u, 1u, 0x48ull, 0x0ull);
    {   /* 00968325 DEC EAX */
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
    s3_instruction(c, 0x00968326u, 6u, 0xdbd840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968326 JE 0x9690e9 */
    s3_instruction(c, 0x0096832cu, 1u, 0x48ull, 0x0ull);
    {   /* 0096832c DEC EAX */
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
L_0096832d: ;
    s3_instruction(c, 0x0096832du, 6u, 0x6f3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968a26; }  /* 0096832d JE 0x968a26 */
    s3_instruction(c, 0x00968333u, 5u, 0xfffff853e9ull, 0x0ull);
    c->eip = 0x968333u; recomp_jump(c, 0x967b8bu); return;  /* 00968333 JMP 0x967b8b */
L_00968338: ;
    s3_instruction(c, 0x00968338u, 6u, 0x4e23effe81ull, 0x0ull);
    {   /* 00968338 CMP ESI,0x4e23ef */
        uint32_t a_ = c->r[6], b_ = 0x4e23efu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096833eu, 6u, 0xd6a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 0096833e JE 0x9690ae */
    s3_instruction(c, 0x00968344u, 6u, 0x4e23f0fe81ull, 0x0ull);
    {   /* 00968344 CMP ESI,0x4e23f0 */
        uint32_t a_ = c->r[6], b_ = 0x4e23f0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096834au, 6u, 0xfffff83b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x96834au; recomp_jump(c, 0x967b8bu); return; }  /* 0096834a JLE 0x967b8b */
    s3_instruction(c, 0x00968350u, 6u, 0x4e23f2fe81ull, 0x0ull);
    {   /* 00968350 CMP ESI,0x4e23f2 */
        uint32_t a_ = c->r[6], b_ = 0x4e23f2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968356u, 6u, 0xf198e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00969275; }  /* 00968356 JLE 0x969275 */
    s3_instruction(c, 0x0096835cu, 6u, 0x4f5c69fe81ull, 0x0ull);
    {   /* 0096835c CMP ESI,0x4f5c69 */
        uint32_t a_ = c->r[6], b_ = 0x4f5c69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968362u, 6u, 0xd81840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968362 JE 0x9690e9 */
    s3_instruction(c, 0x00968368u, 6u, 0x4f5c6afe81ull, 0x0ull);
    {   /* 00968368 CMP ESI,0x4f5c6a */
        uint32_t a_ = c->r[6], b_ = 0x4f5c6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096836eu, 6u, 0xeb5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 0096836e JE 0x969229 */
    s3_instruction(c, 0x00968374u, 6u, 0x4f5c6bfe81ull, 0x0ull);
    {   /* 00968374 CMP ESI,0x4f5c6b */
        uint32_t a_ = c->r[6], b_ = 0x4f5c6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096837au, 6u, 0xfffff80b850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x96837au; recomp_jump(c, 0x967b8bu); return; }  /* 0096837a JNE 0x967b8b */
    s3_instruction(c, 0x00968380u, 2u, 0x6aull, 0x0ull);
    {   /* 00968380 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968382u, 2u, 0x316aull, 0x0ull);
    {   /* 00968382 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968384u, 5u, 0xe11e9ull, 0x0ull);
    goto L_0096919a;  /* 00968384 JMP 0x96919a */
L_00968389: ;
    s3_instruction(c, 0x00968389u, 5u, 0x4fa6a2b8ull, 0x0ull);
    c->r[0] = 0x4fa6a2u;  /* 00968389 MOV EAX,0x4fa6a2 */
    s3_instruction(c, 0x0096838eu, 2u, 0xf03bull, 0x0ull);
    {   /* 0096838e CMP ESI,EAX */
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
    s3_instruction(c, 0x00968390u, 2u, 0x6d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009683ff; }  /* 00968390 JG 0x9683ff */
    s3_instruction(c, 0x00968392u, 6u, 0x647840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00968392 JE 0x9689df */
    s3_instruction(c, 0x00968398u, 6u, 0x4f5c6dfe81ull, 0x0ull);
    {   /* 00968398 CMP ESI,0x4f5c6d */
        uint32_t a_ = c->r[6], b_ = 0x4f5c6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096839eu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009683ed; }  /* 0096839e JE 0x9683ed */
    s3_instruction(c, 0x009683a0u, 6u, 0x4f5c6efe81ull, 0x0ull);
    {   /* 009683a0 CMP ESI,0x4f5c6e */
        uint32_t a_ = c->r[6], b_ = 0x4f5c6eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009683a6u, 6u, 0xd3d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 009683a6 JE 0x9690e9 */
    s3_instruction(c, 0x009683acu, 6u, 0x4f7f90fe81ull, 0x0ull);
    {   /* 009683ac CMP ESI,0x4f7f90 */
        uint32_t a_ = c->r[6], b_ = 0x4f7f90u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009683b2u, 6u, 0xd31840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 009683b2 JE 0x9690e9 */
    s3_instruction(c, 0x009683b8u, 6u, 0x4f8378fe81ull, 0x0ull);
    {   /* 009683b8 CMP ESI,0x4f8378 */
        uint32_t a_ = c->r[6], b_ = 0x4f8378u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009683beu, 6u, 0xfffff7c78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x9683beu; recomp_jump(c, 0x967b8bu); return; }  /* 009683be JLE 0x967b8b */
    s3_instruction(c, 0x009683c4u, 6u, 0x4f837afe81ull, 0x0ull);
    {   /* 009683c4 CMP ESI,0x4f837a */
        uint32_t a_ = c->r[6], b_ = 0x4f837au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009683cau, 6u, 0x60f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009689df; }  /* 009683ca JLE 0x9689df */
    s3_instruction(c, 0x009683d0u, 6u, 0x4f837bfe81ull, 0x0ull);
    {   /* 009683d0 CMP ESI,0x4f837b */
        uint32_t a_ = c->r[6], b_ = 0x4f837bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009683d6u, 6u, 0xfffff7af8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x9683d6u; recomp_jump(c, 0x967b8bu); return; }  /* 009683d6 JLE 0x967b8b */
    s3_instruction(c, 0x009683dcu, 6u, 0x4f837efe81ull, 0x0ull);
    {   /* 009683dc CMP ESI,0x4f837e */
        uint32_t a_ = c->r[6], b_ = 0x4f837eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009683e2u, 6u, 0xd018e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690e9; }  /* 009683e2 JLE 0x9690e9 */
    s3_instruction(c, 0x009683e8u, 5u, 0xfffff79ee9ull, 0x0ull);
    c->eip = 0x9683e8u; recomp_jump(c, 0x967b8bu); return;  /* 009683e8 JMP 0x967b8b */
L_009683ed: ;
    s3_instruction(c, 0x009683edu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009683ed PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009683f0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009683f0 MOV ECX,EBX */
    s3_instruction(c, 0x009683f2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009683f2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009683f5u, 5u, 0xfffef625e8ull, 0x0ull);
    {   /* 009683f5 CALL 0x957a1f */
        c->r[4] -= 4; wr32(c->r[4], 0x9683fau);
        recomp_call(c, 0x957a1fu);
    }
    s3_verify_return(c, 0x009683fau);
    s3_instruction(c, 0x009683fau, 5u, 0xfffff77fe9ull, 0x0ull);
    c->eip = 0x9683fau; recomp_jump(c, 0x967b7eu); return;  /* 009683fa JMP 0x967b7e */
L_009683ff: ;
    s3_instruction(c, 0x009683ffu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009683ff MOV EAX,ESI */
    s3_instruction(c, 0x00968401u, 5u, 0x4fa6ab2dull, 0x0ull);
    {   /* 00968401 SUB EAX,0x4fa6ab */
        uint32_t a_ = c->r[0], b_ = 0x4fa6abu;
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
    s3_instruction(c, 0x00968406u, 6u, 0xcdd840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968406 JE 0x9690e9 */
    s3_instruction(c, 0x0096840cu, 5u, 0x3dd2dull, 0x0ull);
    {   /* 0096840c SUB EAX,0x3dd */
        uint32_t a_ = c->r[0], b_ = 0x3ddu;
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
    s3_instruction(c, 0x00968411u, 6u, 0xe5e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00968411 JE 0x969275 */
    s3_instruction(c, 0x00968417u, 3u, 0x3e883ull, 0x0ull);
    {   /* 00968417 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0096841au, 6u, 0xc8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 0096841a JE 0x9690ae */
    s3_instruction(c, 0x00968420u, 5u, 0xfffff6dbe9ull, 0x0ull);
    c->eip = 0x968420u; recomp_jump(c, 0x967b00u); return;  /* 00968420 JMP 0x967b00 */
L_00968425: ;
    s3_instruction(c, 0x00968425u, 5u, 0x8adecdb8ull, 0x0ull);
    c->r[0] = 0x8adecdu;  /* 00968425 MOV EAX,0x8adecd */
    s3_instruction(c, 0x0096842au, 2u, 0xf03bull, 0x0ull);
    {   /* 0096842a CMP ESI,EAX */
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
    s3_instruction(c, 0x0096842cu, 6u, 0xaf8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009684e1; }  /* 0096842c JG 0x9684e1 */
    s3_instruction(c, 0x00968432u, 6u, 0xb4f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f87; }  /* 00968432 JE 0x968f87 */
    s3_instruction(c, 0x00968438u, 5u, 0x895829b8ull, 0x0ull);
    c->r[0] = 0x895829u;  /* 00968438 MOV EAX,0x895829 */
    s3_instruction(c, 0x0096843du, 2u, 0xf03bull, 0x0ull);
    {   /* 0096843d CMP ESI,EAX */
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
    s3_instruction(c, 0x0096843fu, 2u, 0x577full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968498; }  /* 0096843f JG 0x968498 */
    s3_instruction(c, 0x00968441u, 6u, 0xc67840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968441 JE 0x9690ae */
    s3_instruction(c, 0x00968447u, 6u, 0x4faa8ffe81ull, 0x0ull);
    {   /* 00968447 CMP ESI,0x4faa8f */
        uint32_t a_ = c->r[6], b_ = 0x4faa8fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096844du, 6u, 0xfffff7388c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x96844du; recomp_jump(c, 0x967b8bu); return; }  /* 0096844d JL 0x967b8b */
    s3_instruction(c, 0x00968453u, 6u, 0x4faa90fe81ull, 0x0ull);
    {   /* 00968453 CMP ESI,0x4faa90 */
        uint32_t a_ = c->r[6], b_ = 0x4faa90u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968459u, 2u, 0x2b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00968486; }  /* 00968459 JLE 0x968486 */
    s3_instruction(c, 0x0096845bu, 6u, 0x4faa91fe81ull, 0x0ull);
    {   /* 0096845b CMP ESI,0x4faa91 */
        uint32_t a_ = c->r[6], b_ = 0x4faa91u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968461u, 6u, 0xc82840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968461 JE 0x9690e9 */
    s3_instruction(c, 0x00968467u, 6u, 0x7a15e8fe81ull, 0x0ull);
    {   /* 00968467 CMP ESI,0x7a15e8 */
        uint32_t a_ = c->r[6], b_ = 0x7a15e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096846du, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009684cf; }  /* 0096846d JE 0x9684cf */
    s3_instruction(c, 0x0096846fu, 6u, 0x7a15e9fe81ull, 0x0ull);
    {   /* 0096846f CMP ESI,0x7a15e9 */
        uint32_t a_ = c->r[6], b_ = 0x7a15e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968475u, 6u, 0xccb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969146; }  /* 00968475 JE 0x969146 */
    s3_instruction(c, 0x0096847bu, 6u, 0x895828fe81ull, 0x0ull);
    {   /* 0096847b CMP ESI,0x895828 */
        uint32_t a_ = c->r[6], b_ = 0x895828u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968481u, 5u, 0xc58e9ull, 0x0ull);
    goto L_009690de;  /* 00968481 JMP 0x9690de */
L_00968486: ;
    s3_instruction(c, 0x00968486u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00968486 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968489u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00968489 MOV ECX,EBX */
    s3_instruction(c, 0x0096848bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0096848b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096848eu, 5u, 0x15c4e8ull, 0x0ull);
    {   /* 0096848e CALL 0x969a57 */
        c->r[4] -= 4; wr32(c->r[4], 0x968493u);
        recomp_call(c, 0x969a57u);
    }
    s3_verify_return(c, 0x00968493u);
    s3_instruction(c, 0x00968493u, 5u, 0xfffff6e6e9ull, 0x0ull);
    c->eip = 0x968493u; recomp_jump(c, 0x967b7eu); return;  /* 00968493 JMP 0x967b7e */
L_00968498: ;
    s3_instruction(c, 0x00968498u, 6u, 0x89582afe81ull, 0x0ull);
    {   /* 00968498 CMP ESI,0x89582a */
        uint32_t a_ = c->r[6], b_ = 0x89582au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096849eu, 6u, 0xca2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969146; }  /* 0096849e JE 0x969146 */
    s3_instruction(c, 0x009684a4u, 6u, 0x895831fe81ull, 0x0ull);
    {   /* 009684a4 CMP ESI,0x895831 */
        uint32_t a_ = c->r[6], b_ = 0x895831u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009684aau, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009684cf; }  /* 009684aa JE 0x9684cf */
    s3_instruction(c, 0x009684acu, 6u, 0x8adec7fe81ull, 0x0ull);
    {   /* 009684ac CMP ESI,0x8adec7 */
        uint32_t a_ = c->r[6], b_ = 0x8adec7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009684b2u, 6u, 0xfffff6d38e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x9684b2u; recomp_jump(c, 0x967b8bu); return; }  /* 009684b2 JLE 0x967b8b */
    s3_instruction(c, 0x009684b8u, 6u, 0x8adecbfe81ull, 0x0ull);
    {   /* 009684b8 CMP ESI,0x8adecb */
        uint32_t a_ = c->r[6], b_ = 0x8adecbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009684beu, 6u, 0xac38e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00968f87; }  /* 009684be JLE 0x968f87 */
    s3_instruction(c, 0x009684c4u, 6u, 0x8adeccfe81ull, 0x0ull);
    {   /* 009684c4 CMP ESI,0x8adecc */
        uint32_t a_ = c->r[6], b_ = 0x8adeccu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009684cau, 5u, 0xc0fe9ull, 0x0ull);
    goto L_009690de;  /* 009684ca JMP 0x9690de */
L_009684cf: ;
    s3_instruction(c, 0x009684cfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009684cf PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009684d2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009684d2 MOV ECX,EBX */
    s3_instruction(c, 0x009684d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009684d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009684d7u, 5u, 0x4bf5e8ull, 0x0ull);
    {   /* 009684d7 CALL 0x96d0d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9684dcu);
        recomp_call(c, 0x96d0d1u);
    }
    s3_verify_return(c, 0x009684dcu);
    s3_instruction(c, 0x009684dcu, 5u, 0xfffff69de9ull, 0x0ull);
    c->eip = 0x9684dcu; recomp_jump(c, 0x967b7eu); return;  /* 009684dc JMP 0x967b7e */
L_009684e1: ;
    s3_instruction(c, 0x009684e1u, 5u, 0x989a6db8ull, 0x0ull);
    c->r[0] = 0x989a6du;  /* 009684e1 MOV EAX,0x989a6d */
    s3_instruction(c, 0x009684e6u, 2u, 0xf03bull, 0x0ull);
    {   /* 009684e6 CMP ESI,EAX */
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
    s3_instruction(c, 0x009684e8u, 2u, 0x4c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968536; }  /* 009684e8 JG 0x968536 */
    s3_instruction(c, 0x009684eau, 6u, 0xa97840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f87; }  /* 009684ea JE 0x968f87 */
    s3_instruction(c, 0x009684f0u, 6u, 0x8aded0fe81ull, 0x0ull);
    {   /* 009684f0 CMP ESI,0x8aded0 */
        uint32_t a_ = c->r[6], b_ = 0x8aded0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009684f6u, 6u, 0xa8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f87; }  /* 009684f6 JE 0x968f87 */
    s3_instruction(c, 0x009684fcu, 3u, 0xfbc083ull, 0x0ull);
    {   /* 009684fc ADD EAX,-0x5 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x009684ffu, 2u, 0xf03bull, 0x0ull);
    {   /* 009684ff CMP ESI,EAX */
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
    s3_instruction(c, 0x00968501u, 6u, 0xa13840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f1a; }  /* 00968501 JE 0x968f1a */
    s3_instruction(c, 0x00968507u, 6u, 0xfffff67e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968507u; recomp_jump(c, 0x967b8bu); return; }  /* 00968507 JLE 0x967b8b */
    s3_instruction(c, 0x0096850du, 6u, 0x989a6afe81ull, 0x0ull);
    {   /* 0096850d CMP ESI,0x989a6a */
        uint32_t a_ = c->r[6], b_ = 0x989a6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968513u, 6u, 0xc938e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00968513 JLE 0x9691ac */
    s3_instruction(c, 0x00968519u, 6u, 0x989a6bfe81ull, 0x0ull);
    {   /* 00968519 CMP ESI,0x989a6b */
        uint32_t a_ = c->r[6], b_ = 0x989a6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096851fu, 6u, 0x9e9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f0e; }  /* 0096851f JE 0x968f0e */
    s3_instruction(c, 0x00968525u, 6u, 0x989a6cfe81ull, 0x0ull);
    {   /* 00968525 CMP ESI,0x989a6c */
        uint32_t a_ = c->r[6], b_ = 0x989a6cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096852bu, 6u, 0x66c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968b9d; }  /* 0096852b JE 0x968b9d */
    s3_instruction(c, 0x00968531u, 5u, 0xfffff655e9ull, 0x0ull);
    c->eip = 0x968531u; recomp_jump(c, 0x967b8bu); return;  /* 00968531 JMP 0x967b8b */
L_00968536: ;
    s3_instruction(c, 0x00968536u, 6u, 0x989a6ffe81ull, 0x0ull);
    {   /* 00968536 CMP ESI,0x989a6f */
        uint32_t a_ = c->r[6], b_ = 0x989a6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096853cu, 6u, 0xad8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096901a; }  /* 0096853c JE 0x96901a */
    s3_instruction(c, 0x00968542u, 5u, 0x989a71b8ull, 0x0ull);
    c->r[0] = 0x989a71u;  /* 00968542 MOV EAX,0x989a71 */
    s3_instruction(c, 0x00968547u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968547 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968549u, 6u, 0xb5f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968549 JE 0x9690ae */
    s3_instruction(c, 0x0096854fu, 6u, 0xfffff6368e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x96854fu; recomp_jump(c, 0x967b8bu); return; }  /* 0096854f JLE 0x967b8b */
    s3_instruction(c, 0x00968555u, 6u, 0x989a73fe81ull, 0x0ull);
    {   /* 00968555 CMP ESI,0x989a73 */
        uint32_t a_ = c->r[6], b_ = 0x989a73u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096855bu, 6u, 0xc4b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 0096855b JLE 0x9691ac */
    s3_instruction(c, 0x00968561u, 6u, 0x989a76fe81ull, 0x0ull);
    {   /* 00968561 CMP ESI,0x989a76 */
        uint32_t a_ = c->r[6], b_ = 0x989a76u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968567u, 5u, 0xb72e9ull, 0x0ull);
    goto L_009690de;  /* 00968567 JMP 0x9690de */
L_0096856c: ;
    s3_instruction(c, 0x0096856cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0096856c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0096856fu, 5u, 0xfff5c0f9e8ull, 0x0ull);
    {   /* 0096856f CALL 0x8c466d */
        c->r[4] -= 4; wr32(c->r[4], 0x968574u);
        recomp_call(c, 0x8c466du);
    }
    s3_verify_return(c, 0x00968574u);
    s3_instruction(c, 0x00968574u, 2u, 0xc085ull, 0x0ull);
    {   /* 00968574 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968576u, 6u, 0xfffff60f840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x968576u; recomp_jump(c, 0x967b8bu); return; }  /* 00968576 JE 0x967b8b */
    s3_instruction(c, 0x0096857cu, 5u, 0xfffff5eee9ull, 0x0ull);
    c->eip = 0x96857cu; recomp_jump(c, 0x967b6fu); return;  /* 0096857c JMP 0x967b6f */
L_00968581: ;
    s3_instruction(c, 0x00968581u, 5u, 0xb8a588b8ull, 0x0ull);
    c->r[0] = 0xb8a588u;  /* 00968581 MOV EAX,0xb8a588 */
    s3_instruction(c, 0x00968586u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968586 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968588u, 6u, 0x2228f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009687b0; }  /* 00968588 JG 0x9687b0 */
    s3_instruction(c, 0x0096858eu, 6u, 0xce1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 0096858e JE 0x969275 */
    s3_instruction(c, 0x00968594u, 5u, 0xa9634bb8ull, 0x0ull);
    c->r[0] = 0xa9634bu;  /* 00968594 MOV EAX,0xa9634b */
    s3_instruction(c, 0x00968599u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968599 CMP ESI,EAX */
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
    s3_instruction(c, 0x0096859bu, 6u, 0x1678f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968708; }  /* 0096859b JG 0x968708 */
    s3_instruction(c, 0x009685a1u, 6u, 0xcce840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009685a1 JE 0x969275 */
    s3_instruction(c, 0x009685a7u, 5u, 0xa7dca9b8ull, 0x0ull);
    c->r[0] = 0xa7dca9u;  /* 009685a7 MOV EAX,0xa7dca9 */
    s3_instruction(c, 0x009685acu, 2u, 0xf03bull, 0x0ull);
    {   /* 009685ac CMP ESI,EAX */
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
    s3_instruction(c, 0x009685aeu, 6u, 0x1138f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009686c7; }  /* 009685ae JG 0x9686c7 */
    s3_instruction(c, 0x009685b4u, 6u, 0xbf2840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009685b4 JE 0x9691ac */
    s3_instruction(c, 0x009685bau, 6u, 0x989a78fe81ull, 0x0ull);
    {   /* 009685ba CMP ESI,0x989a78 */
        uint32_t a_ = c->r[6], b_ = 0x989a78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009685c0u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968609; }  /* 009685c0 JE 0x968609 */
    s3_instruction(c, 0x009685c2u, 6u, 0x989a7bfe81ull, 0x0ull);
    {   /* 009685c2 CMP ESI,0x989a7b */
        uint32_t a_ = c->r[6], b_ = 0x989a7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009685c8u, 6u, 0xbde840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009685c8 JE 0x9691ac */
    s3_instruction(c, 0x009685ceu, 6u, 0x989a7cfe81ull, 0x0ull);
    {   /* 009685ce CMP ESI,0x989a7c */
        uint32_t a_ = c->r[6], b_ = 0x989a7cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009685d4u, 6u, 0xad4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 009685d4 JE 0x9690ae */
    s3_instruction(c, 0x009685dau, 6u, 0x989a7dfe81ull, 0x0ull);
    {   /* 009685da CMP ESI,0x989a7d */
        uint32_t a_ = c->r[6], b_ = 0x989a7du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009685e0u, 6u, 0xfffff5a58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x9685e0u; recomp_jump(c, 0x967b8bu); return; }  /* 009685e0 JLE 0x967b8b */
    s3_instruction(c, 0x009685e6u, 6u, 0x989a7ffe81ull, 0x0ull);
    {   /* 009685e6 CMP ESI,0x989a7f */
        uint32_t a_ = c->r[6], b_ = 0x989a7fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009685ecu, 6u, 0xbba8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 009685ec JLE 0x9691ac */
    s3_instruction(c, 0x009685f2u, 6u, 0x989a82fe81ull, 0x0ull);
    {   /* 009685f2 CMP ESI,0x989a82 */
        uint32_t a_ = c->r[6], b_ = 0x989a82u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009685f8u, 6u, 0xfffff58d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x9685f8u; recomp_jump(c, 0x967b8bu); return; }  /* 009685f8 JLE 0x967b8b */
    s3_instruction(c, 0x009685feu, 6u, 0x989a87fe81ull, 0x0ull);
    {   /* 009685fe CMP ESI,0x989a87 */
        uint32_t a_ = c->r[6], b_ = 0x989a87u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968604u, 5u, 0x552e9ull, 0x0ull);
    goto L_00968b5b;  /* 00968604 JMP 0x968b5b */
L_00968609: ;
    s3_instruction(c, 0x00968609u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00968609 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0096860cu, 6u, 0xcbc888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcbcu));  /* 0096860c MOV ECX,dword ptr [EAX + 0xcbc] */
    s3_instruction(c, 0x00968612u, 5u, 0xffdbcb7de8ull, 0x0ull);
    {   /* 00968612 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x968617u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x00968617u);
    s3_instruction(c, 0x00968617u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00968617 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00968619u, 5u, 0x1d7ae13dull, 0x0ull);
    {   /* 00968619 CMP EAX,0x1d7ae1 */
        uint32_t a_ = c->r[0], b_ = 0x1d7ae1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096861eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968627; }  /* 0096861e JE 0x968627 */
    s3_instruction(c, 0x00968620u, 5u, 0x1d7ae23dull, 0x0ull);
    {   /* 00968620 CMP EAX,0x1d7ae2 */
        uint32_t a_ = c->r[0], b_ = 0x1d7ae2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968625u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00968641; }  /* 00968625 JNE 0x968641 */
L_00968627: ;
    s3_instruction(c, 0x00968627u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00968627 MOV ECX,EDI */
    s3_instruction(c, 0x00968629u, 5u, 0xffd9ccdbe8ull, 0x0ull);
    {   /* 00968629 CALL 0x705309 */
        c->r[4] -= 4; wr32(c->r[4], 0x96862eu);
        recomp_call(c, 0x705309u);
    }
    s3_verify_return(c, 0x0096862eu);
    s3_instruction(c, 0x0096862eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0096862e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968630u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00968641; }  /* 00968630 JNE 0x968641 */
    s3_instruction(c, 0x00968632u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00968632 MOV ECX,EDI */
    s3_instruction(c, 0x00968634u, 5u, 0xffd9cd0ae8ull, 0x0ull);
    {   /* 00968634 CALL 0x705343 */
        c->r[4] -= 4; wr32(c->r[4], 0x968639u);
        recomp_call(c, 0x705343u);
    }
    s3_verify_return(c, 0x00968639u);
    s3_instruction(c, 0x00968639u, 2u, 0xc085ull, 0x0ull);
    {   /* 00968639 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096863bu, 6u, 0xfffff52e840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x96863bu; recomp_jump(c, 0x967b6fu); return; }  /* 0096863b JE 0x967b6f */
L_00968641: ;
    s3_instruction(c, 0x00968641u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00968641 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00968643u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00968643 MOV ECX,EBX */
    s3_instruction(c, 0x00968645u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00968645 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x968648u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00968648u);
    s3_instruction(c, 0x00968648u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00968648 CDQ */
    s3_instruction(c, 0x00968649u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00968649 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0096864eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x96864eu);  /* 0096864e IDIV ECX */
    s3_instruction(c, 0x00968650u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00968650 MOV ESI,EAX */
    s3_instruction(c, 0x00968652u, 1u, 0x4eull, 0x0ull);
    {   /* 00968652 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968653u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00968653 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00968655u, 2u, 0xf61bull, 0x0ull);
    {   /* 00968655 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968657u, 4u, 0x106583ull, 0x0ull);
    {   /* 00968657 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096865bu, 6u, 0xff67697fe681ull, 0x0ull);
    {   /* 0096865b AND ESI,0xff67697f */
        uint32_t r_ = (c->r[6] & 0xff67697fu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968661u, 6u, 0x989a76c681ull, 0x0ull);
    {   /* 00968661 ADD ESI,0x989a76 */
        uint32_t a_ = c->r[6], b_ = 0x989a76u;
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
    s3_instruction(c, 0x00968667u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00968667 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0096866au, 5u, 0x146468ull, 0x0ull);
    {   /* 0096866a PUSH 0x1464 */
        uint32_t v_ = 0x1464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096866fu, 1u, 0x50ull, 0x0ull);
    {   /* 0096866f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968670u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00968670 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00968674u, 5u, 0xffe3618ce8ull, 0x0ull);
    {   /* 00968674 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x968679u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00968679u);
    s3_instruction(c, 0x00968679u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968679 MOV ECX,EAX */
    s3_instruction(c, 0x0096867bu, 5u, 0xffa9ddd5e8ull, 0x0ull);
    {   /* 0096867b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x968680u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00968680u);
    s3_instruction(c, 0x00968680u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00968680 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00968686u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00968686 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00968688u, 1u, 0x56ull, 0x0ull);
    {   /* 00968688 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968689u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00968689 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0096868du, 5u, 0xffdf40c3e8ull, 0x0ull);
    {   /* 0096868d CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x968692u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00968692u);
    s3_instruction(c, 0x00968692u, 3u, 0x470ffull, 0x0ull);
    {   /* 00968692 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968695u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00968695 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00968698u, 1u, 0x57ull, 0x0ull);
    {   /* 00968698 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968699u, 1u, 0x50ull, 0x0ull);
    {   /* 00968699 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096869au, 5u, 0xffadd4ace8ull, 0x0ull);
    {   /* 0096869a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x96869fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0096869fu);
    s3_instruction(c, 0x0096869fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0096869f ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009686a2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009686a2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009686a5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009686a5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009686a9u, 5u, 0xffa9dc31e8ull, 0x0ull);
    {   /* 009686a9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9686aeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009686aeu);
    s3_instruction(c, 0x009686aeu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 009686ae LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009686b1u, 2u, 0xc6aull, 0x0ull);
    {   /* 009686b1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009686b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009686b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009686b4u, 5u, 0xffb27ffce8ull, 0x0ull);
    {   /* 009686b4 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9686b9u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x009686b9u);
    s3_instruction(c, 0x009686b9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009686b9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009686bdu, 1u, 0x59ull, 0x0ull);
    {   /* 009686bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009686beu, 1u, 0x59ull, 0x0ull);
    {   /* 009686be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009686bfu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009686bf LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009686c2u, 5u, 0x8b6e9ull, 0x0ull);
    goto L_00968f7d;  /* 009686c2 JMP 0x968f7d */
L_009686c7: ;
    s3_instruction(c, 0x009686c7u, 6u, 0xa7dcaafe81ull, 0x0ull);
    {   /* 009686c7 CMP ESI,0xa7dcaa */
        uint32_t a_ = c->r[6], b_ = 0xa7dcaau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009686cdu, 6u, 0xfffff4b88c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x9686cdu; recomp_jump(c, 0x967b8bu); return; }  /* 009686cd JL 0x967b8b */
    s3_instruction(c, 0x009686d3u, 6u, 0xa7dcabfe81ull, 0x0ull);
    {   /* 009686d3 CMP ESI,0xa7dcab */
        uint32_t a_ = c->r[6], b_ = 0xa7dcabu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009686d9u, 6u, 0x9cf8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690ae; }  /* 009686d9 JLE 0x9690ae */
    s3_instruction(c, 0x009686dfu, 6u, 0xa7dcacfe81ull, 0x0ull);
    {   /* 009686df CMP ESI,0xa7dcac */
        uint32_t a_ = c->r[6], b_ = 0xa7dcacu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009686e5u, 6u, 0x2f4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 009686e5 JE 0x9689df */
    s3_instruction(c, 0x009686ebu, 6u, 0xa96349fe81ull, 0x0ull);
    {   /* 009686eb CMP ESI,0xa96349 */
        uint32_t a_ = c->r[6], b_ = 0xa96349u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009686f1u, 6u, 0xfffff3a1840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x9686f1u; recomp_jump(c, 0x967a98u); return; }  /* 009686f1 JE 0x967a98 */
    s3_instruction(c, 0x009686f7u, 6u, 0xa9634afe81ull, 0x0ull);
    {   /* 009686f7 CMP ESI,0xa9634a */
        uint32_t a_ = c->r[6], b_ = 0xa9634au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009686fdu, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096879d; }  /* 009686fd JE 0x96879d */
    s3_instruction(c, 0x00968703u, 5u, 0xfffff483e9ull, 0x0ull);
    c->eip = 0x968703u; recomp_jump(c, 0x967b8bu); return;  /* 00968703 JMP 0x967b8b */
L_00968708: ;
    s3_instruction(c, 0x00968708u, 5u, 0xa98a5eb8ull, 0x0ull);
    c->r[0] = 0xa98a5eu;  /* 00968708 MOV EAX,0xa98a5e */
    s3_instruction(c, 0x0096870du, 2u, 0xf03bull, 0x0ull);
    {   /* 0096870d CMP ESI,EAX */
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
    s3_instruction(c, 0x0096870fu, 2u, 0x557full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968766; }  /* 0096870f JG 0x968766 */
    s3_instruction(c, 0x00968711u, 6u, 0x997840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968711 JE 0x9690ae */
    s3_instruction(c, 0x00968717u, 6u, 0xa9634cfe81ull, 0x0ull);
    {   /* 00968717 CMP ESI,0xa9634c */
        uint32_t a_ = c->r[6], b_ = 0xa9634cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096871du, 6u, 0x9c6840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 0096871d JE 0x9690e9 */
    s3_instruction(c, 0x00968723u, 6u, 0xa9634dfe81ull, 0x0ull);
    {   /* 00968723 CMP ESI,0xa9634d */
        uint32_t a_ = c->r[6], b_ = 0xa9634du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968729u, 6u, 0x24b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096897a; }  /* 00968729 JE 0x96897a */
    s3_instruction(c, 0x0096872fu, 3u, 0xfbc083ull, 0x0ull);
    {   /* 0096872f ADD EAX,-0x5 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x00968732u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968732 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968734u, 6u, 0xa72840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968734 JE 0x9691ac */
    s3_instruction(c, 0x0096873au, 6u, 0xfffff44b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x96873au; recomp_jump(c, 0x967b8bu); return; }  /* 0096873a JLE 0x967b8b */
    s3_instruction(c, 0x00968740u, 6u, 0xa98a5bfe81ull, 0x0ull);
    {   /* 00968740 CMP ESI,0xa98a5b */
        uint32_t a_ = c->r[6], b_ = 0xa98a5bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968746u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00968753; }  /* 00968746 JLE 0x968753 */
    s3_instruction(c, 0x00968748u, 6u, 0xa98a5cfe81ull, 0x0ull);
    {   /* 00968748 CMP ESI,0xa98a5c */
        uint32_t a_ = c->r[6], b_ = 0xa98a5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096874eu, 5u, 0x2c8e9ull, 0x0ull);
    goto L_00968a1b;  /* 0096874e JMP 0x968a1b */
L_00968753: ;
    s3_instruction(c, 0x00968753u, 4u, 0x1ee87d83ull, 0x0ull);
    {   /* 00968753 CMP dword ptr [EBP + -0x18],0x1e */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968757u, 6u, 0x951840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968757 JE 0x9690ae */
    s3_instruction(c, 0x0096875du, 4u, 0x28e87d83ull, 0x0ull);
    {   /* 0096875d CMP dword ptr [EBP + -0x18],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968761u, 5u, 0x942e9ull, 0x0ull);
    goto L_009690a8;  /* 00968761 JMP 0x9690a8 */
L_00968766: ;
    s3_instruction(c, 0x00968766u, 6u, 0xa98a5ffe81ull, 0x0ull);
    {   /* 00968766 CMP ESI,0xa98a5f */
        uint32_t a_ = c->r[6], b_ = 0xa98a5fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096876cu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096879d; }  /* 0096876c JE 0x96879d */
    s3_instruction(c, 0x0096876eu, 6u, 0xb71ee8fe81ull, 0x0ull);
    {   /* 0096876e CMP ESI,0xb71ee8 */
        uint32_t a_ = c->r[6], b_ = 0xb71ee8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968774u, 6u, 0xfffff4118e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968774u; recomp_jump(c, 0x967b8bu); return; }  /* 00968774 JLE 0x967b8b */
    s3_instruction(c, 0x0096877au, 6u, 0xb71eeafe81ull, 0x0ull);
    {   /* 0096877a CMP ESI,0xb71eea */
        uint32_t a_ = c->r[6], b_ = 0xb71eeau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968780u, 6u, 0xa268e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00968780 JLE 0x9691ac */
    s3_instruction(c, 0x00968786u, 6u, 0xb71eebfe81ull, 0x0ull);
    {   /* 00968786 CMP ESI,0xb71eeb */
        uint32_t a_ = c->r[6], b_ = 0xb71eebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096878cu, 6u, 0xaf9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 0096878c JE 0x96928b */
    s3_instruction(c, 0x00968792u, 6u, 0xb71eecfe81ull, 0x0ull);
    {   /* 00968792 CMP ESI,0xb71eec */
        uint32_t a_ = c->r[6], b_ = 0xb71eecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968798u, 5u, 0xfffff826e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00967fc3;  /* 00968798 JMP 0x967fc3 */
L_0096879d: ;
    s3_instruction(c, 0x0096879du, 4u, 0x1ee87d83ull, 0x0ull);
    {   /* 0096879d CMP dword ptr [EBP + -0x18],0x1e */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009687a1u, 6u, 0xfffff3c8840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x9687a1u; recomp_jump(c, 0x967b6fu); return; }  /* 009687a1 JE 0x967b6f */
    s3_instruction(c, 0x009687a7u, 4u, 0x28e87d83ull, 0x0ull);
    {   /* 009687a7 CMP dword ptr [EBP + -0x18],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009687abu, 5u, 0xfffff3b9e9ull, 0x0ull);
    c->eip = 0x9687abu; recomp_jump(c, 0x967b69u); return;  /* 009687ab JMP 0x967b69 */
L_009687b0: ;
    s3_instruction(c, 0x009687b0u, 5u, 0xc6612ab8ull, 0x0ull);
    c->r[0] = 0xc6612au;  /* 009687b0 MOV EAX,0xc6612a */
    s3_instruction(c, 0x009687b5u, 2u, 0xf03bull, 0x0ull);
    {   /* 009687b5 CMP ESI,EAX */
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
    s3_instruction(c, 0x009687b7u, 2u, 0x7f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968838; }  /* 009687b7 JG 0x968838 */
    s3_instruction(c, 0x009687b9u, 6u, 0x9ed840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009687b9 JE 0x9691ac */
    s3_instruction(c, 0x009687bfu, 5u, 0xb8a58eb8ull, 0x0ull);
    c->r[0] = 0xb8a58eu;  /* 009687bf MOV EAX,0xb8a58e */
    s3_instruction(c, 0x009687c4u, 2u, 0xf03bull, 0x0ull);
    {   /* 009687c4 CMP ESI,EAX */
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
    s3_instruction(c, 0x009687c6u, 2u, 0x347full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009687fc; }  /* 009687c6 JG 0x9687fc */
    s3_instruction(c, 0x009687c8u, 6u, 0xabd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 009687c8 JE 0x96928b */
    s3_instruction(c, 0x009687ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009687ce MOV EAX,ESI */
    s3_instruction(c, 0x009687d0u, 5u, 0xb8a5892dull, 0x0ull);
    {   /* 009687d0 SUB EAX,0xb8a589 */
        uint32_t a_ = c->r[0], b_ = 0xb8a589u;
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
    s3_instruction(c, 0x009687d5u, 6u, 0x198840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968973; }  /* 009687d5 JE 0x968973 */
    s3_instruction(c, 0x009687dbu, 1u, 0x48ull, 0x0ull);
    {   /* 009687db DEC EAX */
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
    s3_instruction(c, 0x009687dcu, 6u, 0xaa9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 009687dc JE 0x96928b */
    s3_instruction(c, 0x009687e2u, 1u, 0x48ull, 0x0ull);
    {   /* 009687e2 DEC EAX */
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
    s3_instruction(c, 0x009687e3u, 6u, 0x95d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969146; }  /* 009687e3 JE 0x969146 */
    s3_instruction(c, 0x009687e9u, 1u, 0x48ull, 0x0ull);
    {   /* 009687e9 DEC EAX */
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
    s3_instruction(c, 0x009687eau, 6u, 0x9a6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969196; }  /* 009687ea JE 0x969196 */
    s3_instruction(c, 0x009687f0u, 1u, 0x48ull, 0x0ull);
    {   /* 009687f0 DEC EAX */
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
    s3_instruction(c, 0x009687f1u, 6u, 0x966840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096915d; }  /* 009687f1 JE 0x96915d */
    s3_instruction(c, 0x009687f7u, 5u, 0xfffff38fe9ull, 0x0ull);
    c->eip = 0x9687f7u; recomp_jump(c, 0x967b8bu); return;  /* 009687f7 JMP 0x967b8b */
L_009687fc: ;
    s3_instruction(c, 0x009687fcu, 6u, 0xb8cc9afe81ull, 0x0ull);
    {   /* 009687fc CMP ESI,0xb8cc9a */
        uint32_t a_ = c->r[6], b_ = 0xb8cc9au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968802u, 6u, 0x16b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968973; }  /* 00968802 JE 0x968973 */
    s3_instruction(c, 0x00968808u, 6u, 0xb8cc9bfe81ull, 0x0ull);
    {   /* 00968808 CMP ESI,0xb8cc9b */
        uint32_t a_ = c->r[6], b_ = 0xb8cc9bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096880eu, 6u, 0xa77840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 0096880e JE 0x96928b */
    s3_instruction(c, 0x00968814u, 5u, 0xb8cc9cb8ull, 0x0ull);
    c->r[0] = 0xb8cc9cu;  /* 00968814 MOV EAX,0xb8cc9c */
    s3_instruction(c, 0x00968819u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968819 CMP ESI,EAX */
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
    s3_instruction(c, 0x0096881bu, 6u, 0x1be840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 0096881b JE 0x9689df */
    s3_instruction(c, 0x00968821u, 6u, 0xfffff3648e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968821u; recomp_jump(c, 0x967b8bu); return; }  /* 00968821 JLE 0x967b8b */
    s3_instruction(c, 0x00968827u, 6u, 0xb8cc9efe81ull, 0x0ull);
    {   /* 00968827 CMP ESI,0xb8cc9e */
        uint32_t a_ = c->r[6], b_ = 0xb8cc9eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096882du, 6u, 0xa588e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096928b; }  /* 0096882d JLE 0x96928b */
    s3_instruction(c, 0x00968833u, 5u, 0xfffff353e9ull, 0x0ull);
    c->eip = 0x968833u; recomp_jump(c, 0x967b8bu); return;  /* 00968833 JMP 0x967b8b */
L_00968838: ;
    s3_instruction(c, 0x00968838u, 5u, 0xc7e7ceb8ull, 0x0ull);
    c->r[0] = 0xc7e7ceu;  /* 00968838 MOV EAX,0xc7e7ce */
    s3_instruction(c, 0x0096883du, 2u, 0xf03bull, 0x0ull);
    {   /* 0096883d CMP ESI,EAX */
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
    s3_instruction(c, 0x0096883fu, 2u, 0x4b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096888c; }  /* 0096883f JG 0x96888c */
    s3_instruction(c, 0x00968841u, 6u, 0x965840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968841 JE 0x9691ac */
    s3_instruction(c, 0x00968847u, 6u, 0xc6612bfe81ull, 0x0ull);
    {   /* 00968847 CMP ESI,0xc6612b */
        uint32_t a_ = c->r[6], b_ = 0xc6612bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096884du, 6u, 0x896840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 0096884d JE 0x9690e9 */
    s3_instruction(c, 0x00968853u, 6u, 0xc6612cfe81ull, 0x0ull);
    {   /* 00968853 CMP ESI,0xc6612c */
        uint32_t a_ = c->r[6], b_ = 0xc6612cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968859u, 6u, 0x180840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 00968859 JE 0x9689df */
    s3_instruction(c, 0x0096885fu, 3u, 0xfbc083ull, 0x0ull);
    {   /* 0096885f ADD EAX,-0x5 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x00968862u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968862 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968864u, 6u, 0xfffff6d5840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00967f3f; }  /* 00968864 JE 0x967f3f */
    s3_instruction(c, 0x0096886au, 6u, 0xfffff31b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x96886au; recomp_jump(c, 0x967b8bu); return; }  /* 0096886a JLE 0x967b8b */
    s3_instruction(c, 0x00968870u, 6u, 0xc7e7cbfe81ull, 0x0ull);
    {   /* 00968870 CMP ESI,0xc7e7cb */
        uint32_t a_ = c->r[6], b_ = 0xc7e7cbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968876u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00968883; }  /* 00968876 JLE 0x968883 */
    s3_instruction(c, 0x00968878u, 6u, 0xc7e7cdfe81ull, 0x0ull);
    {   /* 00968878 CMP ESI,0xc7e7cd */
        uint32_t a_ = c->r[6], b_ = 0xc7e7cdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096887eu, 5u, 0xfffff7e7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0096806a;  /* 0096887e JMP 0x96806a */
L_00968883: ;
    s3_instruction(c, 0x00968883u, 4u, 0x2de87d83ull, 0x0ull);
    {   /* 00968883 CMP dword ptr [EBP + -0x18],0x2d */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968887u, 5u, 0xfffff2dde9ull, 0x0ull);
    c->eip = 0x968887u; recomp_jump(c, 0x967b69u); return;  /* 00968887 JMP 0x967b69 */
L_0096888c: ;
    s3_instruction(c, 0x0096888cu, 6u, 0xc80ed8fe81ull, 0x0ull);
    {   /* 0096888c CMP ESI,0xc80ed8 */
        uint32_t a_ = c->r[6], b_ = 0xc80ed8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968892u, 6u, 0xfffff2f38c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x968892u; recomp_jump(c, 0x967b8bu); return; }  /* 00968892 JL 0x967b8b */
    s3_instruction(c, 0x00968898u, 6u, 0xc80ed9fe81ull, 0x0ull);
    {   /* 00968898 CMP ESI,0xc80ed9 */
        uint32_t a_ = c->r[6], b_ = 0xc80ed9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096889eu, 6u, 0x8458e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690e9; }  /* 0096889e JLE 0x9690e9 */
    s3_instruction(c, 0x009688a4u, 6u, 0xc80edafe81ull, 0x0ull);
    {   /* 009688a4 CMP ESI,0xc80eda */
        uint32_t a_ = c->r[6], b_ = 0xc80edau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009688aau, 6u, 0x979840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 009688aa JE 0x969229 */
    s3_instruction(c, 0x009688b0u, 6u, 0xc80edcfe81ull, 0x0ull);
    {   /* 009688b0 CMP ESI,0xc80edc */
        uint32_t a_ = c->r[6], b_ = 0xc80edcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009688b6u, 6u, 0x123840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 009688b6 JE 0x9689df */
    s3_instruction(c, 0x009688bcu, 6u, 0xc80eddfe81ull, 0x0ull);
    {   /* 009688bc CMP ESI,0xc80edd */
        uint32_t a_ = c->r[6], b_ = 0xc80eddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009688c2u, 5u, 0xfffffa66e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0096832d;  /* 009688c2 JMP 0x96832d */
L_009688c7: ;
    s3_instruction(c, 0x009688c7u, 5u, 0x13157fdb8ull, 0x0ull);
    c->r[0] = 0x13157fdu;  /* 009688c7 MOV EAX,0x13157fd */
    s3_instruction(c, 0x009688ccu, 2u, 0xf03bull, 0x0ull);
    {   /* 009688cc CMP ESI,EAX */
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
    s3_instruction(c, 0x009688ceu, 6u, 0x6c58f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968f99; }  /* 009688ce JG 0x968f99 */
    s3_instruction(c, 0x009688d4u, 6u, 0x6ad840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f87; }  /* 009688d4 JE 0x968f87 */
    s3_instruction(c, 0x009688dau, 5u, 0xe6935ab8ull, 0x0ull);
    c->r[0] = 0xe6935au;  /* 009688da MOV EAX,0xe6935a */
    s3_instruction(c, 0x009688dfu, 2u, 0xf03bull, 0x0ull);
    {   /* 009688df CMP ESI,EAX */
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
    s3_instruction(c, 0x009688e1u, 6u, 0x1588f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968a3f; }  /* 009688e1 JG 0x968a3f */
    s3_instruction(c, 0x009688e7u, 6u, 0x139840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968a26; }  /* 009688e7 JE 0x968a26 */
    s3_instruction(c, 0x009688edu, 5u, 0xd7511ab8ull, 0x0ull);
    c->r[0] = 0xd7511au;  /* 009688ed MOV EAX,0xd7511a */
    s3_instruction(c, 0x009688f2u, 2u, 0xf03bull, 0x0ull);
    {   /* 009688f2 CMP ESI,EAX */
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
    s3_instruction(c, 0x009688f4u, 6u, 0x928f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096898c; }  /* 009688f4 JG 0x96898c */
    s3_instruction(c, 0x009688fau, 6u, 0x7e9840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 009688fa JE 0x9690e9 */
    s3_instruction(c, 0x00968900u, 5u, 0xd72a0bb8ull, 0x0ull);
    c->r[0] = 0xd72a0bu;  /* 00968900 MOV EAX,0xd72a0b */
    s3_instruction(c, 0x00968905u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968905 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968907u, 2u, 0x3c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968945; }  /* 00968907 JG 0x968945 */
    s3_instruction(c, 0x00968909u, 6u, 0x966840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00968909 JE 0x969275 */
    s3_instruction(c, 0x0096890fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0096890f MOV EAX,ESI */
    s3_instruction(c, 0x00968911u, 5u, 0xd5a36a2dull, 0x0ull);
    {   /* 00968911 SUB EAX,0xd5a36a */
        uint32_t a_ = c->r[0], b_ = 0xd5a36au;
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
    s3_instruction(c, 0x00968916u, 6u, 0x792840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968916 JE 0x9690ae */
    s3_instruction(c, 0x0096891cu, 1u, 0x48ull, 0x0ull);
    {   /* 0096891c DEC EAX */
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
    s3_instruction(c, 0x0096891du, 6u, 0x889840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 0096891d JE 0x9691ac */
    s3_instruction(c, 0x00968923u, 1u, 0x48ull, 0x0ull);
    {   /* 00968923 DEC EAX */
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
    s3_instruction(c, 0x00968924u, 6u, 0x7bf840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968924 JE 0x9690e9 */
    s3_instruction(c, 0x0096892au, 1u, 0x48ull, 0x0ull);
    {   /* 0096892a DEC EAX */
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
    s3_instruction(c, 0x0096892bu, 6u, 0xae840full, 0x0ull);
    if (c->eflags_zf) { goto L_009689df; }  /* 0096892b JE 0x9689df */
    s3_instruction(c, 0x00968931u, 5u, 0x1869d2dull, 0x0ull);
    {   /* 00968931 SUB EAX,0x1869d */
        uint32_t a_ = c->r[0], b_ = 0x1869du;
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
    s3_instruction(c, 0x00968936u, 6u, 0xfffff24f850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x968936u; recomp_jump(c, 0x967b8bu); return; }  /* 00968936 JNE 0x967b8b */
L_0096893c: ;
    s3_instruction(c, 0x0096893cu, 2u, 0x6aull, 0x0ull);
    {   /* 0096893c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096893eu, 2u, 0x2f6aull, 0x0ull);
    {   /* 0096893e PUSH 0x2f */
        uint32_t v_ = 0x2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968940u, 5u, 0x855e9ull, 0x0ull);
    goto L_0096919a;  /* 00968940 JMP 0x96919a */
L_00968945: ;
    s3_instruction(c, 0x00968945u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00968945 MOV EAX,ESI */
    s3_instruction(c, 0x00968947u, 5u, 0xd72a0c2dull, 0x0ull);
    {   /* 00968947 SUB EAX,0xd72a0c */
        uint32_t a_ = c->r[0], b_ = 0xd72a0cu;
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
    s3_instruction(c, 0x0096894cu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096897a; }  /* 0096894c JE 0x96897a */
    s3_instruction(c, 0x0096894eu, 1u, 0x48ull, 0x0ull);
    {   /* 0096894e DEC EAX */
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
    s3_instruction(c, 0x0096894fu, 1u, 0x48ull, 0x0ull);
    {   /* 0096894f DEC EAX */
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
    s3_instruction(c, 0x00968950u, 6u, 0x793840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968950 JE 0x9690e9 */
    s3_instruction(c, 0x00968956u, 5u, 0x23252dull, 0x0ull);
    {   /* 00968956 SUB EAX,0x2325 */
        uint32_t a_ = c->r[0], b_ = 0x2325u;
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
    s3_instruction(c, 0x0096895bu, 6u, 0x84b840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 0096895b JE 0x9691ac */
    s3_instruction(c, 0x00968961u, 5u, 0x3e52dull, 0x0ull);
    {   /* 00968961 SUB EAX,0x3e5 */
        uint32_t a_ = c->r[0], b_ = 0x3e5u;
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
L_00968966: ;
    s3_instruction(c, 0x00968966u, 6u, 0x840840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968966 JE 0x9691ac */
L_0096896c: ;
    s3_instruction(c, 0x0096896cu, 1u, 0x48ull, 0x0ull);
    {   /* 0096896c DEC EAX */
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
    s3_instruction(c, 0x0096896du, 6u, 0xfffff218850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x96896du; recomp_jump(c, 0x967b8bu); return; }  /* 0096896d JNE 0x967b8b */
L_00968973: ;
    s3_instruction(c, 0x00968973u, 2u, 0x46aull, 0x0ull);
    {   /* 00968973 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968975u, 5u, 0xfffff1f7e9ull, 0x0ull);
    c->eip = 0x968975u; recomp_jump(c, 0x967b71u); return;  /* 00968975 JMP 0x967b71 */
L_0096897a: ;
    s3_instruction(c, 0x0096897au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0096897a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096897du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096897d MOV ECX,EBX */
    s3_instruction(c, 0x0096897fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0096897f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968982u, 5u, 0x34b1e8ull, 0x0ull);
    {   /* 00968982 CALL 0x96be38 */
        c->r[4] -= 4; wr32(c->r[4], 0x968987u);
        recomp_call(c, 0x96be38u);
    }
    s3_verify_return(c, 0x00968987u);
    s3_instruction(c, 0x00968987u, 5u, 0xfffff1f2e9ull, 0x0ull);
    c->eip = 0x968987u; recomp_jump(c, 0x967b7eu); return;  /* 00968987 JMP 0x967b7e */
L_0096898c: ;
    s3_instruction(c, 0x0096898cu, 5u, 0xe66c4ab8ull, 0x0ull);
    c->r[0] = 0xe66c4au;  /* 0096898c MOV EAX,0xe66c4a */
    s3_instruction(c, 0x00968991u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968991 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968993u, 2u, 0x657full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009689fa; }  /* 00968993 JG 0x9689fa */
    s3_instruction(c, 0x00968995u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009689f1; }  /* 00968995 JE 0x9689f1 */
    s3_instruction(c, 0x00968997u, 6u, 0xd7511dfe81ull, 0x0ull);
    {   /* 00968997 CMP ESI,0xd7511d */
        uint32_t a_ = c->r[6], b_ = 0xd7511du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096899du, 6u, 0x746840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 0096899d JE 0x9690e9 */
    s3_instruction(c, 0x009689a3u, 6u, 0xd7511efe81ull, 0x0ull);
    {   /* 009689a3 CMP ESI,0xd7511e */
        uint32_t a_ = c->r[6], b_ = 0xd7511eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009689a9u, 6u, 0x87a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 009689a9 JE 0x969229 */
    s3_instruction(c, 0x009689afu, 6u, 0xe4e5a8fe81ull, 0x0ull);
    {   /* 009689af CMP ESI,0xe4e5a8 */
        uint32_t a_ = c->r[6], b_ = 0xe4e5a8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009689b5u, 6u, 0xfffff1d08e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x9689b5u; recomp_jump(c, 0x967b8bu); return; }  /* 009689b5 JLE 0x967b8b */
    s3_instruction(c, 0x009689bbu, 6u, 0xe4e5aafe81ull, 0x0ull);
    {   /* 009689bb CMP ESI,0xe4e5aa */
        uint32_t a_ = c->r[6], b_ = 0xe4e5aau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009689c1u, 6u, 0x6e78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690ae; }  /* 009689c1 JLE 0x9690ae */
    s3_instruction(c, 0x009689c7u, 6u, 0xe4e5abfe81ull, 0x0ull);
    {   /* 009689c7 CMP ESI,0xe4e5ab */
        uint32_t a_ = c->r[6], b_ = 0xe4e5abu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009689cdu, 6u, 0x7d9840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009689cd JE 0x9691ac */
    s3_instruction(c, 0x009689d3u, 6u, 0xe4e5acfe81ull, 0x0ull);
    {   /* 009689d3 CMP ESI,0xe4e5ac */
        uint32_t a_ = c->r[6], b_ = 0xe4e5acu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009689d9u, 6u, 0xfffff1ac850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x9689d9u; recomp_jump(c, 0x967b8bu); return; }  /* 009689d9 JNE 0x967b8b */
L_009689df: ;
    s3_instruction(c, 0x009689dfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009689df PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009689e2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009689e2 MOV ECX,EBX */
    s3_instruction(c, 0x009689e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009689e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009689e7u, 5u, 0x2754e8ull, 0x0ull);
    {   /* 009689e7 CALL 0x96b140 */
        c->r[4] -= 4; wr32(c->r[4], 0x9689ecu);
        recomp_call(c, 0x96b140u);
    }
    s3_verify_return(c, 0x009689ecu);
    s3_instruction(c, 0x009689ecu, 5u, 0xfffff18de9ull, 0x0ull);
    c->eip = 0x9689ecu; recomp_jump(c, 0x967b7eu); return;  /* 009689ec JMP 0x967b7e */
L_009689f1: ;
    s3_instruction(c, 0x009689f1u, 2u, 0x6aull, 0x0ull);
    {   /* 009689f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009689f3u, 2u, 0x306aull, 0x0ull);
    {   /* 009689f3 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009689f5u, 5u, 0x7a0e9ull, 0x0ull);
    goto L_0096919a;  /* 009689f5 JMP 0x96919a */
L_009689fa: ;
    s3_instruction(c, 0x009689fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009689fa MOV EAX,ESI */
    s3_instruction(c, 0x009689fcu, 5u, 0xe66c4b2dull, 0x0ull);
    {   /* 009689fc SUB EAX,0xe66c4b */
        uint32_t a_ = c->r[0], b_ = 0xe66c4bu;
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
    s3_instruction(c, 0x00968a01u, 6u, 0x822840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 00968a01 JE 0x969229 */
    s3_instruction(c, 0x00968a07u, 1u, 0x48ull, 0x0ull);
    {   /* 00968a07 DEC EAX */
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
    s3_instruction(c, 0x00968a08u, 1u, 0x48ull, 0x0ull);
    {   /* 00968a08 DEC EAX */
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
    s3_instruction(c, 0x00968a09u, 6u, 0x69f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968a09 JE 0x9690ae */
    s3_instruction(c, 0x00968a0fu, 1u, 0x48ull, 0x0ull);
    {   /* 00968a0f DEC EAX */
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
    s3_instruction(c, 0x00968a10u, 6u, 0x9e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968ab4; }  /* 00968a10 JE 0x968ab4 */
    s3_instruction(c, 0x00968a16u, 5u, 0x270b2dull, 0x0ull);
    {   /* 00968a16 SUB EAX,0x270b */
        uint32_t a_ = c->r[0], b_ = 0x270bu;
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
L_00968a1b: ;
    s3_instruction(c, 0x00968a1bu, 6u, 0x68d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968a1b JE 0x9690ae */
    s3_instruction(c, 0x00968a21u, 5u, 0xfffff165e9ull, 0x0ull);
    c->eip = 0x968a21u; recomp_jump(c, 0x967b8bu); return;  /* 00968a21 JMP 0x967b8b */
L_00968a26: ;
    s3_instruction(c, 0x00968a26u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00968a26 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00968a2cu, 5u, 0xffae9139e8ull, 0x0ull);
    {   /* 00968a2c CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x968a31u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00968a31u);
    s3_instruction(c, 0x00968a31u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00968a31 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968a34u, 6u, 0xfffff1518f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x968a34u; recomp_jump(c, 0x967b8bu); return; }  /* 00968a34 JG 0x967b8b */
    s3_instruction(c, 0x00968a3au, 5u, 0xfffff130e9ull, 0x0ull);
    c->eip = 0x968a3au; recomp_jump(c, 0x967b6fu); return;  /* 00968a3a JMP 0x967b6f */
L_00968a3f: ;
    s3_instruction(c, 0x00968a3fu, 5u, 0x13130efb8ull, 0x0ull);
    c->r[0] = 0x13130efu;  /* 00968a3f MOV EAX,0x13130ef */
    s3_instruction(c, 0x00968a44u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968a44 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968a46u, 6u, 0xb28f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968afe; }  /* 00968a46 JG 0x968afe */
    s3_instruction(c, 0x00968a4cu, 6u, 0x5c8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096901a; }  /* 00968a4c JE 0x96901a */
    s3_instruction(c, 0x00968a52u, 3u, 0xf9c083ull, 0x0ull);
    {   /* 00968a52 ADD EAX,-0x7 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff9u;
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
    s3_instruction(c, 0x00968a55u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968a55 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968a57u, 2u, 0x647full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968abd; }  /* 00968a57 JG 0x968abd */
    s3_instruction(c, 0x00968a59u, 6u, 0x4bb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f1a; }  /* 00968a59 JE 0x968f1a */
    s3_instruction(c, 0x00968a5fu, 6u, 0xe6935bfe81ull, 0x0ull);
    {   /* 00968a5f CMP ESI,0xe6935b */
        uint32_t a_ = c->r[6], b_ = 0xe6935bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968a65u, 6u, 0xfffff1208c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x968a65u; recomp_jump(c, 0x967b8bu); return; }  /* 00968a65 JL 0x967b8b */
    s3_instruction(c, 0x00968a6bu, 6u, 0xe6935cfe81ull, 0x0ull);
    {   /* 00968a6b CMP ESI,0xe6935c */
        uint32_t a_ = c->r[6], b_ = 0xe6935cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968a71u, 6u, 0x6378e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690ae; }  /* 00968a71 JLE 0x9690ae */
    s3_instruction(c, 0x00968a77u, 6u, 0xe6935dfe81ull, 0x0ull);
    {   /* 00968a77 CMP ESI,0xe6935d */
        uint32_t a_ = c->r[6], b_ = 0xe6935du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968a7du, 6u, 0x7f2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00968a7d JE 0x969275 */
    s3_instruction(c, 0x00968a83u, 6u, 0xe6935efe81ull, 0x0ull);
    {   /* 00968a83 CMP ESI,0xe6935e */
        uint32_t a_ = c->r[6], b_ = 0xe6935eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968a89u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968ab4; }  /* 00968a89 JE 0x968ab4 */
    s3_instruction(c, 0x00968a8bu, 6u, 0xe6935ffe81ull, 0x0ull);
    {   /* 00968a8b CMP ESI,0xe6935f */
        uint32_t a_ = c->r[6], b_ = 0xe6935fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968a91u, 6u, 0x652840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00968a91 JE 0x9690e9 */
    s3_instruction(c, 0x00968a97u, 6u, 0x1312d0dfe81ull, 0x0ull);
    {   /* 00968a97 CMP ESI,0x1312d0d */
        uint32_t a_ = c->r[6], b_ = 0x1312d0du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968a9du, 6u, 0xfffff0e88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968a9du; recomp_jump(c, 0x967b8bu); return; }  /* 00968a9d JLE 0x967b8b */
    s3_instruction(c, 0x00968aa3u, 6u, 0x1312d10fe81ull, 0x0ull);
    {   /* 00968aa3 CMP ESI,0x1312d10 */
        uint32_t a_ = c->r[6], b_ = 0x1312d10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968aa9u, 6u, 0x5f58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690a4; }  /* 00968aa9 JLE 0x9690a4 */
    s3_instruction(c, 0x00968aafu, 5u, 0xfffff0d7e9ull, 0x0ull);
    c->eip = 0x968aafu; recomp_jump(c, 0x967b8bu); return;  /* 00968aaf JMP 0x967b8b */
L_00968ab4: ;
    s3_instruction(c, 0x00968ab4u, 4u, 0x30e87d83ull, 0x0ull);
    {   /* 00968ab4 CMP dword ptr [EBP + -0x18],0x30 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968ab8u, 5u, 0xfffff0ace9ull, 0x0ull);
    c->eip = 0x968ab8u; recomp_jump(c, 0x967b69u); return;  /* 00968ab8 JMP 0x967b69 */
L_00968abd: ;
    s3_instruction(c, 0x00968abdu, 6u, 0x13130e9fe81ull, 0x0ull);
    {   /* 00968abd CMP ESI,0x13130e9 */
        uint32_t a_ = c->r[6], b_ = 0x13130e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968ac3u, 6u, 0xfffff0c28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x968ac3u; recomp_jump(c, 0x967b8bu); return; }  /* 00968ac3 JL 0x967b8b */
    s3_instruction(c, 0x00968ac9u, 6u, 0x13130eafe81ull, 0x0ull);
    {   /* 00968ac9 CMP ESI,0x13130ea */
        uint32_t a_ = c->r[6], b_ = 0x13130eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968acfu, 6u, 0x6d78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00968acf JLE 0x9691ac */
    s3_instruction(c, 0x00968ad5u, 6u, 0x13130ebfe81ull, 0x0ull);
    {   /* 00968ad5 CMP ESI,0x13130eb */
        uint32_t a_ = c->r[6], b_ = 0x13130ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968adbu, 6u, 0x42d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f0e; }  /* 00968adb JE 0x968f0e */
    s3_instruction(c, 0x00968ae1u, 6u, 0x13130ecfe81ull, 0x0ull);
    {   /* 00968ae1 CMP ESI,0x13130ec */
        uint32_t a_ = c->r[6], b_ = 0x13130ecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968ae7u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968b9d; }  /* 00968ae7 JE 0x968b9d */
    s3_instruction(c, 0x00968aedu, 6u, 0x13130edfe81ull, 0x0ull);
    {   /* 00968aed CMP ESI,0x13130ed */
        uint32_t a_ = c->r[6], b_ = 0x13130edu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968af3u, 6u, 0x48e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f87; }  /* 00968af3 JE 0x968f87 */
    s3_instruction(c, 0x00968af9u, 5u, 0xfffff08de9ull, 0x0ull);
    c->eip = 0x968af9u; recomp_jump(c, 0x967b8bu); return;  /* 00968af9 JMP 0x967b8b */
L_00968afe: ;
    s3_instruction(c, 0x00968afeu, 6u, 0x1313107fe81ull, 0x0ull);
    {   /* 00968afe CMP ESI,0x1313107 */
        uint32_t a_ = c->r[6], b_ = 0x1313107u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b04u, 2u, 0x607full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968b66; }  /* 00968b04 JG 0x968b66 */
    s3_instruction(c, 0x00968b06u, 6u, 0x1313103fe81ull, 0x0ull);
    {   /* 00968b06 CMP ESI,0x1313103 */
        uint32_t a_ = c->r[6], b_ = 0x1313103u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b0cu, 6u, 0x69a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009691ac; }  /* 00968b0c JGE 0x9691ac */
    s3_instruction(c, 0x00968b12u, 5u, 0x13130f1b8ull, 0x0ull);
    c->r[0] = 0x13130f1u;  /* 00968b12 MOV EAX,0x13130f1 */
    s3_instruction(c, 0x00968b17u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968b17 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968b19u, 6u, 0x58f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968b19 JE 0x9690ae */
    s3_instruction(c, 0x00968b1fu, 6u, 0xfffff0668e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968b1fu; recomp_jump(c, 0x967b8bu); return; }  /* 00968b1f JLE 0x967b8b */
    s3_instruction(c, 0x00968b25u, 6u, 0x13130f3fe81ull, 0x0ull);
    {   /* 00968b25 CMP ESI,0x13130f3 */
        uint32_t a_ = c->r[6], b_ = 0x13130f3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b2bu, 6u, 0x67b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00968b2b JLE 0x9691ac */
    s3_instruction(c, 0x00968b31u, 6u, 0x13130fbfe81ull, 0x0ull);
    {   /* 00968b31 CMP ESI,0x13130fb */
        uint32_t a_ = c->r[6], b_ = 0x13130fbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b37u, 6u, 0x66f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968b37 JE 0x9691ac */
    s3_instruction(c, 0x00968b3du, 6u, 0x13130fcfe81ull, 0x0ull);
    {   /* 00968b3d CMP ESI,0x13130fc */
        uint32_t a_ = c->r[6], b_ = 0x13130fcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b43u, 6u, 0x565840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968b43 JE 0x9690ae */
    s3_instruction(c, 0x00968b49u, 6u, 0x13130fdfe81ull, 0x0ull);
    {   /* 00968b49 CMP ESI,0x13130fd */
        uint32_t a_ = c->r[6], b_ = 0x13130fdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b4fu, 6u, 0xfffff0368e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968b4fu; recomp_jump(c, 0x967b8bu); return; }  /* 00968b4f JLE 0x967b8b */
    s3_instruction(c, 0x00968b55u, 6u, 0x13130fffe81ull, 0x0ull);
    {   /* 00968b55 CMP ESI,0x13130ff */
        uint32_t a_ = c->r[6], b_ = 0x13130ffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00968b5b: ;
    s3_instruction(c, 0x00968b5bu, 6u, 0x64b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00968b5b JLE 0x9691ac */
    s3_instruction(c, 0x00968b61u, 5u, 0xfffff025e9ull, 0x0ull);
    c->eip = 0x968b61u; recomp_jump(c, 0x967b8bu); return;  /* 00968b61 JMP 0x967b8b */
L_00968b66: ;
    s3_instruction(c, 0x00968b66u, 5u, 0x13157f8b8ull, 0x0ull);
    c->r[0] = 0x13157f8u;  /* 00968b66 MOV EAX,0x13157f8 */
    s3_instruction(c, 0x00968b6bu, 2u, 0xf03bull, 0x0ull);
    {   /* 00968b6b CMP ESI,EAX */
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
    s3_instruction(c, 0x00968b6du, 6u, 0x3a7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f1a; }  /* 00968b6d JE 0x968f1a */
    s3_instruction(c, 0x00968b73u, 6u, 0xfffff0128e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968b73u; recomp_jump(c, 0x967b8bu); return; }  /* 00968b73 JLE 0x967b8b */
    s3_instruction(c, 0x00968b79u, 6u, 0x13157fafe81ull, 0x0ull);
    {   /* 00968b79 CMP ESI,0x13157fa */
        uint32_t a_ = c->r[6], b_ = 0x13157fau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b7fu, 6u, 0x6278e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00968b7f JLE 0x9691ac */
    s3_instruction(c, 0x00968b85u, 6u, 0x13157fbfe81ull, 0x0ull);
    {   /* 00968b85 CMP ESI,0x13157fb */
        uint32_t a_ = c->r[6], b_ = 0x13157fbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b8bu, 6u, 0x37d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968f0e; }  /* 00968b8b JE 0x968f0e */
    s3_instruction(c, 0x00968b91u, 6u, 0x13157fcfe81ull, 0x0ull);
    {   /* 00968b91 CMP ESI,0x13157fc */
        uint32_t a_ = c->r[6], b_ = 0x13157fcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968b97u, 6u, 0xffffefee850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x968b97u; recomp_jump(c, 0x967b8bu); return; }  /* 00968b97 JNE 0x967b8b */
L_00968b9d: ;
    s3_instruction(c, 0x00968b9du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00968b9d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00968ba0u, 7u, 0x17bb883ull, 0x0ull);
    {   /* 00968ba0 CMP dword ptr [EAX + 0x17b],0x0 */
        uint32_t ad_ = (c->r[0] + 0x17bu);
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
    s3_instruction(c, 0x00968ba7u, 6u, 0x335840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968ee2; }  /* 00968ba7 JE 0x968ee2 */
    s3_instruction(c, 0x00968badu, 7u, 0x183b883ull, 0x0ull);
    {   /* 00968bad CMP dword ptr [EAX + 0x183],0x0 */
        uint32_t ad_ = (c->r[0] + 0x183u);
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
    s3_instruction(c, 0x00968bb4u, 6u, 0x328840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968ee2; }  /* 00968bb4 JE 0x968ee2 */
    s3_instruction(c, 0x00968bbau, 6u, 0x31b988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x31bu));  /* 00968bba MOV EBX,dword ptr [EAX + 0x31b] */
    s3_instruction(c, 0x00968bc0u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00968bc0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968bc2u, 6u, 0x323808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x323u));  /* 00968bc2 MOV EAX,dword ptr [EAX + 0x323] */
    s3_instruction(c, 0x00968bc8u, 6u, 0xba840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968c88; }  /* 00968bc8 JE 0x968c88 */
    s3_instruction(c, 0x00968bceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00968bce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968bd0u, 6u, 0x221840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968df7; }  /* 00968bd0 JE 0x968df7 */
    s3_instruction(c, 0x00968bd6u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00968bd6 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00968bdcu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00968bdc LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00968bdfu, 5u, 0xffabfb59e8ull, 0x0ull);
    {   /* 00968bdf CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x968be4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00968be4u);
    s3_instruction(c, 0x00968be4u, 1u, 0x50ull, 0x0ull);
    {   /* 00968be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968be5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00968be5 MOV ECX,EDI */
    s3_instruction(c, 0x00968be7u, 5u, 0xffc61b99e8ull, 0x0ull);
    {   /* 00968be7 CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x968becu);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00968becu);
    s3_instruction(c, 0x00968becu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00968bec MOV EDI,EAX */
    s3_instruction(c, 0x00968beeu, 2u, 0xff85ull, 0x0ull);
    {   /* 00968bee TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968bf0u, 6u, 0x230840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968e26; }  /* 00968bf0 JE 0x968e26 */
    s3_instruction(c, 0x00968bf6u, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 00968bf6 LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00968bf9u, 5u, 0xffabfb3fe8ull, 0x0ull);
    {   /* 00968bf9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x968bfeu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00968bfeu);
    s3_instruction(c, 0x00968bfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00968bfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968bffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00968bff MOV ECX,EDI */
    s3_instruction(c, 0x00968c01u, 5u, 0xffb4850de8ull, 0x0ull);
    {   /* 00968c01 CALL 0x4b1113 */
        c->r[4] -= 4; wr32(c->r[4], 0x968c06u);
        recomp_call(c, 0x4b1113u);
    }
    s3_verify_return(c, 0x00968c06u);
    s3_instruction(c, 0x00968c06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00968c06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968c08u, 6u, 0x218840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968e26; }  /* 00968c08 JE 0x968e26 */
L_00968c0e: ;
    s3_instruction(c, 0x00968c0eu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 00968c0e MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00968c11u, 6u, 0x17b838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x17bu));  /* 00968c11 MOV EAX,dword ptr [EBX + 0x17b] */
    s3_instruction(c, 0x00968c17u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00968c17 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00968c1du, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00968c1d LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00968c20u, 5u, 0xffabfb18e8ull, 0x0ull);
    {   /* 00968c20 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x968c25u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00968c25u);
    s3_instruction(c, 0x00968c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00968c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968c26u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00968c26 MOV ECX,EDI */
    s3_instruction(c, 0x00968c28u, 5u, 0xffc61b58e8ull, 0x0ull);
    {   /* 00968c28 CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x968c2du);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00968c2du);
    s3_instruction(c, 0x00968c2du, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00968c2d MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00968c33u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00968c33 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00968c36u, 6u, 0x183838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x183u));  /* 00968c36 MOV EAX,dword ptr [EBX + 0x183] */
    s3_instruction(c, 0x00968c3cu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00968c3c LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00968c3fu, 5u, 0xffabfaf9e8ull, 0x0ull);
    {   /* 00968c3f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x968c44u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00968c44u);
    s3_instruction(c, 0x00968c44u, 1u, 0x50ull, 0x0ull);
    {   /* 00968c44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968c45u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00968c45 MOV ECX,EDI */
    s3_instruction(c, 0x00968c47u, 5u, 0xffc61b39e8ull, 0x0ull);
    {   /* 00968c47 CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x968c4cu);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00968c4cu);
    s3_instruction(c, 0x00968c4cu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00968c4c MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00968c4fu, 6u, 0x18b838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18bu));  /* 00968c4f MOV EAX,dword ptr [EBX + 0x18b] */
    s3_instruction(c, 0x00968c55u, 2u, 0xff33ull, 0x0ull);
    {   /* 00968c55 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968c57u, 2u, 0xc73bull, 0x0ull);
    {   /* 00968c57 CMP EAX,EDI */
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
    s3_instruction(c, 0x00968c59u, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 00968c59 MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x00968c5cu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968c79; }  /* 00968c5c JE 0x968c79 */
    s3_instruction(c, 0x00968c5eu, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00968c5e MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00968c64u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00968c64 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00968c67u, 5u, 0xffabfad1e8ull, 0x0ull);
    {   /* 00968c67 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x968c6cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00968c6cu);
    s3_instruction(c, 0x00968c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00968c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968c6du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00968c6d MOV ECX,EDI */
    s3_instruction(c, 0x00968c6fu, 5u, 0xffc61b11e8ull, 0x0ull);
    {   /* 00968c6f CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x968c74u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00968c74u);
    s3_instruction(c, 0x00968c74u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00968c74 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00968c77u, 2u, 0xff33ull, 0x0ull);
    {   /* 00968c77 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00968c79: ;
    s3_instruction(c, 0x00968c79u, 6u, 0x31b838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x31bu));  /* 00968c79 MOV EAX,dword ptr [EBX + 0x31b] */
    s3_instruction(c, 0x00968c7fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00968c7f CMP EAX,EDI */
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
    s3_instruction(c, 0x00968c81u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968c95; }  /* 00968c81 JE 0x968c95 */
    s3_instruction(c, 0x00968c83u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00968c83 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00968c86u, 2u, 0x21ebull, 0x0ull);
    goto L_00968ca9;  /* 00968c86 JMP 0x968ca9 */
L_00968c88: ;
    s3_instruction(c, 0x00968c88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00968c88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968c8au, 6u, 0x167850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00968df7; }  /* 00968c8a JNE 0x968df7 */
    s3_instruction(c, 0x00968c90u, 5u, 0xffffff79e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00968c0e;  /* 00968c90 JMP 0x968c0e */
L_00968c95: ;
    s3_instruction(c, 0x00968c95u, 1u, 0x57ull, 0x0ull);
    {   /* 00968c95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968c96u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00968c96 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00968c99u, 5u, 0xffb49279e8ull, 0x0ull);
    {   /* 00968c99 CALL 0x4b1f17 */
        c->r[4] -= 4; wr32(c->r[4], 0x968c9eu);
        recomp_call(c, 0x4b1f17u);
    }
    s3_verify_return(c, 0x00968c9eu);
    s3_instruction(c, 0x00968c9eu, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00968c9e MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00968ca5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00968ca5 MOV byte ptr [EBP + -0x4],0xf */
L_00968ca9: ;
    s3_instruction(c, 0x00968ca9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968ca9 MOV ECX,EAX */
    s3_instruction(c, 0x00968cabu, 5u, 0xffabfa8de8ull, 0x0ull);
    {   /* 00968cab CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x968cb0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00968cb0u);
    s3_instruction(c, 0x00968cb0u, 4u, 0x1dc45f6ull, 0x0ull);
    {   /* 00968cb0 TEST byte ptr [EBP + -0x24],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffdcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968cb4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00968cb4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00968cb7u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00968cb7 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00968cbau, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968cd2; }  /* 00968cba JE 0x968cd2 */
    s3_instruction(c, 0x00968cbcu, 4u, 0xfedc6583ull, 0x0ull);
    {   /* 00968cbc AND dword ptr [EBP + -0x24],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968cc0u, 3u, 0x947d39ull, 0x0ull);
    {   /* 00968cc0 CMP dword ptr [EBP + -0x6c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x00968cc3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968cd2; }  /* 00968cc3 JE 0x968cd2 */
    s3_instruction(c, 0x00968cc5u, 3u, 0x9475ffull, 0x0ull);
    {   /* 00968cc5 PUSH dword ptr [EBP + -0x6c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff94u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968cc8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00968cc8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00968ccdu, 5u, 0xffa9a51be8ull, 0x0ull);
    {   /* 00968ccd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x968cd2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00968cd2u);
L_00968cd2: ;
    s3_instruction(c, 0x00968cd2u, 6u, 0x323838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x323u));  /* 00968cd2 MOV EAX,dword ptr [EBX + 0x323] */
    s3_instruction(c, 0x00968cd8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00968cd8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00968cdau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968ce1; }  /* 00968cda JE 0x968ce1 */
    s3_instruction(c, 0x00968cdcu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00968cdc ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00968cdfu, 2u, 0x11ebull, 0x0ull);
    goto L_00968cf2;  /* 00968cdf JMP 0x968cf2 */
L_00968ce1: ;
    s3_instruction(c, 0x00968ce1u, 1u, 0x57ull, 0x0ull);
    {   /* 00968ce1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ce2u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00968ce2 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00968ce5u, 5u, 0xffb4922de8ull, 0x0ull);
    {   /* 00968ce5 CALL 0x4b1f17 */
        c->r[4] -= 4; wr32(c->r[4], 0x968ceau);
        recomp_call(c, 0x4b1f17u);
    }
    s3_verify_return(c, 0x00968ceau);
    s3_instruction(c, 0x00968ceau, 4u, 0x2dc4d83ull, 0x0ull);
    {   /* 00968cea OR dword ptr [EBP + -0x24],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968ceeu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00968cee MOV byte ptr [EBP + -0x4],0x10 */
L_00968cf2: ;
    s3_instruction(c, 0x00968cf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968cf2 MOV ECX,EAX */
    s3_instruction(c, 0x00968cf4u, 5u, 0xffabfa44e8ull, 0x0ull);
    {   /* 00968cf4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x968cf9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00968cf9u);
    s3_instruction(c, 0x00968cf9u, 4u, 0x2dc45f6ull, 0x0ull);
    {   /* 00968cf9 TEST byte ptr [EBP + -0x24],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffdcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968cfdu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00968cfd MOV EBX,EAX */
    s3_instruction(c, 0x00968cffu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00968cff MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00968d02u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968d16; }  /* 00968d02 JE 0x968d16 */
    s3_instruction(c, 0x00968d04u, 3u, 0x887d39ull, 0x0ull);
    {   /* 00968d04 CMP dword ptr [EBP + -0x78],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x00968d07u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968d16; }  /* 00968d07 JE 0x968d16 */
    s3_instruction(c, 0x00968d09u, 3u, 0x8875ffull, 0x0ull);
    {   /* 00968d09 PUSH dword ptr [EBP + -0x78] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d0cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00968d0c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00968d11u, 5u, 0xffa9a4d7e8ull, 0x0ull);
    {   /* 00968d11 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x968d16u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00968d16u);
L_00968d16: ;
    s3_instruction(c, 0x00968d16u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00968d16 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00968d19u, 6u, 0xcf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968dee; }  /* 00968d19 JE 0x968dee */
    s3_instruction(c, 0x00968d1fu, 2u, 0xdf3bull, 0x0ull);
    {   /* 00968d1f CMP EBX,EDI */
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
    s3_instruction(c, 0x00968d21u, 6u, 0x12e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968e55; }  /* 00968d21 JE 0x968e55 */
    s3_instruction(c, 0x00968d27u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00968d27 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00968d2du, 1u, 0x53ull, 0x0ull);
    {   /* 00968d2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d2eu, 5u, 0xffc61a52e8ull, 0x0ull);
    {   /* 00968d2e CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x968d33u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00968d33u);
    s3_instruction(c, 0x00968d33u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00968d33 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968d36 MOV ECX,EAX */
    s3_instruction(c, 0x00968d38u, 5u, 0xffb483d6e8ull, 0x0ull);
    {   /* 00968d38 CALL 0x4b1113 */
        c->r[4] -= 4; wr32(c->r[4], 0x968d3du);
        recomp_call(c, 0x4b1113u);
    }
    s3_verify_return(c, 0x00968d3du);
    s3_instruction(c, 0x00968d3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00968d3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968d3fu, 6u, 0x13f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968e84; }  /* 00968d3f JE 0x968e84 */
L_00968d45: ;
    s3_instruction(c, 0x00968d45u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00968d45 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00968d48u, 6u, 0x180b0ffull, 0x0ull);
    {   /* 00968d48 PUSH dword ptr [EAX + 0x180] */
        uint32_t v_ = rd32((c->r[0] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d4eu, 5u, 0x17805ull, 0x0ull);
    {   /* 00968d4e ADD EAX,0x178 */
        uint32_t a_ = c->r[0], b_ = 0x178u;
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
    s3_instruction(c, 0x00968d53u, 1u, 0x50ull, 0x0ull);
    {   /* 00968d53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d54u, 5u, 0xffaad80ae8ull, 0x0ull);
    {   /* 00968d54 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x968d59u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00968d59u);
    s3_instruction(c, 0x00968d59u, 2u, 0xc73bull, 0x0ull);
    {   /* 00968d59 CMP EAX,EDI */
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
    s3_instruction(c, 0x00968d5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00968d5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968d5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00968d5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968d5du, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { goto L_00968eb3; }  /* 00968d5d JE 0x968eb3 */
    s3_instruction(c, 0x00968d63u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00968d63 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00968d66u, 3u, 0x7470ffull, 0x0ull);
    {   /* 00968d66 PUSH dword ptr [EAX + 0x74] */
        uint32_t v_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d69u, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00968d69 ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00968d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00968d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d6du, 5u, 0xffaad7f1e8ull, 0x0ull);
    {   /* 00968d6d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x968d72u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00968d72u);
    s3_instruction(c, 0x00968d72u, 3u, 0xd85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd8u));  /* 00968d72 MOV EBX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00968d75u, 6u, 0x2a88833bull, 0x0ull);
    {   /* 00968d75 CMP EAX,dword ptr [EBX + 0x2a88] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x2a88u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968d7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00968d7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968d7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00968d7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968d7du, 6u, 0x1308f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968eb3; }  /* 00968d7d JG 0x968eb3 */
    s3_instruction(c, 0x00968d83u, 3u, 0x107d39ull, 0x0ull);
    {   /* 00968d83 CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00968d86u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00968da5; }  /* 00968d86 JE 0x968da5 */
    s3_instruction(c, 0x00968d88u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00968d88 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00968d8bu, 3u, 0x7470ffull, 0x0ull);
    {   /* 00968d8b PUSH dword ptr [EAX + 0x74] */
        uint32_t v_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d8eu, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00968d8e ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00968d91u, 1u, 0x50ull, 0x0ull);
    {   /* 00968d91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968d92u, 5u, 0xffaad7cce8ull, 0x0ull);
    {   /* 00968d92 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x968d97u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00968d97u);
    s3_instruction(c, 0x00968d97u, 6u, 0x2a88833bull, 0x0ull);
    {   /* 00968d97 CMP EAX,dword ptr [EBX + 0x2a88] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x2a88u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968d9du, 1u, 0x59ull, 0x0ull);
    {   /* 00968d9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968d9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00968d9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968d9fu, 6u, 0x10e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00968eb3; }  /* 00968d9f JG 0x968eb3 */
L_00968da5: ;
    s3_instruction(c, 0x00968da5u, 5u, 0xffacec62e8ull, 0x0ull);
    {   /* 00968da5 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x968daau);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00968daau);
    s3_instruction(c, 0x00968daau, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00968daa MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00968db0u, 3u, 0x9e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x9u);  /* 00968db0 SHR EAX,0x9 */
    s3_instruction(c, 0x00968db3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00968db3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968db6u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00968db6 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00968db9u, 6u, 0xf4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00968eb3; }  /* 00968db9 JNE 0x968eb3 */
    s3_instruction(c, 0x00968dbfu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00968dbf LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00968dc5u, 5u, 0xffae8da0e8ull, 0x0ull);
    {   /* 00968dc5 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x968dcau);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00968dcau);
    s3_instruction(c, 0x00968dcau, 3u, 0xfff883ull, 0x0ull);
    {   /* 00968dca CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968dcdu, 6u, 0xffffedb88f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x968dcdu; recomp_jump(c, 0x967b8bu); return; }  /* 00968dcd JG 0x967b8b */
    s3_instruction(c, 0x00968dd3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00968dd3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00968dd6u, 2u, 0x16aull, 0x0ull);
    {   /* 00968dd6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968dd8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00968dd8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ddbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00968ddb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ddeu, 5u, 0x103ee8ull, 0x0ull);
    {   /* 00968dde CALL 0x969e21 */
        c->r[4] -= 4; wr32(c->r[4], 0x968de3u);
        recomp_call(c, 0x969e21u);
    }
    s3_verify_return(c, 0x00968de3u);
    s3_instruction(c, 0x00968de3u, 3u, 0xd85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd8u));  /* 00968de3 MOV EBX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00968de6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00968de6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00968de9u, 5u, 0xffffed93e9ull, 0x0ull);
    c->eip = 0x968de9u; recomp_jump(c, 0x967b81u); return;  /* 00968de9 JMP 0x967b81 */
L_00968dee: ;
    s3_instruction(c, 0x00968deeu, 2u, 0xdf3bull, 0x0ull);
    {   /* 00968dee CMP EBX,EDI */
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
    s3_instruction(c, 0x00968df0u, 2u, 0x6375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00968e55; }  /* 00968df0 JNE 0x968e55 */
    s3_instruction(c, 0x00968df2u, 5u, 0xffffff4ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00968d45;  /* 00968df2 JMP 0x968d45 */
L_00968df7: ;
    s3_instruction(c, 0x00968df7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00968df7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00968dfau, 5u, 0xeea68ull, 0x0ull);
    {   /* 00968dfa PUSH 0xeea */
        uint32_t v_ = 0xeeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968dffu, 1u, 0x50ull, 0x0ull);
    {   /* 00968dff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e00u, 5u, 0xffe35a00e8ull, 0x0ull);
    {   /* 00968e00 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e05u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00968e05u);
    s3_instruction(c, 0x00968e05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968e05 MOV ECX,EAX */
    s3_instruction(c, 0x00968e07u, 5u, 0xffa9d649e8ull, 0x0ull);
    {   /* 00968e07 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e0cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00968e0cu);
    s3_instruction(c, 0x00968e0cu, 2u, 0xc6aull, 0x0ull);
    {   /* 00968e0c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00968e0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e0fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00968e0f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00968e13u, 5u, 0xffb2789de8ull, 0x0ull);
    {   /* 00968e13 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e18u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00968e18u);
    s3_instruction(c, 0x00968e18u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00968e18 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968e1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00968e1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968e1du, 1u, 0x59ull, 0x0ull);
    {   /* 00968e1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968e1eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00968e1e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00968e21u, 5u, 0x157e9ull, 0x0ull);
    goto L_00968f7d;  /* 00968e21 JMP 0x968f7d */
L_00968e26: ;
    s3_instruction(c, 0x00968e26u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00968e26 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00968e29u, 5u, 0xeea68ull, 0x0ull);
    {   /* 00968e29 PUSH 0xeea */
        uint32_t v_ = 0xeeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00968e2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e2fu, 5u, 0xffe359d1e8ull, 0x0ull);
    {   /* 00968e2f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e34u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00968e34u);
    s3_instruction(c, 0x00968e34u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968e34 MOV ECX,EAX */
    s3_instruction(c, 0x00968e36u, 5u, 0xffa9d61ae8ull, 0x0ull);
    {   /* 00968e36 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e3bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00968e3bu);
    s3_instruction(c, 0x00968e3bu, 2u, 0xc6aull, 0x0ull);
    {   /* 00968e3b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e3du, 1u, 0x50ull, 0x0ull);
    {   /* 00968e3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e3eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00968e3e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00968e42u, 5u, 0xffb2786ee8ull, 0x0ull);
    {   /* 00968e42 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e47u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00968e47u);
    s3_instruction(c, 0x00968e47u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00968e47 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968e4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00968e4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968e4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00968e4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968e4du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00968e4d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00968e50u, 5u, 0x128e9ull, 0x0ull);
    goto L_00968f7d;  /* 00968e50 JMP 0x968f7d */
L_00968e55: ;
    s3_instruction(c, 0x00968e55u, 2u, 0xff6aull, 0x0ull);
    {   /* 00968e55 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e57u, 5u, 0xb3d64868ull, 0x0ull);
    {   /* 00968e57 PUSH 0xb3d648 */
        uint32_t v_ = 0xb3d648u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e5cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00968e5c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00968e5fu, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00968e5f MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00968e62u, 5u, 0xffaab7b0e8ull, 0x0ull);
    {   /* 00968e62 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e67u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00968e67u);
    s3_instruction(c, 0x00968e67u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00968e67 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00968e6au, 2u, 0xc6aull, 0x0ull);
    {   /* 00968e6a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00968e6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e6du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00968e6d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00968e71u, 5u, 0xffb2783fe8ull, 0x0ull);
    {   /* 00968e71 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e76u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00968e76u);
    s3_instruction(c, 0x00968e76u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00968e76 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968e7au, 1u, 0x59ull, 0x0ull);
    {   /* 00968e7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968e7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00968e7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968e7cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00968e7c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00968e7fu, 5u, 0xf9e9ull, 0x0ull);
    goto L_00968f7d;  /* 00968e7f JMP 0x968f7d */
L_00968e84: ;
    s3_instruction(c, 0x00968e84u, 2u, 0xff6aull, 0x0ull);
    {   /* 00968e84 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e86u, 5u, 0xb3d64868ull, 0x0ull);
    {   /* 00968e86 PUSH 0xb3d648 */
        uint32_t v_ = 0xb3d648u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e8bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00968e8b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00968e8eu, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00968e8e MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x00968e91u, 5u, 0xffaab781e8ull, 0x0ull);
    {   /* 00968e91 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x968e96u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00968e96u);
    s3_instruction(c, 0x00968e96u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00968e96 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00968e99u, 2u, 0xc6aull, 0x0ull);
    {   /* 00968e99 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00968e9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968e9cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00968e9c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00968ea0u, 5u, 0xffb27810e8ull, 0x0ull);
    {   /* 00968ea0 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x968ea5u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00968ea5u);
    s3_instruction(c, 0x00968ea5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00968ea5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968ea9u, 1u, 0x59ull, 0x0ull);
    {   /* 00968ea9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968eaau, 1u, 0x59ull, 0x0ull);
    {   /* 00968eaa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968eabu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00968eab LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00968eaeu, 5u, 0xcae9ull, 0x0ull);
    goto L_00968f7d;  /* 00968eae JMP 0x968f7d */
L_00968eb3: ;
    s3_instruction(c, 0x00968eb3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00968eb3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00968eb6u, 5u, 0xee968ull, 0x0ull);
    {   /* 00968eb6 PUSH 0xee9 */
        uint32_t v_ = 0xee9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ebbu, 1u, 0x50ull, 0x0ull);
    {   /* 00968ebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ebcu, 5u, 0xffe35944e8ull, 0x0ull);
    {   /* 00968ebc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x968ec1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00968ec1u);
    s3_instruction(c, 0x00968ec1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968ec1 MOV ECX,EAX */
    s3_instruction(c, 0x00968ec3u, 5u, 0xffa9d58de8ull, 0x0ull);
    {   /* 00968ec3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x968ec8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00968ec8u);
    s3_instruction(c, 0x00968ec8u, 2u, 0xc6aull, 0x0ull);
    {   /* 00968ec8 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ecau, 1u, 0x50ull, 0x0ull);
    {   /* 00968eca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ecbu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00968ecb MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00968ecfu, 5u, 0xffb277e1e8ull, 0x0ull);
    {   /* 00968ecf CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x968ed4u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00968ed4u);
    s3_instruction(c, 0x00968ed4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00968ed4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968ed8u, 1u, 0x59ull, 0x0ull);
    {   /* 00968ed8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968ed9u, 1u, 0x59ull, 0x0ull);
    {   /* 00968ed9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968edau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00968eda LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00968eddu, 5u, 0x9be9ull, 0x0ull);
    goto L_00968f7d;  /* 00968edd JMP 0x968f7d */
L_00968ee2: ;
    s3_instruction(c, 0x00968ee2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00968ee2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00968ee5u, 5u, 0xee568ull, 0x0ull);
    {   /* 00968ee5 PUSH 0xee5 */
        uint32_t v_ = 0xee5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00968eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968eebu, 5u, 0xffe35915e8ull, 0x0ull);
    {   /* 00968eeb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x968ef0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00968ef0u);
    s3_instruction(c, 0x00968ef0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968ef0 MOV ECX,EAX */
    s3_instruction(c, 0x00968ef2u, 5u, 0xffa9d55ee8ull, 0x0ull);
    {   /* 00968ef2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x968ef7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00968ef7u);
    s3_instruction(c, 0x00968ef7u, 2u, 0xc6aull, 0x0ull);
    {   /* 00968ef7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 00968ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968efau, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00968efa MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00968efeu, 5u, 0xffb277b2e8ull, 0x0ull);
    {   /* 00968efe CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x968f03u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00968f03u);
    s3_instruction(c, 0x00968f03u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00968f03 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f07u, 1u, 0x59ull, 0x0ull);
    {   /* 00968f07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968f08u, 1u, 0x59ull, 0x0ull);
    {   /* 00968f08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968f09u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00968f09 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00968f0cu, 2u, 0x6febull, 0x0ull);
    goto L_00968f7d;  /* 00968f0c JMP 0x968f7d */
L_00968f0e: ;
    s3_instruction(c, 0x00968f0eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00968f0e MOV ECX,EBX */
    s3_instruction(c, 0x00968f10u, 5u, 0x4170e8ull, 0x0ull);
    {   /* 00968f10 CALL 0x96d085 */
        c->r[4] -= 4; wr32(c->r[4], 0x968f15u);
        recomp_call(c, 0x96d085u);
    }
    s3_verify_return(c, 0x00968f15u);
    s3_instruction(c, 0x00968f15u, 5u, 0xffffec64e9ull, 0x0ull);
    c->eip = 0x968f15u; recomp_jump(c, 0x967b7eu); return;  /* 00968f15 JMP 0x967b7e */
L_00968f1a: ;
    s3_instruction(c, 0x00968f1au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00968f1a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00968f1du, 3u, 0x1ef883ull, 0x0ull);
    {   /* 00968f1d CMP EAX,0x1e */
        uint32_t a_ = c->r[0], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f20u, 6u, 0x365840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00968f20 JE 0x96928b */
    s3_instruction(c, 0x00968f26u, 3u, 0x1ff883ull, 0x0ull);
    {   /* 00968f26 CMP EAX,0x1f */
        uint32_t a_ = c->r[0], b_ = 0x1fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f29u, 6u, 0x35c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00968f29 JE 0x96928b */
    s3_instruction(c, 0x00968f2fu, 3u, 0x20f883ull, 0x0ull);
    {   /* 00968f2f CMP EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f32u, 6u, 0x353840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00968f32 JE 0x96928b */
    s3_instruction(c, 0x00968f38u, 3u, 0x21f883ull, 0x0ull);
    {   /* 00968f38 CMP EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f3bu, 6u, 0x34a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00968f3b JE 0x96928b */
    s3_instruction(c, 0x00968f41u, 3u, 0x25f883ull, 0x0ull);
    {   /* 00968f41 CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f44u, 6u, 0x341840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00968f44 JE 0x96928b */
    s3_instruction(c, 0x00968f4au, 3u, 0x26f883ull, 0x0ull);
    {   /* 00968f4a CMP EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f4du, 6u, 0x338840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00968f4d JE 0x96928b */
    s3_instruction(c, 0x00968f53u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00968f53 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00968f56u, 5u, 0xe0e68ull, 0x0ull);
    {   /* 00968f56 PUSH 0xe0e */
        uint32_t v_ = 0xe0eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968f5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00968f5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968f5cu, 5u, 0xffe358a4e8ull, 0x0ull);
    {   /* 00968f5c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x968f61u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00968f61u);
    s3_instruction(c, 0x00968f61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00968f61 MOV ECX,EAX */
    s3_instruction(c, 0x00968f63u, 5u, 0xffa9d4ede8ull, 0x0ull);
    {   /* 00968f63 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x968f68u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00968f68u);
    s3_instruction(c, 0x00968f68u, 2u, 0xc6aull, 0x0ull);
    {   /* 00968f68 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00968f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968f6bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00968f6b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00968f6fu, 5u, 0xffb27741e8ull, 0x0ull);
    {   /* 00968f6f CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x968f74u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00968f74u);
    s3_instruction(c, 0x00968f74u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00968f74 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968f78u, 1u, 0x59ull, 0x0ull);
    {   /* 00968f78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968f79u, 1u, 0x59ull, 0x0ull);
    {   /* 00968f79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00968f7au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00968f7a LEA ECX,dword ptr [EBP + -0x50] */
L_00968f7d: ;
    s3_instruction(c, 0x00968f7du, 5u, 0xffa9d35de8ull, 0x0ull);
    {   /* 00968f7d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x968f82u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00968f82u);
    s3_instruction(c, 0x00968f82u, 5u, 0xffffec04e9ull, 0x0ull);
    c->eip = 0x968f82u; recomp_jump(c, 0x967b8bu); return;  /* 00968f82 JMP 0x967b8b */
L_00968f87: ;
    s3_instruction(c, 0x00968f87u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00968f87 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968f8au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00968f8a MOV ECX,EBX */
    s3_instruction(c, 0x00968f8cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00968f8c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00968f8fu, 5u, 0x13a6e8ull, 0x0ull);
    {   /* 00968f8f CALL 0x96a33a */
        c->r[4] -= 4; wr32(c->r[4], 0x968f94u);
        recomp_call(c, 0x96a33au);
    }
    s3_verify_return(c, 0x00968f94u);
    s3_instruction(c, 0x00968f94u, 5u, 0xffffebe5e9ull, 0x0ull);
    c->eip = 0x968f94u; recomp_jump(c, 0x967b7eu); return;  /* 00968f94 JMP 0x967b7e */
L_00968f99: ;
    s3_instruction(c, 0x00968f99u, 5u, 0x14fb569b8ull, 0x0ull);
    c->r[0] = 0x14fb569u;  /* 00968f99 MOV EAX,0x14fb569 */
    s3_instruction(c, 0x00968f9eu, 2u, 0xf03bull, 0x0ull);
    {   /* 00968f9e CMP ESI,EAX */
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
    s3_instruction(c, 0x00968fa0u, 6u, 0x1558f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009690fb; }  /* 00968fa0 JG 0x9690fb */
    s3_instruction(c, 0x00968fa6u, 6u, 0x2df840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00968fa6 JE 0x96928b */
    s3_instruction(c, 0x00968facu, 5u, 0x141f9cbb8ull, 0x0ull);
    c->r[0] = 0x141f9cbu;  /* 00968fac MOV EAX,0x141f9cb */
    s3_instruction(c, 0x00968fb1u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968fb1 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968fb3u, 6u, 0xb38f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096906c; }  /* 00968fb3 JG 0x96906c */
    s3_instruction(c, 0x00968fb9u, 6u, 0x1ed840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00968fb9 JE 0x9691ac */
    s3_instruction(c, 0x00968fbfu, 5u, 0x1407329b8ull, 0x0ull);
    c->r[0] = 0x1407329u;  /* 00968fbf MOV EAX,0x1407329 */
    s3_instruction(c, 0x00968fc4u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968fc4 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968fc6u, 2u, 0x707full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00969038; }  /* 00968fc6 JG 0x969038 */
    s3_instruction(c, 0x00968fc8u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969026; }  /* 00968fc8 JE 0x969026 */
    s3_instruction(c, 0x00968fcau, 6u, 0x13157fffe81ull, 0x0ull);
    {   /* 00968fca CMP ESI,0x13157ff */
        uint32_t a_ = c->r[6], b_ = 0x13157ffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968fd0u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096901a; }  /* 00968fd0 JE 0x96901a */
    s3_instruction(c, 0x00968fd2u, 5u, 0x1315801b8ull, 0x0ull);
    c->r[0] = 0x1315801u;  /* 00968fd2 MOV EAX,0x1315801 */
    s3_instruction(c, 0x00968fd7u, 2u, 0xf03bull, 0x0ull);
    {   /* 00968fd7 CMP ESI,EAX */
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
    s3_instruction(c, 0x00968fd9u, 6u, 0xcf840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690ae; }  /* 00968fd9 JE 0x9690ae */
    s3_instruction(c, 0x00968fdfu, 6u, 0xffffeba68e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968fdfu; recomp_jump(c, 0x967b8bu); return; }  /* 00968fdf JLE 0x967b8b */
    s3_instruction(c, 0x00968fe5u, 6u, 0x1315803fe81ull, 0x0ull);
    {   /* 00968fe5 CMP ESI,0x1315803 */
        uint32_t a_ = c->r[6], b_ = 0x1315803u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968febu, 6u, 0x1bb8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00968feb JLE 0x9691ac */
    s3_instruction(c, 0x00968ff1u, 6u, 0x1315812fe81ull, 0x0ull);
    {   /* 00968ff1 CMP ESI,0x1315812 */
        uint32_t a_ = c->r[6], b_ = 0x1315812u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00968ff7u, 6u, 0xffffeb8e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x968ff7u; recomp_jump(c, 0x967b8bu); return; }  /* 00968ff7 JLE 0x967b8b */
    s3_instruction(c, 0x00968ffdu, 6u, 0x1315817fe81ull, 0x0ull);
    {   /* 00968ffd CMP ESI,0x1315817 */
        uint32_t a_ = c->r[6], b_ = 0x1315817u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969003u, 6u, 0x1a38e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009691ac; }  /* 00969003 JLE 0x9691ac */
    s3_instruction(c, 0x00969009u, 6u, 0x1406f42fe81ull, 0x0ull);
    {   /* 00969009 CMP ESI,0x1406f42 */
        uint32_t a_ = c->r[6], b_ = 0x1406f42u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096900fu, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690a4; }  /* 0096900f JE 0x9690a4 */
    s3_instruction(c, 0x00969015u, 5u, 0xffffeb71e9ull, 0x0ull);
    c->eip = 0x969015u; recomp_jump(c, 0x967b8bu); return;  /* 00969015 JMP 0x967b8b */
L_0096901a: ;
    s3_instruction(c, 0x0096901au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096901a MOV ECX,EBX */
    s3_instruction(c, 0x0096901cu, 5u, 0x409ee8ull, 0x0ull);
    {   /* 0096901c CALL 0x96d0bf */
        c->r[4] -= 4; wr32(c->r[4], 0x969021u);
        recomp_call(c, 0x96d0bfu);
    }
    s3_verify_return(c, 0x00969021u);
    s3_instruction(c, 0x00969021u, 5u, 0xffffeb58e9ull, 0x0ull);
    c->eip = 0x969021u; recomp_jump(c, 0x967b7eu); return;  /* 00969021 JMP 0x967b7e */
L_00969026: ;
    s3_instruction(c, 0x00969026u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00969026 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969029u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00969029 MOV ECX,EBX */
    s3_instruction(c, 0x0096902bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0096902b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096902eu, 5u, 0x492be8ull, 0x0ull);
    {   /* 0096902e CALL 0x96d95e */
        c->r[4] -= 4; wr32(c->r[4], 0x969033u);
        recomp_call(c, 0x96d95eu);
    }
    s3_verify_return(c, 0x00969033u);
    s3_instruction(c, 0x00969033u, 5u, 0xffffeb46e9ull, 0x0ull);
    c->eip = 0x969033u; recomp_jump(c, 0x967b7eu); return;  /* 00969033 JMP 0x967b7e */
L_00969038: ;
    s3_instruction(c, 0x00969038u, 6u, 0x140732bfe81ull, 0x0ull);
    {   /* 00969038 CMP ESI,0x140732b */
        uint32_t a_ = c->r[6], b_ = 0x140732bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096903eu, 6u, 0xffffeba9840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x96903eu; recomp_jump(c, 0x967bedu); return; }  /* 0096903e JE 0x967bed */
    s3_instruction(c, 0x00969044u, 6u, 0x141f5e0fe81ull, 0x0ull);
    {   /* 00969044 CMP ESI,0x141f5e0 */
        uint32_t a_ = c->r[6], b_ = 0x141f5e0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096904au, 6u, 0xffffeb3b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x96904au; recomp_jump(c, 0x967b8bu); return; }  /* 0096904a JLE 0x967b8b */
    s3_instruction(c, 0x00969050u, 6u, 0x141f5e2fe81ull, 0x0ull);
    {   /* 00969050 CMP ESI,0x141f5e2 */
        uint32_t a_ = c->r[6], b_ = 0x141f5e2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969056u, 2u, 0x4c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009690a4; }  /* 00969056 JLE 0x9690a4 */
    s3_instruction(c, 0x00969058u, 6u, 0x141f5e4fe81ull, 0x0ull);
    {   /* 00969058 CMP ESI,0x141f5e4 */
        uint32_t a_ = c->r[6], b_ = 0x141f5e4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096905eu, 6u, 0x85840full, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 0096905e JE 0x9690e9 */
    s3_instruction(c, 0x00969064u, 6u, 0x141f5e5fe81ull, 0x0ull);
    {   /* 00969064 CMP ESI,0x141f5e5 */
        uint32_t a_ = c->r[6], b_ = 0x141f5e5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096906au, 2u, 0x72ebull, 0x0ull);
    goto L_009690de;  /* 0096906a JMP 0x9690de */
L_0096906c: ;
    s3_instruction(c, 0x0096906cu, 5u, 0x1424405b8ull, 0x0ull);
    c->r[0] = 0x1424405u;  /* 0096906c MOV EAX,0x1424405 */
    s3_instruction(c, 0x00969071u, 2u, 0xf03bull, 0x0ull);
    {   /* 00969071 CMP ESI,EAX */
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
    s3_instruction(c, 0x00969073u, 2u, 0x4b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009690c0; }  /* 00969073 JG 0x9690c0 */
    s3_instruction(c, 0x00969075u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009690a4; }  /* 00969075 JE 0x9690a4 */
    s3_instruction(c, 0x00969077u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00969077 MOV EAX,ESI */
    s3_instruction(c, 0x00969079u, 5u, 0x1421cf32dull, 0x0ull);
    {   /* 00969079 SUB EAX,0x1421cf3 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf3u;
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
    s3_instruction(c, 0x0096907eu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009690a4; }  /* 0096907e JE 0x9690a4 */
    s3_instruction(c, 0x00969080u, 1u, 0x48ull, 0x0ull);
    {   /* 00969080 DEC EAX */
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
    s3_instruction(c, 0x00969081u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 00969081 JE 0x9690e9 */
    s3_instruction(c, 0x00969083u, 1u, 0x48ull, 0x0ull);
    {   /* 00969083 DEC EAX */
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
    s3_instruction(c, 0x00969084u, 1u, 0x48ull, 0x0ull);
    {   /* 00969084 DEC EAX */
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
    s3_instruction(c, 0x00969085u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009690a4; }  /* 00969085 JE 0x9690a4 */
    s3_instruction(c, 0x00969087u, 5u, 0x3e32dull, 0x0ull);
    {   /* 00969087 SUB EAX,0x3e3 */
        uint32_t a_ = c->r[0], b_ = 0x3e3u;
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
    s3_instruction(c, 0x0096908cu, 6u, 0x11a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 0096908c JE 0x9691ac */
    s3_instruction(c, 0x00969092u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00969092 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00969095u, 6u, 0xffffeaf0850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x969095u; recomp_jump(c, 0x967b8bu); return; }  /* 00969095 JNE 0x967b8b */
    s3_instruction(c, 0x0096909bu, 4u, 0x2ce87d83ull, 0x0ull);
    {   /* 0096909b CMP dword ptr [EBP + -0x18],0x2c */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096909fu, 5u, 0xffffeac5e9ull, 0x0ull);
    c->eip = 0x96909fu; recomp_jump(c, 0x967b69u); return;  /* 0096909f JMP 0x967b69 */
L_009690a4: ;
    s3_instruction(c, 0x009690a4u, 4u, 0x2ce87d83ull, 0x0ull);
    {   /* 009690a4 CMP dword ptr [EBP + -0x18],0x2c */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009690a8: ;
    s3_instruction(c, 0x009690a8u, 6u, 0x1ef850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0096929d; }  /* 009690a8 JNE 0x96929d */
L_009690ae: ;
    s3_instruction(c, 0x009690aeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009690ae PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009690b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009690b1 MOV ECX,EBX */
    s3_instruction(c, 0x009690b3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009690b3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009690b6u, 5u, 0x3aae8ull, 0x0ull);
    {   /* 009690b6 CALL 0x969465 */
        c->r[4] -= 4; wr32(c->r[4], 0x9690bbu);
        recomp_call(c, 0x969465u);
    }
    s3_verify_return(c, 0x009690bbu);
    s3_instruction(c, 0x009690bbu, 5u, 0xffffeabee9ull, 0x0ull);
    c->eip = 0x9690bbu; recomp_jump(c, 0x967b7eu); return;  /* 009690bb JMP 0x967b7e */
L_009690c0: ;
    s3_instruction(c, 0x009690c0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009690c0 MOV EAX,ESI */
    s3_instruction(c, 0x009690c2u, 5u, 0x14244062dull, 0x0ull);
    {   /* 009690c2 SUB EAX,0x1424406 */
        uint32_t a_ = c->r[0], b_ = 0x1424406u;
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
    s3_instruction(c, 0x009690c7u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009690e9; }  /* 009690c7 JE 0x9690e9 */
    s3_instruction(c, 0x009690c9u, 1u, 0x48ull, 0x0ull);
    {   /* 009690c9 DEC EAX */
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
    s3_instruction(c, 0x009690cau, 6u, 0x1a5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009690ca JE 0x969275 */
    s3_instruction(c, 0x009690d0u, 5u, 0x3e12dull, 0x0ull);
    {   /* 009690d0 SUB EAX,0x3e1 */
        uint32_t a_ = c->r[0], b_ = 0x3e1u;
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
    s3_instruction(c, 0x009690d5u, 6u, 0x19a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009690d5 JE 0x969275 */
    s3_instruction(c, 0x009690dbu, 3u, 0x3e883ull, 0x0ull);
    {   /* 009690db SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
L_009690de: ;
    s3_instruction(c, 0x009690deu, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 009690de JE 0x9691ac */
    s3_instruction(c, 0x009690e4u, 5u, 0xffffeaa2e9ull, 0x0ull);
    c->eip = 0x9690e4u; recomp_jump(c, 0x967b8bu); return;  /* 009690e4 JMP 0x967b8b */
L_009690e9: ;
    s3_instruction(c, 0x009690e9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009690e9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009690ecu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009690ec MOV ECX,EBX */
    s3_instruction(c, 0x009690eeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 009690ee PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009690f1u, 5u, 0x5ace8ull, 0x0ull);
    {   /* 009690f1 CALL 0x9696a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9690f6u);
        recomp_call(c, 0x9696a2u);
    }
    s3_verify_return(c, 0x009690f6u);
    s3_instruction(c, 0x009690f6u, 5u, 0xffffea83e9ull, 0x0ull);
    c->eip = 0x9690f6u; recomp_jump(c, 0x967b7eu); return;  /* 009690f6 JMP 0x967b7e */
L_009690fb: ;
    s3_instruction(c, 0x009690fbu, 5u, 0x151d84bb8ull, 0x0ull);
    c->r[0] = 0x151d84bu;  /* 009690fb MOV EAX,0x151d84b */
    s3_instruction(c, 0x00969100u, 2u, 0xf03bull, 0x0ull);
    {   /* 00969100 CMP ESI,EAX */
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
    s3_instruction(c, 0x00969102u, 6u, 0xbc8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009691c4; }  /* 00969102 JG 0x9691c4 */
    s3_instruction(c, 0x00969108u, 6u, 0x9e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00969108 JE 0x9691ac */
    s3_instruction(c, 0x0096910eu, 5u, 0x1518a29b8ull, 0x0ull);
    c->r[0] = 0x1518a29u;  /* 0096910e MOV EAX,0x1518a29 */
    s3_instruction(c, 0x00969113u, 2u, 0xf03bull, 0x0ull);
    {   /* 00969113 CMP ESI,EAX */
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
    s3_instruction(c, 0x00969115u, 2u, 0x597full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00969170; }  /* 00969115 JG 0x969170 */
    s3_instruction(c, 0x00969117u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096915d; }  /* 00969117 JE 0x96915d */
    s3_instruction(c, 0x00969119u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00969119 MOV EAX,ESI */
    s3_instruction(c, 0x0096911bu, 5u, 0x1513c082dull, 0x0ull);
    {   /* 0096911b SUB EAX,0x1513c08 */
        uint32_t a_ = c->r[0], b_ = 0x1513c08u;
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
    s3_instruction(c, 0x00969120u, 6u, 0x165840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00969120 JE 0x96928b */
    s3_instruction(c, 0x00969126u, 1u, 0x48ull, 0x0ull);
    {   /* 00969126 DEC EAX */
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
    s3_instruction(c, 0x00969127u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969146; }  /* 00969127 JE 0x969146 */
    s3_instruction(c, 0x00969129u, 5u, 0x270fb9ull, 0x0ull);
    c->r[1] = 0x270fu;  /* 00969129 MOV ECX,0x270f */
    s3_instruction(c, 0x0096912eu, 2u, 0xc12bull, 0x0ull);
    {   /* 0096912e SUB EAX,ECX */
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
    s3_instruction(c, 0x00969130u, 6u, 0x155840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00969130 JE 0x96928b */
    s3_instruction(c, 0x00969136u, 1u, 0x48ull, 0x0ull);
    {   /* 00969136 DEC EAX */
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
    s3_instruction(c, 0x00969137u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009691ac; }  /* 00969137 JE 0x9691ac */
    s3_instruction(c, 0x00969139u, 2u, 0xc12bull, 0x0ull);
    {   /* 00969139 SUB EAX,ECX */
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
L_0096913b: ;
    s3_instruction(c, 0x0096913bu, 6u, 0xe8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 0096913b JE 0x969229 */
    s3_instruction(c, 0x00969141u, 5u, 0xffffea45e9ull, 0x0ull);
    c->eip = 0x969141u; recomp_jump(c, 0x967b8bu); return;  /* 00969141 JMP 0x967b8b */
L_00969146: ;
    s3_instruction(c, 0x00969146u, 2u, 0xc033ull, 0x0ull);
    {   /* 00969146 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969148u, 1u, 0x50ull, 0x0ull);
    {   /* 00969148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969149u, 1u, 0x50ull, 0x0ull);
    {   /* 00969149 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096914au, 1u, 0x50ull, 0x0ull);
    {   /* 0096914a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096914bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0096914b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096914eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096914e MOV ECX,EBX */
    s3_instruction(c, 0x00969150u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00969150 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969153u, 5u, 0xfffeea1ce8ull, 0x0ull);
    {   /* 00969153 CALL 0x957b74 */
        c->r[4] -= 4; wr32(c->r[4], 0x969158u);
        recomp_call(c, 0x957b74u);
    }
    s3_verify_return(c, 0x00969158u);
    s3_instruction(c, 0x00969158u, 5u, 0xffffea21e9ull, 0x0ull);
    c->eip = 0x969158u; recomp_jump(c, 0x967b7eu); return;  /* 00969158 JMP 0x967b7e */
L_0096915d: ;
    s3_instruction(c, 0x0096915du, 4u, 0x25e87d83ull, 0x0ull);
    {   /* 0096915d CMP dword ptr [EBP + -0x18],0x25 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969161u, 6u, 0xffffea08840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x969161u; recomp_jump(c, 0x967b6fu); return; }  /* 00969161 JE 0x967b6f */
    s3_instruction(c, 0x00969167u, 4u, 0x26e87d83ull, 0x0ull);
    {   /* 00969167 CMP dword ptr [EBP + -0x18],0x26 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096916bu, 5u, 0xffffe9f9e9ull, 0x0ull);
    c->eip = 0x96916bu; recomp_jump(c, 0x967b69u); return;  /* 0096916b JMP 0x967b69 */
L_00969170: ;
    s3_instruction(c, 0x00969170u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00969170 MOV EAX,ESI */
    s3_instruction(c, 0x00969172u, 5u, 0x151b1382dull, 0x0ull);
    {   /* 00969172 SUB EAX,0x151b138 */
        uint32_t a_ = c->r[0], b_ = 0x151b138u;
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
    s3_instruction(c, 0x00969177u, 6u, 0x10e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00969177 JE 0x96928b */
    s3_instruction(c, 0x0096917du, 1u, 0x48ull, 0x0ull);
    {   /* 0096917d DEC EAX */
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
    s3_instruction(c, 0x0096917eu, 6u, 0xf1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 0096917e JE 0x969275 */
    s3_instruction(c, 0x00969184u, 5u, 0x27102dull, 0x0ull);
    {   /* 00969184 SUB EAX,0x2710 */
        uint32_t a_ = c->r[0], b_ = 0x2710u;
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
    s3_instruction(c, 0x00969189u, 6u, 0xfc840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 00969189 JE 0x96928b */
    s3_instruction(c, 0x0096918fu, 1u, 0x48ull, 0x0ull);
    {   /* 0096918f DEC EAX */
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
    s3_instruction(c, 0x00969190u, 6u, 0xffffe9f5850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x969190u; recomp_jump(c, 0x967b8bu); return; }  /* 00969190 JNE 0x967b8b */
L_00969196: ;
    s3_instruction(c, 0x00969196u, 2u, 0x256aull, 0x0ull);
    {   /* 00969196 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969198u, 2u, 0x266aull, 0x0ull);
    {   /* 00969198 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0096919a: ;
    s3_instruction(c, 0x0096919au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0096919a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096919du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096919d MOV ECX,EBX */
    s3_instruction(c, 0x0096919fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0096919f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009691a2u, 5u, 0x9aee8ull, 0x0ull);
    {   /* 009691a2 CALL 0x969b55 */
        c->r[4] -= 4; wr32(c->r[4], 0x9691a7u);
        recomp_call(c, 0x969b55u);
    }
    s3_verify_return(c, 0x009691a7u);
    s3_instruction(c, 0x009691a7u, 5u, 0xffffe9d2e9ull, 0x0ull);
    c->eip = 0x9691a7u; recomp_jump(c, 0x967b7eu); return;  /* 009691a7 JMP 0x967b7e */
L_009691ac: ;
    s3_instruction(c, 0x009691acu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009691ac PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009691afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009691af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009691b2u, 5u, 0xffdfcfa0e8ull, 0x0ull);
    {   /* 009691b2 CALL 0x766157 */
        c->r[4] -= 4; wr32(c->r[4], 0x9691b7u);
        recomp_call(c, 0x766157u);
    }
    s3_verify_return(c, 0x009691b7u);
    s3_instruction(c, 0x009691b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009691b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009691b9u, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096929d; }  /* 009691b9 JE 0x96929d */
    s3_instruction(c, 0x009691bfu, 5u, 0xffffe9abe9ull, 0x0ull);
    c->eip = 0x9691bfu; recomp_jump(c, 0x967b6fu); return;  /* 009691bf JMP 0x967b6f */
L_009691c4: ;
    s3_instruction(c, 0x009691c4u, 5u, 0x1524d78b8ull, 0x0ull);
    c->r[0] = 0x1524d78u;  /* 009691c4 MOV EAX,0x1524d78 */
    s3_instruction(c, 0x009691c9u, 2u, 0xf03bull, 0x0ull);
    {   /* 009691c9 CMP ESI,EAX */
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
    s3_instruction(c, 0x009691cbu, 2u, 0x717full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096923e; }  /* 009691cb JG 0x96923e */
    s3_instruction(c, 0x009691cdu, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009691cd JE 0x969275 */
    s3_instruction(c, 0x009691d3u, 6u, 0x151ff59fe81ull, 0x0ull);
    {   /* 009691d3 CMP ESI,0x151ff59 */
        uint32_t a_ = c->r[6], b_ = 0x151ff59u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009691d9u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969229; }  /* 009691d9 JE 0x969229 */
    s3_instruction(c, 0x009691dbu, 6u, 0x151ff5afe81ull, 0x0ull);
    {   /* 009691db CMP ESI,0x151ff5a */
        uint32_t a_ = c->r[6], b_ = 0x151ff5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009691e1u, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096928b; }  /* 009691e1 JE 0x96928b */
    s3_instruction(c, 0x009691e7u, 6u, 0x151ff5bfe81ull, 0x0ull);
    {   /* 009691e7 CMP ESI,0x151ff5b */
        uint32_t a_ = c->r[6], b_ = 0x151ff5bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009691edu, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 009691ed JE 0x969275 */
    s3_instruction(c, 0x009691f3u, 6u, 0x1522668fe81ull, 0x0ull);
    {   /* 009691f3 CMP ESI,0x1522668 */
        uint32_t a_ = c->r[6], b_ = 0x1522668u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009691f9u, 6u, 0xffffe98c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x9691f9u; recomp_jump(c, 0x967b8bu); return; }  /* 009691f9 JLE 0x967b8b */
    s3_instruction(c, 0x009691ffu, 6u, 0x152266afe81ull, 0x0ull);
    {   /* 009691ff CMP ESI,0x152266a */
        uint32_t a_ = c->r[6], b_ = 0x152266au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969205u, 6u, 0x808e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096928b; }  /* 00969205 JLE 0x96928b */
    s3_instruction(c, 0x0096920bu, 6u, 0x152266bfe81ull, 0x0ull);
    {   /* 0096920b CMP ESI,0x152266b */
        uint32_t a_ = c->r[6], b_ = 0x152266bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969211u, 6u, 0xffffe974850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x969211u; recomp_jump(c, 0x967b8bu); return; }  /* 00969211 JNE 0x967b8b */
    s3_instruction(c, 0x00969217u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00969217 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096921au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096921a MOV ECX,EBX */
    s3_instruction(c, 0x0096921cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0096921c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096921fu, 5u, 0x36f3e8ull, 0x0ull);
    {   /* 0096921f CALL 0x96c917 */
        c->r[4] -= 4; wr32(c->r[4], 0x969224u);
        recomp_call(c, 0x96c917u);
    }
    s3_verify_return(c, 0x00969224u);
    s3_instruction(c, 0x00969224u, 5u, 0xffffe955e9ull, 0x0ull);
    c->eip = 0x969224u; recomp_jump(c, 0x967b7eu); return;  /* 00969224 JMP 0x967b7e */
L_00969229: ;
    s3_instruction(c, 0x00969229u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00969229 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096922cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096922c MOV ECX,EBX */
    s3_instruction(c, 0x0096922eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0096922e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969231u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00969231 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969234u, 5u, 0x1635e8ull, 0x0ull);
    {   /* 00969234 CALL 0x96a86e */
        c->r[4] -= 4; wr32(c->r[4], 0x969239u);
        recomp_call(c, 0x96a86eu);
    }
    s3_verify_return(c, 0x00969239u);
    s3_instruction(c, 0x00969239u, 5u, 0xffffe940e9ull, 0x0ull);
    c->eip = 0x969239u; recomp_jump(c, 0x967b7eu); return;  /* 00969239 JMP 0x967b7e */
L_0096923e: ;
    s3_instruction(c, 0x0096923eu, 6u, 0x1524d7afe81ull, 0x0ull);
    {   /* 0096923e CMP ESI,0x1524d7a */
        uint32_t a_ = c->r[6], b_ = 0x1524d7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969244u, 6u, 0xffffe9418c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x969244u; recomp_jump(c, 0x967b8bu); return; }  /* 00969244 JL 0x967b8b */
    s3_instruction(c, 0x0096924au, 6u, 0x1524d7bfe81ull, 0x0ull);
    {   /* 0096924a CMP ESI,0x1524d7b */
        uint32_t a_ = c->r[6], b_ = 0x1524d7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969250u, 2u, 0x397eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096928b; }  /* 00969250 JLE 0x96928b */
    s3_instruction(c, 0x00969252u, 5u, 0x1527488b8ull, 0x0ull);
    c->r[0] = 0x1527488u;  /* 00969252 MOV EAX,0x1527488 */
    s3_instruction(c, 0x00969257u, 2u, 0xf03bull, 0x0ull);
    {   /* 00969257 CMP ESI,EAX */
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
    s3_instruction(c, 0x00969259u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969275; }  /* 00969259 JE 0x969275 */
    s3_instruction(c, 0x0096925bu, 6u, 0xffffe92a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x96925bu; recomp_jump(c, 0x967b8bu); return; }  /* 0096925b JLE 0x967b8b */
    s3_instruction(c, 0x00969261u, 6u, 0x152748afe81ull, 0x0ull);
    {   /* 00969261 CMP ESI,0x152748a */
        uint32_t a_ = c->r[6], b_ = 0x152748au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969267u, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096928b; }  /* 00969267 JLE 0x96928b */
    s3_instruction(c, 0x00969269u, 6u, 0x152748bfe81ull, 0x0ull);
    {   /* 00969269 CMP ESI,0x152748b */
        uint32_t a_ = c->r[6], b_ = 0x152748bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096926fu, 6u, 0xffffe916850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x96926fu; recomp_jump(c, 0x967b8bu); return; }  /* 0096926f JNE 0x967b8b */
L_00969275: ;
    s3_instruction(c, 0x00969275u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00969275 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969278u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00969278 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0096927bu, 5u, 0xffdfced7e8ull, 0x0ull);
    {   /* 0096927b CALL 0x766157 */
        c->r[4] -= 4; wr32(c->r[4], 0x969280u);
        recomp_call(c, 0x766157u);
    }
    s3_verify_return(c, 0x00969280u);
    s3_instruction(c, 0x00969280u, 2u, 0xc085ull, 0x0ull);
    {   /* 00969280 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969282u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096929d; }  /* 00969282 JE 0x96929d */
    s3_instruction(c, 0x00969284u, 2u, 0x26aull, 0x0ull);
    {   /* 00969284 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969286u, 5u, 0xffffe8e6e9ull, 0x0ull);
    c->eip = 0x969286u; recomp_jump(c, 0x967b71u); return;  /* 00969286 JMP 0x967b71 */
L_0096928b: ;
    s3_instruction(c, 0x0096928bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0096928b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096928eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096928e MOV ECX,EBX */
    s3_instruction(c, 0x00969290u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00969290 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969293u, 5u, 0x878e8ull, 0x0ull);
    {   /* 00969293 CALL 0x969b10 */
        c->r[4] -= 4; wr32(c->r[4], 0x969298u);
        recomp_call(c, 0x969b10u);
    }
    s3_verify_return(c, 0x00969298u);
    s3_instruction(c, 0x00969298u, 5u, 0xffffe8e1e9ull, 0x0ull);
    c->eip = 0x969298u; recomp_jump(c, 0x967b7eu); return;  /* 00969298 JMP 0x967b7e */
L_0096929d: ;
    s3_instruction(c, 0x0096929du, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0096929d LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009692a0u, 5u, 0x111668ull, 0x0ull);
    {   /* 009692a0 PUSH 0x1116 */
        uint32_t v_ = 0x1116u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009692a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009692a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009692a6u, 5u, 0xffe3555ae8ull, 0x0ull);
    {   /* 009692a6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9692abu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009692abu);
    s3_instruction(c, 0x009692abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009692ab MOV ECX,EAX */
    s3_instruction(c, 0x009692adu, 5u, 0xffa9d1a3e8ull, 0x0ull);
    {   /* 009692ad CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9692b2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009692b2u);
    s3_instruction(c, 0x009692b2u, 2u, 0xc6aull, 0x0ull);
    {   /* 009692b2 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009692b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009692b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009692b5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009692b5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009692b9u, 5u, 0xffb273f7e8ull, 0x0ull);
    {   /* 009692b9 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9692beu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x009692beu);
    s3_instruction(c, 0x009692beu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009692be AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009692c2u, 1u, 0x59ull, 0x0ull);
    {   /* 009692c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009692c3u, 1u, 0x59ull, 0x0ull);
    {   /* 009692c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009692c4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009692c4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009692c7u, 5u, 0xffa9d013e8ull, 0x0ull);
    {   /* 009692c7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9692ccu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009692ccu);
    s3_instruction(c, 0x009692ccu, 5u, 0xffffe8b0e9ull, 0x0ull);
    c->eip = 0x9692ccu; recomp_jump(c, 0x967b81u); return;  /* 009692cc JMP 0x967b81 */
    s3_instruction(c, 0x009692d1u, 1u, 0x56ull, 0x0ull);
    {   /* 009692d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009692d2u, 5u, 0xffb91db8e8ull, 0x0ull);
    {   /* 009692d2 CALL 0x4fb08f */
        c->r[4] -= 4; wr32(c->r[4], 0x9692d7u);
        recomp_call(c, 0x4fb08fu);
    }
    s3_verify_return(c, 0x009692d7u);
    s3_instruction(c, 0x009692d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009692d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009692d9u, 1u, 0x59ull, 0x0ull);
    {   /* 009692d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009692dau, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969309; }  /* 009692da JE 0x969309 */
    s3_instruction(c, 0x009692dcu, 6u, 0x2f9f6cfe81ull, 0x0ull);
    {   /* 009692dc CMP ESI,0x2f9f6c */
        uint32_t a_ = c->r[6], b_ = 0x2f9f6cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009692e2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969309; }  /* 009692e2 JE 0x969309 */
    s3_instruction(c, 0x009692e4u, 6u, 0x4faa8cfe81ull, 0x0ull);
    {   /* 009692e4 CMP ESI,0x4faa8c */
        uint32_t a_ = c->r[6], b_ = 0x4faa8cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009692eau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969309; }  /* 009692ea JE 0x969309 */
    s3_instruction(c, 0x009692ecu, 6u, 0xc80edafe81ull, 0x0ull);
    {   /* 009692ec CMP ESI,0xc80eda */
        uint32_t a_ = c->r[6], b_ = 0xc80edau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009692f2u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969309; }  /* 009692f2 JE 0x969309 */
    s3_instruction(c, 0x009692f4u, 2u, 0x2f6aull, 0x0ull);
    {   /* 009692f4 PUSH 0x2f */
        uint32_t v_ = 0x2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009692f6u, 1u, 0x56ull, 0x0ull);
    {   /* 009692f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009692f7u, 5u, 0x2042de8ull, 0x0ull);
    {   /* 009692f7 CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x9692fcu);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x009692fcu);
    s3_instruction(c, 0x009692fcu, 1u, 0x59ull, 0x0ull);
    {   /* 009692fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009692fdu, 1u, 0x59ull, 0x0ull);
    {   /* 009692fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009692feu, 6u, 0x31548389ull, 0x0ull);
    wr32((c->r[3] + 0x3154u), (uint32_t)(c->r[0]));  /* 009692fe MOV dword ptr [EBX + 0x3154],EAX */
    s3_instruction(c, 0x00969304u, 5u, 0x9ee9ull, 0x0ull);
    goto L_009693a7;  /* 00969304 JMP 0x9693a7 */
L_00969309: ;
    s3_instruction(c, 0x00969309u, 6u, 0x12a191fe81ull, 0x0ull);
    {   /* 00969309 CMP ESI,0x12a191 */
        uint32_t a_ = c->r[6], b_ = 0x12a191u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096930fu, 2u, 0x2a6aull, 0x0ull);
    {   /* 0096930f PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969311u, 1u, 0x5full, 0x0ull);
    {   /* 00969311 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00969312u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0096939e; }  /* 00969312 JNE 0x96939e */
    s3_instruction(c, 0x00969318u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00969318 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0096931bu, 6u, 0x3b0b0ffull, 0x0ull);
    {   /* 0096931b PUSH dword ptr [EAX + 0x3b0] */
        uint32_t v_ = rd32((c->r[0] + 0x3b0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969321u, 5u, 0x3a805ull, 0x0ull);
    {   /* 00969321 ADD EAX,0x3a8 */
        uint32_t a_ = c->r[0], b_ = 0x3a8u;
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
    s3_instruction(c, 0x00969326u, 1u, 0x50ull, 0x0ull);
    {   /* 00969326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969327u, 5u, 0xffaad237e8ull, 0x0ull);
    {   /* 00969327 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x96932cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0096932cu);
    s3_instruction(c, 0x0096932cu, 5u, 0x12a18c3dull, 0x0ull);
    {   /* 0096932c CMP EAX,0x12a18c */
        uint32_t a_ = c->r[0], b_ = 0x12a18cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969331u, 1u, 0x59ull, 0x0ull);
    {   /* 00969331 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00969332u, 1u, 0x59ull, 0x0ull);
    {   /* 00969332 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00969333u, 2u, 0x297full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0096935e; }  /* 00969333 JG 0x96935e */
    s3_instruction(c, 0x00969335u, 5u, 0x12a18b3dull, 0x0ull);
    {   /* 00969335 CMP EAX,0x12a18b */
        uint32_t a_ = c->r[0], b_ = 0x12a18bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096933au, 2u, 0x437dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0096937f; }  /* 0096933a JGE 0x96937f */
    s3_instruction(c, 0x0096933cu, 5u, 0x127a7b3dull, 0x0ull);
    {   /* 0096933c CMP EAX,0x127a7b */
        uint32_t a_ = c->r[0], b_ = 0x127a7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969341u, 2u, 0x307cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00969373; }  /* 00969341 JL 0x969373 */
    s3_instruction(c, 0x00969343u, 5u, 0x127a7c3dull, 0x0ull);
    {   /* 00969343 CMP EAX,0x127a7c */
        uint32_t a_ = c->r[0], b_ = 0x127a7cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969348u, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096935a; }  /* 00969348 JLE 0x96935a */
    s3_instruction(c, 0x0096934au, 5u, 0x127a7e3dull, 0x0ull);
    {   /* 0096934a CMP EAX,0x127a7e */
        uint32_t a_ = c->r[0], b_ = 0x127a7eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096934fu, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00969377; }  /* 0096934f JLE 0x969377 */
    s3_instruction(c, 0x00969351u, 5u, 0x127a803dull, 0x0ull);
    {   /* 00969351 CMP EAX,0x127a80 */
        uint32_t a_ = c->r[0], b_ = 0x127a80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969356u, 2u, 0x237eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096937b; }  /* 00969356 JLE 0x96937b */
    s3_instruction(c, 0x00969358u, 2u, 0x19ebull, 0x0ull);
    goto L_00969373;  /* 00969358 JMP 0x969373 */
L_0096935a: ;
    s3_instruction(c, 0x0096935au, 2u, 0x26aull, 0x0ull);
    {   /* 0096935a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096935cu, 2u, 0x23ebull, 0x0ull);
    goto L_00969381;  /* 0096935c JMP 0x969381 */
L_0096935e: ;
    s3_instruction(c, 0x0096935eu, 5u, 0xa98a5f3dull, 0x0ull);
    {   /* 0096935e CMP EAX,0xa98a5f */
        uint32_t a_ = c->r[0], b_ = 0xa98a5fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969363u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096937f; }  /* 00969363 JE 0x96937f */
    s3_instruction(c, 0x00969365u, 5u, 0xe66c4e3dull, 0x0ull);
    {   /* 00969365 CMP EAX,0xe66c4e */
        uint32_t a_ = c->r[0], b_ = 0xe66c4eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096936au, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096937b; }  /* 0096936a JE 0x96937b */
    s3_instruction(c, 0x0096936cu, 5u, 0x14220dd3dull, 0x0ull);
    {   /* 0096936c CMP EAX,0x14220dd */
        uint32_t a_ = c->r[0], b_ = 0x14220ddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969371u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969377; }  /* 00969371 JE 0x969377 */
L_00969373: ;
    s3_instruction(c, 0x00969373u, 2u, 0xc033ull, 0x0ull);
    {   /* 00969373 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00969375u, 2u, 0xbebull, 0x0ull);
    goto L_00969382;  /* 00969375 JMP 0x969382 */
L_00969377: ;
    s3_instruction(c, 0x00969377u, 2u, 0x16aull, 0x0ull);
    {   /* 00969377 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969379u, 2u, 0x6ebull, 0x0ull);
    goto L_00969381;  /* 00969379 JMP 0x969381 */
L_0096937b: ;
    s3_instruction(c, 0x0096937bu, 2u, 0x36aull, 0x0ull);
    {   /* 0096937b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096937du, 2u, 0x2ebull, 0x0ull);
    goto L_00969381;  /* 0096937d JMP 0x969381 */
L_0096937f: ;
    s3_instruction(c, 0x0096937fu, 2u, 0x56aull, 0x0ull);
    {   /* 0096937f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00969381: ;
    s3_instruction(c, 0x00969381u, 1u, 0x58ull, 0x0ull);
    {   /* 00969381 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00969382: ;
    s3_instruction(c, 0x00969382u, 1u, 0x48ull, 0x0ull);
    {   /* 00969382 DEC EAX */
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
    s3_instruction(c, 0x00969383u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096939b; }  /* 00969383 JE 0x96939b */
    s3_instruction(c, 0x00969385u, 1u, 0x48ull, 0x0ull);
    {   /* 00969385 DEC EAX */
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
    s3_instruction(c, 0x00969386u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969397; }  /* 00969386 JE 0x969397 */
    s3_instruction(c, 0x00969388u, 1u, 0x48ull, 0x0ull);
    {   /* 00969388 DEC EAX */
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
    s3_instruction(c, 0x00969389u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00969393; }  /* 00969389 JE 0x969393 */
    s3_instruction(c, 0x0096938bu, 1u, 0x48ull, 0x0ull);
    {   /* 0096938b DEC EAX */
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
    s3_instruction(c, 0x0096938cu, 1u, 0x48ull, 0x0ull);
    {   /* 0096938c DEC EAX */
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
    s3_instruction(c, 0x0096938du, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0096939e; }  /* 0096938d JNE 0x96939e */
    s3_instruction(c, 0x0096938fu, 2u, 0x2e6aull, 0x0ull);
    {   /* 0096938f PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969391u, 2u, 0xaebull, 0x0ull);
    goto L_0096939d;  /* 00969391 JMP 0x96939d */
L_00969393: ;
    s3_instruction(c, 0x00969393u, 2u, 0x2d6aull, 0x0ull);
    {   /* 00969393 PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969395u, 2u, 0x6ebull, 0x0ull);
    goto L_0096939d;  /* 00969395 JMP 0x96939d */
L_00969397: ;
    s3_instruction(c, 0x00969397u, 2u, 0x2b6aull, 0x0ull);
    {   /* 00969397 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00969399u, 2u, 0x2ebull, 0x0ull);
    goto L_0096939d;  /* 00969399 JMP 0x96939d */
L_0096939b: ;
    s3_instruction(c, 0x0096939bu, 2u, 0x2c6aull, 0x0ull);
    {   /* 0096939b PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0096939d: ;
    s3_instruction(c, 0x0096939du, 1u, 0x5full, 0x0ull);
    {   /* 0096939d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0096939e: ;
    s3_instruction(c, 0x0096939eu, 1u, 0x57ull, 0x0ull);
    {   /* 0096939e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096939fu, 1u, 0x56ull, 0x0ull);
    {   /* 0096939f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009693a0u, 5u, 0x20384e8ull, 0x0ull);
    {   /* 009693a0 CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x9693a5u);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x009693a5u);
    s3_instruction(c, 0x009693a5u, 1u, 0x59ull, 0x0ull);
    {   /* 009693a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009693a6u, 1u, 0x59ull, 0x0ull);
    {   /* 009693a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009693a7: ;
    s3_instruction(c, 0x009693a7u, 1u, 0x56ull, 0x0ull);
    {   /* 009693a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009693a8u, 10u, 0x100002ae483c7ull, 0x0ull);
    wr32((c->r[3] + 0x2ae4u), (uint32_t)(0x1u));  /* 009693a8 MOV dword ptr [EBX + 0x2ae4],0x1 */
    s3_instruction(c, 0x009693b2u, 5u, 0xffdfd5cfe8ull, 0x0ull);
    {   /* 009693b2 CALL 0x766986 */
        c->r[4] -= 4; wr32(c->r[4], 0x9693b7u);
        recomp_call(c, 0x766986u);
    }
    s3_verify_return(c, 0x009693b7u);
    s3_instruction(c, 0x009693b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009693b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009693b9u, 1u, 0x59ull, 0x0ull);
    {   /* 009693b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009693bau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009693c3; }  /* 009693ba JE 0x9693c3 */
    s3_instruction(c, 0x009693bcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009693bc MOV ECX,EBX */
    s3_instruction(c, 0x009693beu, 5u, 0xffff7b5ee8ull, 0x0ull);
    {   /* 009693be CALL 0x960f21 */
        c->r[4] -= 4; wr32(c->r[4], 0x9693c3u);
        recomp_call(c, 0x960f21u);
    }
    s3_verify_return(c, 0x009693c3u);
L_009693c3: ;
    s3_instruction(c, 0x009693c3u, 6u, 0xbed7740d8bull, 0x0ull);
    c->r[1] = rd32(0xbed774u);  /* 009693c3 MOV ECX,dword ptr [0xbed774] */
    s3_instruction(c, 0x009693c9u, 2u, 0xc985ull, 0x0ull);
    {   /* 009693c9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009693cbu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009693e3; }  /* 009693cb JE 0x9693e3 */
    s3_instruction(c, 0x009693cdu, 1u, 0x56ull, 0x0ull);
    {   /* 009693cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009693ceu, 5u, 0xffdcc6e4e8ull, 0x0ull);
    {   /* 009693ce CALL 0x735ab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9693d3u);
        recomp_call(c, 0x735ab7u);
    }
    s3_verify_return(c, 0x009693d3u);
    s3_instruction(c, 0x009693d3u, 6u, 0xbed7740d8bull, 0x0ull);
    c->r[1] = rd32(0xbed774u);  /* 009693d3 MOV ECX,dword ptr [0xbed774] */
    s3_instruction(c, 0x009693d9u, 2u, 0xc985ull, 0x0ull);
    {   /* 009693d9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009693dbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009693e3; }  /* 009693db JE 0x9693e3 */
    s3_instruction(c, 0x009693ddu, 1u, 0x56ull, 0x0ull);
    {   /* 009693dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009693deu, 5u, 0xffdcc6d4e8ull, 0x0ull);
    {   /* 009693de CALL 0x735ab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9693e3u);
        recomp_call(c, 0x735ab7u);
    }
    s3_verify_return(c, 0x009693e3u);
L_009693e3: ;
    s3_instruction(c, 0x009693e3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009693e3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009693e6u, 2u, 0xaebull, 0x0ull);
    goto L_009693f2;  /* 009693e6 JMP 0x9693f2 */
    s3_instruction(c, 0x009693e8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 009693e8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009693ebu, 5u, 0xc0da3e8ull, 0x0ull);
    {   /* 009693eb CALL 0xa2a193 */
        c->r[4] -= 4; wr32(c->r[4], 0x9693f0u);
        recomp_call(c, 0xa2a193u);
    }
    s3_verify_return(c, 0x009693f0u);
    s3_instruction(c, 0x009693f0u, 2u, 0xf633ull, 0x0ull);
    {   /* 009693f0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009693f2: ;
    s3_instruction(c, 0x009693f2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009693f2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009693f6u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 009693f6 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009693f9u, 5u, 0xffe0e24be8ull, 0x0ull);
    {   /* 009693f9 CALL 0x777649 */
        c->r[4] -= 4; wr32(c->r[4], 0x9693feu);
        recomp_call(c, 0x777649u);
    }
    s3_verify_return(c, 0x009693feu);
    s3_instruction(c, 0x009693feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009693fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00969401u, 1u, 0x5full, 0x0ull);
    {   /* 00969401 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00969402u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00969402 MOV EAX,ESI */
    s3_instruction(c, 0x00969404u, 1u, 0x5eull, 0x0ull);
    {   /* 00969404 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00969405u, 1u, 0x5bull, 0x0ull);
    {   /* 00969405 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00969406u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00969406 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0096940du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0096940d LEAVE */
    s3_instruction(c, 0x0096940eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0096940e RET 0xc */
}
void fn_0096d30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096d30eu, 1u, 0x56ull, 0x0ull);
    {   /* 0096d30e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d30fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0096d30f MOV ESI,ECX */
    s3_instruction(c, 0x0096d311u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0096d311 CALL 0x96d332 */
        c->r[4] -= 4; wr32(c->r[4], 0x96d316u);
        CALL_FN(0096d332);
    }
    s3_verify_return(c, 0x0096d316u);
    s3_instruction(c, 0x0096d316u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0096d316 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096d31bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096d32b; }  /* 0096d31b JE 0x96d32b */
    s3_instruction(c, 0x0096d31du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0096d31d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0096d320u, 1u, 0x50ull, 0x0ull);
    {   /* 0096d320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d321u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0096d321 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0096d326u, 5u, 0xffa95ec2e8ull, 0x0ull);
    {   /* 0096d326 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x96d32bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0096d32bu);
L_0096d32b: ;
    s3_instruction(c, 0x0096d32bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0096d32b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0096d32eu, 1u, 0x5eull, 0x0ull);
    {   /* 0096d32e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0096d32fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0096d32f RET 0x4 */
}
void fn_0096d332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096d332u, 5u, 0xadfbb6b8ull, 0x0ull);
    c->r[0] = 0xadfbb6u;  /* 0096d332 MOV EAX,0xadfbb6 */
    s3_instruction(c, 0x0096d337u, 5u, 0xf385ce8ull, 0x0ull);
    {   /* 0096d337 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x96d33cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0096d33cu);
    s3_instruction(c, 0x0096d33cu, 1u, 0x51ull, 0x0ull);
    {   /* 0096d33c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d33du, 1u, 0x56ull, 0x0ull);
    {   /* 0096d33d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d33eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0096d33e MOV ESI,ECX */
    s3_instruction(c, 0x0096d340u, 7u, 0xb3d738f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3d738u));  /* 0096d340 MOV dword ptr [ESI + -0x8],0xb3d738 */
    s3_instruction(c, 0x0096d347u, 7u, 0xb3d6ecfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3d6ecu));  /* 0096d347 MOV dword ptr [ESI + -0x4],0xb3d6ec */
    s3_instruction(c, 0x0096d34eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0096d34e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0096d351u, 6u, 0xb3d6e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d6e8u));  /* 0096d351 MOV dword ptr [ESI],0xb3d6e8 */
    s3_instruction(c, 0x0096d357u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0096d357 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0096d35du, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0096d35d MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0096d364u, 5u, 0xffabb5bce8ull, 0x0ull);
    {   /* 0096d364 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x96d369u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0096d369u);
    s3_instruction(c, 0x0096d369u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0096d369 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0096d36cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0096d36c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0096d370u, 5u, 0xffabb5b0e8ull, 0x0ull);
    {   /* 0096d370 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x96d375u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0096d375u);
    s3_instruction(c, 0x0096d375u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0096d375 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096d379u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0096d379 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0096d37cu, 5u, 0xffb06a6ee8ull, 0x0ull);
    {   /* 0096d37c CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x96d381u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x0096d381u);
    s3_instruction(c, 0x0096d381u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0096d381 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096d385u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096d385 MOV ECX,ESI */
    s3_instruction(c, 0x0096d387u, 5u, 0xffb806bfe8ull, 0x0ull);
    {   /* 0096d387 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x96d38cu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0096d38cu);
    s3_instruction(c, 0x0096d38cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0096d38c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0096d38fu, 1u, 0x5eull, 0x0ull);
    {   /* 0096d38f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0096d390u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0096d390 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0096d397u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0096d397 LEAVE */
    s3_instruction(c, 0x0096d398u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0096d398 RET */
}
