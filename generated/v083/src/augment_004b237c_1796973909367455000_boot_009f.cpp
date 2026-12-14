#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009fa167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa167u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa168u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa168 MOV ESI,ECX */
    s3_instruction(c, 0x009fa16au, 6u, 0xb3f50806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f508u));  /* 009fa16a MOV dword ptr [ESI],0xb3f508 */
    s3_instruction(c, 0x009fa170u, 5u, 0x5e9e8ull, 0x0ull);
    {   /* 009fa170 CALL 0x9fa75e */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa175u);
        recomp_call(c, 0x9fa75eu);
    }
    s3_verify_return(c, 0x009fa175u);
    s3_instruction(c, 0x009fa175u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa175 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa17au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa187; }  /* 009fa17a JE 0x9fa187 */
    s3_instruction(c, 0x009fa17cu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa17c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa17du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa17d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa182u, 5u, 0xffa09066e8ull, 0x0ull);
    {   /* 009fa182 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa187u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa187u);
L_009fa187: ;
    s3_instruction(c, 0x009fa187u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa187 MOV EAX,ESI */
    s3_instruction(c, 0x009fa189u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa189 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa18au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa18a RET 0x4 */
}
void fn_009fa18d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa18du, 1u, 0x56ull, 0x0ull);
    {   /* 009fa18d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa18eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa18e MOV ESI,ECX */
    s3_instruction(c, 0x009fa190u, 6u, 0xb3f50406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f504u));  /* 009fa190 MOV dword ptr [ESI],0xb3f504 */
    s3_instruction(c, 0x009fa196u, 5u, 0x614e8ull, 0x0ull);
    {   /* 009fa196 CALL 0x9fa7af */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa19bu);
        recomp_call(c, 0x9fa7afu);
    }
    s3_verify_return(c, 0x009fa19bu);
    s3_instruction(c, 0x009fa19bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa19b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa1a0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa1ad; }  /* 009fa1a0 JE 0x9fa1ad */
    s3_instruction(c, 0x009fa1a2u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa1a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa1a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa1a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa1a8u, 5u, 0xffa09040e8ull, 0x0ull);
    {   /* 009fa1a8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa1adu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa1adu);
L_009fa1ad: ;
    s3_instruction(c, 0x009fa1adu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa1ad MOV EAX,ESI */
    s3_instruction(c, 0x009fa1afu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa1af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa1b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa1b0 RET 0x4 */
}
void fn_009fa1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa1b3u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa1b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa1b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa1b4 MOV ESI,ECX */
    s3_instruction(c, 0x009fa1b6u, 6u, 0xb3f50006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f500u));  /* 009fa1b6 MOV dword ptr [ESI],0xb3f500 */
    s3_instruction(c, 0x009fa1bcu, 5u, 0x63fe8ull, 0x0ull);
    {   /* 009fa1bc CALL 0x9fa800 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa1c1u);
        recomp_call(c, 0x9fa800u);
    }
    s3_verify_return(c, 0x009fa1c1u);
    s3_instruction(c, 0x009fa1c1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa1c1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa1c6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa1d3; }  /* 009fa1c6 JE 0x9fa1d3 */
    s3_instruction(c, 0x009fa1c8u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa1c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa1c9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa1c9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa1ceu, 5u, 0xffa0901ae8ull, 0x0ull);
    {   /* 009fa1ce CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa1d3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa1d3u);
L_009fa1d3: ;
    s3_instruction(c, 0x009fa1d3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa1d3 MOV EAX,ESI */
    s3_instruction(c, 0x009fa1d5u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa1d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa1d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa1d6 RET 0x4 */
}
void fn_009fa1d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa1d9u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa1d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa1dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa1da MOV ESI,ECX */
    s3_instruction(c, 0x009fa1dcu, 6u, 0xb3f4fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4fcu));  /* 009fa1dc MOV dword ptr [ESI],0xb3f4fc */
    s3_instruction(c, 0x009fa1e2u, 5u, 0x66ae8ull, 0x0ull);
    {   /* 009fa1e2 CALL 0x9fa851 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa1e7u);
        recomp_call(c, 0x9fa851u);
    }
    s3_verify_return(c, 0x009fa1e7u);
    s3_instruction(c, 0x009fa1e7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa1e7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa1ecu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa1f9; }  /* 009fa1ec JE 0x9fa1f9 */
    s3_instruction(c, 0x009fa1eeu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa1ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa1efu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa1ef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa1f4u, 5u, 0xffa08ff4e8ull, 0x0ull);
    {   /* 009fa1f4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa1f9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa1f9u);
L_009fa1f9: ;
    s3_instruction(c, 0x009fa1f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa1f9 MOV EAX,ESI */
    s3_instruction(c, 0x009fa1fbu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa1fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa1fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa1fc RET 0x4 */
}
void fn_009fa1ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa1ffu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa1ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa200u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa200 MOV ESI,ECX */
    s3_instruction(c, 0x009fa202u, 6u, 0xb3f4f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4f8u));  /* 009fa202 MOV dword ptr [ESI],0xb3f4f8 */
    s3_instruction(c, 0x009fa208u, 5u, 0x695e8ull, 0x0ull);
    {   /* 009fa208 CALL 0x9fa8a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa20du);
        recomp_call(c, 0x9fa8a2u);
    }
    s3_verify_return(c, 0x009fa20du);
    s3_instruction(c, 0x009fa20du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa20d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa212u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa21f; }  /* 009fa212 JE 0x9fa21f */
    s3_instruction(c, 0x009fa214u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa214 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa215u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa215 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa21au, 5u, 0xffa08fcee8ull, 0x0ull);
    {   /* 009fa21a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa21fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa21fu);
L_009fa21f: ;
    s3_instruction(c, 0x009fa21fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa21f MOV EAX,ESI */
    s3_instruction(c, 0x009fa221u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa221 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa222u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa222 RET 0x4 */
}
void fn_009fa225(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa225u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa225 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa226u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa226 MOV ESI,ECX */
    s3_instruction(c, 0x009fa228u, 6u, 0xb3f4f406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4f4u));  /* 009fa228 MOV dword ptr [ESI],0xb3f4f4 */
    s3_instruction(c, 0x009fa22eu, 5u, 0x6c0e8ull, 0x0ull);
    {   /* 009fa22e CALL 0x9fa8f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa233u);
        recomp_call(c, 0x9fa8f3u);
    }
    s3_verify_return(c, 0x009fa233u);
    s3_instruction(c, 0x009fa233u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa233 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa238u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa245; }  /* 009fa238 JE 0x9fa245 */
    s3_instruction(c, 0x009fa23au, 1u, 0x56ull, 0x0ull);
    {   /* 009fa23a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa23bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa23b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa240u, 5u, 0xffa08fa8e8ull, 0x0ull);
    {   /* 009fa240 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa245u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa245u);
L_009fa245: ;
    s3_instruction(c, 0x009fa245u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa245 MOV EAX,ESI */
    s3_instruction(c, 0x009fa247u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa247 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa248u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa248 RET 0x4 */
}
void fn_009fa24b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa24bu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa24b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa24cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa24c MOV ESI,ECX */
    s3_instruction(c, 0x009fa24eu, 6u, 0xb3f4f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4f0u));  /* 009fa24e MOV dword ptr [ESI],0xb3f4f0 */
    s3_instruction(c, 0x009fa254u, 5u, 0x6ebe8ull, 0x0ull);
    {   /* 009fa254 CALL 0x9fa944 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa259u);
        recomp_call(c, 0x9fa944u);
    }
    s3_verify_return(c, 0x009fa259u);
    s3_instruction(c, 0x009fa259u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa259 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa25eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa26b; }  /* 009fa25e JE 0x9fa26b */
    s3_instruction(c, 0x009fa260u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa260 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa261u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa261 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa266u, 5u, 0xffa08f82e8ull, 0x0ull);
    {   /* 009fa266 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa26bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa26bu);
L_009fa26b: ;
    s3_instruction(c, 0x009fa26bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa26b MOV EAX,ESI */
    s3_instruction(c, 0x009fa26du, 1u, 0x5eull, 0x0ull);
    {   /* 009fa26d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa26eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa26e RET 0x4 */
}
void fn_009fa608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa608u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa608 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa609u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa609 MOV ESI,ECX */
    s3_instruction(c, 0x009fa60bu, 6u, 0xb3f51006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f510u));  /* 009fa60b MOV dword ptr [ESI],0xb3f510 */
    s3_instruction(c, 0x009fa611u, 5u, 0xffbeec1fe8ull, 0x0ull);
    {   /* 009fa611 CALL 0x5e9235 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa616u);
        recomp_call(c, 0x5e9235u);
    }
    s3_verify_return(c, 0x009fa616u);
    s3_instruction(c, 0x009fa616u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa616 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa61bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa628; }  /* 009fa61b JE 0x9fa628 */
    s3_instruction(c, 0x009fa61du, 1u, 0x56ull, 0x0ull);
    {   /* 009fa61d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa61eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa61e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa623u, 5u, 0xffa08bc5e8ull, 0x0ull);
    {   /* 009fa623 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa628u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa628u);
L_009fa628: ;
    s3_instruction(c, 0x009fa628u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa628 MOV EAX,ESI */
    s3_instruction(c, 0x009fa62au, 1u, 0x5eull, 0x0ull);
    {   /* 009fa62a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa62bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa62b RET 0x4 */
}
void fn_009fa62e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa62eu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa62e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa62fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa62f MOV ESI,ECX */
    s3_instruction(c, 0x009fa631u, 6u, 0xb3f50c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f50cu));  /* 009fa631 MOV dword ptr [ESI],0xb3f50c */
    s3_instruction(c, 0x009fa637u, 5u, 0xffbeec88e8ull, 0x0ull);
    {   /* 009fa637 CALL 0x5e92c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa63cu);
        recomp_call(c, 0x5e92c4u);
    }
    s3_verify_return(c, 0x009fa63cu);
    s3_instruction(c, 0x009fa63cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa63c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa641u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa64e; }  /* 009fa641 JE 0x9fa64e */
    s3_instruction(c, 0x009fa643u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa644u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa644 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa649u, 5u, 0xffa08b9fe8ull, 0x0ull);
    {   /* 009fa649 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa64eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa64eu);
L_009fa64e: ;
    s3_instruction(c, 0x009fa64eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa64e MOV EAX,ESI */
    s3_instruction(c, 0x009fa650u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa650 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa651u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa651 RET 0x4 */
}
