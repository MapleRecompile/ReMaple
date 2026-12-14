#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004f742e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f742eu, 1u, 0x56ull, 0x0ull);
    {   /* 004f742e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f742fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f742f MOV ESI,ECX */
    s3_instruction(c, 0x004f7431u, 5u, 0xb8e8ull, 0x0ull);
    {   /* 004f7431 CALL 0x4f74ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7436u);
        CALL_FN(004f74ee);
    }
    s3_verify_return(c, 0x004f7436u);
    s3_instruction(c, 0x004f7436u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f7436 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f743bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7448; }  /* 004f743b JE 0x4f7448 */
    s3_instruction(c, 0x004f743du, 1u, 0x56ull, 0x0ull);
    {   /* 004f743d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f743eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f743e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f7443u, 5u, 0xfff0bda5e8ull, 0x0ull);
    {   /* 004f7443 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7448u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f7448u);
L_004f7448: ;
    s3_instruction(c, 0x004f7448u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f7448 MOV EAX,ESI */
    s3_instruction(c, 0x004f744au, 1u, 0x5eull, 0x0ull);
    {   /* 004f744a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f744bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f744b RET 0x4 */
}
void fn_004f744e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f744eu, 1u, 0x56ull, 0x0ull);
    {   /* 004f744e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f744fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f744f MOV ESI,ECX */
    s3_instruction(c, 0x004f7451u, 5u, 0x9fe8ull, 0x0ull);
    {   /* 004f7451 CALL 0x4f74f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7456u);
        CALL_FN(004f74f5);
    }
    s3_verify_return(c, 0x004f7456u);
    s3_instruction(c, 0x004f7456u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f7456 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f745bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7468; }  /* 004f745b JE 0x4f7468 */
    s3_instruction(c, 0x004f745du, 1u, 0x56ull, 0x0ull);
    {   /* 004f745d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f745eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f745e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f7463u, 5u, 0xfff0bd85e8ull, 0x0ull);
    {   /* 004f7463 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7468u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f7468u);
L_004f7468: ;
    s3_instruction(c, 0x004f7468u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f7468 MOV EAX,ESI */
    s3_instruction(c, 0x004f746au, 1u, 0x5eull, 0x0ull);
    {   /* 004f746a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f746bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f746b RET 0x4 */
}
void fn_004f746e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f746eu, 1u, 0x56ull, 0x0ull);
    {   /* 004f746e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f746fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f746f MOV ESI,ECX */
    s3_instruction(c, 0x004f7471u, 5u, 0x86e8ull, 0x0ull);
    {   /* 004f7471 CALL 0x4f74fc */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7476u);
        CALL_FN(004f74fc);
    }
    s3_verify_return(c, 0x004f7476u);
    s3_instruction(c, 0x004f7476u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f7476 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f747bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7488; }  /* 004f747b JE 0x4f7488 */
    s3_instruction(c, 0x004f747du, 1u, 0x56ull, 0x0ull);
    {   /* 004f747d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f747eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f747e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f7483u, 5u, 0xfff0bd65e8ull, 0x0ull);
    {   /* 004f7483 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7488u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f7488u);
L_004f7488: ;
    s3_instruction(c, 0x004f7488u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f7488 MOV EAX,ESI */
    s3_instruction(c, 0x004f748au, 1u, 0x5eull, 0x0ull);
    {   /* 004f748a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f748bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f748b RET 0x4 */
}
void fn_004f748e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f748eu, 1u, 0x56ull, 0x0ull);
    {   /* 004f748e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f748fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f748f MOV ESI,ECX */
    s3_instruction(c, 0x004f7491u, 5u, 0x6de8ull, 0x0ull);
    {   /* 004f7491 CALL 0x4f7503 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7496u);
        CALL_FN(004f7503);
    }
    s3_verify_return(c, 0x004f7496u);
    s3_instruction(c, 0x004f7496u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f7496 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f749bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f74a8; }  /* 004f749b JE 0x4f74a8 */
    s3_instruction(c, 0x004f749du, 1u, 0x56ull, 0x0ull);
    {   /* 004f749d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f749eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f749e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f74a3u, 5u, 0xfff0bd45e8ull, 0x0ull);
    {   /* 004f74a3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f74a8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f74a8u);
L_004f74a8: ;
    s3_instruction(c, 0x004f74a8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f74a8 MOV EAX,ESI */
    s3_instruction(c, 0x004f74aau, 1u, 0x5eull, 0x0ull);
    {   /* 004f74aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f74abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f74ab RET 0x4 */
}
void fn_004f74ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f74aeu, 1u, 0x56ull, 0x0ull);
    {   /* 004f74ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f74afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f74af MOV ESI,ECX */
    s3_instruction(c, 0x004f74b1u, 5u, 0x54e8ull, 0x0ull);
    {   /* 004f74b1 CALL 0x4f750a */
        c->r[4] -= 4; wr32(c->r[4], 0x4f74b6u);
        CALL_FN(004f750a);
    }
    s3_verify_return(c, 0x004f74b6u);
    s3_instruction(c, 0x004f74b6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f74b6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f74bbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f74c8; }  /* 004f74bb JE 0x4f74c8 */
    s3_instruction(c, 0x004f74bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004f74bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f74beu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f74be MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f74c3u, 5u, 0xfff0bd25e8ull, 0x0ull);
    {   /* 004f74c3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f74c8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f74c8u);
L_004f74c8: ;
    s3_instruction(c, 0x004f74c8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f74c8 MOV EAX,ESI */
    s3_instruction(c, 0x004f74cau, 1u, 0x5eull, 0x0ull);
    {   /* 004f74ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f74cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f74cb RET 0x4 */
}
void fn_004f74ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f74ceu, 1u, 0x56ull, 0x0ull);
    {   /* 004f74ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f74cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f74cf MOV ESI,ECX */
    s3_instruction(c, 0x004f74d1u, 5u, 0x3be8ull, 0x0ull);
    {   /* 004f74d1 CALL 0x4f7511 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f74d6u);
        CALL_FN(004f7511);
    }
    s3_verify_return(c, 0x004f74d6u);
    s3_instruction(c, 0x004f74d6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f74d6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f74dbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f74e8; }  /* 004f74db JE 0x4f74e8 */
    s3_instruction(c, 0x004f74ddu, 1u, 0x56ull, 0x0ull);
    {   /* 004f74dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f74deu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f74de MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f74e3u, 5u, 0xfff0bd05e8ull, 0x0ull);
    {   /* 004f74e3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f74e8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f74e8u);
L_004f74e8: ;
    s3_instruction(c, 0x004f74e8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f74e8 MOV EAX,ESI */
    s3_instruction(c, 0x004f74eau, 1u, 0x5eull, 0x0ull);
    {   /* 004f74ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f74ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f74eb RET 0x4 */
}
void fn_004f74ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f74eeu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f74ee MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f74f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f74f4 RET */
}
void fn_004f74f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f74f5u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f74f5 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f74fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f74fb RET */
}
void fn_004f74fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f74fcu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f74fc MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f7502u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f7502 RET */
}
void fn_004f7503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f7503u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f7503 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f7509u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f7509 RET */
}
void fn_004f750a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f750au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f750a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f7510u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f7510 RET */
}
void fn_004f7511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f7511u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f7511 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f7517u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f7517 RET */
}
void fn_004f90e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f90e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004f90e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f90e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f90e8 MOV ESI,ECX */
    s3_instruction(c, 0x004f90eau, 5u, 0x78e8ull, 0x0ull);
    {   /* 004f90ea CALL 0x4f9167 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f90efu);
        CALL_FN(004f9167);
    }
    s3_verify_return(c, 0x004f90efu);
    s3_instruction(c, 0x004f90efu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f90ef TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f90f4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f9101; }  /* 004f90f4 JE 0x4f9101 */
    s3_instruction(c, 0x004f90f6u, 1u, 0x56ull, 0x0ull);
    {   /* 004f90f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f90f7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f90f7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f90fcu, 5u, 0xfff0a0ece8ull, 0x0ull);
    {   /* 004f90fc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f9101u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f9101u);
L_004f9101: ;
    s3_instruction(c, 0x004f9101u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f9101 MOV EAX,ESI */
    s3_instruction(c, 0x004f9103u, 1u, 0x5eull, 0x0ull);
    {   /* 004f9103 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f9104u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f9104 RET 0x4 */
}
void fn_004f9107(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f9107u, 1u, 0x56ull, 0x0ull);
    {   /* 004f9107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f9108u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f9108 MOV ESI,ECX */
    s3_instruction(c, 0x004f910au, 5u, 0x5fe8ull, 0x0ull);
    {   /* 004f910a CALL 0x4f916e */
        c->r[4] -= 4; wr32(c->r[4], 0x4f910fu);
        CALL_FN(004f916e);
    }
    s3_verify_return(c, 0x004f910fu);
    s3_instruction(c, 0x004f910fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f910f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f9114u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f9121; }  /* 004f9114 JE 0x4f9121 */
    s3_instruction(c, 0x004f9116u, 1u, 0x56ull, 0x0ull);
    {   /* 004f9116 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f9117u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f9117 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f911cu, 5u, 0xfff0a0cce8ull, 0x0ull);
    {   /* 004f911c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f9121u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f9121u);
L_004f9121: ;
    s3_instruction(c, 0x004f9121u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f9121 MOV EAX,ESI */
    s3_instruction(c, 0x004f9123u, 1u, 0x5eull, 0x0ull);
    {   /* 004f9123 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f9124u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f9124 RET 0x4 */
}
void fn_004f9127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f9127u, 1u, 0x56ull, 0x0ull);
    {   /* 004f9127 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f9128u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f9128 MOV ESI,ECX */
    s3_instruction(c, 0x004f912au, 5u, 0x46e8ull, 0x0ull);
    {   /* 004f912a CALL 0x4f9175 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f912fu);
        CALL_FN(004f9175);
    }
    s3_verify_return(c, 0x004f912fu);
    s3_instruction(c, 0x004f912fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f912f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f9134u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f9141; }  /* 004f9134 JE 0x4f9141 */
    s3_instruction(c, 0x004f9136u, 1u, 0x56ull, 0x0ull);
    {   /* 004f9136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f9137u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f9137 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f913cu, 5u, 0xfff0a0ace8ull, 0x0ull);
    {   /* 004f913c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f9141u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f9141u);
L_004f9141: ;
    s3_instruction(c, 0x004f9141u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f9141 MOV EAX,ESI */
    s3_instruction(c, 0x004f9143u, 1u, 0x5eull, 0x0ull);
    {   /* 004f9143 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f9144u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f9144 RET 0x4 */
}
void fn_004f9147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f9147u, 1u, 0x56ull, 0x0ull);
    {   /* 004f9147 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f9148u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f9148 MOV ESI,ECX */
    s3_instruction(c, 0x004f914au, 5u, 0x2de8ull, 0x0ull);
    {   /* 004f914a CALL 0x4f917c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f914fu);
        CALL_FN(004f917c);
    }
    s3_verify_return(c, 0x004f914fu);
    s3_instruction(c, 0x004f914fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f914f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f9154u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f9161; }  /* 004f9154 JE 0x4f9161 */
    s3_instruction(c, 0x004f9156u, 1u, 0x56ull, 0x0ull);
    {   /* 004f9156 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f9157u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f9157 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f915cu, 5u, 0xfff0a08ce8ull, 0x0ull);
    {   /* 004f915c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f9161u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f9161u);
L_004f9161: ;
    s3_instruction(c, 0x004f9161u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f9161 MOV EAX,ESI */
    s3_instruction(c, 0x004f9163u, 1u, 0x5eull, 0x0ull);
    {   /* 004f9163 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f9164u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f9164 RET 0x4 */
}
void fn_004f9167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f9167u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f9167 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f916du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f916d RET */
}
void fn_004f916e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f916eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f916e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f9174u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f9174 RET */
}
void fn_004f9175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f9175u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f9175 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f917bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f917b RET */
}
void fn_004f917c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f917cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004f917c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004f9182u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f9182 RET */
}
void fn_004fe97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe97cu, 1u, 0x56ull, 0x0ull);
    {   /* 004fe97c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe97du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004fe97d MOV ESI,ECX */
    s3_instruction(c, 0x004fe97fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 004fe97f CALL 0x4fe99c */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe984u);
        CALL_FN(004fe99c);
    }
    s3_verify_return(c, 0x004fe984u);
    s3_instruction(c, 0x004fe984u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004fe984 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe989u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe996; }  /* 004fe989 JE 0x4fe996 */
    s3_instruction(c, 0x004fe98bu, 1u, 0x56ull, 0x0ull);
    {   /* 004fe98b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe98cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004fe98c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004fe991u, 5u, 0xfff04857e8ull, 0x0ull);
    {   /* 004fe991 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe996u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fe996u);
L_004fe996: ;
    s3_instruction(c, 0x004fe996u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004fe996 MOV EAX,ESI */
    s3_instruction(c, 0x004fe998u, 1u, 0x5eull, 0x0ull);
    {   /* 004fe998 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fe999u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004fe999 RET 0x4 */
}
void fn_004fe99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe99cu, 5u, 0xa877d6b8ull, 0x0ull);
    c->r[0] = 0xa877d6u;  /* 004fe99c MOV EAX,0xa877d6 */
    s3_instruction(c, 0x004fe9a1u, 5u, 0x5621f2e8ull, 0x0ull);
    {   /* 004fe9a1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe9a6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004fe9a6u);
    s3_instruction(c, 0x004fe9a6u, 1u, 0x51ull, 0x0ull);
    {   /* 004fe9a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe9a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004fe9a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe9a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004fe9a8 MOV ESI,ECX */
    s3_instruction(c, 0x004fe9aau, 1u, 0x57ull, 0x0ull);
    {   /* 004fe9aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe9abu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004fe9ab MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004fe9aeu, 6u, 0xaf356c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf356cu));  /* 004fe9ae MOV dword ptr [ESI],0xaf356c */
    s3_instruction(c, 0x004fe9b4u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 004fe9b4 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004fe9bau, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe9ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe9bcu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 004fe9bc MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004fe9c3u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 004fe9c3 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x004fe9c8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe9d2; }  /* 004fe9c8 JE 0x4fe9d2 */
    s3_instruction(c, 0x004fe9cau, 1u, 0x50ull, 0x0ull);
    {   /* 004fe9ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe9cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe9cb MOV ECX,EDI */
    s3_instruction(c, 0x004fe9cdu, 5u, 0xfff0481be8ull, 0x0ull);
    {   /* 004fe9cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe9d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fe9d2u);
L_004fe9d2: ;
    s3_instruction(c, 0x004fe9d2u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 004fe9d2 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004fe9d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe9d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe9dau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004fe9da MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004fe9deu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe9e8; }  /* 004fe9de JE 0x4fe9e8 */
    s3_instruction(c, 0x004fe9e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe9e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe9e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe9e1 MOV ECX,EDI */
    s3_instruction(c, 0x004fe9e3u, 5u, 0xfff04805e8ull, 0x0ull);
    {   /* 004fe9e3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe9e8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fe9e8u);
L_004fe9e8: ;
    s3_instruction(c, 0x004fe9e8u, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 004fe9e8 MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004fe9ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe9eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe9edu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004fe9ed MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004fe9f1u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe9fb; }  /* 004fe9f1 JE 0x4fe9fb */
    s3_instruction(c, 0x004fe9f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe9f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe9f4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe9f4 MOV ECX,EDI */
    s3_instruction(c, 0x004fe9f6u, 5u, 0xfff047f2e8ull, 0x0ull);
    {   /* 004fe9f6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe9fbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fe9fbu);
L_004fe9fb: ;
    s3_instruction(c, 0x004fe9fbu, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 004fe9fb MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004fe9feu, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe9fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea00u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004fea00 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004fea04u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea0e; }  /* 004fea04 JE 0x4fea0e */
    s3_instruction(c, 0x004fea06u, 1u, 0x50ull, 0x0ull);
    {   /* 004fea06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea07u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea07 MOV ECX,EDI */
    s3_instruction(c, 0x004fea09u, 5u, 0xfff047dfe8ull, 0x0ull);
    {   /* 004fea09 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea0eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea0eu);
L_004fea0e: ;
    s3_instruction(c, 0x004fea0eu, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004fea0e MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004fea11u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fea11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea13u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004fea13 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004fea17u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea21; }  /* 004fea17 JE 0x4fea21 */
    s3_instruction(c, 0x004fea19u, 1u, 0x50ull, 0x0ull);
    {   /* 004fea19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea1au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea1a MOV ECX,EDI */
    s3_instruction(c, 0x004fea1cu, 5u, 0xfff047cce8ull, 0x0ull);
    {   /* 004fea1c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea21u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea21u);
L_004fea21: ;
    s3_instruction(c, 0x004fea21u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004fea21 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004fea24u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fea24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea26u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004fea26 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004fea2au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea34; }  /* 004fea2a JE 0x4fea34 */
    s3_instruction(c, 0x004fea2cu, 1u, 0x50ull, 0x0ull);
    {   /* 004fea2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea2du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea2d MOV ECX,EDI */
    s3_instruction(c, 0x004fea2fu, 5u, 0xfff047b9e8ull, 0x0ull);
    {   /* 004fea2f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea34u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea34u);
L_004fea34: ;
    s3_instruction(c, 0x004fea34u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 004fea34 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004fea37u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fea37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea39u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004fea39 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004fea3du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea47; }  /* 004fea3d JE 0x4fea47 */
    s3_instruction(c, 0x004fea3fu, 1u, 0x50ull, 0x0ull);
    {   /* 004fea3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea40u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea40 MOV ECX,EDI */
    s3_instruction(c, 0x004fea42u, 5u, 0xfff047a6e8ull, 0x0ull);
    {   /* 004fea42 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea47u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea47u);
L_004fea47: ;
    s3_instruction(c, 0x004fea47u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004fea47 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004fea4au, 2u, 0xc085ull, 0x0ull);
    {   /* 004fea4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea4cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004fea4c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004fea50u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea5a; }  /* 004fea50 JE 0x4fea5a */
    s3_instruction(c, 0x004fea52u, 1u, 0x50ull, 0x0ull);
    {   /* 004fea52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea53u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea53 MOV ECX,EDI */
    s3_instruction(c, 0x004fea55u, 5u, 0xfff04793e8ull, 0x0ull);
    {   /* 004fea55 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea5au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea5au);
L_004fea5a: ;
    s3_instruction(c, 0x004fea5au, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 004fea5a MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x004fea5du, 2u, 0xc085ull, 0x0ull);
    {   /* 004fea5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea5fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004fea5f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004fea63u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea6d; }  /* 004fea63 JE 0x4fea6d */
    s3_instruction(c, 0x004fea65u, 1u, 0x50ull, 0x0ull);
    {   /* 004fea65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea66u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea66 MOV ECX,EDI */
    s3_instruction(c, 0x004fea68u, 5u, 0xfff04780e8ull, 0x0ull);
    {   /* 004fea68 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea6du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea6du);
L_004fea6d: ;
    s3_instruction(c, 0x004fea6du, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004fea6d MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004fea70u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fea70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea72u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004fea72 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004fea76u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea80; }  /* 004fea76 JE 0x4fea80 */
    s3_instruction(c, 0x004fea78u, 1u, 0x50ull, 0x0ull);
    {   /* 004fea78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea79u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea79 MOV ECX,EDI */
    s3_instruction(c, 0x004fea7bu, 5u, 0xfff0476de8ull, 0x0ull);
    {   /* 004fea7b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea80u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea80u);
L_004fea80: ;
    s3_instruction(c, 0x004fea80u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 004fea80 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004fea83u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004fea83 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea87u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fea87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fea89u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fea93; }  /* 004fea89 JE 0x4fea93 */
    s3_instruction(c, 0x004fea8bu, 1u, 0x50ull, 0x0ull);
    {   /* 004fea8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fea8cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fea8c MOV ECX,EDI */
    s3_instruction(c, 0x004fea8eu, 5u, 0xfff0475ae8ull, 0x0ull);
    {   /* 004fea8e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fea93u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fea93u);
L_004fea93: ;
    s3_instruction(c, 0x004fea93u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004fea93 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004fea96u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004fea96 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004fea9cu, 1u, 0x5full, 0x0ull);
    {   /* 004fea9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004fea9du, 1u, 0x5eull, 0x0ull);
    {   /* 004fea9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fea9eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004fea9e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004feaa5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004feaa5 LEAVE */
    s3_instruction(c, 0x004feaa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004feaa6 RET */
}
void fn_004fefb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fefb1u, 5u, 0xa87864b8ull, 0x0ull);
    c->r[0] = 0xa87864u;  /* 004fefb1 MOV EAX,0xa87864 */
    s3_instruction(c, 0x004fefb6u, 5u, 0x561bdde8ull, 0x0ull);
    {   /* 004fefb6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fefbbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004fefbbu);
    s3_instruction(c, 0x004fefbbu, 3u, 0x40ec83ull, 0x0ull);
    {   /* 004fefbb SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x004fefbeu, 1u, 0x53ull, 0x0ull);
    {   /* 004fefbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fefbfu, 1u, 0x56ull, 0x0ull);
    {   /* 004fefbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fefc0u, 1u, 0x57ull, 0x0ull);
    {   /* 004fefc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fefc1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004fefc1 MOV EBX,ECX */
    s3_instruction(c, 0x004fefc3u, 5u, 0x48828fe8ull, 0x0ull);
    {   /* 004fefc3 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fefc8u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x004fefc8u);
    s3_instruction(c, 0x004fefc8u, 6u, 0xdcb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xdcu));  /* 004fefc8 MOV ESI,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x004fefceu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004fefce MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004fefd1u, 6u, 0xdc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xdcu);  /* 004fefd1 LEA EAX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x004fefd7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004fefd7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004fefdau, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 004fefda LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x004fefddu, 2u, 0xdef7ull, 0x0ull);
    {   /* 004fefdd NEG ESI */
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
    s3_instruction(c, 0x004fefdfu, 2u, 0xf61bull, 0x0ull);
    {   /* 004fefdf SBB ESI,ESI */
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
    s3_instruction(c, 0x004fefe1u, 2u, 0xf023ull, 0x0ull);
    {   /* 004fefe1 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fefe3u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004fefe3 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004fefe6u, 2u, 0xff33ull, 0x0ull);
    {   /* 004fefe6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fefe8u, 2u, 0xc73bull, 0x0ull);
    {   /* 004fefe8 CMP EAX,EDI */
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
    s3_instruction(c, 0x004fefeau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004fefea MOV ECX,ESI */
    s3_instruction(c, 0x004fefecu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004feff5; }  /* 004fefec JE 0x4feff5 */
    s3_instruction(c, 0x004fefeeu, 5u, 0x4b2935e8ull, 0x0ull);
    {   /* 004fefee CALL 0x9b1928 */
        c->r[4] -= 4; wr32(c->r[4], 0x4feff3u);
        recomp_call(c, 0x9b1928u);
    }
    s3_verify_return(c, 0x004feff3u);
    s3_instruction(c, 0x004feff3u, 2u, 0x15ebull, 0x0ull);
    goto L_004ff00a;  /* 004feff3 JMP 0x4ff00a */
L_004feff5: ;
    s3_instruction(c, 0x004feff5u, 5u, 0x4b26eee8ull, 0x0ull);
    {   /* 004feff5 CALL 0x9b16e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4feffau);
        recomp_call(c, 0x9b16e8u);
    }
    s3_verify_return(c, 0x004feffau);
    s3_instruction(c, 0x004feffau, 2u, 0xc73bull, 0x0ull);
    {   /* 004feffa CMP EAX,EDI */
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
    s3_instruction(c, 0x004feffcu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004ff00a; }  /* 004feffc JLE 0x4ff00a */
    s3_instruction(c, 0x004feffeu, 2u, 0x10a8ull, 0x0ull);
    {   /* 004feffe TEST AL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff000u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff00a; }  /* 004ff000 JE 0x4ff00a */
    s3_instruction(c, 0x004ff002u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff002 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff003u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff003 MOV ECX,EBX */
    s3_instruction(c, 0x004ff005u, 5u, 0x19f0e8ull, 0x0ull);
    {   /* 004ff005 CALL 0x5009fa */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff00au);
        recomp_call(c, 0x5009fau);
    }
    s3_verify_return(c, 0x004ff00au);
L_004ff00a: ;
    s3_instruction(c, 0x004ff00au, 6u, 0x148b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x148u));  /* 004ff00a MOV ESI,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x004ff010u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff010 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff011u, 1u, 0x56ull, 0x0ull);
    {   /* 004ff011 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff012u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff012 MOV ECX,EBX */
    s3_instruction(c, 0x004ff014u, 5u, 0x304e8ull, 0x0ull);
    {   /* 004ff014 CALL 0x4ff31d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff019u);
        recomp_call(c, 0x4ff31du);
    }
    s3_verify_return(c, 0x004ff019u);
    s3_instruction(c, 0x004ff019u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ff019 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff01cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff01c MOV ECX,EBX */
    s3_instruction(c, 0x004ff01eu, 5u, 0x380e8ull, 0x0ull);
    {   /* 004ff01e CALL 0x4ff3a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff023u);
        CALL_FN(004ff3a3);
    }
    s3_verify_return(c, 0x004ff023u);
    s3_instruction(c, 0x004ff023u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff023 MOV ECX,EBX */
    s3_instruction(c, 0x004ff025u, 5u, 0x76ae8ull, 0x0ull);
    {   /* 004ff025 CALL 0x4ff794 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff02au);
        CALL_FN(004ff794);
    }
    s3_verify_return(c, 0x004ff02au);
    s3_instruction(c, 0x004ff02au, 6u, 0x10cbb39ull, 0x0ull);
    {   /* 004ff02a CMP dword ptr [EBX + 0x10c],EDI */
        uint32_t ad_ = (c->r[3] + 0x10cu);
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
    s3_instruction(c, 0x004ff030u, 6u, 0x10cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10cu);  /* 004ff030 LEA ESI,dword ptr [EBX + 0x10c] */
    s3_instruction(c, 0x004ff036u, 6u, 0x17a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004ff1b6; }  /* 004ff036 JE 0x4ff1b6 */
    s3_instruction(c, 0x004ff03cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff048; }  /* 004ff03c JNE 0x4ff048 */
    s3_instruction(c, 0x004ff03eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff03e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff043u, 5u, 0x560d9ce8ull, 0x0ull);
    {   /* 004ff043 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff048u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff048u);
L_004ff048: ;
    s3_instruction(c, 0x004ff048u, 6u, 0x88bb39ull, 0x0ull);
    {   /* 004ff048 CMP dword ptr [EBX + 0x88],EDI */
        uint32_t ad_ = (c->r[3] + 0x88u);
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
    s3_instruction(c, 0x004ff04eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ff04e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ff050u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ff050 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ff053u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff05f; }  /* 004ff053 JNE 0x4ff05f */
    s3_instruction(c, 0x004ff055u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff055 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff05au, 5u, 0x560d85e8ull, 0x0ull);
    {   /* 004ff05a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff05fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff05fu);
L_004ff05f: ;
    s3_instruction(c, 0x004ff05fu, 6u, 0x888b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x88u));  /* 004ff05f MOV ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x004ff065u, 5u, 0xfff4433de8ull, 0x0ull);
    {   /* 004ff065 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff06au);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x004ff06au);
    s3_instruction(c, 0x004ff06au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004ff06a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff06du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004ff06d MOV EDI,EAX */
    s3_instruction(c, 0x004ff06fu, 5u, 0xfff44333e8ull, 0x0ull);
    {   /* 004ff06f CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff074u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x004ff074u);
    s3_instruction(c, 0x004ff074u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ff074 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ff076u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff0d1; }  /* 004ff076 JE 0x4ff0d1 */
    s3_instruction(c, 0x004ff078u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ff078 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff07au, 6u, 0x88bb39ull, 0x0ull);
    {   /* 004ff07a CMP dword ptr [EBX + 0x88],EDI */
        uint32_t ad_ = (c->r[3] + 0x88u);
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
    s3_instruction(c, 0x004ff080u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff08c; }  /* 004ff080 JNE 0x4ff08c */
    s3_instruction(c, 0x004ff082u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff082 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff087u, 5u, 0x560d58e8ull, 0x0ull);
    {   /* 004ff087 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff08cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff08cu);
L_004ff08c: ;
    s3_instruction(c, 0x004ff08cu, 2u, 0x3e39ull, 0x0ull);
    {   /* 004ff08c CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ff08eu, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 004ff08e MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x004ff094u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ff094 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004ff097u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff0a3; }  /* 004ff097 JNE 0x4ff0a3 */
    s3_instruction(c, 0x004ff099u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff099 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff09eu, 5u, 0x560d41e8ull, 0x0ull);
    {   /* 004ff09e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff0a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff0a3u);
L_004ff0a3: ;
    s3_instruction(c, 0x004ff0a3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ff0a3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ff0a5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004ff0a5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004ff0a8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ff0a8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ff0abu, 5u, 0xfff442f7e8ull, 0x0ull);
    {   /* 004ff0ab CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff0b0u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x004ff0b0u);
    s3_instruction(c, 0x004ff0b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004ff0b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff0b3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004ff0b3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004ff0b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff0b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0b6u, 1u, 0x51ull, 0x0ull);
    {   /* 004ff0b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0b7u, 6u, 0xd892ffull, 0x0ull);
    {   /* 004ff0b7 CALL dword ptr [EDX + 0xd8] */
        uint32_t t_ = rd32((c->r[2] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff0bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff0bdu);
    s3_instruction(c, 0x004ff0bdu, 2u, 0xc73bull, 0x0ull);
    {   /* 004ff0bd CMP EAX,EDI */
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
    s3_instruction(c, 0x004ff0bfu, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff0d3; }  /* 004ff0bf JGE 0x4ff0d3 */
    s3_instruction(c, 0x004ff0c1u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004ff0c1 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0c6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ff0c6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff0c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0cau, 5u, 0x560d23e8ull, 0x0ull);
    {   /* 004ff0ca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff0cfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ff0cfu);
    s3_instruction(c, 0x004ff0cfu, 2u, 0x2ebull, 0x0ull);
    goto L_004ff0d3;  /* 004ff0cf JMP 0x4ff0d3 */
L_004ff0d1: ;
    s3_instruction(c, 0x004ff0d1u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ff0d1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ff0d3: ;
    s3_instruction(c, 0x004ff0d3u, 6u, 0xa0b3ffull, 0x0ull);
    {   /* 004ff0d3 PUSH dword ptr [EBX + 0xa0] */
        uint32_t v_ = rd32((c->r[3] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0d9u, 6u, 0x98838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x98u);  /* 004ff0d9 LEA EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x004ff0dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff0df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0e0u, 5u, 0xfff1747ee8ull, 0x0ull);
    {   /* 004ff0e0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff0e5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004ff0e5u);
    s3_instruction(c, 0x004ff0e5u, 3u, 0xfff883ull, 0x0ull);
    {   /* 004ff0e5 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x004ff0e8u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff0e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff0e9u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff0e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff0eau, 6u, 0x13d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004ff22d; }  /* 004ff0ea JLE 0x4ff22d */
    s3_instruction(c, 0x004ff0f0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ff0f0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff0f5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004ff0f5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004ff0f8u, 5u, 0xfff03e88e8ull, 0x0ull);
    {   /* 004ff0f8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff0fdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004ff0fdu);
    s3_instruction(c, 0x004ff0fdu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ff0fd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff102u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004ff102 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004ff105u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004ff105 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004ff108u, 5u, 0xfff03e78e8ull, 0x0ull);
    {   /* 004ff108 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff10du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004ff10du);
    s3_instruction(c, 0x004ff10du, 2u, 0x3e39ull, 0x0ull);
    {   /* 004ff10d CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ff10fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004ff10f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ff113u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff11f; }  /* 004ff113 JNE 0x4ff11f */
    s3_instruction(c, 0x004ff115u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff115 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff11au, 5u, 0x560cc5e8ull, 0x0ull);
    {   /* 004ff11a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff11fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff11fu);
L_004ff11f: ;
    s3_instruction(c, 0x004ff11fu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004ff11f MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004ff121u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004ff121 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff124u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff125u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ff125 MOV ECX,ESI */
    s3_instruction(c, 0x004ff127u, 5u, 0xfff1529ae8ull, 0x0ull);
    {   /* 004ff127 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff12cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004ff12cu);
    s3_instruction(c, 0x004ff12cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ff12c MOV ESI,EAX */
    s3_instruction(c, 0x004ff12eu, 2u, 0x3e39ull, 0x0ull);
    {   /* 004ff12e CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ff130u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ff130 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ff134u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff140; }  /* 004ff134 JNE 0x4ff140 */
    s3_instruction(c, 0x004ff136u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff136 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff13bu, 5u, 0x560ca4e8ull, 0x0ull);
    {   /* 004ff13b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff140u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff140u);
L_004ff140: ;
    s3_instruction(c, 0x004ff140u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ff140 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ff142u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ff142 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ff145u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ff145 MOV EDI,ESP */
    s3_instruction(c, 0x004ff147u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 004ff147 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004ff14au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff14a MOVSD */
    s3_instruction(c, 0x004ff14bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff14b MOVSD */
    s3_instruction(c, 0x004ff14cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ff14c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ff14eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff14e MOVSD */
    s3_instruction(c, 0x004ff14fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff14f MOVSD */
    s3_instruction(c, 0x004ff150u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ff150 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ff153u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ff153 MOV EDI,ESP */
    s3_instruction(c, 0x004ff155u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 004ff155 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004ff158u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff158 MOVSD */
    s3_instruction(c, 0x004ff159u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff159 MOVSD */
    s3_instruction(c, 0x004ff15au, 2u, 0x6aull, 0x0ull);
    {   /* 004ff15a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff15cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff15c MOVSD */
    s3_instruction(c, 0x004ff15du, 2u, 0x6aull, 0x0ull);
    {   /* 004ff15d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff15fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff15f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff160u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ff160 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004ff163u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff163 MOVSD */
    s3_instruction(c, 0x004ff164u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004ff164 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff16au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff16au);
    s3_instruction(c, 0x004ff16au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff16a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff16cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff17c; }  /* 004ff16c JGE 0x4ff17c */
    s3_instruction(c, 0x004ff16eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004ff16e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff173u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004ff173 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff176u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff177u, 5u, 0x560c76e8ull, 0x0ull);
    {   /* 004ff177 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff17cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ff17cu);
L_004ff17c: ;
    s3_instruction(c, 0x004ff17cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004ff17c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff17fu, 5u, 0xfff1651ae8ull, 0x0ull);
    {   /* 004ff17f CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff184u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004ff184u);
    s3_instruction(c, 0x004ff184u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004ff184 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff188u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004ff188 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004ff18bu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff18cu, 5u, 0xfff0378ce8ull, 0x0ull);
    {   /* 004ff18c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff191u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff191u);
    s3_instruction(c, 0x004ff191u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff191 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff193u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff193 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff194u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff19c; }  /* 004ff194 JGE 0x4ff19c */
    s3_instruction(c, 0x004ff196u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff197u, 5u, 0x560c48e8ull, 0x0ull);
    {   /* 004ff197 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff19cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff19cu);
L_004ff19c: ;
    s3_instruction(c, 0x004ff19cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ff19c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff1a0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004ff1a0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004ff1a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff1a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1a4u, 5u, 0xfff03774e8ull, 0x0ull);
    {   /* 004ff1a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff1a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff1a9u);
    s3_instruction(c, 0x004ff1a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff1a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff1abu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff1ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff1acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff1b4; }  /* 004ff1ac JGE 0x4ff1b4 */
    s3_instruction(c, 0x004ff1aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff1ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1afu, 5u, 0x560c30e8ull, 0x0ull);
    {   /* 004ff1af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff1b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff1b4u);
L_004ff1b4: ;
    s3_instruction(c, 0x004ff1b4u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ff1b4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ff1b6: ;
    s3_instruction(c, 0x004ff1b6u, 6u, 0xe8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xe8u));  /* 004ff1b6 MOV EAX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x004ff1bcu, 6u, 0xe8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe8u);  /* 004ff1bc LEA ESI,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x004ff1c2u, 6u, 0xf08389ull, 0x0ull);
    wr32((c->r[3] + 0xf0u), (uint32_t)(c->r[0]));  /* 004ff1c2 MOV dword ptr [EBX + 0xf0],EAX */
    s3_instruction(c, 0x004ff1c8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004ff1c8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ff1cbu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ff1cb PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1d0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004ff1d0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004ff1d3u, 6u, 0xf48389ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(c->r[0]));  /* 004ff1d3 MOV dword ptr [EBX + 0xf4],EAX */
    s3_instruction(c, 0x004ff1d9u, 5u, 0xfff279a7e8ull, 0x0ull);
    {   /* 004ff1d9 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff1deu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x004ff1deu);
    s3_instruction(c, 0x004ff1deu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004ff1de MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004ff1e1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004ff1e1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004ff1e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1e5u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff1e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1e6u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff1e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1e7u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff1e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1e8u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff1e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1e9u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff1e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1eau, 1u, 0x57ull, 0x0ull);
    {   /* 004ff1ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1ebu, 6u, 0xecc381ull, 0x0ull);
    {   /* 004ff1eb ADD EBX,0xec */
        uint32_t a_ = c->r[3], b_ = 0xecu;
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
    s3_instruction(c, 0x004ff1f1u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff1f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1f2u, 1u, 0x56ull, 0x0ull);
    {   /* 004ff1f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff1f3u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 004ff1f3 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004ff1fau, 5u, 0xfff339fbe8ull, 0x0ull);
    {   /* 004ff1fa CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff1ffu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004ff1ffu);
    s3_instruction(c, 0x004ff1ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ff1ff MOV ECX,EAX */
    s3_instruction(c, 0x004ff201u, 5u, 0xfff521f4e8ull, 0x0ull);
    {   /* 004ff201 CALL 0x4513fa */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff206u);
        recomp_call(c, 0x4513fau);
    }
    s3_verify_return(c, 0x004ff206u);
    s3_instruction(c, 0x004ff206u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ff206 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff20au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004ff20a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004ff20du, 1u, 0x50ull, 0x0ull);
    {   /* 004ff20d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff20eu, 5u, 0xfff0370ae8ull, 0x0ull);
    {   /* 004ff20e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff213u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff213u);
    s3_instruction(c, 0x004ff213u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ff213 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ff215u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff215 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff216u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff21e; }  /* 004ff216 JGE 0x4ff21e */
    s3_instruction(c, 0x004ff218u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff219u, 5u, 0x560bc6e8ull, 0x0ull);
    {   /* 004ff219 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff21eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff21eu);
L_004ff21e: ;
    s3_instruction(c, 0x004ff21eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ff21e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ff221u, 1u, 0x5full, 0x0ull);
    {   /* 004ff221 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ff222u, 1u, 0x5eull, 0x0ull);
    {   /* 004ff222 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ff223u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ff223 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ff22au, 1u, 0x5bull, 0x0ull);
    {   /* 004ff22a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ff22bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ff22b LEAVE */
    s3_instruction(c, 0x004ff22cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ff22c RET */
L_004ff22d: ;
    s3_instruction(c, 0x004ff22du, 2u, 0x3e39ull, 0x0ull);
    {   /* 004ff22d CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ff22fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff23b; }  /* 004ff22f JNE 0x4ff23b */
    s3_instruction(c, 0x004ff231u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff231 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff236u, 5u, 0x560ba9e8ull, 0x0ull);
    {   /* 004ff236 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff23bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff23bu);
L_004ff23b: ;
    s3_instruction(c, 0x004ff23bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004ff23b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004ff23du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004ff23d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff240u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff241u, 5u, 0xfff15180e8ull, 0x0ull);
    {   /* 004ff241 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff246u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004ff246u);
    s3_instruction(c, 0x004ff246u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ff246 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004ff249u, 2u, 0x3839ull, 0x0ull);
    {   /* 004ff249 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004ff24bu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004ff24b MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004ff252u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff261; }  /* 004ff252 JNE 0x4ff261 */
    s3_instruction(c, 0x004ff254u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff254 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff259u, 5u, 0x560b86e8ull, 0x0ull);
    {   /* 004ff259 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff25eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff25eu);
    s3_instruction(c, 0x004ff25eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004ff25e MOV EAX,dword ptr [EBP + -0x18] */
L_004ff261: ;
    s3_instruction(c, 0x004ff261u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ff261 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ff263u, 5u, 0xfff04a4fe8ull, 0x0ull);
    {   /* 004ff263 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff268u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x004ff268u);
    s3_instruction(c, 0x004ff268u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff268 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff26au, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 004ff26a SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x004ff26eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ff26e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff272u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004ff272 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff275u, 5u, 0xfff16424e8ull, 0x0ull);
    {   /* 004ff275 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff27au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004ff27au);
    s3_instruction(c, 0x004ff27au, 4u, 0xf37d80ull, 0x0ull);
    {   /* 004ff27a CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff27eu, 6u, 0xffffff32840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004ff1b6; }  /* 004ff27e JE 0x4ff1b6 */
    s3_instruction(c, 0x004ff284u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ff284 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff289u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004ff289 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004ff28cu, 5u, 0xfff03cf4e8ull, 0x0ull);
    {   /* 004ff28c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff291u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004ff291u);
    s3_instruction(c, 0x004ff291u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ff291 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff296u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004ff296 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004ff299u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004ff299 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004ff2a0u, 5u, 0xfff03ce0e8ull, 0x0ull);
    {   /* 004ff2a0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2a5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004ff2a5u);
    s3_instruction(c, 0x004ff2a5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004ff2a5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004ff2a8u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff2a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff2a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ff2a9 MOV ECX,ESI */
    s3_instruction(c, 0x004ff2abu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004ff2ab MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004ff2afu, 5u, 0xfff28f47e8ull, 0x0ull);
    {   /* 004ff2af CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2b4u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004ff2b4u);
    s3_instruction(c, 0x004ff2b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ff2b4 MOV ECX,EAX */
    s3_instruction(c, 0x004ff2b6u, 5u, 0xfff1510be8ull, 0x0ull);
    {   /* 004ff2b6 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2bbu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004ff2bbu);
    s3_instruction(c, 0x004ff2bbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004ff2bb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004ff2beu, 1u, 0x51ull, 0x0ull);
    {   /* 004ff2be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff2bfu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004ff2bf LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004ff2c2u, 1u, 0x51ull, 0x0ull);
    {   /* 004ff2c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff2c3u, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 004ff2c3 MOV EDX,0xff */
    s3_instruction(c, 0x004ff2c8u, 1u, 0x52ull, 0x0ull);
    {   /* 004ff2c8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff2c9u, 1u, 0x52ull, 0x0ull);
    {   /* 004ff2c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff2cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ff2ca MOV ECX,EAX */
    s3_instruction(c, 0x004ff2ccu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004ff2cc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004ff2d0u, 5u, 0xfff33925e8ull, 0x0ull);
    {   /* 004ff2d0 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2d5u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004ff2d5u);
    s3_instruction(c, 0x004ff2d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ff2d5 MOV ECX,EAX */
    s3_instruction(c, 0x004ff2d7u, 5u, 0xfff33951e8ull, 0x0ull);
    {   /* 004ff2d7 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2dcu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x004ff2dcu);
    s3_instruction(c, 0x004ff2dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004ff2dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004ff2dfu, 5u, 0xfff163bae8ull, 0x0ull);
    {   /* 004ff2df CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2e4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004ff2e4u);
    s3_instruction(c, 0x004ff2e4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004ff2e4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004ff2e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff2e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff2e8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004ff2e8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004ff2ecu, 5u, 0xfff0362ce8ull, 0x0ull);
    {   /* 004ff2ec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2f1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff2f1u);
    s3_instruction(c, 0x004ff2f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ff2f1 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ff2f3u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff2f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff2f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff2fc; }  /* 004ff2f4 JGE 0x4ff2fc */
    s3_instruction(c, 0x004ff2f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff2f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff2f7u, 5u, 0x560ae8e8ull, 0x0ull);
    {   /* 004ff2f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff2fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff2fcu);
L_004ff2fc: ;
    s3_instruction(c, 0x004ff2fcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ff2fc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff300u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004ff300 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004ff303u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff304u, 5u, 0xfff03614e8ull, 0x0ull);
    {   /* 004ff304 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff309u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff309u);
    s3_instruction(c, 0x004ff309u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ff309 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ff30bu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff30b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff30cu, 6u, 0xfffffea48d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004ff1b6; }  /* 004ff30c JGE 0x4ff1b6 */
    s3_instruction(c, 0x004ff312u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff313u, 5u, 0x560acce8ull, 0x0ull);
    {   /* 004ff313 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff318u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff318u);
    s3_instruction(c, 0x004ff318u, 5u, 0xfffffe99e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ff1b6;  /* 004ff318 JMP 0x4ff1b6 */
}
void fn_004ff3a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ff3a3u, 5u, 0xa87890b8ull, 0x0ull);
    c->r[0] = 0xa87890u;  /* 004ff3a3 MOV EAX,0xa87890 */
    s3_instruction(c, 0x004ff3a8u, 5u, 0x5617ebe8ull, 0x0ull);
    {   /* 004ff3a8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff3adu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ff3adu);
    s3_instruction(c, 0x004ff3adu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 004ff3ad SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x004ff3b0u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff3b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff3b1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004ff3b1 MOV EBX,ECX */
    s3_instruction(c, 0x004ff3b3u, 6u, 0xf88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf8u));  /* 004ff3b3 MOV ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x004ff3b9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ff3b9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ff3bbu, 1u, 0x56ull, 0x0ull);
    {   /* 004ff3bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff3bcu, 1u, 0x57ull, 0x0ull);
    {   /* 004ff3bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff3bdu, 3u, 0x4050ffull, 0x0ull);
    {   /* 004ff3bd CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff3c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff3c0u);
    s3_instruction(c, 0x004ff3c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff3c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff3c1u, 5u, 0xfffffaffe8ull, 0x0ull);
    {   /* 004ff3c1 CALL 0x4feec5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff3c6u);
        recomp_call(c, 0x4feec5u);
    }
    s3_verify_return(c, 0x004ff3c6u);
    s3_instruction(c, 0x004ff3c6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ff3c6 MOV ESI,EAX */
    s3_instruction(c, 0x004ff3c8u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ff3c8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff3cau, 2u, 0xf73bull, 0x0ull);
    {   /* 004ff3ca CMP ESI,EDI */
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
    s3_instruction(c, 0x004ff3ccu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff3cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff3cdu, 6u, 0x2518c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004ff624; }  /* 004ff3cd JL 0x4ff624 */
    s3_instruction(c, 0x004ff3d3u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff3d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff3d4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff3d4 MOV ECX,EBX */
    s3_instruction(c, 0x004ff3d6u, 5u, 0xfffff748e8ull, 0x0ull);
    {   /* 004ff3d6 CALL 0x4feb23 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff3dbu);
        recomp_call(c, 0x4feb23u);
    }
    s3_verify_return(c, 0x004ff3dbu);
    s3_instruction(c, 0x004ff3dbu, 7u, 0xe2000000a88383ull, 0x0ull);
    {   /* 004ff3db ADD dword ptr [EBX + 0xa8],-0x1e */
        uint32_t ad_ = (c->r[3] + 0xa8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x004ff3e2u, 6u, 0xa8bb39ull, 0x0ull);
    {   /* 004ff3e2 CMP dword ptr [EBX + 0xa8],EDI */
        uint32_t ad_ = (c->r[3] + 0xa8u);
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
    s3_instruction(c, 0x004ff3e8u, 6u, 0xa88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa8u);  /* 004ff3e8 LEA ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x004ff3eeu, 6u, 0x2308f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004ff624; }  /* 004ff3ee JG 0x4ff624 */
    s3_instruction(c, 0x004ff3f4u, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 004ff3f4 MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x004ff3fau, 3u, 0xb10c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[6] * 4u));  /* 004ff3fa MOV ECX,dword ptr [ECX + ESI*0x4] */
    s3_instruction(c, 0x004ff3fdu, 3u, 0x80148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 004ff3fd LEA EDX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x004ff400u, 3u, 0x91348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[2] * 4u);  /* 004ff400 LEA ESI,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x004ff403u, 6u, 0xa48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa4u));  /* 004ff403 MOV ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x004ff409u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ff409 MOV EDX,ECX */
    s3_instruction(c, 0x004ff40bu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004ff40b ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004ff40eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ff40e NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x004ff410u, 2u, 0xd21bull, 0x0ull);
    {   /* 004ff410 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff412u, 2u, 0xd123ull, 0x0ull);
    {   /* 004ff412 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff414u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 004ff414 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004ff417u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ff417 MOV EDX,ECX */
    s3_instruction(c, 0x004ff419u, 3u, 0x10c183ull, 0x0ull);
    {   /* 004ff419 ADD ECX,0x10 */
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
    s3_instruction(c, 0x004ff41cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ff41c NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x004ff41eu, 2u, 0xd21bull, 0x0ull);
    {   /* 004ff41e SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff420u, 2u, 0xd123ull, 0x0ull);
    {   /* 004ff420 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff422u, 2u, 0xd73bull, 0x0ull);
    {   /* 004ff422 CMP EDX,EDI */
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
    s3_instruction(c, 0x004ff424u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004ff424 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x004ff427u, 6u, 0xa49389ull, 0x0ull);
    wr32((c->r[3] + 0xa4u), (uint32_t)(c->r[2]));  /* 004ff427 MOV dword ptr [EBX + 0xa4],EDX */
    s3_instruction(c, 0x004ff42du, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff442; }  /* 004ff42d JNE 0x4ff442 */
    s3_instruction(c, 0x004ff42fu, 3u, 0x7f883ull, 0x0ull);
    {   /* 004ff42f CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff432u, 2u, 0xe7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004ff442; }  /* 004ff432 JL 0x4ff442 */
    s3_instruction(c, 0x004ff434u, 3u, 0x8f883ull, 0x0ull);
    {   /* 004ff434 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff437u, 2u, 0x97full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004ff442; }  /* 004ff437 JG 0x4ff442 */
    s3_instruction(c, 0x004ff439u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004ff439 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004ff43cu, 6u, 0xa48389ull, 0x0ull);
    wr32((c->r[3] + 0xa4u), (uint32_t)(c->r[0]));  /* 004ff43c MOV dword ptr [EBX + 0xa4],EAX */
L_004ff442: ;
    s3_instruction(c, 0x004ff442u, 6u, 0xa0b3ffull, 0x0ull);
    {   /* 004ff442 PUSH dword ptr [EBX + 0xa0] */
        uint32_t v_ = rd32((c->r[3] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff448u, 6u, 0x98bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x98u);  /* 004ff448 LEA EDI,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x004ff44eu, 1u, 0x57ull, 0x0ull);
    {   /* 004ff44e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff44fu, 5u, 0xfff1710fe8ull, 0x0ull);
    {   /* 004ff44f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff454u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004ff454u);
    s3_instruction(c, 0x004ff454u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff454 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff455u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff455 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff456u, 3u, 0xffc983ull, 0x0ull);
    {   /* 004ff456 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff459u, 2u, 0xc13bull, 0x0ull);
    {   /* 004ff459 CMP EAX,ECX */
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
    s3_instruction(c, 0x004ff45bu, 6u, 0x1338e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004ff594; }  /* 004ff45b JLE 0x4ff594 */
    s3_instruction(c, 0x004ff461u, 7u, 0xa4bb83ull, 0x0ull);
    {   /* 004ff461 CMP dword ptr [EBX + 0xa4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa4u);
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
    s3_instruction(c, 0x004ff468u, 6u, 0x138850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff5a6; }  /* 004ff468 JNE 0x4ff5a6 */
    s3_instruction(c, 0x004ff46eu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004ff46e MOV EDX,EDI */
    s3_instruction(c, 0x004ff470u, 5u, 0xfff1713ce8ull, 0x0ull);
    {   /* 004ff470 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff475u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004ff475u);
    s3_instruction(c, 0x004ff475u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff475 MOV ECX,EBX */
    s3_instruction(c, 0x004ff477u, 6u, 0xa08389ull, 0x0ull);
    wr32((c->r[3] + 0xa0u), (uint32_t)(c->r[0]));  /* 004ff477 MOV dword ptr [EBX + 0xa0],EAX */
    s3_instruction(c, 0x004ff47du, 5u, 0xfffff776e8ull, 0x0ull);
    {   /* 004ff47d CALL 0x4febf8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff482u);
        recomp_call(c, 0x4febf8u);
    }
    s3_verify_return(c, 0x004ff482u);
    s3_instruction(c, 0x004ff482u, 7u, 0x108bb83ull, 0x0ull);
    {   /* 004ff482 CMP dword ptr [EBX + 0x108],0x0 */
        uint32_t ad_ = (c->r[3] + 0x108u);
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
    s3_instruction(c, 0x004ff489u, 6u, 0x195840full, 0x0ull);
    if (c->eflags_zf) { goto L_004ff624; }  /* 004ff489 JE 0x4ff624 */
    s3_instruction(c, 0x004ff48fu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 004ff48f MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004ff495u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ff495 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff498u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff499u, 2u, 0xd6ffull, 0x0ull);
    {   /* 004ff499 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4ff49bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff49bu);
    s3_instruction(c, 0x004ff49bu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004ff49b MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004ff4a0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ff4a0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff4a3u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff4a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff4a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4a5u, 5u, 0xfff036e2e8ull, 0x0ull);
    {   /* 004ff4a5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff4aau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004ff4aau);
    s3_instruction(c, 0x004ff4aau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff4aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff4acu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff4ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff4adu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff4ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff4aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff4b6; }  /* 004ff4ae JGE 0x4ff4b6 */
    s3_instruction(c, 0x004ff4b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff4b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4b1u, 5u, 0x56092ee8ull, 0x0ull);
    {   /* 004ff4b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff4b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff4b6u);
L_004ff4b6: ;
    s3_instruction(c, 0x004ff4b6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ff4b6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff4bau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004ff4ba LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ff4bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff4bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4beu, 2u, 0xd6ffull, 0x0ull);
    {   /* 004ff4be CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4ff4c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff4c0u);
    s3_instruction(c, 0x004ff4c0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004ff4c0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ff4c3u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff4c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff4c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4c5u, 5u, 0xfff036c2e8ull, 0x0ull);
    {   /* 004ff4c5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff4cau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004ff4cau);
    s3_instruction(c, 0x004ff4cau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff4ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff4ccu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff4cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff4cdu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff4cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff4ceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff4d6; }  /* 004ff4ce JGE 0x4ff4d6 */
    s3_instruction(c, 0x004ff4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4d1u, 5u, 0x56090ee8ull, 0x0ull);
    {   /* 004ff4d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff4d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff4d6u);
L_004ff4d6: ;
    s3_instruction(c, 0x004ff4d6u, 7u, 0x108bb83ull, 0x0ull);
    {   /* 004ff4d6 CMP dword ptr [EBX + 0x108],0x0 */
        uint32_t ad_ = (c->r[3] + 0x108u);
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
    s3_instruction(c, 0x004ff4ddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004ff4dd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ff4e1u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 004ff4e1 MOV EDI,0x80004003 */
    s3_instruction(c, 0x004ff4e6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff4ee; }  /* 004ff4e6 JNE 0x4ff4ee */
    s3_instruction(c, 0x004ff4e8u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff4e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4e9u, 5u, 0x5608f6e8ull, 0x0ull);
    {   /* 004ff4e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff4eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff4eeu);
L_004ff4ee: ;
    s3_instruction(c, 0x004ff4eeu, 6u, 0x1089b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x108u));  /* 004ff4ee MOV EBX,dword ptr [EBX + 0x108] */
    s3_instruction(c, 0x004ff4f4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004ff4f4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ff4f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff4f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff4f8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff4f8 MOV ECX,EBX */
    s3_instruction(c, 0x004ff4fau, 5u, 0xfff14ec7e8ull, 0x0ull);
    {   /* 004ff4fa CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff4ffu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004ff4ffu);
    s3_instruction(c, 0x004ff4ffu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ff4ff MOV ESI,EAX */
    s3_instruction(c, 0x004ff501u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004ff501 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ff504u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ff504 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ff508u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff510; }  /* 004ff508 JNE 0x4ff510 */
    s3_instruction(c, 0x004ff50au, 1u, 0x57ull, 0x0ull);
    {   /* 004ff50a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff50bu, 5u, 0x5608d4e8ull, 0x0ull);
    {   /* 004ff50b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff510u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff510u);
L_004ff510: ;
    s3_instruction(c, 0x004ff510u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 004ff510 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x004ff512u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ff512 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ff515u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ff515 MOV EDI,ESP */
    s3_instruction(c, 0x004ff517u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 004ff517 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff51au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff51a MOVSD */
    s3_instruction(c, 0x004ff51bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff51b MOVSD */
    s3_instruction(c, 0x004ff51cu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004ff51c MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004ff51eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff51e MOVSD */
    s3_instruction(c, 0x004ff51fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff51f MOVSD */
    s3_instruction(c, 0x004ff520u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ff520 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ff523u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ff523 MOV EDI,ESP */
    s3_instruction(c, 0x004ff525u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 004ff525 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ff528u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff528 MOVSD */
    s3_instruction(c, 0x004ff529u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff529 MOVSD */
    s3_instruction(c, 0x004ff52au, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 004ff52a MOV EAX,0xff */
    s3_instruction(c, 0x004ff52fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff52f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff530u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff530 MOVSD */
    s3_instruction(c, 0x004ff531u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff532u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff532 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff533u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff533 MOVSD */
    s3_instruction(c, 0x004ff534u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004ff534 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff53au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff53au);
    s3_instruction(c, 0x004ff53au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff53a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff53cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff54a; }  /* 004ff53c JGE 0x4ff54a */
    s3_instruction(c, 0x004ff53eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004ff53e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff543u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff543 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff544u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff545u, 5u, 0x5608a8e8ull, 0x0ull);
    {   /* 004ff545 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff54au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ff54au);
L_004ff54a: ;
    s3_instruction(c, 0x004ff54au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ff54a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ff54du, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff54d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff54fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004ff54f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ff553u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff55b; }  /* 004ff553 JE 0x4ff55b */
    s3_instruction(c, 0x004ff555u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ff555 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ff557u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff558u, 3u, 0x851ffull, 0x0ull);
    {   /* 004ff558 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff55bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff55bu);
L_004ff55b: ;
    s3_instruction(c, 0x004ff55bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004ff55b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff55fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004ff55f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ff562u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff562 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff563u, 5u, 0xfff033b5e8ull, 0x0ull);
    {   /* 004ff563 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff568u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff568u);
    s3_instruction(c, 0x004ff568u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff568 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff56au, 1u, 0x59ull, 0x0ull);
    {   /* 004ff56a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff56bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff573; }  /* 004ff56b JGE 0x4ff573 */
    s3_instruction(c, 0x004ff56du, 1u, 0x50ull, 0x0ull);
    {   /* 004ff56d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff56eu, 5u, 0x560871e8ull, 0x0ull);
    {   /* 004ff56e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff573u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff573u);
L_004ff573: ;
    s3_instruction(c, 0x004ff573u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ff573 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff577u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ff577 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff57au, 1u, 0x50ull, 0x0ull);
    {   /* 004ff57a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff57bu, 5u, 0xfff0339de8ull, 0x0ull);
    {   /* 004ff57b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff580u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff580u);
    s3_instruction(c, 0x004ff580u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff580 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff582u, 1u, 0x59ull, 0x0ull);
    {   /* 004ff582 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff583u, 6u, 0x9b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff624; }  /* 004ff583 JGE 0x4ff624 */
    s3_instruction(c, 0x004ff589u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff58au, 5u, 0x560855e8ull, 0x0ull);
    {   /* 004ff58a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff58fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff58fu);
    s3_instruction(c, 0x004ff58fu, 5u, 0x90e9ull, 0x0ull);
    goto L_004ff624;  /* 004ff58f JMP 0x4ff624 */
L_004ff594: ;
    s3_instruction(c, 0x004ff594u, 7u, 0xa4bb83ull, 0x0ull);
    {   /* 004ff594 CMP dword ptr [EBX + 0xa4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa4u);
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
    s3_instruction(c, 0x004ff59bu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff5a6; }  /* 004ff59b JNE 0x4ff5a6 */
    s3_instruction(c, 0x004ff59du, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 004ff59d MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004ff5a0u, 6u, 0xa4b389ull, 0x0ull);
    wr32((c->r[3] + 0xa4u), (uint32_t)(c->r[6]));  /* 004ff5a0 MOV dword ptr [EBX + 0xa4],ESI */
L_004ff5a6: ;
    s3_instruction(c, 0x004ff5a6u, 2u, 0x36aull, 0x0ull);
    {   /* 004ff5a6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5a8u, 1u, 0x5eull, 0x0ull);
    {   /* 004ff5a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ff5a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004ff5a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5aau, 2u, 0x16aull, 0x0ull);
    {   /* 004ff5aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5acu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004ff5ac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004ff5afu, 5u, 0xfff039f7e8ull, 0x0ull);
    {   /* 004ff5af CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff5b4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004ff5b4u);
    s3_instruction(c, 0x004ff5b4u, 7u, 0x88bb83ull, 0x0ull);
    {   /* 004ff5b4 CMP dword ptr [EBX + 0x88],0x0 */
        uint32_t ad_ = (c->r[3] + 0x88u);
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
    s3_instruction(c, 0x004ff5bbu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004ff5bb MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004ff5beu, 6u, 0x88b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x88u);  /* 004ff5be LEA ESI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x004ff5c4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff5d0; }  /* 004ff5c4 JNE 0x4ff5d0 */
    s3_instruction(c, 0x004ff5c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ff5c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5cbu, 5u, 0x560814e8ull, 0x0ull);
    {   /* 004ff5cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff5d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff5d0u);
L_004ff5d0: ;
    s3_instruction(c, 0x004ff5d0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ff5d0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ff5d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ff5d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ff5d4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ff5d4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ff5d7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ff5d7 MOV EDI,ESP */
    s3_instruction(c, 0x004ff5d9u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 004ff5d9 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004ff5dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff5dc MOVSD */
    s3_instruction(c, 0x004ff5ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff5dd MOVSD */
    s3_instruction(c, 0x004ff5deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff5de MOVSD */
    s3_instruction(c, 0x004ff5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5e0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004ff5e0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004ff5e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff5e3 MOVSD */
    s3_instruction(c, 0x004ff5e4u, 6u, 0x10c91ffull, 0x0ull);
    {   /* 004ff5e4 CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff5eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff5eau);
    s3_instruction(c, 0x004ff5eau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff5ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff5ecu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff5fc; }  /* 004ff5ec JGE 0x4ff5fc */
    s3_instruction(c, 0x004ff5eeu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004ff5ee PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5f3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004ff5f3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff5f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff5f7u, 5u, 0x5607f6e8ull, 0x0ull);
    {   /* 004ff5f7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff5fcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ff5fcu);
L_004ff5fc: ;
    s3_instruction(c, 0x004ff5fcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ff5fc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff600u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004ff600 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004ff603u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff604u, 5u, 0xfff03314e8ull, 0x0ull);
    {   /* 004ff604 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff609u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff609u);
    s3_instruction(c, 0x004ff609u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff609 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff60bu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff60b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff60cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff614; }  /* 004ff60c JGE 0x4ff614 */
    s3_instruction(c, 0x004ff60eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff60e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff60fu, 5u, 0x5607d0e8ull, 0x0ull);
    {   /* 004ff60f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff614u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff614u);
L_004ff614: ;
    s3_instruction(c, 0x004ff614u, 6u, 0xa4b3ffull, 0x0ull);
    {   /* 004ff614 PUSH dword ptr [EBX + 0xa4] */
        uint32_t v_ = rd32((c->r[3] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff61au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff61a MOV ECX,EBX */
    s3_instruction(c, 0x004ff61cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ff61c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff61fu, 5u, 0xfffff8cbe8ull, 0x0ull);
    {   /* 004ff61f CALL 0x4feeef */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff624u);
        recomp_call(c, 0x4feeefu);
    }
    s3_verify_return(c, 0x004ff624u);
L_004ff624: ;
    s3_instruction(c, 0x004ff624u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ff624 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ff627u, 1u, 0x5full, 0x0ull);
    {   /* 004ff627 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ff628u, 1u, 0x5eull, 0x0ull);
    {   /* 004ff628 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ff629u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ff629 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ff630u, 1u, 0x5bull, 0x0ull);
    {   /* 004ff630 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ff631u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ff631 LEAVE */
    s3_instruction(c, 0x004ff632u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ff632 RET 0x4 */
}
void fn_004ff635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ff635u, 5u, 0xa878acb8ull, 0x0ull);
    c->r[0] = 0xa878acu;  /* 004ff635 MOV EAX,0xa878ac */
    s3_instruction(c, 0x004ff63au, 5u, 0x561559e8ull, 0x0ull);
    {   /* 004ff63a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff63fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ff63fu);
    s3_instruction(c, 0x004ff63fu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 004ff63f SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x004ff642u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff642 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff643u, 1u, 0x56ull, 0x0ull);
    {   /* 004ff643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff644u, 2u, 0x36aull, 0x0ull);
    {   /* 004ff644 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff646u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ff646 MOV ESI,ECX */
    s3_instruction(c, 0x004ff648u, 2u, 0x6aull, 0x0ull);
    {   /* 004ff648 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff64au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004ff64a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ff64du, 5u, 0xfff03959e8ull, 0x0ull);
    {   /* 004ff64d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff652u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004ff652u);
    s3_instruction(c, 0x004ff652u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ff652 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff656u, 6u, 0x88c681ull, 0x0ull);
    {   /* 004ff656 ADD ESI,0x88 */
        uint32_t a_ = c->r[6], b_ = 0x88u;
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
    s3_instruction(c, 0x004ff65cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 004ff65c CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ff65fu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 004ff65f MOV EBX,0x80004003 */
    s3_instruction(c, 0x004ff664u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff66c; }  /* 004ff664 JNE 0x4ff66c */
    s3_instruction(c, 0x004ff666u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff666 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff667u, 5u, 0x560778e8ull, 0x0ull);
    {   /* 004ff667 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff66cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff66cu);
L_004ff66c: ;
    s3_instruction(c, 0x004ff66cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004ff66c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004ff66eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ff66e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ff671u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff672u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004ff672 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ff675u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff676u, 5u, 0xfff266b3e8ull, 0x0ull);
    {   /* 004ff676 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff67bu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x004ff67bu);
    s3_instruction(c, 0x004ff67bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ff67b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ff67eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff67e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff67fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ff67f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ff683u, 5u, 0xfff03295e8ull, 0x0ull);
    {   /* 004ff683 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff688u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ff688u);
    s3_instruction(c, 0x004ff688u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff688 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff68au, 1u, 0x59ull, 0x0ull);
    {   /* 004ff68a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff68bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff693; }  /* 004ff68b JGE 0x4ff693 */
    s3_instruction(c, 0x004ff68du, 1u, 0x50ull, 0x0ull);
    {   /* 004ff68d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff68eu, 5u, 0x560751e8ull, 0x0ull);
    {   /* 004ff68e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff693u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff693u);
L_004ff693: ;
    s3_instruction(c, 0x004ff693u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004ff693 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004ff697u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff69f; }  /* 004ff697 JNE 0x4ff69f */
    s3_instruction(c, 0x004ff699u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff699 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff69au, 5u, 0x560745e8ull, 0x0ull);
    {   /* 004ff69a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff69fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff69fu);
L_004ff69f: ;
    s3_instruction(c, 0x004ff69fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ff69f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ff6a2u, 5u, 0xfff0fa1be8ull, 0x0ull);
    {   /* 004ff6a2 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff6a7u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x004ff6a7u);
    s3_instruction(c, 0x004ff6a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff6a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff6a9u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004ff6af; }  /* 004ff6a9 JLE 0x4ff6af */
    s3_instruction(c, 0x004ff6abu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ff6ab MOV ESI,EAX */
    s3_instruction(c, 0x004ff6adu, 2u, 0x2ebull, 0x0ull);
    goto L_004ff6b1;  /* 004ff6ad JMP 0x4ff6b1 */
L_004ff6af: ;
    s3_instruction(c, 0x004ff6afu, 2u, 0xf633ull, 0x0ull);
    {   /* 004ff6af XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ff6b1: ;
    s3_instruction(c, 0x004ff6b1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ff6b1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ff6b4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ff6b4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff6b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff6b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff6bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff6c2; }  /* 004ff6ba JE 0x4ff6c2 */
    s3_instruction(c, 0x004ff6bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ff6bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ff6beu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff6be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff6bfu, 3u, 0x851ffull, 0x0ull);
    {   /* 004ff6bf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff6c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff6c2u);
L_004ff6c2: ;
    s3_instruction(c, 0x004ff6c2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ff6c2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ff6c5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ff6c5 MOV EAX,ESI */
    s3_instruction(c, 0x004ff6c7u, 1u, 0x5eull, 0x0ull);
    {   /* 004ff6c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ff6c8u, 1u, 0x5bull, 0x0ull);
    {   /* 004ff6c8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ff6c9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ff6c9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ff6d0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ff6d0 LEAVE */
    s3_instruction(c, 0x004ff6d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ff6d1 RET */
}
void fn_004ff794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ff794u, 5u, 0xa878f8b8ull, 0x0ull);
    c->r[0] = 0xa878f8u;  /* 004ff794 MOV EAX,0xa878f8 */
    s3_instruction(c, 0x004ff799u, 5u, 0x5613fae8ull, 0x0ull);
    {   /* 004ff799 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff79eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ff79eu);
    s3_instruction(c, 0x004ff79eu, 3u, 0x4cec83ull, 0x0ull);
    {   /* 004ff79e SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x004ff7a1u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff7a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff7a2u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004ff7a2 MOV EBX,ECX */
    s3_instruction(c, 0x004ff7a4u, 6u, 0xf88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf8u));  /* 004ff7a4 MOV ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x004ff7aau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ff7aa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ff7acu, 1u, 0x56ull, 0x0ull);
    {   /* 004ff7ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff7adu, 1u, 0x57ull, 0x0ull);
    {   /* 004ff7ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff7aeu, 3u, 0xc50ffull, 0x0ull);
    {   /* 004ff7ae CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff7b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff7b1u);
    s3_instruction(c, 0x004ff7b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff7b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff7b3u, 6u, 0x3c5840full, 0x0ull);
    if (c->eflags_zf) { goto L_004ffb7e; }  /* 004ff7b3 JE 0x4ffb7e */
    s3_instruction(c, 0x004ff7b9u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 004ff7b9 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004ff7bfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004ff7bf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004ff7c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff7c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff7c3u, 5u, 0xfff26543e8ull, 0x0ull);
    {   /* 004ff7c3 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff7c8u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x004ff7c8u);
    s3_instruction(c, 0x004ff7c8u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004ff7c8 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004ff7cbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004ff7cb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004ff7ceu, 5u, 0xfff291e4e8ull, 0x0ull);
    {   /* 004ff7ce CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff7d3u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x004ff7d3u);
    s3_instruction(c, 0x004ff7d3u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 004ff7d3 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004ff7d9u, 6u, 0x2134818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x2134u);  /* 004ff7d9 LEA EAX,dword ptr [ECX + 0x2134] */
    s3_instruction(c, 0x004ff7dfu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004ff7df MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004ff7e2u, 6u, 0x37c0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x37c0u));  /* 004ff7e2 MOV EAX,dword ptr [ECX + 0x37c0] */
    s3_instruction(c, 0x004ff7e8u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 004ff7e8 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x004ff7ebu, 5u, 0x512b9be8ull, 0x0ull);
    {   /* 004ff7eb CALL 0xa1238b */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff7f0u);
        recomp_call(c, 0xa1238bu);
    }
    s3_verify_return(c, 0x004ff7f0u);
    s3_instruction(c, 0x004ff7f0u, 2u, 0xc933ull, 0x0ull);
    {   /* 004ff7f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff7f2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004ff7f2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004ff7f5u, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 004ff7f5 MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x004ff7fau, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004ff7fa MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004ff7fdu, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004ff7fd MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x004ff800u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 004ff800 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x004ff803u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004ff803 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x004ff806u, 5u, 0xf7508beull, 0x0ull);
    c->r[6] = 0xf7508u;  /* 004ff806 MOV ESI,0xf7508 */
L_004ff80b: ;
    s3_instruction(c, 0x004ff80bu, 6u, 0xfc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfcu));  /* 004ff80b MOV EAX,dword ptr [EBX + 0xfc] */
    s3_instruction(c, 0x004ff811u, 2u, 0xc13bull, 0x0ull);
    {   /* 004ff811 CMP EAX,ECX */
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
    s3_instruction(c, 0x004ff813u, 6u, 0x9e840full, 0x0ull);
    if (c->eflags_zf) { goto L_004ff8b7; }  /* 004ff813 JE 0x4ff8b7 */
    s3_instruction(c, 0x004ff819u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 004ff819 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004ff81cu, 3u, 0xfc503bull, 0x0ull);
    {   /* 004ff81c CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff81fu, 6u, 0x92830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004ff8b7; }  /* 004ff81f JAE 0x4ff8b7 */
    s3_instruction(c, 0x004ff825u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 004ff825 MOV ECX,EDX */
    s3_instruction(c, 0x004ff827u, 4u, 0x48048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + c->r[1] * 2u))) & 0xffffu);  /* 004ff827 MOV AX,word ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x004ff82bu, 4u, 0x4b03d66ull, 0x0ull);
    {   /* 004ff82b CMP AX,0x4b0 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x4b0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff82fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ff82f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ff832u, 2u, 0x672ull, 0x0ull);
    if (c->eflags_cf) { goto L_004ff83a; }  /* 004ff832 JB 0x4ff83a */
    s3_instruction(c, 0x004ff834u, 4u, 0x5783d66ull, 0x0ull);
    {   /* 004ff834 CMP AX,0x578 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x578u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff838u, 2u, 0x6772ull, 0x0ull);
    if (c->eflags_cf) { goto L_004ff8a1; }  /* 004ff838 JB 0x4ff8a1 */
L_004ff83a: ;
    s3_instruction(c, 0x004ff83au, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 004ff83a MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x004ff83du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ff83d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff840u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff841u, 6u, 0x5ff8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5ffu);  /* 004ff841 LEA ECX,dword ptr [EDI + 0x5ff] */
    s3_instruction(c, 0x004ff847u, 5u, 0x1659e8ull, 0x0ull);
    {   /* 004ff847 CALL 0x500ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff84cu);
        recomp_call(c, 0x500ea5u);
    }
    s3_verify_return(c, 0x004ff84cu);
    s3_instruction(c, 0x004ff84cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff84c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff84eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff86d; }  /* 004ff84e JE 0x4ff86d */
    s3_instruction(c, 0x004ff850u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004ff850 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff853u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004ff853 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ff856u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff856 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff857u, 1u, 0x56ull, 0x0ull);
    {   /* 004ff857 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff858u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ff858 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff85bu, 5u, 0x2224cce8ull, 0x0ull);
    {   /* 004ff85b CALL 0x721d2c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff860u);
        recomp_call(c, 0x721d2cu);
    }
    s3_verify_return(c, 0x004ff860u);
    s3_instruction(c, 0x004ff860u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff860 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff862u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff8ab; }  /* 004ff862 JE 0x4ff8ab */
    s3_instruction(c, 0x004ff864u, 7u, 0x1d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x1u));  /* 004ff864 MOV dword ptr [EBP + -0x30],0x1 */
    s3_instruction(c, 0x004ff86bu, 2u, 0x34ebull, 0x0ull);
    goto L_004ff8a1;  /* 004ff86b JMP 0x4ff8a1 */
L_004ff86d: ;
    s3_instruction(c, 0x004ff86du, 2u, 0x6aull, 0x0ull);
    {   /* 004ff86d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff86fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004ff86f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff872u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff873u, 6u, 0x4df8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4dfu);  /* 004ff873 LEA ECX,dword ptr [EDI + 0x4df] */
    s3_instruction(c, 0x004ff879u, 5u, 0x15cee8ull, 0x0ull);
    {   /* 004ff879 CALL 0x500e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff87eu);
        recomp_call(c, 0x500e4cu);
    }
    s3_verify_return(c, 0x004ff87eu);
    s3_instruction(c, 0x004ff87eu, 3u, 0xd875ffull, 0x0ull);
    {   /* 004ff87e PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff881u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004ff881 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ff884u, 3u, 0xd475ffull, 0x0ull);
    {   /* 004ff884 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff887u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff887 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff889u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004ff889 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff88cu, 1u, 0x57ull, 0x0ull);
    {   /* 004ff88c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff88du, 1u, 0x56ull, 0x0ull);
    {   /* 004ff88d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff88eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ff88e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff891u, 5u, 0x2218cde8ull, 0x0ull);
    {   /* 004ff891 CALL 0x721163 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff896u);
        recomp_call(c, 0x721163u);
    }
    s3_verify_return(c, 0x004ff896u);
    s3_instruction(c, 0x004ff896u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff896 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff898u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff8a1; }  /* 004ff898 JE 0x4ff8a1 */
    s3_instruction(c, 0x004ff89au, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 004ff89a MOV dword ptr [EBP + -0x24],0x1 */
L_004ff8a1: ;
    s3_instruction(c, 0x004ff8a1u, 3u, 0xe845ffull, 0x0ull);
    {   /* 004ff8a1 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff8a4u, 2u, 0xc933ull, 0x0ull);
    {   /* 004ff8a4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff8a6u, 5u, 0xffffff60e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ff80b;  /* 004ff8a6 JMP 0x4ff80b */
L_004ff8ab: ;
    s3_instruction(c, 0x004ff8abu, 10u, 0x20000010083c7ull, 0x0ull);
    wr32((c->r[3] + 0x100u), (uint32_t)(0x2u));  /* 004ff8ab MOV dword ptr [EBX + 0x100],0x2 */
    s3_instruction(c, 0x004ff8b5u, 2u, 0x28ebull, 0x0ull);
    goto L_004ff8df;  /* 004ff8b5 JMP 0x4ff8df */
L_004ff8b7: ;
    s3_instruction(c, 0x004ff8b7u, 3u, 0xdc4d39ull, 0x0ull);
    {   /* 004ff8b7 CMP dword ptr [EBP + -0x24],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x004ff8bau, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff8c4; }  /* 004ff8ba JE 0x4ff8c4 */
    s3_instruction(c, 0x004ff8bcu, 6u, 0x1008b89ull, 0x0ull);
    wr32((c->r[3] + 0x100u), (uint32_t)(c->r[1]));  /* 004ff8bc MOV dword ptr [EBX + 0x100],ECX */
    s3_instruction(c, 0x004ff8c2u, 2u, 0x1bebull, 0x0ull);
    goto L_004ff8df;  /* 004ff8c2 JMP 0x4ff8df */
L_004ff8c4: ;
    s3_instruction(c, 0x004ff8c4u, 3u, 0xd04d39ull, 0x0ull);
    {   /* 004ff8c4 CMP dword ptr [EBP + -0x30],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x004ff8c7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff8d5; }  /* 004ff8c7 JE 0x4ff8d5 */
    s3_instruction(c, 0x004ff8c9u, 10u, 0x10000010083c7ull, 0x0ull);
    wr32((c->r[3] + 0x100u), (uint32_t)(0x1u));  /* 004ff8c9 MOV dword ptr [EBX + 0x100],0x1 */
    s3_instruction(c, 0x004ff8d3u, 2u, 0xaebull, 0x0ull);
    goto L_004ff8df;  /* 004ff8d3 JMP 0x4ff8df */
L_004ff8d5: ;
    s3_instruction(c, 0x004ff8d5u, 10u, 0x30000010083c7ull, 0x0ull);
    wr32((c->r[3] + 0x100u), (uint32_t)(0x3u));  /* 004ff8d5 MOV dword ptr [EBX + 0x100],0x3 */
L_004ff8df: ;
    s3_instruction(c, 0x004ff8dfu, 6u, 0x1008b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x100u));  /* 004ff8df MOV ECX,dword ptr [EBX + 0x100] */
    s3_instruction(c, 0x004ff8e5u, 6u, 0x1048b39ull, 0x0ull);
    {   /* 004ff8e5 CMP dword ptr [EBX + 0x104],ECX */
        uint32_t ad_ = (c->r[3] + 0x104u);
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
    s3_instruction(c, 0x004ff8ebu, 6u, 0x104838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x104u);  /* 004ff8eb LEA EAX,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x004ff8f1u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff902; }  /* 004ff8f1 JE 0x4ff902 */
    s3_instruction(c, 0x004ff8f3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ff8f3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ff8f5u, 2u, 0x6aull, 0x0ull);
    {   /* 004ff8f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff8f7u, 6u, 0x1088b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x108u);  /* 004ff8f7 LEA ECX,dword ptr [EBX + 0x108] */
    s3_instruction(c, 0x004ff8fdu, 5u, 0xfff28e10e8ull, 0x0ull);
    {   /* 004ff8fd CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff902u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004ff902u);
L_004ff902: ;
    s3_instruction(c, 0x004ff902u, 6u, 0x108b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x108u);  /* 004ff902 LEA ESI,dword ptr [EBX + 0x108] */
    s3_instruction(c, 0x004ff908u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ff908 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff90au, 2u, 0x639ull, 0x0ull);
    {   /* 004ff90a CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ff90cu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 004ff90c MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x004ff90fu, 6u, 0x193850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffaa8; }  /* 004ff90f JNE 0x4ffaa8 */
    s3_instruction(c, 0x004ff915u, 7u, 0x300000100bb83ull, 0x0ull);
    {   /* 004ff915 CMP dword ptr [EBX + 0x100],0x3 */
        uint32_t ad_ = (c->r[3] + 0x100u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff91cu, 6u, 0x186840full, 0x0ull);
    if (c->eflags_zf) { goto L_004ffaa8; }  /* 004ff91c JE 0x4ffaa8 */
    s3_instruction(c, 0x004ff922u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004ff922 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004ff925u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004ff925 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004ff928u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ff928 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff92bu, 5u, 0xc7668ull, 0x0ull);
    {   /* 004ff92b PUSH 0xc76 */
        uint32_t v_ = 0xc76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff930u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff931u, 5u, 0x29eecfe8ull, 0x0ull);
    {   /* 004ff931 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff936u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ff936u);
    s3_instruction(c, 0x004ff936u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ff936 MOV ECX,EAX */
    s3_instruction(c, 0x004ff938u, 5u, 0xfff06939e8ull, 0x0ull);
    {   /* 004ff938 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff93du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ff93du);
    s3_instruction(c, 0x004ff93du, 6u, 0x100b3ffull, 0x0ull);
    {   /* 004ff93d PUSH dword ptr [EBX + 0x100] */
        uint32_t v_ = rd32((c->r[3] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff943u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004ff943 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004ff945u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff946u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004ff946 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ff949u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff94au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004ff94a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ff94eu, 5u, 0xfff16ecee8ull, 0x0ull);
    {   /* 004ff94e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff953u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x004ff953u);
    s3_instruction(c, 0x004ff953u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004ff953 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff957u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ff957 ADD ESP,0xc */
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
    s3_instruction(c, 0x004ff95au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004ff95a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff95du, 5u, 0xfff02cfce8ull, 0x0ull);
    {   /* 004ff95d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff962u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ff962u);
    s3_instruction(c, 0x004ff962u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ff962 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff964u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff964 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff965u, 5u, 0xff68ull, 0x0ull);
    {   /* 004ff965 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff96au, 1u, 0x57ull, 0x0ull);
    {   /* 004ff96a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff96bu, 1u, 0x51ull, 0x0ull);
    {   /* 004ff96b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff96cu, 6u, 0x88838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x88u);  /* 004ff96c LEA EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x004ff972u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ff972 MOV ECX,ESP */
    s3_instruction(c, 0x004ff974u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004ff974 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004ff977u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff978u, 5u, 0xfff14c2ee8ull, 0x0ull);
    {   /* 004ff978 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff97du);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x004ff97du);
    s3_instruction(c, 0x004ff97du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff97d MOV ECX,EBX */
    s3_instruction(c, 0x004ff97fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ff97f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ff983u, 5u, 0xfffffcade8ull, 0x0ull);
    {   /* 004ff983 CALL 0x4ff635 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff988u);
        CALL_FN(004ff635);
    }
    s3_verify_return(c, 0x004ff988u);
    s3_instruction(c, 0x004ff988u, 2u, 0xf16aull, 0x0ull);
    {   /* 004ff988 PUSH -0xf */
        uint32_t v_ = 0xfffffff1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff98au, 1u, 0x59ull, 0x0ull);
    {   /* 004ff98a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff98bu, 2u, 0xc82bull, 0x0ull);
    {   /* 004ff98b SUB ECX,EAX */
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
    s3_instruction(c, 0x004ff98du, 1u, 0x51ull, 0x0ull);
    {   /* 004ff98d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff98eu, 2u, 0x146aull, 0x0ull);
    {   /* 004ff98e PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff990u, 1u, 0x51ull, 0x0ull);
    {   /* 004ff990 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff991u, 6u, 0xdc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xdcu);  /* 004ff991 LEA EAX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x004ff997u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ff997 MOV ECX,ESP */
    s3_instruction(c, 0x004ff999u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004ff999 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004ff99cu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff99c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff99du, 5u, 0xfff45558e8ull, 0x0ull);
    {   /* 004ff99d CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9a2u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x004ff9a2u);
    s3_instruction(c, 0x004ff9a2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004ff9a2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff9a6u, 1u, 0x57ull, 0x0ull);
    {   /* 004ff9a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9a7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004ff9a7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ff9aau, 5u, 0xfff14cdde8ull, 0x0ull);
    {   /* 004ff9aa CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9afu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x004ff9afu);
    s3_instruction(c, 0x004ff9afu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff9af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9b0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ff9b0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff9b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff9b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9b4u, 5u, 0xfff3eeb6e8ull, 0x0ull);
    {   /* 004ff9b4 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9b9u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x004ff9b9u);
    s3_instruction(c, 0x004ff9b9u, 3u, 0x28c483ull, 0x0ull);
    {   /* 004ff9b9 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x004ff9bcu, 2u, 0x30ffull, 0x0ull);
    {   /* 004ff9bc PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ff9be MOV ECX,ESI */
    s3_instruction(c, 0x004ff9c0u, 5u, 0xfff28d4de8ull, 0x0ull);
    {   /* 004ff9c0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9c5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004ff9c5u);
    s3_instruction(c, 0x004ff9c5u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004ff9c5 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ff9c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ff9c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ff9cau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff9d2; }  /* 004ff9ca JE 0x4ff9d2 */
    s3_instruction(c, 0x004ff9ccu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ff9cc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ff9ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff9ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9cfu, 3u, 0x851ffull, 0x0ull);
    {   /* 004ff9cf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff9d2u);
L_004ff9d2: ;
    s3_instruction(c, 0x004ff9d2u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004ff9d2 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004ff9d8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004ff9d8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004ff9dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff9db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9dcu, 2u, 0xd7ffull, 0x0ull);
    {   /* 004ff9dc CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff9deu);
    s3_instruction(c, 0x004ff9deu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004ff9de LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004ff9e1u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ff9e1 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff9e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9e7u, 5u, 0xfff031a0e8ull, 0x0ull);
    {   /* 004ff9e7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9ecu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004ff9ecu);
    s3_instruction(c, 0x004ff9ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff9ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff9eeu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff9ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff9efu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff9ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff9f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ff9f8; }  /* 004ff9f0 JGE 0x4ff9f8 */
    s3_instruction(c, 0x004ff9f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff9f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9f3u, 5u, 0x5603ece8ull, 0x0ull);
    {   /* 004ff9f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff9f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ff9f8u);
L_004ff9f8: ;
    s3_instruction(c, 0x004ff9f8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004ff9f8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004ff9fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004ff9fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff9fcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004ff9fc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004ffa00u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004ffa00 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa02u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffa02u);
    s3_instruction(c, 0x004ffa02u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004ffa02 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004ffa05u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ffa05 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa0au, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa0bu, 5u, 0xfff0317ce8ull, 0x0ull);
    {   /* 004ffa0b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa10u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004ffa10u);
    s3_instruction(c, 0x004ffa10u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffa10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffa12u, 1u, 0x59ull, 0x0ull);
    {   /* 004ffa12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffa13u, 1u, 0x59ull, 0x0ull);
    {   /* 004ffa13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffa14u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffa1c; }  /* 004ffa14 JGE 0x4ffa1c */
    s3_instruction(c, 0x004ffa16u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa17u, 5u, 0x5603c8e8ull, 0x0ull);
    {   /* 004ffa17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffa1cu);
L_004ffa1c: ;
    s3_instruction(c, 0x004ffa1cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 004ffa1c CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ffa1fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004ffa1f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004ffa23u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffa2f; }  /* 004ffa23 JNE 0x4ffa2f */
    s3_instruction(c, 0x004ffa25u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffa25 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa2au, 5u, 0x5603b5e8ull, 0x0ull);
    {   /* 004ffa2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffa2fu);
L_004ffa2f: ;
    s3_instruction(c, 0x004ffa2fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ffa2f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ffa31u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ffa31 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ffa34u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ffa34 MOV EDI,ESP */
    s3_instruction(c, 0x004ffa36u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 004ffa36 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004ffa39u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa39 MOVSD */
    s3_instruction(c, 0x004ffa3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa3a MOVSD */
    s3_instruction(c, 0x004ffa3bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ffa3b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ffa3du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa3d MOVSD */
    s3_instruction(c, 0x004ffa3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa3e MOVSD */
    s3_instruction(c, 0x004ffa3fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ffa3f SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ffa42u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ffa42 MOV EDI,ESP */
    s3_instruction(c, 0x004ffa44u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 004ffa44 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004ffa47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa47 MOVSD */
    s3_instruction(c, 0x004ffa48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa48 MOVSD */
    s3_instruction(c, 0x004ffa49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa49 MOVSD */
    s3_instruction(c, 0x004ffa4au, 2u, 0x206aull, 0x0ull);
    {   /* 004ffa4a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa4cu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa4du, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 004ffa4d MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x004ffa50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffa50 MOVSD */
    s3_instruction(c, 0x004ffa51u, 6u, 0x11091ffull, 0x0ull);
    {   /* 004ffa51 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffa57u);
    s3_instruction(c, 0x004ffa57u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffa57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffa59u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffa69; }  /* 004ffa59 JGE 0x4ffa69 */
    s3_instruction(c, 0x004ffa5bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004ffa5b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa60u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 004ffa60 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa63u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa64u, 5u, 0x560389e8ull, 0x0ull);
    {   /* 004ffa64 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa69u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ffa69u);
L_004ffa69: ;
    s3_instruction(c, 0x004ffa69u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004ffa69 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004ffa6cu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa6du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004ffa6d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004ffa71u, 5u, 0xfff02ea7e8ull, 0x0ull);
    {   /* 004ffa71 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa76u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ffa76u);
    s3_instruction(c, 0x004ffa76u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffa76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffa78u, 1u, 0x59ull, 0x0ull);
    {   /* 004ffa78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffa79u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffa81; }  /* 004ffa79 JGE 0x4ffa81 */
    s3_instruction(c, 0x004ffa7bu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa7cu, 5u, 0x560363e8ull, 0x0ull);
    {   /* 004ffa7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffa81u);
L_004ffa81: ;
    s3_instruction(c, 0x004ffa81u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004ffa81 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffa85u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004ffa85 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004ffa88u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa89u, 5u, 0xfff02e8fe8ull, 0x0ull);
    {   /* 004ffa89 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa8eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ffa8eu);
    s3_instruction(c, 0x004ffa8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffa8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffa90u, 1u, 0x59ull, 0x0ull);
    {   /* 004ffa90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffa91u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffa99; }  /* 004ffa91 JGE 0x4ffa99 */
    s3_instruction(c, 0x004ffa93u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffa93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffa94u, 5u, 0x56034be8ull, 0x0ull);
    {   /* 004ffa94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffa99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffa99u);
L_004ffa99: ;
    s3_instruction(c, 0x004ffa99u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ffa99 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffa9du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004ffa9d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ffaa0u, 5u, 0xfff02bb9e8ull, 0x0ull);
    {   /* 004ffaa0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffaa5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ffaa5u);
    s3_instruction(c, 0x004ffaa5u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 004ffaa5 MOV ESI,dword ptr [EBP + -0x30] */
L_004ffaa8: ;
    s3_instruction(c, 0x004ffaa8u, 6u, 0xa0b3ffull, 0x0ull);
    {   /* 004ffaa8 PUSH dword ptr [EBX + 0xa0] */
        uint32_t v_ = rd32((c->r[3] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffaaeu, 6u, 0x98c381ull, 0x0ull);
    {   /* 004ffaae ADD EBX,0x98 */
        uint32_t a_ = c->r[3], b_ = 0x98u;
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
    s3_instruction(c, 0x004ffab4u, 1u, 0x53ull, 0x0ull);
    {   /* 004ffab4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffab5u, 5u, 0xfff16aa9e8ull, 0x0ull);
    {   /* 004ffab5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffabau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004ffabau);
    s3_instruction(c, 0x004ffabau, 3u, 0xfff883ull, 0x0ull);
    {   /* 004ffaba CMP EAX,-0x1 */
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
    s3_instruction(c, 0x004ffabdu, 1u, 0x59ull, 0x0ull);
    {   /* 004ffabd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffabeu, 1u, 0x59ull, 0x0ull);
    {   /* 004ffabe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffabfu, 6u, 0xb98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004ffb7e; }  /* 004ffabf JLE 0x4ffb7e */
    s3_instruction(c, 0x004ffac5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ffac5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffac7u, 2u, 0x1e39ull, 0x0ull);
    {   /* 004ffac7 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ffac9u, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { goto L_004ffb7e; }  /* 004ffac9 JE 0x4ffb7e */
    s3_instruction(c, 0x004ffacfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffadb; }  /* 004ffacf JNE 0x4ffadb */
    s3_instruction(c, 0x004ffad1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffad1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffad6u, 5u, 0x560309e8ull, 0x0ull);
    {   /* 004ffad6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffadbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffadbu);
L_004ffadb: ;
    s3_instruction(c, 0x004ffadbu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004ffadb MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004ffaddu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ffadd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffae0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffae1u, 5u, 0xfff148e0e8ull, 0x0ull);
    {   /* 004ffae1 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffae6u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004ffae6u);
    s3_instruction(c, 0x004ffae6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004ffae6 MOV EDI,EAX */
    s3_instruction(c, 0x004ffae8u, 2u, 0x1f39ull, 0x0ull);
    {   /* 004ffae8 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004ffaeau, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004ffaea MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004ffaf1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffafd; }  /* 004ffaf1 JNE 0x4ffafd */
    s3_instruction(c, 0x004ffaf3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffaf3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffaf8u, 5u, 0x5602e7e8ull, 0x0ull);
    {   /* 004ffaf8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffafdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffafdu);
L_004ffafd: ;
    s3_instruction(c, 0x004ffafdu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004ffafd MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004ffaffu, 5u, 0xfff041b3e8ull, 0x0ull);
    {   /* 004ffaff CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb04u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x004ffb04u);
    s3_instruction(c, 0x004ffb04u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffb04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffb06u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004ffb06 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffb09u, 4u, 0xf3459f0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u));  /* 004ffb09 SETG byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x004ffb0du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ffb0d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffb11u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ffb11 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ffb13u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ffb1b; }  /* 004ffb13 JE 0x4ffb1b */
    s3_instruction(c, 0x004ffb15u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ffb15 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ffb17u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffb17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb18u, 3u, 0x851ffull, 0x0ull);
    {   /* 004ffb18 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffb1bu);
L_004ffb1b: ;
    s3_instruction(c, 0x004ffb1bu, 4u, 0xf37d80ull, 0x0ull);
    {   /* 004ffb1b CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffb1fu, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ffb7e; }  /* 004ffb1f JE 0x4ffb7e */
    s3_instruction(c, 0x004ffb21u, 2u, 0x1e39ull, 0x0ull);
    {   /* 004ffb21 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ffb23u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffb2f; }  /* 004ffb23 JNE 0x4ffb2f */
    s3_instruction(c, 0x004ffb25u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffb25 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb2au, 5u, 0x5602b5e8ull, 0x0ull);
    {   /* 004ffb2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffb2fu);
L_004ffb2f: ;
    s3_instruction(c, 0x004ffb2fu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004ffb2f MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004ffb31u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004ffb31 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ffb34u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffb34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb35u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ffb35 MOV ECX,ESI */
    s3_instruction(c, 0x004ffb37u, 5u, 0xfff1488ae8ull, 0x0ull);
    {   /* 004ffb37 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb3cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004ffb3cu);
    s3_instruction(c, 0x004ffb3cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ffb3c MOV ESI,EAX */
    s3_instruction(c, 0x004ffb3eu, 2u, 0x1e39ull, 0x0ull);
    {   /* 004ffb3e CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004ffb40u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 004ffb40 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004ffb47u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffb53; }  /* 004ffb47 JNE 0x4ffb53 */
    s3_instruction(c, 0x004ffb49u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffb49 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb4eu, 5u, 0x560291e8ull, 0x0ull);
    {   /* 004ffb4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffb53u);
L_004ffb53: ;
    s3_instruction(c, 0x004ffb53u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004ffb53 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004ffb55u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ffb55 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ffb57u, 1u, 0x53ull, 0x0ull);
    {   /* 004ffb57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb58u, 1u, 0x53ull, 0x0ull);
    {   /* 004ffb58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb59u, 1u, 0x56ull, 0x0ull);
    {   /* 004ffb59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb5au, 3u, 0x4050ffull, 0x0ull);
    {   /* 004ffb5a CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffb5du);
    s3_instruction(c, 0x004ffb5du, 2u, 0xc33bull, 0x0ull);
    {   /* 004ffb5d CMP EAX,EBX */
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
    s3_instruction(c, 0x004ffb5fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffb6d; }  /* 004ffb5f JGE 0x4ffb6d */
    s3_instruction(c, 0x004ffb61u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 004ffb61 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb66u, 1u, 0x56ull, 0x0ull);
    {   /* 004ffb66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb67u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffb67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb68u, 5u, 0x560285e8ull, 0x0ull);
    {   /* 004ffb68 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb6du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ffb6du);
L_004ffb6d: ;
    s3_instruction(c, 0x004ffb6du, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 004ffb6d MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ffb70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ffb70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffb74u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ffb74 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ffb76u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ffb7e; }  /* 004ffb76 JE 0x4ffb7e */
    s3_instruction(c, 0x004ffb78u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ffb78 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ffb7au, 1u, 0x50ull, 0x0ull);
    {   /* 004ffb7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb7bu, 3u, 0x851ffull, 0x0ull);
    {   /* 004ffb7b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffb7eu);
L_004ffb7e: ;
    s3_instruction(c, 0x004ffb7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ffb7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ffb81u, 1u, 0x5full, 0x0ull);
    {   /* 004ffb81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ffb82u, 1u, 0x5eull, 0x0ull);
    {   /* 004ffb82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ffb83u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ffb83 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ffb8au, 1u, 0x5bull, 0x0ull);
    {   /* 004ffb8a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ffb8bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ffb8b LEAVE */
    s3_instruction(c, 0x004ffb8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ffb8c RET */
}
