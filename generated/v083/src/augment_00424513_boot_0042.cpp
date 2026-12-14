#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00424513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424513u, 1u, 0x56ull, 0x0ull);
    {   /* 00424513 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424514u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00424514 MOV ESI,ECX */
    s3_instruction(c, 0x00424516u, 5u, 0xffffff08e8ull, 0x0ull);
    {   /* 00424516 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x42451bu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0042451bu);
    s3_instruction(c, 0x0042451bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042451b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424520u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424530; }  /* 00424520 JE 0x424530 */
    s3_instruction(c, 0x00424522u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00424522 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00424525u, 1u, 0x50ull, 0x0ull);
    {   /* 00424525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424526u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00424526 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042452bu, 5u, 0xfffdecbde8ull, 0x0ull);
    {   /* 0042452b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x424530u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00424530u);
L_00424530: ;
    s3_instruction(c, 0x00424530u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00424530 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00424533u, 1u, 0x5eull, 0x0ull);
    {   /* 00424533 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00424534u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00424534 RET 0x4 */
}
void fn_00424542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424542u, 5u, 0xbe790cb8ull, 0x0ull);
    c->r[0] = 0xbe790cu;  /* 00424542 MOV EAX,0xbe790c */
    s3_instruction(c, 0x00424547u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00424547 RET */
}
void fn_00424548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424548u, 5u, 0xbe790cb8ull, 0x0ull);
    c->r[0] = 0xbe790cu;  /* 00424548 MOV EAX,0xbe790c */
    s3_instruction(c, 0x0042454du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042454d MOV ECX,EAX */
    s3_instruction(c, 0x0042454fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0042454f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424551u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042455f; }  /* 00424551 JE 0x42455f */
L_00424553: ;
    s3_instruction(c, 0x00424553u, 4u, 0x424443bull, 0x0ull);
    {   /* 00424553 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424557u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424564; }  /* 00424557 JE 0x424564 */
    s3_instruction(c, 0x00424559u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00424559 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0042455bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042455b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042455du, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00424553; }  /* 0042455d JNE 0x424553 */
L_0042455f: ;
    s3_instruction(c, 0x0042455fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0042455f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00424561: ;
    s3_instruction(c, 0x00424561u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00424561 RET 0x4 */
L_00424564: ;
    s3_instruction(c, 0x00424564u, 2u, 0x16aull, 0x0ull);
    {   /* 00424564 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424566u, 1u, 0x58ull, 0x0ull);
    {   /* 00424566 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00424567u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00424561;  /* 00424567 JMP 0x424561 */
}
void fn_00424569(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424569u, 1u, 0x56ull, 0x0ull);
    {   /* 00424569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042456au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042456a MOV ESI,ECX */
    s3_instruction(c, 0x0042456cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0042456c CALL 0x42458d */
        c->r[4] -= 4; wr32(c->r[4], 0x424571u);
        CALL_FN(0042458d);
    }
    s3_verify_return(c, 0x00424571u);
    s3_instruction(c, 0x00424571u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00424571 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424576u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424586; }  /* 00424576 JE 0x424586 */
    s3_instruction(c, 0x00424578u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00424578 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0042457bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042457b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042457cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042457c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00424581u, 5u, 0xfffdec67e8ull, 0x0ull);
    {   /* 00424581 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x424586u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00424586u);
L_00424586: ;
    s3_instruction(c, 0x00424586u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00424586 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00424589u, 1u, 0x5eull, 0x0ull);
    {   /* 00424589 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042458au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042458a RET 0x4 */
}
void fn_0042458d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042458du, 5u, 0xa785f3b8ull, 0x0ull);
    c->r[0] = 0xa785f3u;  /* 0042458d MOV EAX,0xa785f3 */
    s3_instruction(c, 0x00424592u, 5u, 0x63c601e8ull, 0x0ull);
    {   /* 00424592 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x424597u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00424597u);
    s3_instruction(c, 0x00424597u, 1u, 0x51ull, 0x0ull);
    {   /* 00424597 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424598u, 1u, 0x56ull, 0x0ull);
    {   /* 00424598 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424599u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00424599 MOV ESI,ECX */
    s3_instruction(c, 0x0042459bu, 7u, 0xaf0af8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf0af8u));  /* 0042459b MOV dword ptr [ESI + -0x8],0xaf0af8 */
    s3_instruction(c, 0x004245a2u, 7u, 0xaf0aacfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf0aacu));  /* 004245a2 MOV dword ptr [ESI + -0x4],0xaf0aac */
    s3_instruction(c, 0x004245a9u, 1u, 0x57ull, 0x0ull);
    {   /* 004245a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004245aau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004245aa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004245adu, 6u, 0xaf0aa806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0aa8u));  /* 004245ad MOV dword ptr [ESI],0xaf0aa8 */
    s3_instruction(c, 0x004245b3u, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 004245b3 LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x004245b9u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 004245b9 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004245c0u, 5u, 0x4c25dee8ull, 0x0ull);
    {   /* 004245c0 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4245c5u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x004245c5u);
    s3_instruction(c, 0x004245c5u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 004245c5 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x004245cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004245cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004245cdu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004245cd MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004245d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004245d9; }  /* 004245d1 JE 0x4245d9 */
    s3_instruction(c, 0x004245d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004245d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004245d5u, 1u, 0x50ull, 0x0ull);
    {   /* 004245d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004245d6u, 3u, 0x851ffull, 0x0ull);
    {   /* 004245d6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4245d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004245d9u);
L_004245d9: ;
    s3_instruction(c, 0x004245d9u, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 004245d9 MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x004245dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 004245df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004245e1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004245e1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004245e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004245ed; }  /* 004245e5 JE 0x4245ed */
    s3_instruction(c, 0x004245e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004245e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004245e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004245e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004245eau, 3u, 0x851ffull, 0x0ull);
    {   /* 004245ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4245edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004245edu);
L_004245ed: ;
    s3_instruction(c, 0x004245edu, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 004245ed MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x004245f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004245f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004245f5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004245f5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004245f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424601; }  /* 004245f9 JE 0x424601 */
    s3_instruction(c, 0x004245fbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004245fb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004245fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004245fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004245feu, 3u, 0x851ffull, 0x0ull);
    {   /* 004245fe CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x424601u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424601u);
L_00424601: ;
    s3_instruction(c, 0x00424601u, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 00424601 MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00424607u, 2u, 0xc085ull, 0x0ull);
    {   /* 00424607 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424609u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00424609 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0042460du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424615; }  /* 0042460d JE 0x424615 */
    s3_instruction(c, 0x0042460fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0042460f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00424611u, 1u, 0x50ull, 0x0ull);
    {   /* 00424611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424612u, 3u, 0x851ffull, 0x0ull);
    {   /* 00424612 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x424615u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424615u);
L_00424615: ;
    s3_instruction(c, 0x00424615u, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 00424615 LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0042461bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0042461b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0042461fu, 5u, 0x47d4e8ull, 0x0ull);
    {   /* 0042461f CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x424624u);
        recomp_call(c, 0x428df8u);
    }
    s3_verify_return(c, 0x00424624u);
    s3_instruction(c, 0x00424624u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 00424624 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0042462au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0042462a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0042462eu, 5u, 0x47c5e8ull, 0x0ull);
    {   /* 0042462e CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x424633u);
        recomp_call(c, 0x428df8u);
    }
    s3_verify_return(c, 0x00424633u);
    s3_instruction(c, 0x00424633u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 00424633 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00424639u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00424639 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0042463du, 5u, 0x47b6e8ull, 0x0ull);
    {   /* 0042463d CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x424642u);
        recomp_call(c, 0x428df8u);
    }
    s3_verify_return(c, 0x00424642u);
    s3_instruction(c, 0x00424642u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 00424642 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00424648u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00424648 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0042464cu, 5u, 0x47a7e8ull, 0x0ull);
    {   /* 0042464c CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x424651u);
        recomp_call(c, 0x428df8u);
    }
    s3_verify_return(c, 0x00424651u);
    s3_instruction(c, 0x00424651u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 00424651 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00424657u, 2u, 0xc085ull, 0x0ull);
    {   /* 00424657 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424659u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00424659 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0042465du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424665; }  /* 0042465d JE 0x424665 */
    s3_instruction(c, 0x0042465fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0042465f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00424661u, 1u, 0x50ull, 0x0ull);
    {   /* 00424661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424662u, 3u, 0x851ffull, 0x0ull);
    {   /* 00424662 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x424665u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424665u);
L_00424665: ;
    s3_instruction(c, 0x00424665u, 7u, 0xb8be83ull, 0x0ull);
    {   /* 00424665 CMP dword ptr [ESI + 0xb8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x0042466cu, 6u, 0xb4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xb4u);  /* 0042466c LEA EDI,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00424672u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00424672 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00424676u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424685; }  /* 00424676 JE 0x424685 */
    s3_instruction(c, 0x00424678u, 2u, 0x6aull, 0x0ull);
    {   /* 00424678 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042467au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042467a MOV ECX,EDI */
    s3_instruction(c, 0x0042467cu, 5u, 0x4594e8ull, 0x0ull);
    {   /* 0042467c CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x424681u);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x00424681u);
    s3_instruction(c, 0x00424681u, 4u, 0x46783ull, 0x0ull);
    {   /* 00424681 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00424685: ;
    s3_instruction(c, 0x00424685u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00424685 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0042468bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0042468b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0042468fu, 5u, 0x42bde8ull, 0x0ull);
    {   /* 0042468f CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x424694u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00424694u);
    s3_instruction(c, 0x00424694u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00424694 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0042469au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0042469a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0042469eu, 5u, 0x42aee8ull, 0x0ull);
    {   /* 0042469e CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x4246a3u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x004246a3u);
    s3_instruction(c, 0x004246a3u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 004246a3 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004246a9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004246a9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004246adu, 5u, 0x4289e8ull, 0x0ull);
    {   /* 004246ad CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x4246b2u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x004246b2u);
    s3_instruction(c, 0x004246b2u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 004246b2 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x004246b8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004246b8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004246bcu, 5u, 0x427ae8ull, 0x0ull);
    {   /* 004246bc CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x4246c1u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x004246c1u);
    s3_instruction(c, 0x004246c1u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 004246c1 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x004246c7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004246c7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004246cbu, 5u, 0x4255e8ull, 0x0ull);
    {   /* 004246cb CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4246d0u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004246d0u);
    s3_instruction(c, 0x004246d0u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 004246d0 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004246d6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004246d6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004246dau, 5u, 0x4246e8ull, 0x0ull);
    {   /* 004246da CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4246dfu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004246dfu);
    s3_instruction(c, 0x004246dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004246df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004246e3u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 004246e3 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x004246e6u, 5u, 0x423ae8ull, 0x0ull);
    {   /* 004246e6 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4246ebu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004246ebu);
    s3_instruction(c, 0x004246ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004246eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004246efu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004246ef MOV ECX,ESI */
    s3_instruction(c, 0x004246f1u, 5u, 0xfffffd2de8ull, 0x0ull);
    {   /* 004246f1 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x4246f6u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x004246f6u);
    s3_instruction(c, 0x004246f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004246f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004246f9u, 1u, 0x5full, 0x0ull);
    {   /* 004246f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004246fau, 1u, 0x5eull, 0x0ull);
    {   /* 004246fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004246fbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004246fb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00424702u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00424702 LEAVE */
    s3_instruction(c, 0x00424703u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00424703 RET */
}
void fn_00424be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424be8u, 5u, 0xa7864cb8ull, 0x0ull);
    c->r[0] = 0xa7864cu;  /* 00424be8 MOV EAX,0xa7864c */
    s3_instruction(c, 0x00424bedu, 5u, 0x63bfa6e8ull, 0x0ull);
    {   /* 00424bed CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x424bf2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00424bf2u);
    s3_instruction(c, 0x00424bf2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00424bf2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00424bf5u, 1u, 0x56ull, 0x0ull);
    {   /* 00424bf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424bf6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00424bf6 MOV ESI,ECX */
    s3_instruction(c, 0x00424bf8u, 2u, 0x446aull, 0x0ull);
    {   /* 00424bf8 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424bfau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00424bfa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00424bfdu, 5u, 0x2c7dcce8ull, 0x0ull);
    {   /* 00424bfd CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x424c02u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00424c02u);
    s3_instruction(c, 0x00424c02u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00424c02 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424c06u, 2u, 0x26aull, 0x0ull);
    {   /* 00424c06 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00424c08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00424c0bu, 5u, 0xfffe1939e8ull, 0x0ull);
    {   /* 00424c0b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c10u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00424c10u);
    s3_instruction(c, 0x00424c10u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00424c10 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00424c16u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00424c16 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00424c19u, 1u, 0x50ull, 0x0ull);
    {   /* 00424c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c1au, 5u, 0x7175ce8ull, 0x0ull);
    {   /* 00424c1a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x424c1fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00424c1fu);
    s3_instruction(c, 0x00424c1fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00424c1f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c22u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424c22 MOV ECX,ESI */
    s3_instruction(c, 0x00424c24u, 5u, 0xfffff888e8ull, 0x0ull);
    {   /* 00424c24 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c29u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x00424c29u);
    s3_instruction(c, 0x00424c29u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00424c29 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424c2du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00424c2d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424c30u, 5u, 0x40bce8ull, 0x0ull);
    {   /* 00424c30 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c35u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00424c35u);
    s3_instruction(c, 0x00424c35u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00424c35 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00424c38u, 1u, 0x5eull, 0x0ull);
    {   /* 00424c38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00424c39u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00424c39 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00424c40u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00424c40 LEAVE */
    s3_instruction(c, 0x00424c41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00424c41 RET 0x4 */
}
void fn_00424c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424c44u, 1u, 0x56ull, 0x0ull);
    {   /* 00424c44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c45u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00424c45 MOV ESI,ECX */
    s3_instruction(c, 0x00424c47u, 6u, 0xd0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd0u);  /* 00424c47 LEA EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00424c4du, 1u, 0x50ull, 0x0ull);
    {   /* 00424c4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c4eu, 2u, 0x6aull, 0x0ull);
    {   /* 00424c4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c50u, 5u, 0x15c0e8ull, 0x0ull);
    {   /* 00424c50 CALL 0x426215 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c55u);
        recomp_call(c, 0x426215u);
    }
    s3_verify_return(c, 0x00424c55u);
    s3_instruction(c, 0x00424c55u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424c55 MOV ECX,ESI */
    s3_instruction(c, 0x00424c57u, 5u, 0x183de8ull, 0x0ull);
    {   /* 00424c57 CALL 0x426499 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c5cu);
        recomp_call(c, 0x426499u);
    }
    s3_verify_return(c, 0x00424c5cu);
    s3_instruction(c, 0x00424c5cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424c5c MOV ECX,ESI */
    s3_instruction(c, 0x00424c5eu, 5u, 0x18bae8ull, 0x0ull);
    {   /* 00424c5e CALL 0x42651d */
        c->r[4] -= 4; wr32(c->r[4], 0x424c63u);
        recomp_call(c, 0x42651du);
    }
    s3_verify_return(c, 0x00424c63u);
    s3_instruction(c, 0x00424c63u, 2u, 0x6aull, 0x0ull);
    {   /* 00424c63 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424c65 MOV ECX,ESI */
    s3_instruction(c, 0x00424c67u, 5u, 0x5bb85de8ull, 0x0ull);
    {   /* 00424c67 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c6cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00424c6cu);
    s3_instruction(c, 0x00424c6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00424c6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00424c6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00424c6d RET */
}
void fn_00424c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424c6eu, 5u, 0xa78833b8ull, 0x0ull);
    c->r[0] = 0xa78833u;  /* 00424c6e MOV EAX,0xa78833 */
    s3_instruction(c, 0x00424c73u, 5u, 0x63bf20e8ull, 0x0ull);
    {   /* 00424c73 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c78u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00424c78u);
    s3_instruction(c, 0x00424c78u, 6u, 0xc0ec81ull, 0x0ull);
    {   /* 00424c78 SUB ESP,0xc0 */
        uint32_t a_ = c->r[4], b_ = 0xc0u;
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
    s3_instruction(c, 0x00424c7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00424c7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c7fu, 1u, 0x56ull, 0x0ull);
    {   /* 00424c7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c80u, 1u, 0x57ull, 0x0ull);
    {   /* 00424c80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c81u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00424c81 MOV ESI,ECX */
    s3_instruction(c, 0x00424c83u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00424c83 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00424c88u, 1u, 0x57ull, 0x0ull);
    {   /* 00424c88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c89u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00424c89 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00424c8cu, 5u, 0xfffde2f4e8ull, 0x0ull);
    {   /* 00424c8c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x424c91u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00424c91u);
    s3_instruction(c, 0x00424c91u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00424c91 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424c93u, 1u, 0x57ull, 0x0ull);
    {   /* 00424c93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424c94u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00424c94 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00424c9au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00424c9a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00424c9du, 5u, 0xfffde2e3e8ull, 0x0ull);
    {   /* 00424c9d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ca2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00424ca2u);
    s3_instruction(c, 0x00424ca2u, 1u, 0x53ull, 0x0ull);
    {   /* 00424ca2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ca3u, 1u, 0x53ull, 0x0ull);
    {   /* 00424ca3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ca4u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00424ca4 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00424ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 00424ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ca8u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00424ca8 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00424caeu, 1u, 0x50ull, 0x0ull);
    {   /* 00424cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424cafu, 1u, 0x51ull, 0x0ull);
    {   /* 00424caf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424cb0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00424cb0 MOV EAX,ESP */
    s3_instruction(c, 0x00424cb2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00424cb2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00424cb5u, 5u, 0x60668ull, 0x0ull);
    {   /* 00424cb5 PUSH 0x606 */
        uint32_t v_ = 0x606u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424cbau, 1u, 0x50ull, 0x0ull);
    {   /* 00424cba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424cbbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00424cbb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00424cbfu, 5u, 0x379b41e8ull, 0x0ull);
    {   /* 00424cbf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424cc4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424cc4u);
    s3_instruction(c, 0x00424cc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424cc4 MOV ECX,EAX */
    s3_instruction(c, 0x00424cc6u, 5u, 0xfffe15c7e8ull, 0x0ull);
    {   /* 00424cc6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ccbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00424ccbu);
    s3_instruction(c, 0x00424ccbu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00424ccb LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00424cd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00424cd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424cd2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00424cd2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00424cd6u, 5u, 0xfffe1797e8ull, 0x0ull);
    {   /* 00424cd6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x424cdbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00424cdbu);
    s3_instruction(c, 0x00424cdbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424cdb MOV ECX,EAX */
    s3_instruction(c, 0x00424cddu, 5u, 0xfffdd99ee8ull, 0x0ull);
    {   /* 00424cdd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ce2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00424ce2u);
    s3_instruction(c, 0x00424ce2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424ce2 MOV ECX,EAX */
    s3_instruction(c, 0x00424ce4u, 5u, 0xfffdedaae8ull, 0x0ull);
    {   /* 00424ce4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ce9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00424ce9u);
    s3_instruction(c, 0x00424ce9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424ce9 MOV ECX,EAX */
    s3_instruction(c, 0x00424cebu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00424ceb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00424cefu, 5u, 0xfffde5bee8ull, 0x0ull);
    {   /* 00424cef CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x424cf4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00424cf4u);
    s3_instruction(c, 0x00424cf4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00424cf4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00424cf7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00424cf7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424cfau, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00424cfa LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00424d00u, 1u, 0x50ull, 0x0ull);
    {   /* 00424d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d01u, 5u, 0xffff9821e8ull, 0x0ull);
    {   /* 00424d01 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d06u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00424d06u);
    s3_instruction(c, 0x00424d06u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424d06 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424d08u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424d17; }  /* 00424d08 JGE 0x424d17 */
    s3_instruction(c, 0x00424d0au, 5u, 0x800040023dull, 0x0ull);
    {   /* 00424d0a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424d0fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424d17; }  /* 00424d0f JE 0x424d17 */
    s3_instruction(c, 0x00424d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00424d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d12u, 5u, 0x63b0cde8ull, 0x0ull);
    {   /* 00424d12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424d17u);
L_00424d17: ;
    s3_instruction(c, 0x00424d17u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00424d17 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00424d1du, 1u, 0x50ull, 0x0ull);
    {   /* 00424d1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d1eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00424d1e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00424d22u, 5u, 0xfffddbf6e8ull, 0x0ull);
    {   /* 00424d22 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x424d27u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00424d27u);
    s3_instruction(c, 0x00424d27u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424d27 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424d29u, 1u, 0x59ull, 0x0ull);
    {   /* 00424d29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00424d2au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424d32; }  /* 00424d2a JGE 0x424d32 */
    s3_instruction(c, 0x00424d2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00424d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d2du, 5u, 0x63b0b2e8ull, 0x0ull);
    {   /* 00424d2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424d32u);
L_00424d32: ;
    s3_instruction(c, 0x00424d32u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00424d32 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00424d38u, 1u, 0x50ull, 0x0ull);
    {   /* 00424d38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d39u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00424d39 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00424d3cu, 5u, 0xfffddbdce8ull, 0x0ull);
    {   /* 00424d3c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x424d41u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00424d41u);
    s3_instruction(c, 0x00424d41u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424d41 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424d43u, 1u, 0x59ull, 0x0ull);
    {   /* 00424d43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00424d44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424d4c; }  /* 00424d44 JGE 0x424d4c */
    s3_instruction(c, 0x00424d46u, 1u, 0x50ull, 0x0ull);
    {   /* 00424d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d47u, 5u, 0x63b098e8ull, 0x0ull);
    {   /* 00424d47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424d4cu);
L_00424d4c: ;
    s3_instruction(c, 0x00424d4cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00424d4c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424d50u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00424d50 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00424d53u, 1u, 0x50ull, 0x0ull);
    {   /* 00424d53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d54u, 5u, 0xfffddbc4e8ull, 0x0ull);
    {   /* 00424d54 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x424d59u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00424d59u);
    s3_instruction(c, 0x00424d59u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424d59 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424d5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00424d5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00424d5cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424d64; }  /* 00424d5c JGE 0x424d64 */
    s3_instruction(c, 0x00424d5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00424d5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d5fu, 5u, 0x63b080e8ull, 0x0ull);
    {   /* 00424d5f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d64u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424d64u);
L_00424d64: ;
    s3_instruction(c, 0x00424d64u, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 00424d64 MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00424d67u, 7u, 0x1a845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x1u));  /* 00424d67 MOV dword ptr [EBP + -0x58],0x1 */
    s3_instruction(c, 0x00424d6eu, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 00424d6e MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x00424d71u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00424d71 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x00424d74u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00424d74 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424d77u, 5u, 0xa3768ull, 0x0ull);
    {   /* 00424d77 PUSH 0xa37 */
        uint32_t v_ = 0xa37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00424d7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d7du, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00424d7d MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424d84u, 5u, 0x379a7ce8ull, 0x0ull);
    {   /* 00424d84 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d89u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424d89u);
    s3_instruction(c, 0x00424d89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424d89 MOV ECX,EAX */
    s3_instruction(c, 0x00424d8bu, 5u, 0xfffe14e6e8ull, 0x0ull);
    {   /* 00424d8b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d90u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00424d90u);
    s3_instruction(c, 0x00424d90u, 1u, 0x50ull, 0x0ull);
    {   /* 00424d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424d91u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00424d91 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00424d94u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00424d94 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00424d98u, 5u, 0xffff81f6e8ull, 0x0ull);
    {   /* 00424d98 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x424d9du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00424d9du);
    s3_instruction(c, 0x00424d9du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00424d9d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424da0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424da0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424da2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424da2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424da6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424db2; }  /* 00424da6 JE 0x424db2 */
    s3_instruction(c, 0x00424da8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00424da8 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00424dabu, 1u, 0x50ull, 0x0ull);
    {   /* 00424dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424dacu, 5u, 0xfffde5f6e8ull, 0x0ull);
    {   /* 00424dac CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x424db1u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00424db1u);
    s3_instruction(c, 0x00424db1u, 1u, 0x59ull, 0x0ull);
    {   /* 00424db1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00424db2: ;
    s3_instruction(c, 0x00424db2u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00424db2 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424db7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00424db7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00424dbcu, 5u, 0xfffde2a4e8ull, 0x0ull);
    {   /* 00424dbc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x424dc1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00424dc1u);
    TAIL_FN(00424dc1); return;
}
void fn_00424dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424dc1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00424dc1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00424dc4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424dc4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424dc6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00424dc6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00424dcau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424dd5; }  /* 00424dca JE 0x424dd5 */
    s3_instruction(c, 0x00424dccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424dcc MOV ECX,EAX */
    s3_instruction(c, 0x00424dceu, 5u, 0xb11e8ull, 0x0ull);
    {   /* 00424dce CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424dd3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00424dd3u);
    s3_instruction(c, 0x00424dd3u, 2u, 0x2ebull, 0x0ull);
    goto L_00424dd7;  /* 00424dd3 JMP 0x424dd7 */
L_00424dd5: ;
    s3_instruction(c, 0x00424dd5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424dd5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00424dd7: ;
    s3_instruction(c, 0x00424dd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00424dd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424dd8u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00424dd8 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00424ddeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424dde MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424de2u, 5u, 0x3718e8ull, 0x0ull);
    {   /* 00424de2 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x424de7u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00424de7u);
    s3_instruction(c, 0x00424de7u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00424de7 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00424dedu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00424ded MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00424defu, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00424def LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00424df2u, 1u, 0x52ull, 0x0ull);
    {   /* 00424df2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424df3u, 1u, 0x53ull, 0x0ull);
    {   /* 00424df3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424df4u, 2u, 0xf6aull, 0x0ull);
    {   /* 00424df4 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424df6u, 5u, 0x9a68ull, 0x0ull);
    {   /* 00424df6 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424dfbu, 2u, 0x26aull, 0x0ull);
    {   /* 00424dfb PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424dfdu, 1u, 0x56ull, 0x0ull);
    {   /* 00424dfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424dfeu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00424dfe CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x424e01u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424e01u);
    s3_instruction(c, 0x00424e01u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00424e01 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424e04u, 5u, 0x60b68ull, 0x0ull);
    {   /* 00424e04 PUSH 0x60b */
        uint32_t v_ = 0x60bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e09u, 1u, 0x50ull, 0x0ull);
    {   /* 00424e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e0au, 5u, 0x3799f6e8ull, 0x0ull);
    {   /* 00424e0a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424e0fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424e0fu);
    s3_instruction(c, 0x00424e0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424e0f MOV ECX,EAX */
    s3_instruction(c, 0x00424e11u, 5u, 0xfffe1460e8ull, 0x0ull);
    {   /* 00424e11 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x424e16u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00424e16u);
    s3_instruction(c, 0x00424e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00424e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e17u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00424e17 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00424e1au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00424e1a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00424e1eu, 5u, 0xffff8170e8ull, 0x0ull);
    {   /* 00424e1e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x424e23u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00424e23u);
    s3_instruction(c, 0x00424e23u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00424e23 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424e26u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424e26 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424e2au, 5u, 0xfffdd82fe8ull, 0x0ull);
    {   /* 00424e2a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x424e2fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00424e2fu);
    s3_instruction(c, 0x00424e2fu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00424e2f PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e34u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00424e34 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00424e39u, 5u, 0xfffde227e8ull, 0x0ull);
    {   /* 00424e39 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x424e3eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00424e3eu);
    s3_instruction(c, 0x00424e3eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00424e3e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00424e41u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424e41 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424e43u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00424e43 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00424e47u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424e52; }  /* 00424e47 JE 0x424e52 */
    s3_instruction(c, 0x00424e49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424e49 MOV ECX,EAX */
    s3_instruction(c, 0x00424e4bu, 5u, 0xa94e8ull, 0x0ull);
    {   /* 00424e4b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424e50u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00424e50u);
    s3_instruction(c, 0x00424e50u, 2u, 0x2ebull, 0x0ull);
    goto L_00424e54;  /* 00424e50 JMP 0x424e54 */
L_00424e52: ;
    s3_instruction(c, 0x00424e52u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424e52 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00424e54: ;
    s3_instruction(c, 0x00424e54u, 1u, 0x50ull, 0x0ull);
    {   /* 00424e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e55u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00424e55 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00424e5bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424e5b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424e5fu, 5u, 0x369be8ull, 0x0ull);
    {   /* 00424e5f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x424e64u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00424e64u);
    s3_instruction(c, 0x00424e64u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 00424e64 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00424e6au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00424e6a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00424e6cu, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00424e6c LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00424e6fu, 1u, 0x52ull, 0x0ull);
    {   /* 00424e6f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e70u, 1u, 0x53ull, 0x0ull);
    {   /* 00424e70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e71u, 2u, 0x236aull, 0x0ull);
    {   /* 00424e71 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e73u, 5u, 0x9a68ull, 0x0ull);
    {   /* 00424e73 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e78u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00424e78 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e7du, 1u, 0x56ull, 0x0ull);
    {   /* 00424e7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e7eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00424e7e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x424e81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424e81u);
    TAIL_FN(00424e81); return;
}
void fn_00424e81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424e81u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00424e81 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424e84u, 5u, 0x60c68ull, 0x0ull);
    {   /* 00424e84 PUSH 0x60c */
        uint32_t v_ = 0x60cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e89u, 1u, 0x50ull, 0x0ull);
    {   /* 00424e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e8au, 5u, 0x379976e8ull, 0x0ull);
    {   /* 00424e8a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424e8fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424e8fu);
    s3_instruction(c, 0x00424e8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424e8f MOV ECX,EAX */
    s3_instruction(c, 0x00424e91u, 5u, 0xfffe13e0e8ull, 0x0ull);
    {   /* 00424e91 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x424e96u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00424e96u);
    s3_instruction(c, 0x00424e96u, 1u, 0x50ull, 0x0ull);
    {   /* 00424e96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424e97u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00424e97 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00424e9au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00424e9a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00424e9eu, 5u, 0xffff80f0e8ull, 0x0ull);
    {   /* 00424e9e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ea3u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00424ea3u);
    s3_instruction(c, 0x00424ea3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00424ea3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424ea6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424ea6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424eaau, 5u, 0xfffdd7afe8ull, 0x0ull);
    {   /* 00424eaa CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x424eafu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00424eafu);
    s3_instruction(c, 0x00424eafu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00424eaf PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424eb4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00424eb4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00424eb9u, 5u, 0xfffde1a7e8ull, 0x0ull);
    {   /* 00424eb9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ebeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00424ebeu);
    s3_instruction(c, 0x00424ebeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00424ebe MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00424ec1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424ec1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424ec3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00424ec3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00424ec7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424ed2; }  /* 00424ec7 JE 0x424ed2 */
    s3_instruction(c, 0x00424ec9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424ec9 MOV ECX,EAX */
    s3_instruction(c, 0x00424ecbu, 5u, 0xa14e8ull, 0x0ull);
    {   /* 00424ecb CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ed0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00424ed0u);
    s3_instruction(c, 0x00424ed0u, 2u, 0x2ebull, 0x0ull);
    goto L_00424ed4;  /* 00424ed0 JMP 0x424ed4 */
L_00424ed2: ;
    s3_instruction(c, 0x00424ed2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424ed2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00424ed4: ;
    s3_instruction(c, 0x00424ed4u, 1u, 0x50ull, 0x0ull);
    {   /* 00424ed4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ed5u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00424ed5 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00424edbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424edb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424edfu, 5u, 0x361be8ull, 0x0ull);
    {   /* 00424edf CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x424ee4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00424ee4u);
    s3_instruction(c, 0x00424ee4u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 00424ee4 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00424eeau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00424eea MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00424eecu, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00424eec LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00424eefu, 1u, 0x52ull, 0x0ull);
    {   /* 00424eef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ef0u, 1u, 0x53ull, 0x0ull);
    {   /* 00424ef0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ef1u, 2u, 0x236aull, 0x0ull);
    {   /* 00424ef1 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ef3u, 5u, 0x18068ull, 0x0ull);
    {   /* 00424ef3 PUSH 0x180 */
        uint32_t v_ = 0x180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ef8u, 5u, 0x3e968ull, 0x0ull);
    {   /* 00424ef8 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424efdu, 1u, 0x56ull, 0x0ull);
    {   /* 00424efd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424efeu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00424efe CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x424f01u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424f01u);
    s3_instruction(c, 0x00424f01u, 2u, 0x686aull, 0x0ull);
    {   /* 00424f01 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f03u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00424f03 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00424f08u, 5u, 0xfffde158e8ull, 0x0ull);
    {   /* 00424f08 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x424f0du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00424f0du);
    s3_instruction(c, 0x00424f0du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00424f0d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00424f10u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424f10 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424f12u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00424f12 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00424f16u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424f21; }  /* 00424f16 JE 0x424f21 */
    s3_instruction(c, 0x00424f18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424f18 MOV ECX,EAX */
    s3_instruction(c, 0x00424f1au, 5u, 0xb85e0e8ull, 0x0ull);
    {   /* 00424f1a CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x424f1fu);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x00424f1fu);
    s3_instruction(c, 0x00424f1fu, 2u, 0x2ebull, 0x0ull);
    goto L_00424f23;  /* 00424f1f JMP 0x424f23 */
L_00424f21: ;
    s3_instruction(c, 0x00424f21u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424f21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00424f23: ;
    s3_instruction(c, 0x00424f23u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 00424f23 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00424f29u, 1u, 0x50ull, 0x0ull);
    {   /* 00424f29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f2au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424f2a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00424f2eu, 5u, 0x361ae8ull, 0x0ull);
    {   /* 00424f2e CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x424f33u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x00424f33u);
    s3_instruction(c, 0x00424f33u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 00424f33 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00424f39u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00424f39 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00424f3bu, 1u, 0x53ull, 0x0ull);
    {   /* 00424f3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f3cu, 5u, 0xde68ull, 0x0ull);
    {   /* 00424f3c PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00424f41); return;
}
void fn_00424f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424f41u, 2u, 0x5f6aull, 0x0ull);
    {   /* 00424f41 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f43u, 2u, 0x56aull, 0x0ull);
    {   /* 00424f43 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f45u, 2u, 0x26aull, 0x0ull);
    {   /* 00424f45 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f47u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00424f47 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00424f4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f4du, 3u, 0x850ffull, 0x0ull);
    {   /* 00424f4d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x424f50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424f50u);
    s3_instruction(c, 0x00424f50u, 1u, 0x57ull, 0x0ull);
    {   /* 00424f50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f51u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00424f51 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00424f57u, 5u, 0xfffde029e8ull, 0x0ull);
    {   /* 00424f57 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x424f5cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00424f5cu);
    s3_instruction(c, 0x00424f5cu, 1u, 0x57ull, 0x0ull);
    {   /* 00424f5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f5du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00424f5d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00424f60u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00424f60 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00424f64u, 5u, 0xfffde01ce8ull, 0x0ull);
    {   /* 00424f64 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x424f69u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00424f69u);
    s3_instruction(c, 0x00424f69u, 1u, 0x53ull, 0x0ull);
    {   /* 00424f69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f6au, 1u, 0x53ull, 0x0ull);
    {   /* 00424f6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f6bu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00424f6b LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00424f71u, 1u, 0x50ull, 0x0ull);
    {   /* 00424f71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f72u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00424f72 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00424f75u, 1u, 0x50ull, 0x0ull);
    {   /* 00424f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f76u, 1u, 0x51ull, 0x0ull);
    {   /* 00424f76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f77u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00424f77 MOV EAX,ESP */
    s3_instruction(c, 0x00424f79u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00424f79 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00424f7cu, 5u, 0xa7668ull, 0x0ull);
    {   /* 00424f7c PUSH 0xa76 */
        uint32_t v_ = 0xa76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00424f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f82u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00424f82 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00424f86u, 5u, 0x37987ae8ull, 0x0ull);
    {   /* 00424f86 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424f8bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424f8bu);
    s3_instruction(c, 0x00424f8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424f8b MOV ECX,EAX */
    s3_instruction(c, 0x00424f8du, 5u, 0xfffe1300e8ull, 0x0ull);
    {   /* 00424f8d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x424f92u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00424f92u);
    s3_instruction(c, 0x00424f92u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00424f92 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00424f98u, 1u, 0x50ull, 0x0ull);
    {   /* 00424f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424f99u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00424f99 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00424f9du, 5u, 0xfffe14d0e8ull, 0x0ull);
    {   /* 00424f9d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x424fa2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00424fa2u);
    s3_instruction(c, 0x00424fa2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424fa2 MOV ECX,EAX */
    s3_instruction(c, 0x00424fa4u, 5u, 0xfffdd6d7e8ull, 0x0ull);
    {   /* 00424fa4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x424fa9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00424fa9u);
    s3_instruction(c, 0x00424fa9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424fa9 MOV ECX,EAX */
    s3_instruction(c, 0x00424fabu, 5u, 0xfffdeae3e8ull, 0x0ull);
    {   /* 00424fab CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x424fb0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00424fb0u);
    s3_instruction(c, 0x00424fb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424fb0 MOV ECX,EAX */
    s3_instruction(c, 0x00424fb2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00424fb2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00424fb6u, 5u, 0xfffde2f7e8ull, 0x0ull);
    {   /* 00424fb6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x424fbbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00424fbbu);
    s3_instruction(c, 0x00424fbbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00424fbb CMP EAX,EBX */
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
    s3_instruction(c, 0x00424fbdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00424fbd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00424fc0u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00424fc0 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00424fc3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424fe2; }  /* 00424fc3 JE 0x424fe2 */
    s3_instruction(c, 0x00424fc5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00424fc5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424fc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00424fc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424fc9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00424fc9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00424fccu, 5u, 0xfffe02dce8ull, 0x0ull);
    {   /* 00424fcc CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x424fd1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00424fd1u);
    s3_instruction(c, 0x00424fd1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424fd1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424fd3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424fe2; }  /* 00424fd3 JGE 0x424fe2 */
    s3_instruction(c, 0x00424fd5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00424fd5 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424fdau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424fe2; }  /* 00424fda JE 0x424fe2 */
    s3_instruction(c, 0x00424fdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00424fdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424fddu, 5u, 0x63ae02e8ull, 0x0ull);
    {   /* 00424fdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424fe2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424fe2u);
L_00424fe2: ;
    s3_instruction(c, 0x00424fe2u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00424fe2 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00424fe8u, 1u, 0x50ull, 0x0ull);
    {   /* 00424fe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424fe9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00424fe9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00424fedu, 5u, 0xfffdd92be8ull, 0x0ull);
    {   /* 00424fed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x424ff2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00424ff2u);
    s3_instruction(c, 0x00424ff2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424ff2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424ff4u, 1u, 0x59ull, 0x0ull);
    {   /* 00424ff4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00424ff5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424ffd; }  /* 00424ff5 JGE 0x424ffd */
    s3_instruction(c, 0x00424ff7u, 1u, 0x50ull, 0x0ull);
    {   /* 00424ff7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ff8u, 5u, 0x63ade7e8ull, 0x0ull);
    {   /* 00424ff8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ffdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424ffdu);
L_00424ffd: ;
    s3_instruction(c, 0x00424ffdu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00424ffd LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00425000u, 1u, 0x50ull, 0x0ull);
    {   /* 00425000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00425001); return;
}
void fn_00425001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425001u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00425001 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00425005u, 5u, 0xfffdd913e8ull, 0x0ull);
    {   /* 00425005 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42500au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042500au);
    s3_instruction(c, 0x0042500au, 2u, 0xc33bull, 0x0ull);
    {   /* 0042500a CMP EAX,EBX */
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
    s3_instruction(c, 0x0042500cu, 1u, 0x59ull, 0x0ull);
    {   /* 0042500c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042500du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425015; }  /* 0042500d JGE 0x425015 */
    s3_instruction(c, 0x0042500fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042500f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425010u, 5u, 0x63adcfe8ull, 0x0ull);
    {   /* 00425010 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425015u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425015u);
L_00425015: ;
    s3_instruction(c, 0x00425015u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00425015 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0042501bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042501b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042501cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0042501c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00425020u, 5u, 0xfffdd8f8e8ull, 0x0ull);
    {   /* 00425020 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x425025u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00425025u);
    s3_instruction(c, 0x00425025u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425025 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425027u, 1u, 0x59ull, 0x0ull);
    {   /* 00425027 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425028u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425030; }  /* 00425028 JGE 0x425030 */
    s3_instruction(c, 0x0042502au, 1u, 0x50ull, 0x0ull);
    {   /* 0042502a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042502bu, 5u, 0x63adb4e8ull, 0x0ull);
    {   /* 0042502b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425030u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425030u);
L_00425030: ;
    s3_instruction(c, 0x00425030u, 1u, 0x57ull, 0x0ull);
    {   /* 00425030 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425031u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00425031 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00425037u, 5u, 0xfffddf49e8ull, 0x0ull);
    {   /* 00425037 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x42503cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0042503cu);
    s3_instruction(c, 0x0042503cu, 1u, 0x57ull, 0x0ull);
    {   /* 0042503c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042503du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0042503d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00425043u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00425043 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00425047u, 5u, 0xfffddf39e8ull, 0x0ull);
    {   /* 00425047 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x42504cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0042504cu);
    s3_instruction(c, 0x0042504cu, 1u, 0x53ull, 0x0ull);
    {   /* 0042504c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042504du, 1u, 0x53ull, 0x0ull);
    {   /* 0042504d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042504eu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0042504e LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00425054u, 1u, 0x50ull, 0x0ull);
    {   /* 00425054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425055u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00425055 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0042505bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042505b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042505cu, 1u, 0x51ull, 0x0ull);
    {   /* 0042505c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042505du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0042505d MOV EAX,ESP */
    s3_instruction(c, 0x0042505fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0042505f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00425062u, 5u, 0xa7768ull, 0x0ull);
    {   /* 00425062 PUSH 0xa77 */
        uint32_t v_ = 0xa77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425067u, 1u, 0x50ull, 0x0ull);
    {   /* 00425067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425068u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00425068 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0042506cu, 5u, 0x379794e8ull, 0x0ull);
    {   /* 0042506c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x425071u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00425071u);
    s3_instruction(c, 0x00425071u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425071 MOV ECX,EAX */
    s3_instruction(c, 0x00425073u, 5u, 0xfffe121ae8ull, 0x0ull);
    {   /* 00425073 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x425078u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00425078u);
    s3_instruction(c, 0x00425078u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00425078 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0042507eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042507e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042507fu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0042507f MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00425083u, 5u, 0xfffe13eae8ull, 0x0ull);
    {   /* 00425083 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x425088u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00425088u);
    s3_instruction(c, 0x00425088u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425088 MOV ECX,EAX */
    s3_instruction(c, 0x0042508au, 5u, 0xfffdd5f1e8ull, 0x0ull);
    {   /* 0042508a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x42508fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0042508fu);
    s3_instruction(c, 0x0042508fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042508f MOV ECX,EAX */
    s3_instruction(c, 0x00425091u, 5u, 0xfffde9fde8ull, 0x0ull);
    {   /* 00425091 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x425096u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00425096u);
    s3_instruction(c, 0x00425096u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425096 MOV ECX,EAX */
    s3_instruction(c, 0x00425098u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00425098 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0042509cu, 5u, 0xfffde211e8ull, 0x0ull);
    {   /* 0042509c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4250a1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004250a1u);
    s3_instruction(c, 0x004250a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004250a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004250a3u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 004250a3 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x004250a6u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004250a6 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004250a9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(004250c8); return; }  /* 004250a9 JE 0x4250c8 */
    s3_instruction(c, 0x004250abu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004250ab LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004250aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004250ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004250afu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004250af LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004250b2u, 5u, 0xfffe01f6e8ull, 0x0ull);
    {   /* 004250b2 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4250b7u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x004250b7u);
    s3_instruction(c, 0x004250b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004250b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004250b9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(004250c8); return; }  /* 004250b9 JGE 0x4250c8 */
    s3_instruction(c, 0x004250bbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004250bb CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(004250c0); return;
}
static void body_004250c0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4250c8u: goto L_004250c8;
    default: break;
    }
    s3_instruction(c, 0x004250c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004250c8; }  /* 004250c0 JE 0x4250c8 */
    s3_instruction(c, 0x004250c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004250c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004250c3u, 5u, 0x63ad1ce8ull, 0x0ull);
    {   /* 004250c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4250c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004250c8u);
L_004250c8: ;
    s3_instruction(c, 0x004250c8u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 004250c8 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x004250ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004250ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004250cfu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004250cf MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004250d3u, 5u, 0xfffdd845e8ull, 0x0ull);
    {   /* 004250d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4250d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004250d8u);
    s3_instruction(c, 0x004250d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004250d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004250dau, 1u, 0x59ull, 0x0ull);
    {   /* 004250da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004250dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004250e3; }  /* 004250db JGE 0x4250e3 */
    s3_instruction(c, 0x004250ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004250dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004250deu, 5u, 0x63ad01e8ull, 0x0ull);
    {   /* 004250de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4250e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004250e3u);
L_004250e3: ;
    s3_instruction(c, 0x004250e3u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 004250e3 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x004250e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004250e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004250eau, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004250ea MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004250eeu, 5u, 0xfffdd82ae8ull, 0x0ull);
    {   /* 004250ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4250f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004250f3u);
    s3_instruction(c, 0x004250f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004250f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004250f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004250f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004250f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004250fe; }  /* 004250f6 JGE 0x4250fe */
    s3_instruction(c, 0x004250f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004250f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004250f9u, 5u, 0x63ace6e8ull, 0x0ull);
    {   /* 004250f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4250feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004250feu);
L_004250fe: ;
    s3_instruction(c, 0x004250feu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 004250fe LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00425104u, 1u, 0x50ull, 0x0ull);
    {   /* 00425104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425105u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425105 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425109u, 5u, 0xfffdd80fe8ull, 0x0ull);
    {   /* 00425109 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42510eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042510eu);
    s3_instruction(c, 0x0042510eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042510e CMP EAX,EBX */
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
    s3_instruction(c, 0x00425110u, 1u, 0x59ull, 0x0ull);
    {   /* 00425110 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425111u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425119; }  /* 00425111 JGE 0x425119 */
    s3_instruction(c, 0x00425113u, 1u, 0x50ull, 0x0ull);
    {   /* 00425113 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425114u, 5u, 0x63accbe8ull, 0x0ull);
    {   /* 00425114 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425119u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425119u);
L_00425119: ;
    s3_instruction(c, 0x00425119u, 2u, 0x206aull, 0x0ull);
    {   /* 00425119 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042511bu, 1u, 0x58ull, 0x0ull);
    {   /* 0042511b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0042511cu, 5u, 0x63c06fe8ull, 0x0ull);
    {   /* 0042511c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x425121u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00425121u);
    s3_instruction(c, 0x00425121u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00425121 MOV EAX,ESP */
    s3_instruction(c, 0x00425123u, 1u, 0x53ull, 0x0ull);
    {   /* 00425123 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425124u, 1u, 0x53ull, 0x0ull);
    {   /* 00425124 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425125u, 1u, 0x50ull, 0x0ull);
    {   /* 00425125 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425126u, 2u, 0x26aull, 0x0ull);
    {   /* 00425126 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425128u, 5u, 0x3575e8ull, 0x0ull);
    {   /* 00425128 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42512du);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0042512du);
    s3_instruction(c, 0x0042512du, 1u, 0x59ull, 0x0ull);
    {   /* 0042512d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042512eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0042512e MOV ECX,ESP */
    s3_instruction(c, 0x00425130u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00425130 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00425133u, 1u, 0x50ull, 0x0ull);
    {   /* 00425133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425134u, 5u, 0x9a4e8ull, 0x0ull);
    {   /* 00425134 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x425139u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00425139u);
    s3_instruction(c, 0x00425139u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00425139 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0042513cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042513c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042513du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0042513d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00425140u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425140 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425144u, 5u, 0xfffdd4f2e8ull, 0x0ull);
    {   /* 00425144 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x425149u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00425149u);
    s3_instruction(c, 0x00425149u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425149 MOV ECX,EAX */
    s3_instruction(c, 0x0042514bu, 5u, 0xfffde7e5e8ull, 0x0ull);
    {   /* 0042514b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x425150u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00425150u);
    s3_instruction(c, 0x00425150u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425150 MOV ECX,EAX */
    s3_instruction(c, 0x00425152u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00425152 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00425156u, 5u, 0xfffde157e8ull, 0x0ull);
    {   /* 00425156 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42515bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0042515bu);
    s3_instruction(c, 0x0042515bu, 2u, 0x206aull, 0x0ull);
    {   /* 0042515b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042515du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0042515d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00425160u, 1u, 0x58ull, 0x0ull);
    {   /* 00425160 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00425161u, 5u, 0x63c02ae8ull, 0x0ull);
    {   /* 00425161 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x425166u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00425166u);
    s3_instruction(c, 0x00425166u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00425166 MOV EAX,ESP */
    s3_instruction(c, 0x00425168u, 1u, 0x53ull, 0x0ull);
    {   /* 00425168 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425169u, 1u, 0x53ull, 0x0ull);
    {   /* 00425169 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042516au, 1u, 0x50ull, 0x0ull);
    {   /* 0042516a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042516bu, 2u, 0x26aull, 0x0ull);
    {   /* 0042516b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042516du, 5u, 0x3530e8ull, 0x0ull);
    {   /* 0042516d CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x425172u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00425172u);
    s3_instruction(c, 0x00425172u, 1u, 0x59ull, 0x0ull);
    {   /* 00425172 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425173u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00425173 MOV ECX,ESP */
    s3_instruction(c, 0x00425175u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00425175 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00425178u, 1u, 0x50ull, 0x0ull);
    {   /* 00425178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425179u, 5u, 0x95fe8ull, 0x0ull);
    {   /* 00425179 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x42517eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0042517eu);
    TAIL_FN2(0042517e); return;
}
void fn_004250c0(X86 *RECOMP_CTX c) { body_004250c0(c, 0u); }
void fn_004250c8(X86 *RECOMP_CTX c) { body_004250c0(c, 0x4250c8u); }
void fn_0042517e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042517eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0042517e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00425181u, 1u, 0x50ull, 0x0ull);
    {   /* 00425181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425182u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00425182 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425185u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00425185 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00425189u, 5u, 0xfffdd4ade8ull, 0x0ull);
    {   /* 00425189 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x42518eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0042518eu);
    s3_instruction(c, 0x0042518eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042518e MOV ECX,EAX */
    s3_instruction(c, 0x00425190u, 5u, 0xfffde7a0e8ull, 0x0ull);
    {   /* 00425190 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x425195u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00425195u);
    s3_instruction(c, 0x00425195u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425195 MOV ECX,EAX */
    s3_instruction(c, 0x00425197u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00425197 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0042519bu, 5u, 0xfffde112e8ull, 0x0ull);
    {   /* 0042519b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4251a0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004251a0u);
    s3_instruction(c, 0x004251a0u, 2u, 0x16aull, 0x0ull);
    {   /* 004251a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251a2u, 1u, 0x51ull, 0x0ull);
    {   /* 004251a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251a3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004251a3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004251a6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004251a6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004251a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004251a9 MOV ECX,ESP */
    s3_instruction(c, 0x004251abu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004251ab MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004251aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004251ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251afu, 5u, 0x3c18e8ull, 0x0ull);
    {   /* 004251af CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x4251b4u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x004251b4u);
    s3_instruction(c, 0x004251b4u, 1u, 0x51ull, 0x0ull);
    {   /* 004251b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251b5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004251b5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004251b8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004251b8 MOV ECX,ESP */
    s3_instruction(c, 0x004251bau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 004251ba MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x004251bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004251bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251beu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 004251be MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x004251c2u, 5u, 0x3c05e8ull, 0x0ull);
    {   /* 004251c2 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x4251c7u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x004251c7u);
    s3_instruction(c, 0x004251c7u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 004251c7 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004251cdu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 004251cd MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004251d1u, 5u, 0x3373e8ull, 0x0ull);
    {   /* 004251d1 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4251d6u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x004251d6u);
    s3_instruction(c, 0x004251d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004251d6 MOV ECX,EAX */
    s3_instruction(c, 0x004251d8u, 5u, 0xb8f05e8ull, 0x0ull);
    {   /* 004251d8 CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4251ddu);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x004251ddu);
    s3_instruction(c, 0x004251ddu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004251dd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004251e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004251e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251e1u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004251e1 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x004251e5u, 5u, 0xfffdd733e8ull, 0x0ull);
    {   /* 004251e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4251eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004251eau);
    s3_instruction(c, 0x004251eau, 1u, 0x59ull, 0x0ull);
    {   /* 004251ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004251ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 004251eb CMP EAX,EBX */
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
    s3_instruction(c, 0x004251edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004251f5; }  /* 004251ed JGE 0x4251f5 */
    s3_instruction(c, 0x004251efu, 1u, 0x50ull, 0x0ull);
    {   /* 004251ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251f0u, 5u, 0x63abefe8ull, 0x0ull);
    {   /* 004251f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4251f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004251f5u);
L_004251f5: ;
    s3_instruction(c, 0x004251f5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004251f5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004251f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004251f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004251f9u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004251f9 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004251fdu, 5u, 0xfffdd71be8ull, 0x0ull);
    {   /* 004251fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x425202u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00425202u);
    s3_instruction(c, 0x00425202u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425202 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425204u, 1u, 0x59ull, 0x0ull);
    {   /* 00425204 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425205u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042520d; }  /* 00425205 JGE 0x42520d */
    s3_instruction(c, 0x00425207u, 1u, 0x50ull, 0x0ull);
    {   /* 00425207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425208u, 5u, 0x63abd7e8ull, 0x0ull);
    {   /* 00425208 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42520du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042520du);
L_0042520d: ;
    s3_instruction(c, 0x0042520du, 2u, 0x206aull, 0x0ull);
    {   /* 0042520d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042520fu, 1u, 0x58ull, 0x0ull);
    {   /* 0042520f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00425210u, 5u, 0x63bf7be8ull, 0x0ull);
    {   /* 00425210 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x425215u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00425215u);
    s3_instruction(c, 0x00425215u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00425215 MOV EAX,ESP */
    s3_instruction(c, 0x00425217u, 1u, 0x53ull, 0x0ull);
    {   /* 00425217 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425218u, 1u, 0x53ull, 0x0ull);
    {   /* 00425218 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425219u, 1u, 0x50ull, 0x0ull);
    {   /* 00425219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042521au, 2u, 0x36aull, 0x0ull);
    {   /* 0042521a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042521cu, 5u, 0x3481e8ull, 0x0ull);
    {   /* 0042521c CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x425221u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00425221u);
    s3_instruction(c, 0x00425221u, 1u, 0x59ull, 0x0ull);
    {   /* 00425221 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425222u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00425222 MOV ECX,ESP */
    s3_instruction(c, 0x00425224u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00425224 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00425227u, 1u, 0x50ull, 0x0ull);
    {   /* 00425227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425228u, 5u, 0x8b0e8ull, 0x0ull);
    {   /* 00425228 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x42522du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0042522du);
    s3_instruction(c, 0x0042522du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0042522d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00425230u, 1u, 0x50ull, 0x0ull);
    {   /* 00425230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425231u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00425231 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00425234u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425234 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425238u, 5u, 0xfffdd3fee8ull, 0x0ull);
    {   /* 00425238 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x42523du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0042523du);
    TAIL_FN(0042523d); return;
}
void fn_0042523d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042523du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042523d MOV ECX,EAX */
    s3_instruction(c, 0x0042523fu, 5u, 0xfffde6f1e8ull, 0x0ull);
    {   /* 0042523f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x425244u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00425244u);
    s3_instruction(c, 0x00425244u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425244 MOV ECX,EAX */
    s3_instruction(c, 0x00425246u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00425246 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0042524au, 5u, 0xfffde063e8ull, 0x0ull);
    {   /* 0042524a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42524fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0042524fu);
    s3_instruction(c, 0x0042524fu, 2u, 0x206aull, 0x0ull);
    {   /* 0042524f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425251u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00425251 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00425254u, 1u, 0x58ull, 0x0ull);
    {   /* 00425254 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00425255u, 5u, 0x63bf36e8ull, 0x0ull);
    {   /* 00425255 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x42525au);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0042525au);
    s3_instruction(c, 0x0042525au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0042525a MOV EAX,ESP */
    s3_instruction(c, 0x0042525cu, 1u, 0x53ull, 0x0ull);
    {   /* 0042525c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042525du, 1u, 0x53ull, 0x0ull);
    {   /* 0042525d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042525eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042525e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042525fu, 2u, 0x36aull, 0x0ull);
    {   /* 0042525f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425261u, 5u, 0x343ce8ull, 0x0ull);
    {   /* 00425261 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x425266u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00425266u);
    s3_instruction(c, 0x00425266u, 1u, 0x59ull, 0x0ull);
    {   /* 00425266 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425267u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00425267 MOV ECX,ESP */
    s3_instruction(c, 0x00425269u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00425269 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0042526cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042526c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042526du, 5u, 0x86be8ull, 0x0ull);
    {   /* 0042526d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x425272u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00425272u);
    s3_instruction(c, 0x00425272u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425272 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00425275u, 1u, 0x50ull, 0x0ull);
    {   /* 00425275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425276u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00425276 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425279u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00425279 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0042527du, 5u, 0xfffdd3b9e8ull, 0x0ull);
    {   /* 0042527d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x425282u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00425282u);
    s3_instruction(c, 0x00425282u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425282 MOV ECX,EAX */
    s3_instruction(c, 0x00425284u, 5u, 0xfffde6ace8ull, 0x0ull);
    {   /* 00425284 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x425289u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00425289u);
    s3_instruction(c, 0x00425289u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425289 MOV ECX,EAX */
    s3_instruction(c, 0x0042528bu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0042528b MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0042528fu, 5u, 0xfffde01ee8ull, 0x0ull);
    {   /* 0042528f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x425294u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00425294u);
    s3_instruction(c, 0x00425294u, 2u, 0x16aull, 0x0ull);
    {   /* 00425294 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425296u, 1u, 0x51ull, 0x0ull);
    {   /* 00425296 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425297u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00425297 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0042529au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0042529a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042529du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0042529d MOV ECX,ESP */
    s3_instruction(c, 0x0042529fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0042529f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x004252a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004252a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004252a3u, 5u, 0x3b24e8ull, 0x0ull);
    {   /* 004252a3 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x4252a8u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x004252a8u);
    s3_instruction(c, 0x004252a8u, 1u, 0x51ull, 0x0ull);
    {   /* 004252a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004252a9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004252a9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004252acu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004252ac MOV ECX,ESP */
    s3_instruction(c, 0x004252aeu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004252ae MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004252b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004252b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004252b2u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 004252b2 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x004252b6u, 5u, 0x3b11e8ull, 0x0ull);
    {   /* 004252b6 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x4252bbu);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x004252bbu);
    s3_instruction(c, 0x004252bbu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 004252bb LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004252c1u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 004252c1 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x004252c5u, 5u, 0x327fe8ull, 0x0ull);
    {   /* 004252c5 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4252cau);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x004252cau);
    s3_instruction(c, 0x004252cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004252ca MOV ECX,EAX */
    s3_instruction(c, 0x004252ccu, 5u, 0xb8e11e8ull, 0x0ull);
    {   /* 004252cc CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4252d1u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x004252d1u);
    s3_instruction(c, 0x004252d1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004252d1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004252d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004252d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004252d5u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 004252d5 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x004252d9u, 5u, 0xfffdd63fe8ull, 0x0ull);
    {   /* 004252d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4252deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004252deu);
    s3_instruction(c, 0x004252deu, 1u, 0x59ull, 0x0ull);
    {   /* 004252de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004252dfu, 2u, 0xc33bull, 0x0ull);
    {   /* 004252df CMP EAX,EBX */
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
    s3_instruction(c, 0x004252e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004252e9; }  /* 004252e1 JGE 0x4252e9 */
    s3_instruction(c, 0x004252e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004252e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004252e4u, 5u, 0x63aafbe8ull, 0x0ull);
    {   /* 004252e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4252e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004252e9u);
L_004252e9: ;
    s3_instruction(c, 0x004252e9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004252e9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004252ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004252ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004252edu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004252ed MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004252f1u, 5u, 0xfffdd627e8ull, 0x0ull);
    {   /* 004252f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4252f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004252f6u);
    s3_instruction(c, 0x004252f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 004252f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x004252f8u, 1u, 0x59ull, 0x0ull);
    {   /* 004252f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004252f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00425301); return; }  /* 004252f9 JGE 0x425301 */
    s3_instruction(c, 0x004252fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004252fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(004252fc); return;
}
static void body_004252fc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x425301u: goto L_00425301;
    default: break;
    }
    s3_instruction(c, 0x004252fcu, 5u, 0x63aae3e8ull, 0x0ull);
    {   /* 004252fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425301u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425301u);
L_00425301: ;
    s3_instruction(c, 0x00425301u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 00425301 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00425307u, 2u, 0x86aull, 0x0ull);
    {   /* 00425307 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425309u, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 00425309 MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x00425310u, 7u, 0x323840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x32u));  /* 00425310 MOV dword ptr [EAX + 0x38],0x32 */
    s3_instruction(c, 0x00425317u, 6u, 0x5fc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5fcu);  /* 00425317 LEA EAX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0042531du, 1u, 0x53ull, 0x0ull);
    {   /* 0042531d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042531eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042531e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042531fu, 5u, 0x63bd1ce8ull, 0x0ull);
    {   /* 0042531f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x425324u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00425324u);
    s3_instruction(c, 0x00425324u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00425324 ADD ESP,0xc */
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
    s3_instruction(c, 0x00425327u, 2u, 0x686aull, 0x0ull);
    {   /* 00425327 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425329u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00425329 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042532eu, 5u, 0xfffddd32e8ull, 0x0ull);
    {   /* 0042532e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x425333u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00425333u);
    s3_instruction(c, 0x00425333u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00425333 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00425336u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425336 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425338u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00425338 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0042533cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425347; }  /* 0042533c JE 0x425347 */
    s3_instruction(c, 0x0042533eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042533e MOV ECX,EAX */
    s3_instruction(c, 0x00425340u, 5u, 0xb81bae8ull, 0x0ull);
    {   /* 00425340 CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x425345u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x00425345u);
    s3_instruction(c, 0x00425345u, 2u, 0x2ebull, 0x0ull);
    goto L_00425349;  /* 00425345 JMP 0x425349 */
L_00425347: ;
    s3_instruction(c, 0x00425347u, 2u, 0xc033ull, 0x0ull);
    {   /* 00425347 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00425349: ;
    s3_instruction(c, 0x00425349u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00425349 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0042534fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042534f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425350u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425350 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425354u, 5u, 0x31f4e8ull, 0x0ull);
    {   /* 00425354 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x425359u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x00425359u);
    s3_instruction(c, 0x00425359u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00425359 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0042535fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0042535f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00425361u, 1u, 0x53ull, 0x0ull);
    {   /* 00425361 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425362u, 5u, 0xde68ull, 0x0ull);
    {   /* 00425362 PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425367u, 2u, 0x5f6aull, 0x0ull);
    {   /* 00425367 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425369u, 5u, 0xeb68ull, 0x0ull);
    {   /* 00425369 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042536eu, 2u, 0x26aull, 0x0ull);
    {   /* 0042536e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425370u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00425370 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425375u, 1u, 0x56ull, 0x0ull);
    {   /* 00425375 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425376u, 3u, 0x850ffull, 0x0ull);
    {   /* 00425376 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x425379u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425379u);
    s3_instruction(c, 0x00425379u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425379 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0042537cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042537c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042537du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0042537d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x425383u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425383u);
    s3_instruction(c, 0x00425383u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425383 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00425386u, 1u, 0x57ull, 0x0ull);
    {   /* 00425386 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425387u, 1u, 0x50ull, 0x0ull);
    {   /* 00425387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425388u, 5u, 0xfffdd7ffe8ull, 0x0ull);
    {   /* 00425388 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x42538du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0042538du);
    s3_instruction(c, 0x0042538du, 2u, 0xc33bull, 0x0ull);
    {   /* 0042538d CMP EAX,EBX */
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
    s3_instruction(c, 0x0042538fu, 1u, 0x59ull, 0x0ull);
    {   /* 0042538f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425390u, 1u, 0x59ull, 0x0ull);
    {   /* 00425390 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425391u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425399; }  /* 00425391 JGE 0x425399 */
    s3_instruction(c, 0x00425393u, 1u, 0x50ull, 0x0ull);
    {   /* 00425393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425394u, 5u, 0x63aa4be8ull, 0x0ull);
    {   /* 00425394 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425399u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425399u);
L_00425399: ;
    s3_instruction(c, 0x00425399u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00425399 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0042539cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042539c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042539du, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0042539d MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x004253a1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004253a1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4253a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004253a7u);
    s3_instruction(c, 0x004253a7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004253a7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004253aau, 1u, 0x57ull, 0x0ull);
    {   /* 004253aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253abu, 1u, 0x50ull, 0x0ull);
    {   /* 004253ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253acu, 5u, 0xfffdd7dbe8ull, 0x0ull);
    {   /* 004253ac CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4253b1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004253b1u);
    s3_instruction(c, 0x004253b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004253b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004253b3u, 1u, 0x59ull, 0x0ull);
    {   /* 004253b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004253b4u, 1u, 0x59ull, 0x0ull);
    {   /* 004253b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004253b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(004253bd); return; }  /* 004253b5 JGE 0x4253bd */
    s3_instruction(c, 0x004253b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004253b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(004253b8); return;
}
void fn_004252fc(X86 *RECOMP_CTX c) { body_004252fc(c, 0u); }
void fn_00425301(X86 *RECOMP_CTX c) { body_004252fc(c, 0x425301u); }
static void body_004253b8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4253bdu: goto L_004253bd;
    default: break;
    }
    s3_instruction(c, 0x004253b8u, 5u, 0x63aa27e8ull, 0x0ull);
    {   /* 004253b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4253bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004253bdu);
L_004253bd: ;
    s3_instruction(c, 0x004253bdu, 1u, 0x53ull, 0x0ull);
    {   /* 004253bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253beu, 1u, 0x53ull, 0x0ull);
    {   /* 004253be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253bfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004253bf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004253c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004253c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253c3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004253c3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004253c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004253c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253c7u, 1u, 0x51ull, 0x0ull);
    {   /* 004253c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253c8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004253c8 MOV EAX,ESP */
    s3_instruction(c, 0x004253cau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 004253ca MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x004253cdu, 5u, 0xa7468ull, 0x0ull);
    {   /* 004253cd PUSH 0xa74 */
        uint32_t v_ = 0xa74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004253d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253d3u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 004253d3 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x004253d7u, 5u, 0x379429e8ull, 0x0ull);
    {   /* 004253d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4253dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004253dcu);
    s3_instruction(c, 0x004253dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004253dc MOV ECX,EAX */
    s3_instruction(c, 0x004253deu, 5u, 0xfffe0eafe8ull, 0x0ull);
    {   /* 004253de CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4253e3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004253e3u);
    s3_instruction(c, 0x004253e3u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004253e3 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004253e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004253e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004253e7u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 004253e7 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x004253ebu, 5u, 0xfffe1082e8ull, 0x0ull);
    {   /* 004253eb CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4253f0u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004253f0u);
    s3_instruction(c, 0x004253f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004253f0 MOV ECX,EAX */
    s3_instruction(c, 0x004253f2u, 5u, 0xfffdd289e8ull, 0x0ull);
    {   /* 004253f2 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4253f7u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004253f7u);
    s3_instruction(c, 0x004253f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004253f7 MOV ECX,EAX */
    s3_instruction(c, 0x004253f9u, 5u, 0xfffde695e8ull, 0x0ull);
    {   /* 004253f9 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4253feu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004253feu);
    s3_instruction(c, 0x004253feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004253fe MOV ECX,EAX */
    s3_instruction(c, 0x00425400u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00425400 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00425404u, 5u, 0xfffddea9e8ull, 0x0ull);
    {   /* 00425404 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x425409u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00425409u);
    s3_instruction(c, 0x00425409u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00425409 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0042540cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0042540c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042540fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042540f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425410u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00425410 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425413u, 5u, 0xfffdfe95e8ull, 0x0ull);
    {   /* 00425413 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x425418u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00425418u);
    s3_instruction(c, 0x00425418u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425418 CMP EAX,EBX */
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
    s3_instruction(c, 0x0042541au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425429; }  /* 0042541a JGE 0x425429 */
    s3_instruction(c, 0x0042541cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0042541c CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425421u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425429; }  /* 00425421 JE 0x425429 */
    s3_instruction(c, 0x00425423u, 1u, 0x50ull, 0x0ull);
    {   /* 00425423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425424u, 5u, 0x63a9bbe8ull, 0x0ull);
    {   /* 00425424 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425429u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425429u);
L_00425429: ;
    s3_instruction(c, 0x00425429u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00425429 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0042542cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042542c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042542du, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0042542d MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00425431u, 5u, 0xfffdd4e7e8ull, 0x0ull);
    {   /* 00425431 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x425436u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00425436u);
    s3_instruction(c, 0x00425436u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425436 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425438u, 1u, 0x59ull, 0x0ull);
    {   /* 00425438 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425439u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425441; }  /* 00425439 JGE 0x425441 */
    s3_instruction(c, 0x0042543bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042543b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042543cu, 5u, 0x63a9a3e8ull, 0x0ull);
    {   /* 0042543c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425441u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425441u);
L_00425441: ;
    s3_instruction(c, 0x00425441u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00425441 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00425444u, 1u, 0x50ull, 0x0ull);
    {   /* 00425444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425445u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00425445 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00425449u, 5u, 0xfffdd4cfe8ull, 0x0ull);
    {   /* 00425449 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42544eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042544eu);
    s3_instruction(c, 0x0042544eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042544e CMP EAX,EBX */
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
    s3_instruction(c, 0x00425450u, 1u, 0x59ull, 0x0ull);
    {   /* 00425450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425451u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425459; }  /* 00425451 JGE 0x425459 */
    s3_instruction(c, 0x00425453u, 1u, 0x50ull, 0x0ull);
    {   /* 00425453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425454u, 5u, 0x63a98be8ull, 0x0ull);
    {   /* 00425454 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425459u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425459u);
L_00425459: ;
    s3_instruction(c, 0x00425459u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425459 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0042545cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042545c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042545du, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0042545d MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425461u, 5u, 0xfffdd4b7e8ull, 0x0ull);
    {   /* 00425461 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x425466u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00425466u);
    s3_instruction(c, 0x00425466u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425466 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425468u, 1u, 0x59ull, 0x0ull);
    {   /* 00425468 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425469u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425471; }  /* 00425469 JGE 0x425471 */
    s3_instruction(c, 0x0042546bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042546b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042546cu, 5u, 0x63a973e8ull, 0x0ull);
    {   /* 0042546c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425471u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425471u);
L_00425471: ;
    s3_instruction(c, 0x00425471u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00425471 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00425474u, 1u, 0x50ull, 0x0ull);
    {   /* 00425474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00425475); return;
}
void fn_004253b8(X86 *RECOMP_CTX c) { body_004253b8(c, 0u); }
void fn_004253bd(X86 *RECOMP_CTX c) { body_004253b8(c, 0x4253bdu); }
void fn_00425475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425475u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00425475 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x42547bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042547bu);
    s3_instruction(c, 0x0042547bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0042547b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0042547eu, 1u, 0x57ull, 0x0ull);
    {   /* 0042547e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042547fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042547f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425480u, 5u, 0xfffdd707e8ull, 0x0ull);
    {   /* 00425480 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x425485u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00425485u);
    s3_instruction(c, 0x00425485u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425485 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425487u, 1u, 0x59ull, 0x0ull);
    {   /* 00425487 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425488u, 1u, 0x59ull, 0x0ull);
    {   /* 00425488 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425489u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425491; }  /* 00425489 JGE 0x425491 */
    s3_instruction(c, 0x0042548bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042548b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042548cu, 5u, 0x63a953e8ull, 0x0ull);
    {   /* 0042548c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425491u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425491u);
L_00425491: ;
    s3_instruction(c, 0x00425491u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425491 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00425494u, 1u, 0x50ull, 0x0ull);
    {   /* 00425494 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425495u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00425495 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00425499u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00425499 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x42549fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042549fu);
    s3_instruction(c, 0x0042549fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0042549f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004254a2u, 1u, 0x57ull, 0x0ull);
    {   /* 004254a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004254a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254a4u, 5u, 0xfffdd6e3e8ull, 0x0ull);
    {   /* 004254a4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4254a9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004254a9u);
    s3_instruction(c, 0x004254a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004254a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004254abu, 1u, 0x59ull, 0x0ull);
    {   /* 004254ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004254acu, 1u, 0x59ull, 0x0ull);
    {   /* 004254ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004254adu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004254b5; }  /* 004254ad JGE 0x4254b5 */
    s3_instruction(c, 0x004254afu, 1u, 0x50ull, 0x0ull);
    {   /* 004254af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254b0u, 5u, 0x63a92fe8ull, 0x0ull);
    {   /* 004254b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4254b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004254b5u);
L_004254b5: ;
    s3_instruction(c, 0x004254b5u, 1u, 0x53ull, 0x0ull);
    {   /* 004254b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254b6u, 1u, 0x53ull, 0x0ull);
    {   /* 004254b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254b7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004254b7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004254bau, 1u, 0x50ull, 0x0ull);
    {   /* 004254ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254bbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004254bb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004254beu, 1u, 0x50ull, 0x0ull);
    {   /* 004254be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254bfu, 1u, 0x51ull, 0x0ull);
    {   /* 004254bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254c0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004254c0 MOV EAX,ESP */
    s3_instruction(c, 0x004254c2u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 004254c2 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x004254c5u, 5u, 0xa7568ull, 0x0ull);
    {   /* 004254c5 PUSH 0xa75 */
        uint32_t v_ = 0xa75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254cau, 1u, 0x50ull, 0x0ull);
    {   /* 004254ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254cbu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 004254cb MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x004254cfu, 5u, 0x379331e8ull, 0x0ull);
    {   /* 004254cf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4254d4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004254d4u);
    s3_instruction(c, 0x004254d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004254d4 MOV ECX,EAX */
    s3_instruction(c, 0x004254d6u, 5u, 0xfffe0db7e8ull, 0x0ull);
    {   /* 004254d6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4254dbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004254dbu);
    s3_instruction(c, 0x004254dbu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004254db LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004254deu, 1u, 0x50ull, 0x0ull);
    {   /* 004254de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004254dfu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 004254df MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x004254e3u, 5u, 0xfffe0f8ae8ull, 0x0ull);
    {   /* 004254e3 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4254e8u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004254e8u);
    s3_instruction(c, 0x004254e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004254e8 MOV ECX,EAX */
    s3_instruction(c, 0x004254eau, 5u, 0xfffdd191e8ull, 0x0ull);
    {   /* 004254ea CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4254efu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004254efu);
    s3_instruction(c, 0x004254efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004254ef MOV ECX,EAX */
    s3_instruction(c, 0x004254f1u, 5u, 0xfffde59de8ull, 0x0ull);
    {   /* 004254f1 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4254f6u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004254f6u);
    s3_instruction(c, 0x004254f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004254f6 MOV ECX,EAX */
    s3_instruction(c, 0x004254f8u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 004254f8 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x004254fcu, 5u, 0xfffdddb1e8ull, 0x0ull);
    {   /* 004254fc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x425501u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00425501u);
    s3_instruction(c, 0x00425501u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00425501 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00425504u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00425504 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00425507u, 1u, 0x50ull, 0x0ull);
    {   /* 00425507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425508u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00425508 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042550bu, 5u, 0xfffdfd9de8ull, 0x0ull);
    {   /* 0042550b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x425510u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00425510u);
    s3_instruction(c, 0x00425510u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425510 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425512u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425521; }  /* 00425512 JGE 0x425521 */
    s3_instruction(c, 0x00425514u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00425514 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425519u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425521; }  /* 00425519 JE 0x425521 */
    s3_instruction(c, 0x0042551bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042551b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042551cu, 5u, 0x63a8c3e8ull, 0x0ull);
    {   /* 0042551c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425521u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425521u);
L_00425521: ;
    s3_instruction(c, 0x00425521u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00425521 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00425524u, 1u, 0x50ull, 0x0ull);
    {   /* 00425524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425525u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00425525 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00425529u, 5u, 0xfffdd3efe8ull, 0x0ull);
    {   /* 00425529 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42552eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042552eu);
    s3_instruction(c, 0x0042552eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042552e CMP EAX,EBX */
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
    s3_instruction(c, 0x00425530u, 1u, 0x59ull, 0x0ull);
    {   /* 00425530 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425531u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00425539); return; }  /* 00425531 JGE 0x425539 */
    s3_instruction(c, 0x00425533u, 1u, 0x50ull, 0x0ull);
    {   /* 00425533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00425534); return;
}
static void body_00425534(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x425539u: goto L_00425539;
    case 0x42556bu: goto L_0042556b;
    default: break;
    }
    s3_instruction(c, 0x00425534u, 5u, 0x63a8abe8ull, 0x0ull);
    {   /* 00425534 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425539u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425539u);
L_00425539: ;
    s3_instruction(c, 0x00425539u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425539 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0042553cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042553c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042553du, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 0042553d MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00425541u, 5u, 0xfffdd3d7e8ull, 0x0ull);
    {   /* 00425541 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x425546u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00425546u);
    s3_instruction(c, 0x00425546u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425546 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425548u, 1u, 0x59ull, 0x0ull);
    {   /* 00425548 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425549u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425551; }  /* 00425549 JGE 0x425551 */
    s3_instruction(c, 0x0042554bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042554b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042554cu, 5u, 0x63a893e8ull, 0x0ull);
    {   /* 0042554c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425551u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425551u);
L_00425551: ;
    s3_instruction(c, 0x00425551u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00425551 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00425554u, 1u, 0x50ull, 0x0ull);
    {   /* 00425554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425555u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425555 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425559u, 5u, 0xfffdd3bfe8ull, 0x0ull);
    {   /* 00425559 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42555eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042555eu);
    s3_instruction(c, 0x0042555eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042555e CMP EAX,EBX */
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
    s3_instruction(c, 0x00425560u, 1u, 0x59ull, 0x0ull);
    {   /* 00425560 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425561u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425569; }  /* 00425561 JGE 0x425569 */
    s3_instruction(c, 0x00425563u, 1u, 0x50ull, 0x0ull);
    {   /* 00425563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425564u, 5u, 0x63a87be8ull, 0x0ull);
    {   /* 00425564 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425569u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425569u);
L_00425569: ;
    s3_instruction(c, 0x00425569u, 2u, 0xff33ull, 0x0ull);
    {   /* 00425569 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042556b: ;
    s3_instruction(c, 0x0042556bu, 2u, 0x206aull, 0x0ull);
    {   /* 0042556b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042556du, 1u, 0x58ull, 0x0ull);
    {   /* 0042556d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0042556eu, 5u, 0x63bc1de8ull, 0x0ull);
    {   /* 0042556e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x425573u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00425573u);
    s3_instruction(c, 0x00425573u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00425573 MOV EAX,ESP */
    s3_instruction(c, 0x00425575u, 1u, 0x53ull, 0x0ull);
    {   /* 00425575 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425576u, 1u, 0x53ull, 0x0ull);
    {   /* 00425576 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425577u, 1u, 0x50ull, 0x0ull);
    {   /* 00425577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425578u, 1u, 0x57ull, 0x0ull);
    {   /* 00425578 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425579u, 5u, 0x3124e8ull, 0x0ull);
    {   /* 00425579 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42557eu);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0042557eu);
    s3_instruction(c, 0x0042557eu, 1u, 0x59ull, 0x0ull);
    {   /* 0042557e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042557fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0042557f MOV ECX,ESP */
    s3_instruction(c, 0x00425581u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00425581 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00425584u, 1u, 0x50ull, 0x0ull);
    {   /* 00425584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425585u, 5u, 0x553e8ull, 0x0ull);
    {   /* 00425585 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x42558au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0042558au);
    s3_instruction(c, 0x0042558au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0042558a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0042558du, 1u, 0x50ull, 0x0ull);
    {   /* 0042558d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042558eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0042558e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00425591u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425591 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425595u, 5u, 0xfffdd0a1e8ull, 0x0ull);
    {   /* 00425595 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x42559au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0042559au);
    s3_instruction(c, 0x0042559au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042559a MOV ECX,EAX */
    s3_instruction(c, 0x0042559cu, 5u, 0xfffde394e8ull, 0x0ull);
    {   /* 0042559c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4255a1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004255a1u);
    s3_instruction(c, 0x004255a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004255a1 MOV ECX,EAX */
    s3_instruction(c, 0x004255a3u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 004255a3 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x004255a7u, 5u, 0xfffddd06e8ull, 0x0ull);
    {   /* 004255a7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4255acu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004255acu);
    s3_instruction(c, 0x004255acu, 2u, 0x206aull, 0x0ull);
    {   /* 004255ac PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255aeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004255ae MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004255b1u, 1u, 0x58ull, 0x0ull);
    {   /* 004255b1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004255b2u, 5u, 0x63bbd9e8ull, 0x0ull);
    {   /* 004255b2 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x4255b7u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x004255b7u);
    s3_instruction(c, 0x004255b7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004255b7 MOV EAX,ESP */
    s3_instruction(c, 0x004255b9u, 1u, 0x53ull, 0x0ull);
    {   /* 004255b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255bau, 1u, 0x53ull, 0x0ull);
    {   /* 004255ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004255bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255bcu, 1u, 0x57ull, 0x0ull);
    {   /* 004255bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255bdu, 5u, 0x30e0e8ull, 0x0ull);
    {   /* 004255bd CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4255c2u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x004255c2u);
    s3_instruction(c, 0x004255c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004255c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004255c3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004255c3 MOV ECX,ESP */
    s3_instruction(c, 0x004255c5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 004255c5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x004255c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004255c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255c9u, 5u, 0x50fe8ull, 0x0ull);
    {   /* 004255c9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4255ceu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004255ceu);
    s3_instruction(c, 0x004255ceu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004255ce LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004255d1u, 1u, 0x50ull, 0x0ull);
    {   /* 004255d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255d2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004255d2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004255d5u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 004255d5 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x004255d9u, 5u, 0xfffdd05de8ull, 0x0ull);
    {   /* 004255d9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4255deu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004255deu);
    s3_instruction(c, 0x004255deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004255de MOV ECX,EAX */
    s3_instruction(c, 0x004255e0u, 5u, 0xfffde350e8ull, 0x0ull);
    {   /* 004255e0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4255e5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004255e5u);
    s3_instruction(c, 0x004255e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004255e5 MOV ECX,EAX */
    s3_instruction(c, 0x004255e7u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 004255e7 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x004255ebu, 5u, 0xfffddcc2e8ull, 0x0ull);
    {   /* 004255eb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4255f0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004255f0u);
    s3_instruction(c, 0x004255f0u, 2u, 0x16aull, 0x0ull);
    {   /* 004255f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255f2u, 1u, 0x51ull, 0x0ull);
    {   /* 004255f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(004255f3); return;
}
void fn_00425534(X86 *RECOMP_CTX c) { body_00425534(c, 0u); }
void fn_00425539(X86 *RECOMP_CTX c) { body_00425534(c, 0x425539u); }
void fn_0042556b(X86 *RECOMP_CTX c) { body_00425534(c, 0x42556bu); }
void fn_004255f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004255f3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004255f3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004255f6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004255f6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004255f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004255f9 MOV ECX,ESP */
    s3_instruction(c, 0x004255fbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 004255fb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x004255feu, 1u, 0x50ull, 0x0ull);
    {   /* 004255fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004255ffu, 5u, 0x37c8e8ull, 0x0ull);
    {   /* 004255ff CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x425604u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00425604u);
    s3_instruction(c, 0x00425604u, 1u, 0x51ull, 0x0ull);
    {   /* 00425604 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425605u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00425605 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00425608u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00425608 MOV ECX,ESP */
    s3_instruction(c, 0x0042560au, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0042560a MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0042560du, 1u, 0x50ull, 0x0ull);
    {   /* 0042560d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042560eu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 0042560e MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00425612u, 5u, 0x37b5e8ull, 0x0ull);
    {   /* 00425612 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x425617u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00425617u);
    s3_instruction(c, 0x00425617u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00425617 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0042561du, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0042561d MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00425621u, 5u, 0x2f23e8ull, 0x0ull);
    {   /* 00425621 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x425626u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x00425626u);
    s3_instruction(c, 0x00425626u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425626 MOV ECX,EAX */
    s3_instruction(c, 0x00425628u, 5u, 0xb8ab5e8ull, 0x0ull);
    {   /* 00425628 CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42562du);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x0042562du);
    s3_instruction(c, 0x0042562du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0042562d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00425630u, 1u, 0x50ull, 0x0ull);
    {   /* 00425630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425631u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00425631 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00425635u, 5u, 0xfffdd2e3e8ull, 0x0ull);
    {   /* 00425635 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42563au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042563au);
    s3_instruction(c, 0x0042563au, 1u, 0x59ull, 0x0ull);
    {   /* 0042563a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042563bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042563b CMP EAX,EBX */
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
    s3_instruction(c, 0x0042563du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425645; }  /* 0042563d JGE 0x425645 */
    s3_instruction(c, 0x0042563fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042563f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425640u, 5u, 0x63a79fe8ull, 0x0ull);
    {   /* 00425640 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425645u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425645u);
L_00425645: ;
    s3_instruction(c, 0x00425645u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425645 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00425648u, 1u, 0x50ull, 0x0ull);
    {   /* 00425648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425649u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425649 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0042564du, 5u, 0xfffdd2cbe8ull, 0x0ull);
    {   /* 0042564d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x425652u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00425652u);
    s3_instruction(c, 0x00425652u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425652 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425654u, 1u, 0x59ull, 0x0ull);
    {   /* 00425654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425655u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042565d; }  /* 00425655 JGE 0x42565d */
    s3_instruction(c, 0x00425657u, 1u, 0x50ull, 0x0ull);
    {   /* 00425657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425658u, 5u, 0x63a787e8ull, 0x0ull);
    {   /* 00425658 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42565du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042565du);
L_0042565d: ;
    s3_instruction(c, 0x0042565du, 1u, 0x47ull, 0x0ull);
    {   /* 0042565d INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042565eu, 3u, 0x5ff83ull, 0x0ull);
    {   /* 0042565e CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425661u, 6u, 0xffffff048c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(0042556b); return; }  /* 00425661 JL 0x42556b */
    s3_instruction(c, 0x00425667u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 00425667 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0042566du, 2u, 0x746aull, 0x0ull);
    {   /* 0042566d PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042566fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042566f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00425674u, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 00425674 MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x0042567bu, 3u, 0x385889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[3]));  /* 0042567b MOV dword ptr [EAX + 0x38],EBX */
    s3_instruction(c, 0x0042567eu, 5u, 0xfffdd9e2e8ull, 0x0ull);
    {   /* 0042567e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x425683u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00425683u);
    s3_instruction(c, 0x00425683u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00425683 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00425686u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425686 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425688u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00425688 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0042568cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425697; }  /* 0042568c JE 0x425697 */
    s3_instruction(c, 0x0042568eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042568e MOV ECX,EAX */
    s3_instruction(c, 0x00425690u, 5u, 0xb163ee8ull, 0x0ull);
    {   /* 00425690 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x425695u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00425695u);
    s3_instruction(c, 0x00425695u, 2u, 0x2ebull, 0x0ull);
    goto L_00425699;  /* 00425695 JMP 0x425699 */
L_00425697: ;
    s3_instruction(c, 0x00425697u, 2u, 0xc033ull, 0x0ull);
    {   /* 00425697 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00425699: ;
    s3_instruction(c, 0x00425699u, 1u, 0x50ull, 0x0ull);
    {   /* 00425699 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042569au, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0042569a LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x004256a0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004256a0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004256a4u, 5u, 0x2eeee8ull, 0x0ull);
    {   /* 004256a4 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x4256a9u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x004256a9u);
    s3_instruction(c, 0x004256a9u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 004256a9 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004256afu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004256af MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004256b1u, 1u, 0x53ull, 0x0ull);
    {   /* 004256b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(004256b2); return;
}
void fn_004256b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004256b2u, 5u, 0xc2bfull, 0x0ull);
    c->r[7] = 0xc2u;  /* 004256b2 MOV EDI,0xc2 */
    s3_instruction(c, 0x004256b7u, 1u, 0x57ull, 0x0ull);
    {   /* 004256b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256b8u, 2u, 0x7f6aull, 0x0ull);
    {   /* 004256b8 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256bau, 5u, 0xd268ull, 0x0ull);
    {   /* 004256ba PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256bfu, 2u, 0x36aull, 0x0ull);
    {   /* 004256bf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256c1u, 2u, 0x16aull, 0x0ull);
    {   /* 004256c1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256c3u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 004256c3 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256c8u, 1u, 0x56ull, 0x0ull);
    {   /* 004256c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256c9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004256c9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4256ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004256ccu);
    s3_instruction(c, 0x004256ccu, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 004256cc MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004256d2u, 2u, 0x746aull, 0x0ull);
    {   /* 004256d2 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004256d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004256d9u, 7u, 0xcc3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xccu));  /* 004256d9 MOV dword ptr [EAX + 0x34],0xcc */
    s3_instruction(c, 0x004256e0u, 5u, 0xfffdd980e8ull, 0x0ull);
    {   /* 004256e0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4256e5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004256e5u);
    s3_instruction(c, 0x004256e5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004256e5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004256e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004256e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004256eau, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 004256ea MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x004256eeu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004256f9; }  /* 004256ee JE 0x4256f9 */
    s3_instruction(c, 0x004256f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004256f0 MOV ECX,EAX */
    s3_instruction(c, 0x004256f2u, 5u, 0xb15dce8ull, 0x0ull);
    {   /* 004256f2 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4256f7u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x004256f7u);
    s3_instruction(c, 0x004256f7u, 2u, 0x2ebull, 0x0ull);
    goto L_004256fb;  /* 004256f7 JMP 0x4256fb */
L_004256f9: ;
    s3_instruction(c, 0x004256f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 004256f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004256fb: ;
    s3_instruction(c, 0x004256fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004256fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004256fcu, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 004256fc LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00425702u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425702 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425706u, 5u, 0x2e8ce8ull, 0x0ull);
    {   /* 00425706 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x42570bu);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x0042570bu);
    s3_instruction(c, 0x0042570bu, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 0042570b MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00425711u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00425711 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00425713u, 1u, 0x53ull, 0x0ull);
    {   /* 00425713 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425714u, 1u, 0x57ull, 0x0ull);
    {   /* 00425714 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425715u, 2u, 0x7f6aull, 0x0ull);
    {   /* 00425715 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425717u, 5u, 0x1b968ull, 0x0ull);
    {   /* 00425717 PUSH 0x1b9 */
        uint32_t v_ = 0x1b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042571cu, 2u, 0x36aull, 0x0ull);
    {   /* 0042571c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042571eu, 2u, 0x16aull, 0x0ull);
    {   /* 0042571e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425720u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 00425720 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425725u, 1u, 0x56ull, 0x0ull);
    {   /* 00425725 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425726u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00425726 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x425729u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425729u);
    s3_instruction(c, 0x00425729u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 00425729 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0042572fu, 7u, 0xcc3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xccu));  /* 0042572f MOV dword ptr [EAX + 0x34],0xcc */
    s3_instruction(c, 0x00425736u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00425736 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00425739u, 2u, 0x126aull, 0x0ull);
    {   /* 00425739 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042573bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042573b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042573cu, 5u, 0x564fc6e8ull, 0x0ull);
    {   /* 0042573c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x425741u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00425741u);
    s3_instruction(c, 0x00425741u, 1u, 0x59ull, 0x0ull);
    {   /* 00425741 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425742u, 1u, 0x59ull, 0x0ull);
    {   /* 00425742 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425743u, 2u, 0x30ffull, 0x0ull);
    {   /* 00425743 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425745u, 6u, 0xd88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd8u);  /* 00425745 LEA ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0042574bu, 5u, 0x3187e8ull, 0x0ull);
    {   /* 0042574b CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x425750u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00425750u);
    s3_instruction(c, 0x00425750u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00425750 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00425753u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425753 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425755u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042575d; }  /* 00425755 JE 0x42575d */
    s3_instruction(c, 0x00425757u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00425757 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00425759u, 1u, 0x50ull, 0x0ull);
    {   /* 00425759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042575au, 3u, 0x851ffull, 0x0ull);
    {   /* 0042575a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x42575du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042575du);
L_0042575d: ;
    s3_instruction(c, 0x0042575du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0042575d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00425760u, 2u, 0x26aull, 0x0ull);
    {   /* 00425760 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425762u, 1u, 0x50ull, 0x0ull);
    {   /* 00425762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425763u, 5u, 0x564f9fe8ull, 0x0ull);
    {   /* 00425763 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x425768u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00425768u);
    s3_instruction(c, 0x00425768u, 1u, 0x59ull, 0x0ull);
    {   /* 00425768 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425769u, 1u, 0x59ull, 0x0ull);
    {   /* 00425769 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042576au, 2u, 0x30ffull, 0x0ull);
    {   /* 0042576a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042576cu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 0042576c LEA ECX,dword ptr [ESI + 0xdc] */
    TAIL_FN(00425772); return;
}
void fn_00425772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425772u, 5u, 0x3160e8ull, 0x0ull);
    {   /* 00425772 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x425777u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00425777u);
    s3_instruction(c, 0x00425777u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00425777 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042577au, 2u, 0xc33bull, 0x0ull);
    {   /* 0042577a CMP EAX,EBX */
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
    s3_instruction(c, 0x0042577cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425784; }  /* 0042577c JE 0x425784 */
    s3_instruction(c, 0x0042577eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0042577e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00425780u, 1u, 0x50ull, 0x0ull);
    {   /* 00425780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425781u, 3u, 0x851ffull, 0x0ull);
    {   /* 00425781 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x425784u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425784u);
L_00425784: ;
    s3_instruction(c, 0x00425784u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00425784 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0042578au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0042578a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0042578du, 1u, 0x50ull, 0x0ull);
    {   /* 0042578d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042578eu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0042578e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x425790u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425790u);
    s3_instruction(c, 0x00425790u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00425790 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00425793u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00425793 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425798u, 1u, 0x50ull, 0x0ull);
    {   /* 00425798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425799u, 5u, 0xfffdd3eee8ull, 0x0ull);
    {   /* 00425799 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x42579eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0042579eu);
    s3_instruction(c, 0x0042579eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042579e CMP EAX,EBX */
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
    s3_instruction(c, 0x004257a0u, 1u, 0x59ull, 0x0ull);
    {   /* 004257a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004257a1u, 1u, 0x59ull, 0x0ull);
    {   /* 004257a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004257a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004257aa; }  /* 004257a2 JGE 0x4257aa */
    s3_instruction(c, 0x004257a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004257a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257a5u, 5u, 0x63a63ae8ull, 0x0ull);
    {   /* 004257a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4257aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004257aau);
L_004257aa: ;
    s3_instruction(c, 0x004257aau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004257aa LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004257adu, 1u, 0x50ull, 0x0ull);
    {   /* 004257ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257aeu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 004257ae MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x004257b2u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004257b2 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4257b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004257b4u);
    s3_instruction(c, 0x004257b4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004257b4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004257b7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004257b7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004257bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257bdu, 5u, 0xfffdd3cae8ull, 0x0ull);
    {   /* 004257bd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4257c2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004257c2u);
    s3_instruction(c, 0x004257c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 004257c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x004257c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004257c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004257c5u, 1u, 0x59ull, 0x0ull);
    {   /* 004257c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004257c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004257ce; }  /* 004257c6 JGE 0x4257ce */
    s3_instruction(c, 0x004257c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004257c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257c9u, 5u, 0x63a616e8ull, 0x0ull);
    {   /* 004257c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4257ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004257ceu);
L_004257ce: ;
    s3_instruction(c, 0x004257ceu, 1u, 0x53ull, 0x0ull);
    {   /* 004257ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257cfu, 1u, 0x53ull, 0x0ull);
    {   /* 004257cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257d0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004257d0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004257d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004257d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257d4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004257d4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004257d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004257d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257d8u, 1u, 0x51ull, 0x0ull);
    {   /* 004257d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257d9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004257d9 MOV EAX,ESP */
    s3_instruction(c, 0x004257dbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 004257db MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x004257deu, 5u, 0x4e568ull, 0x0ull);
    {   /* 004257de PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004257e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257e4u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 004257e4 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x004257e8u, 5u, 0x379018e8ull, 0x0ull);
    {   /* 004257e8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4257edu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004257edu);
    s3_instruction(c, 0x004257edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004257ed MOV ECX,EAX */
    s3_instruction(c, 0x004257efu, 5u, 0xfffe0a9ee8ull, 0x0ull);
    {   /* 004257ef CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4257f4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004257f4u);
    s3_instruction(c, 0x004257f4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004257f4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004257f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004257f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004257f8u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 004257f8 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x004257fcu, 5u, 0xfffe0c71e8ull, 0x0ull);
    {   /* 004257fc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x425801u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00425801u);
    s3_instruction(c, 0x00425801u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425801 MOV ECX,EAX */
    s3_instruction(c, 0x00425803u, 5u, 0xfffdce78e8ull, 0x0ull);
    {   /* 00425803 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x425808u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00425808u);
    s3_instruction(c, 0x00425808u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425808 MOV ECX,EAX */
    s3_instruction(c, 0x0042580au, 5u, 0xfffde284e8ull, 0x0ull);
    {   /* 0042580a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x42580fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0042580fu);
    s3_instruction(c, 0x0042580fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042580f MOV ECX,EAX */
    s3_instruction(c, 0x00425811u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00425811 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00425815u, 5u, 0xfffdda98e8ull, 0x0ull);
    {   /* 00425815 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42581au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0042581au);
    s3_instruction(c, 0x0042581au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0042581a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0042581du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0042581d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00425820u, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 00425820 LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00425826u, 1u, 0x50ull, 0x0ull);
    {   /* 00425826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425827u, 5u, 0xfffdfa81e8ull, 0x0ull);
    {   /* 00425827 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x42582cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0042582cu);
    s3_instruction(c, 0x0042582cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042582c CMP EAX,EBX */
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
    s3_instruction(c, 0x0042582eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0042583d); return; }  /* 0042582e JGE 0x42583d */
    TAIL_FN(00425830); return;
}
static void body_00425830(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x42583du: goto L_0042583d;
    default: break;
    }
    s3_instruction(c, 0x00425830u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00425830 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425835u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042583d; }  /* 00425835 JE 0x42583d */
    s3_instruction(c, 0x00425837u, 1u, 0x50ull, 0x0ull);
    {   /* 00425837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425838u, 5u, 0x63a5a7e8ull, 0x0ull);
    {   /* 00425838 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42583du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042583du);
L_0042583d: ;
    s3_instruction(c, 0x0042583du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0042583d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00425840u, 1u, 0x50ull, 0x0ull);
    {   /* 00425840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425841u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00425841 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00425845u, 5u, 0xfffdd0d3e8ull, 0x0ull);
    {   /* 00425845 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42584au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042584au);
    s3_instruction(c, 0x0042584au, 2u, 0xc33bull, 0x0ull);
    {   /* 0042584a CMP EAX,EBX */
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
    s3_instruction(c, 0x0042584cu, 1u, 0x59ull, 0x0ull);
    {   /* 0042584c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042584du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425855; }  /* 0042584d JGE 0x425855 */
    s3_instruction(c, 0x0042584fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042584f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425850u, 5u, 0x63a58fe8ull, 0x0ull);
    {   /* 00425850 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425855u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425855u);
L_00425855: ;
    s3_instruction(c, 0x00425855u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00425855 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00425858u, 1u, 0x50ull, 0x0ull);
    {   /* 00425858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425859u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00425859 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0042585du, 5u, 0xfffdd0bbe8ull, 0x0ull);
    {   /* 0042585d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x425862u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00425862u);
    s3_instruction(c, 0x00425862u, 2u, 0xc33bull, 0x0ull);
    {   /* 00425862 CMP EAX,EBX */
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
    s3_instruction(c, 0x00425864u, 1u, 0x59ull, 0x0ull);
    {   /* 00425864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425865u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042586d; }  /* 00425865 JGE 0x42586d */
    s3_instruction(c, 0x00425867u, 1u, 0x50ull, 0x0ull);
    {   /* 00425867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425868u, 5u, 0x63a577e8ull, 0x0ull);
    {   /* 00425868 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42586du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042586du);
L_0042586d: ;
    s3_instruction(c, 0x0042586du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0042586d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00425870u, 1u, 0x50ull, 0x0ull);
    {   /* 00425870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425871u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00425871 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00425875u, 5u, 0xfffdd0a3e8ull, 0x0ull);
    {   /* 00425875 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42587au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042587au);
    s3_instruction(c, 0x0042587au, 2u, 0xc33bull, 0x0ull);
    {   /* 0042587a CMP EAX,EBX */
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
    s3_instruction(c, 0x0042587cu, 1u, 0x59ull, 0x0ull);
    {   /* 0042587c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042587du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00425885; }  /* 0042587d JGE 0x425885 */
    s3_instruction(c, 0x0042587fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042587f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425880u, 5u, 0x63a55fe8ull, 0x0ull);
    {   /* 00425880 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x425885u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00425885u);
L_00425885: ;
    s3_instruction(c, 0x00425885u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00425885 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00425888u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00425888 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042588bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042588b CMP EAX,EBX */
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
    s3_instruction(c, 0x0042588du, 6u, 0x604be89ull, 0x0ull);
    wr32((c->r[6] + 0x604u), (uint32_t)(c->r[7]));  /* 0042588d MOV dword ptr [ESI + 0x604],EDI */
    s3_instruction(c, 0x00425893u, 6u, 0x60cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x60cu), (uint32_t)(c->r[7]));  /* 00425893 MOV dword ptr [ESI + 0x60c],EDI */
    s3_instruction(c, 0x00425899u, 6u, 0x608be89ull, 0x0ull);
    wr32((c->r[6] + 0x608u), (uint32_t)(c->r[7]));  /* 00425899 MOV dword ptr [ESI + 0x608],EDI */
    s3_instruction(c, 0x0042589fu, 6u, 0x6149e89ull, 0x0ull);
    wr32((c->r[6] + 0x614u), (uint32_t)(c->r[3]));  /* 0042589f MOV dword ptr [ESI + 0x614],EBX */
    s3_instruction(c, 0x004258a5u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004258a5 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004258a9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004258b1; }  /* 004258a9 JE 0x4258b1 */
    s3_instruction(c, 0x004258abu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004258ab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004258adu, 1u, 0x50ull, 0x0ull);
    {   /* 004258ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004258aeu, 3u, 0x851ffull, 0x0ull);
    {   /* 004258ae CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4258b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004258b1u);
L_004258b1: ;
    s3_instruction(c, 0x004258b1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004258b1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004258b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004258b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004258b6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004258b6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004258bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004258c2; }  /* 004258ba JE 0x4258c2 */
    s3_instruction(c, 0x004258bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004258bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004258beu, 1u, 0x50ull, 0x0ull);
    {   /* 004258be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004258bfu, 3u, 0x851ffull, 0x0ull);
    {   /* 004258bf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4258c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004258c2u);
L_004258c2: ;
    s3_instruction(c, 0x004258c2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004258c2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004258c5u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004258c5 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004258c8u, 5u, 0xfffdcd91e8ull, 0x0ull);
    {   /* 004258c8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4258cdu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004258cdu);
    s3_instruction(c, 0x004258cdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004258cd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004258d0u, 6u, 0xffffff28a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff28u);  /* 004258d0 LEA ESP,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x004258d6u, 1u, 0x5full, 0x0ull);
    {   /* 004258d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004258d7u, 1u, 0x5eull, 0x0ull);
    {   /* 004258d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004258d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004258d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004258dfu, 1u, 0x5bull, 0x0ull);
    {   /* 004258df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004258e0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004258e0 LEAVE */
    s3_instruction(c, 0x004258e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004258e1 RET 0x4 */
}
void fn_00425830(X86 *RECOMP_CTX c) { body_00425830(c, 0u); }
void fn_0042583d(X86 *RECOMP_CTX c) { body_00425830(c, 0x42583du); }
void fn_00425b45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425b45u, 1u, 0x56ull, 0x0ull);
    {   /* 00425b45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b46u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00425b46 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00425b4au, 1u, 0x56ull, 0x0ull);
    {   /* 00425b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b4bu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00425b4b PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b4fu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00425b4f PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b53u, 5u, 0x5ba68fe8ull, 0x0ull);
    {   /* 00425b53 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x425b58u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00425b58u);
    s3_instruction(c, 0x00425b58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00425b58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425b5au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425b70; }  /* 00425b5a JE 0x425b70 */
    s3_instruction(c, 0x00425b5cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00425b5c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425b5eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425b65; }  /* 00425b5e JE 0x425b65 */
    s3_instruction(c, 0x00425b60u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00425b60 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00425b63u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425b70; }  /* 00425b63 JNE 0x425b70 */
L_00425b65: ;
    s3_instruction(c, 0x00425b65u, 2u, 0xc033ull, 0x0ull);
    {   /* 00425b65 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425b67u, 5u, 0x400c247c83ull, 0x0ull);
    {   /* 00425b67 CMP dword ptr [ESP + 0xc],0x40 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425b6cu, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00425b6c SETGE AL */
    s3_instruction(c, 0x00425b6fu, 1u, 0x40ull, 0x0ull);
    {   /* 00425b6f INC EAX */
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
L_00425b70: ;
    s3_instruction(c, 0x00425b70u, 1u, 0x5eull, 0x0ull);
    {   /* 00425b70 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00425b71u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00425b71 RET 0xc */
}
void fn_00425b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425b74u, 5u, 0xa78900b8ull, 0x0ull);
    c->r[0] = 0xa78900u;  /* 00425b74 MOV EAX,0xa78900 */
    s3_instruction(c, 0x00425b79u, 5u, 0x63b01ae8ull, 0x0ull);
    {   /* 00425b79 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x425b7eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00425b7eu);
    s3_instruction(c, 0x00425b7eu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00425b7e SUB ESP,0xc */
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
    s3_instruction(c, 0x00425b81u, 1u, 0x56ull, 0x0ull);
    {   /* 00425b81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b82u, 1u, 0x57ull, 0x0ull);
    {   /* 00425b82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b83u, 3u, 0x875ffull, 0x0ull);
    {   /* 00425b83 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b86u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00425b86 MOV EDI,ECX */
    s3_instruction(c, 0x00425b88u, 5u, 0x5ba975e8ull, 0x0ull);
    {   /* 00425b88 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x425b8du);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00425b8du);
    s3_instruction(c, 0x00425b8du, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00425b8d MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00425b93u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00425b93 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00425b96u, 1u, 0x50ull, 0x0ull);
    {   /* 00425b96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425b97u, 5u, 0x16fe8ull, 0x0ull);
    {   /* 00425b97 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x425b9cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00425b9cu);
    s3_instruction(c, 0x00425b9cu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00425b9c CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00425ba0u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00425ba0 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00425ba3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425bb3; }  /* 00425ba3 JE 0x425bb3 */
    s3_instruction(c, 0x00425ba5u, 2u, 0x6aull, 0x0ull);
    {   /* 00425ba5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425ba7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00425ba7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00425baau, 5u, 0x3095e8ull, 0x0ull);
    {   /* 00425baa CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x425bafu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00425bafu);
    s3_instruction(c, 0x00425bafu, 4u, 0xec6583ull, 0x0ull);
    {   /* 00425baf AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00425bb3: ;
    s3_instruction(c, 0x00425bb3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00425bb3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425bb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00425bb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425bb7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425bb7 MOV ECX,EDI */
    s3_instruction(c, 0x00425bb9u, 5u, 0x8ee8ull, 0x0ull);
    {   /* 00425bb9 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x425bbeu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00425bbeu);
    s3_instruction(c, 0x00425bbeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00425bbe AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425bc2u, 1u, 0x51ull, 0x0ull);
    {   /* 00425bc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425bc3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00425bc3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425bc6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00425bc6 MOV EAX,ESP */
    s3_instruction(c, 0x00425bc8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00425bc8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00425bcau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00425bca MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425bcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00425bcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425bcfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00425bcf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00425bd2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425bda; }  /* 00425bd2 JE 0x425bda */
    s3_instruction(c, 0x00425bd4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00425bd4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00425bd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00425bd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425bd7u, 3u, 0x451ffull, 0x0ull);
    {   /* 00425bd7 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x425bdau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425bdau);
L_00425bda: ;
    s3_instruction(c, 0x00425bdau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425bda MOV ECX,EDI */
    s3_instruction(c, 0x00425bdcu, 5u, 0x1105e8ull, 0x0ull);
    {   /* 00425bdc CALL 0x426ce6 */
        c->r[4] -= 4; wr32(c->r[4], 0x425be1u);
        CALL_FN(00426ce6);
    }
    s3_verify_return(c, 0x00425be1u);
    s3_instruction(c, 0x00425be1u, 1u, 0x51ull, 0x0ull);
    {   /* 00425be1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425be2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00425be2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425be5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00425be5 MOV EAX,ESP */
    s3_instruction(c, 0x00425be7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00425be7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00425be9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00425be9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425becu, 2u, 0xc085ull, 0x0ull);
    {   /* 00425bec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425beeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00425bee MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00425bf1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425bf9; }  /* 00425bf1 JE 0x425bf9 */
    s3_instruction(c, 0x00425bf3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00425bf3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00425bf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00425bf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425bf6u, 3u, 0x451ffull, 0x0ull);
    {   /* 00425bf6 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x425bf9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425bf9u);
L_00425bf9: ;
    s3_instruction(c, 0x00425bf9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425bf9 MOV ECX,EDI */
    s3_instruction(c, 0x00425bfbu, 5u, 0x15b6e8ull, 0x0ull);
    {   /* 00425bfb CALL 0x4271b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x425c00u);
        CALL_FN(004271b6);
    }
    s3_verify_return(c, 0x00425c00u);
    s3_instruction(c, 0x00425c00u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 00425c00 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425c06u, 6u, 0xa5c681ull, 0x0ull);
    {   /* 00425c06 ADD ESI,0xa5 */
        uint32_t a_ = c->r[6], b_ = 0xa5u;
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
    s3_instruction(c, 0x00425c0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00425c0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425c0du, 5u, 0xffff0951e8ull, 0x0ull);
    {   /* 00425c0d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x425c12u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00425c12u);
    s3_instruction(c, 0x00425c12u, 1u, 0x59ull, 0x0ull);
    {   /* 00425c12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425c13u, 1u, 0x59ull, 0x0ull);
    {   /* 00425c13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00425c14u, 1u, 0x50ull, 0x0ull);
    {   /* 00425c14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425c15u, 1u, 0x51ull, 0x0ull);
    {   /* 00425c15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425c16u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00425c16 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425c19u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00425c19 MOV ECX,ESP */
    s3_instruction(c, 0x00425c1bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00425c1b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00425c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00425c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425c1fu, 5u, 0x25b9e8ull, 0x0ull);
    {   /* 00425c1f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x425c24u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00425c24u);
    s3_instruction(c, 0x00425c24u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425c24 MOV ECX,EDI */
    s3_instruction(c, 0x00425c26u, 5u, 0x19c5e8ull, 0x0ull);
    {   /* 00425c26 CALL 0x4275f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x425c2bu);
        CALL_FN(004275f0);
    }
    s3_verify_return(c, 0x00425c2bu);
    s3_instruction(c, 0x00425c2bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00425c2b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425c2eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00425c2e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425c32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00425c32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425c34u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425c3c; }  /* 00425c34 JE 0x425c3c */
    s3_instruction(c, 0x00425c36u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00425c36 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00425c38u, 1u, 0x50ull, 0x0ull);
    {   /* 00425c38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425c39u, 3u, 0x851ffull, 0x0ull);
    {   /* 00425c39 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x425c3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425c3cu);
L_00425c3c: ;
    s3_instruction(c, 0x00425c3cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00425c3c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00425c3fu, 1u, 0x5full, 0x0ull);
    {   /* 00425c3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00425c40u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00425c40 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00425c47u, 1u, 0x5eull, 0x0ull);
    {   /* 00425c47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00425c48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00425c48 LEAVE */
    s3_instruction(c, 0x00425c49u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00425c49 RET 0x4 */
}
void fn_00425d73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425d73u, 1u, 0x55ull, 0x0ull);
    {   /* 00425d73 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425d74u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00425d74 MOV EBP,ESP */
    s3_instruction(c, 0x00425d76u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 00425d76 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425d7du, 1u, 0x56ull, 0x0ull);
    {   /* 00425d7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425d7eu, 1u, 0x57ull, 0x0ull);
    {   /* 00425d7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425d7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00425d7f MOV ESI,ECX */
    s3_instruction(c, 0x00425d81u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425ddf; }  /* 00425d81 JNE 0x425ddf */
    s3_instruction(c, 0x00425d83u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00425d83 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00425d86u, 1u, 0x50ull, 0x0ull);
    {   /* 00425d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425d87u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00425d87 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00425d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425d8bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00425d8b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425d8eu, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00425d8e LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00425d91u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00425d91 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425d94u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425d94 MOV ECX,EDI */
    s3_instruction(c, 0x00425d96u, 5u, 0x1afce8ull, 0x0ull);
    {   /* 00425d96 CALL 0x427897 */
        c->r[4] -= 4; wr32(c->r[4], 0x425d9bu);
        CALL_FN(00427897);
    }
    s3_verify_return(c, 0x00425d9bu);
    s3_instruction(c, 0x00425d9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00425d9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425d9du, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425e1e; }  /* 00425d9d JE 0x425e1e */
    s3_instruction(c, 0x00425d9fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00425d9f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425da1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00425da1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425da3u, 3u, 0x84d39ull, 0x0ull);
    {   /* 00425da3 CMP dword ptr [EBP + 0x8],ECX */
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
    s3_instruction(c, 0x00425da6u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00425da6 SETE AL */
    s3_instruction(c, 0x00425da9u, 3u, 0x84d39ull, 0x0ull);
    {   /* 00425da9 CMP dword ptr [EBP + 0x8],ECX */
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
    s3_instruction(c, 0x00425dacu, 6u, 0x6008689ull, 0x0ull);
    wr32((c->r[6] + 0x600u), (uint32_t)(c->r[0]));  /* 00425dac MOV dword ptr [ESI + 0x600],EAX */
    s3_instruction(c, 0x00425db2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425db9; }  /* 00425db2 JE 0x425db9 */
    s3_instruction(c, 0x00425db4u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00425db4 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00425db7u, 2u, 0x3ebull, 0x0ull);
    goto L_00425dbc;  /* 00425db7 JMP 0x425dbc */
L_00425db9: ;
    s3_instruction(c, 0x00425db9u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00425db9 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00425dbc: ;
    s3_instruction(c, 0x00425dbcu, 3u, 0x84d39ull, 0x0ull);
    {   /* 00425dbc CMP dword ptr [EBP + 0x8],ECX */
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
    s3_instruction(c, 0x00425dbfu, 6u, 0x6048689ull, 0x0ull);
    wr32((c->r[6] + 0x604u), (uint32_t)(c->r[0]));  /* 00425dbf MOV dword ptr [ESI + 0x604],EAX */
    s3_instruction(c, 0x00425dc5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425dcc; }  /* 00425dc5 JE 0x425dcc */
    s3_instruction(c, 0x00425dc7u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00425dc7 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425dcau, 2u, 0x3ebull, 0x0ull);
    goto L_00425dcf;  /* 00425dca JMP 0x425dcf */
L_00425dcc: ;
    s3_instruction(c, 0x00425dccu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00425dcc MOV EAX,dword ptr [EBP + 0x14] */
L_00425dcf: ;
    s3_instruction(c, 0x00425dcfu, 1u, 0x51ull, 0x0ull);
    {   /* 00425dcf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425dd0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425dd0 MOV ECX,EDI */
    s3_instruction(c, 0x00425dd2u, 6u, 0x6088689ull, 0x0ull);
    wr32((c->r[6] + 0x608u), (uint32_t)(c->r[0]));  /* 00425dd2 MOV dword ptr [ESI + 0x608],EAX */
    s3_instruction(c, 0x00425dd8u, 5u, 0x5ba6ece8ull, 0x0ull);
    {   /* 00425dd8 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x425dddu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00425dddu);
    s3_instruction(c, 0x00425dddu, 2u, 0x46ebull, 0x0ull);
    goto L_00425e25;  /* 00425ddd JMP 0x425e25 */
L_00425ddf: ;
    s3_instruction(c, 0x00425ddfu, 7u, 0x203087d81ull, 0x0ull);
    {   /* 00425ddf CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425de6u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425e25; }  /* 00425de6 JNE 0x425e25 */
    s3_instruction(c, 0x00425de8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00425de8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425debu, 1u, 0x50ull, 0x0ull);
    {   /* 00425deb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425decu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00425dec LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00425defu, 1u, 0x50ull, 0x0ull);
    {   /* 00425def PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425df0u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00425df0 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425df3u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00425df3 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00425df6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00425df6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425df9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425df9 MOV ECX,EDI */
    s3_instruction(c, 0x00425dfbu, 5u, 0x1a97e8ull, 0x0ull);
    {   /* 00425dfb CALL 0x427897 */
        c->r[4] -= 4; wr32(c->r[4], 0x425e00u);
        CALL_FN(00427897);
    }
    s3_verify_return(c, 0x00425e00u);
    s3_instruction(c, 0x00425e00u, 2u, 0xc085ull, 0x0ull);
    {   /* 00425e00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e02u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425e1e; }  /* 00425e02 JE 0x425e1e */
    s3_instruction(c, 0x00425e04u, 2u, 0xc933ull, 0x0ull);
    {   /* 00425e04 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e06u, 3u, 0x144d39ull, 0x0ull);
    {   /* 00425e06 CMP dword ptr [EBP + 0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00425e09u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425e2b; }  /* 00425e09 JE 0x425e2b */
    s3_instruction(c, 0x00425e0bu, 6u, 0x6008e39ull, 0x0ull);
    {   /* 00425e0b CMP dword ptr [ESI + 0x600],ECX */
        uint32_t ad_ = (c->r[6] + 0x600u);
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
    s3_instruction(c, 0x00425e11u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425e1e; }  /* 00425e11 JNE 0x425e1e */
    s3_instruction(c, 0x00425e13u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00425e13 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425e16u, 6u, 0x604863bull, 0x0ull);
    {   /* 00425e16 CMP EAX,dword ptr [ESI + 0x604] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x604u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e1cu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425e3f; }  /* 00425e1c JE 0x425e3f */
L_00425e1e: ;
    s3_instruction(c, 0x00425e1eu, 7u, 0xff000006008e83ull, 0x0ull);
    {   /* 00425e1e OR dword ptr [ESI + 0x600],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x600u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00425e25: ;
    s3_instruction(c, 0x00425e25u, 1u, 0x5full, 0x0ull);
    {   /* 00425e25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00425e26u, 1u, 0x5eull, 0x0ull);
    {   /* 00425e26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00425e27u, 1u, 0x5dull, 0x0ull);
    {   /* 00425e27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00425e28u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00425e28 RET 0x10 */
L_00425e2b: ;
    s3_instruction(c, 0x00425e2bu, 7u, 0x100000600be83ull, 0x0ull);
    {   /* 00425e2b CMP dword ptr [ESI + 0x600],0x1 */
        uint32_t ad_ = (c->r[6] + 0x600u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e32u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00425e1e; }  /* 00425e32 JNE 0x425e1e */
    s3_instruction(c, 0x00425e34u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00425e34 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00425e37u, 6u, 0x608863bull, 0x0ull);
    {   /* 00425e37 CMP EAX,dword ptr [ESI + 0x608] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x608u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e3du, 2u, 0xdf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00425e1e; }  /* 00425e3d JNE 0x425e1e */
L_00425e3f: ;
    s3_instruction(c, 0x00425e3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425e3f MOV ECX,EDI */
    s3_instruction(c, 0x00425e41u, 5u, 0x1be3e8ull, 0x0ull);
    {   /* 00425e41 CALL 0x427a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x425e46u);
        CALL_FN(00427a29);
    }
    s3_verify_return(c, 0x00425e46u);
    s3_instruction(c, 0x00425e46u, 2u, 0xddebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00425e25;  /* 00425e46 JMP 0x425e25 */
}
void fn_00425e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425e48u, 5u, 0xa78950b8ull, 0x0ull);
    c->r[0] = 0xa78950u;  /* 00425e48 MOV EAX,0xa78950 */
    s3_instruction(c, 0x00425e4du, 5u, 0x63ad46e8ull, 0x0ull);
    {   /* 00425e4d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x425e52u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00425e52u);
    s3_instruction(c, 0x00425e52u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00425e52 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00425e55u, 1u, 0x53ull, 0x0ull);
    {   /* 00425e55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425e56u, 1u, 0x56ull, 0x0ull);
    {   /* 00425e56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425e57u, 1u, 0x57ull, 0x0ull);
    {   /* 00425e57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425e58u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00425e58 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00425e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00425e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425e5cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00425e5c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00425e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00425e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425e60u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00425e60 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425e63u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00425e63 MOV ESI,ECX */
    s3_instruction(c, 0x00425e65u, 3u, 0x875ffull, 0x0ull);
    {   /* 00425e65 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425e68u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00425e68 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00425e6bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425e6b MOV ECX,EDI */
    s3_instruction(c, 0x00425e6du, 5u, 0x1a25e8ull, 0x0ull);
    {   /* 00425e6d CALL 0x427897 */
        c->r[4] -= 4; wr32(c->r[4], 0x425e72u);
        CALL_FN(00427897);
    }
    s3_verify_return(c, 0x00425e72u);
    s3_instruction(c, 0x00425e72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00425e72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e74u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425e88; }  /* 00425e74 JNE 0x425e88 */
    s3_instruction(c, 0x00425e76u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00425e76 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00425e7cu, 5u, 0x4c0fa2e8ull, 0x0ull);
    {   /* 00425e7c CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x425e81u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00425e81u);
    s3_instruction(c, 0x00425e81u, 2u, 0xc033ull, 0x0ull);
    {   /* 00425e81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e83u, 5u, 0x191e9ull, 0x0ull);
    goto L_00426019;  /* 00425e83 JMP 0x426019 */
L_00425e88: ;
    s3_instruction(c, 0x00425e88u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00425e88 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425e8au, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00425e8a CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00425e8du, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425ea8; }  /* 00425e8d JE 0x425ea8 */
    s3_instruction(c, 0x00425e8fu, 6u, 0x9c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x9cu));  /* 00425e8f MOV EAX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x00425e95u, 3u, 0x3c5839ull, 0x0ull);
    {   /* 00425e95 CMP dword ptr [EAX + 0x3c],EBX */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x00425e98u, 6u, 0xcc878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xccu);  /* 00425e98 LEA EAX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x00425e9eu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425eae; }  /* 00425e9e JNE 0x425eae */
    s3_instruction(c, 0x00425ea0u, 6u, 0xc8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc8u);  /* 00425ea0 LEA EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x00425ea6u, 2u, 0x6ebull, 0x0ull);
    goto L_00425eae;  /* 00425ea6 JMP 0x425eae */
L_00425ea8: ;
    s3_instruction(c, 0x00425ea8u, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 00425ea8 LEA EAX,dword ptr [ESI + 0xcc] */
L_00425eae: ;
    s3_instruction(c, 0x00425eaeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00425eae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00425eb0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00425eb0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00425eb3u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 00425eb3 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00425eb6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00425eb6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00425eb9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00425eb9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00425ebcu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00425ebc MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00425ebfu, 5u, 0x2b64e8ull, 0x0ull);
    {   /* 00425ebf CALL 0x428a28 */
        c->r[4] -= 4; wr32(c->r[4], 0x425ec4u);
        CALL_FN(00428a28);
    }
    s3_verify_return(c, 0x00425ec4u);
    s3_instruction(c, 0x00425ec4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00425ec4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425ec7u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00425ec7 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00425ecau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00425eca MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00425ecdu, 5u, 0x286be8ull, 0x0ull);
    {   /* 00425ecd CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x425ed2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00425ed2u);
    s3_instruction(c, 0x00425ed2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00425ed2 CDQ */
    s3_instruction(c, 0x00425ed3u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00425ed3 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00425ed8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x425ed8u);  /* 00425ed8 IDIV ECX */
    s3_instruction(c, 0x00425edau, 1u, 0x48ull, 0x0ull);
    {   /* 00425eda DEC EAX */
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
    s3_instruction(c, 0x00425edbu, 6u, 0xf6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00425fd7; }  /* 00425edb JNE 0x425fd7 */
    s3_instruction(c, 0x00425ee1u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00425ee1 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00425ee7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00425ee7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00425eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00425eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425eebu, 5u, 0xfffffe1be8ull, 0x0ull);
    {   /* 00425eeb CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x425ef0u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00425ef0u);
    s3_instruction(c, 0x00425ef0u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00425ef0 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00425ef3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00425ef3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00425ef6u, 5u, 0x2abce8ull, 0x0ull);
    {   /* 00425ef6 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x425efbu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00425efbu);
    s3_instruction(c, 0x00425efbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00425efb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425efeu, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00425efe LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00425f01u, 5u, 0x2837e8ull, 0x0ull);
    {   /* 00425f01 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x425f06u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00425f06u);
    s3_instruction(c, 0x00425f06u, 1u, 0x53ull, 0x0ull);
    {   /* 00425f06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f07u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00425f07 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00425f0au, 1u, 0x51ull, 0x0ull);
    {   /* 00425f0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f0bu, 4u, 0x114fb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[7] + 0x11u)));  /* 00425f0b MOVZX ECX,byte ptr [EDI + 0x11] */
    s3_instruction(c, 0x00425f0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00425f0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f10u, 1u, 0x50ull, 0x0ull);
    {   /* 00425f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f11u, 5u, 0x3a78ae8ull, 0x0ull);
    {   /* 00425f11 CALL 0x4606a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x425f16u);
        recomp_call(c, 0x4606a0u);
    }
    s3_verify_return(c, 0x00425f16u);
    s3_instruction(c, 0x00425f16u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00425f16 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00425f19u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00425f19 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00425f1cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00425f1c NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x00425f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00425f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f1fu, 2u, 0x16aull, 0x0ull);
    {   /* 00425f1f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f21u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00425f21 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00425f24u, 1u, 0x50ull, 0x0ull);
    {   /* 00425f24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f25u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00425f25 MOV ECX,EDI */
    s3_instruction(c, 0x00425f27u, 5u, 0x23cbe8ull, 0x0ull);
    {   /* 00425f27 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x425f2cu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00425f2cu);
    s3_instruction(c, 0x00425f2cu, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 00425f2c MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00425f2fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00425f2f CMP EDI,EBX */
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
    s3_instruction(c, 0x00425f31u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00425f31 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00425f35u, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_00425fc3; }  /* 00425f35 JE 0x425fc3 */
    s3_instruction(c, 0x00425f3bu, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 00425f3b CMP dword ptr [EBP + -0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425f3fu, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425f80; }  /* 00425f3f JNE 0x425f80 */
    s3_instruction(c, 0x00425f41u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00425f41 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425f44u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00425f44 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00425f47u, 5u, 0x27f1e8ull, 0x0ull);
    {   /* 00425f47 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x425f4cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00425f4cu);
    s3_instruction(c, 0x00425f4cu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00425f4c LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00425f4fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00425f4f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00425f52u, 5u, 0x27e6e8ull, 0x0ull);
    {   /* 00425f52 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x425f57u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00425f57u);
    s3_instruction(c, 0x00425f57u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00425f57 CDQ */
    s3_instruction(c, 0x00425f58u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00425f58 MOV ECX,0x2710 */
    s3_instruction(c, 0x00425f5du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x425f5du);  /* 00425f5d IDIV ECX */
    s3_instruction(c, 0x00425f5fu, 5u, 0x2710bfull, 0x0ull);
    c->r[7] = 0x2710u;  /* 00425f5f MOV EDI,0x2710 */
    s3_instruction(c, 0x00425f64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00425f64 MOV ECX,EAX */
    s3_instruction(c, 0x00425f66u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00425f66 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00425f69u, 3u, 0x69e983ull, 0x0ull);
    {   /* 00425f69 SUB ECX,0x69 */
        uint32_t a_ = c->r[1], b_ = 0x69u;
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
    s3_instruction(c, 0x00425f6cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00425f6c NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x00425f6eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00425f6e SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425f70u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00425f70 CDQ */
    s3_instruction(c, 0x00425f71u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x425f71u);  /* 00425f71 IDIV EDI */
    s3_instruction(c, 0x00425f73u, 1u, 0x41ull, 0x0ull);
    {   /* 00425f73 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425f74u, 3u, 0x69e883ull, 0x0ull);
    {   /* 00425f74 SUB EAX,0x69 */
        uint32_t a_ = c->r[0], b_ = 0x69u;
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
    s3_instruction(c, 0x00425f77u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00425f77 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x00425f79u, 2u, 0xc01bull, 0x0ull);
    {   /* 00425f79 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425f7bu, 1u, 0x40ull, 0x0ull);
    {   /* 00425f7b INC EAX */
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
    s3_instruction(c, 0x00425f7cu, 2u, 0xc83bull, 0x0ull);
    {   /* 00425f7c CMP ECX,EAX */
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
    s3_instruction(c, 0x00425f7eu, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00425fc3; }  /* 00425f7e JNE 0x425fc3 */
L_00425f80: ;
    s3_instruction(c, 0x00425f80u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00425f80 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425f83u, 3u, 0x4c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4cu));  /* 00425f83 MOV EAX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x00425f86u, 1u, 0x53ull, 0x0ull);
    {   /* 00425f86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f87u, 1u, 0x53ull, 0x0ull);
    {   /* 00425f87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f88u, 1u, 0x50ull, 0x0ull);
    {   /* 00425f88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f89u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00425f89 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f8cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00425f8c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00425f8eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00425f8e MOV ECX,ESI */
    s3_instruction(c, 0x00425f90u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00425f90 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x425f93u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425f93u);
    s3_instruction(c, 0x00425f93u, 3u, 0xc4503ull, 0x0ull);
    {   /* 00425f93 ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x00425f96u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00425f96 MOV ECX,ESI */
    s3_instruction(c, 0x00425f98u, 1u, 0x50ull, 0x0ull);
    {   /* 00425f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425f99u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00425f99 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00425f9bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00425f9b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x425f9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425f9eu);
    s3_instruction(c, 0x00425f9eu, 3u, 0x84503ull, 0x0ull);
    {   /* 00425f9e ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00425fa1u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00425fa1 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00425fa7u, 1u, 0x50ull, 0x0ull);
    {   /* 00425fa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fa8u, 5u, 0x4c5aaee8ull, 0x0ull);
    {   /* 00425fa8 CALL 0x8eba5b */
        c->r[4] -= 4; wr32(c->r[4], 0x425fadu);
        CALL_FN(008eba5b);
    }
    s3_verify_return(c, 0x00425fadu);
    s3_instruction(c, 0x00425fadu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00425fad CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00425fb0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00425fb0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00425fb3u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426004; }  /* 00425fb3 JE 0x426004 */
    s3_instruction(c, 0x00425fb5u, 1u, 0x53ull, 0x0ull);
    {   /* 00425fb5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fb6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00425fb6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00425fb9u, 5u, 0x2a92e8ull, 0x0ull);
    {   /* 00425fb9 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x425fbeu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00425fbeu);
    s3_instruction(c, 0x00425fbeu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00425fbe MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00425fc1u, 2u, 0x41ebull, 0x0ull);
    goto L_00426004;  /* 00425fc1 JMP 0x426004 */
L_00425fc3: ;
    s3_instruction(c, 0x00425fc3u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00425fc3 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00425fc6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00425fc6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00425fc9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425fd7; }  /* 00425fc9 JE 0x425fd7 */
    s3_instruction(c, 0x00425fcbu, 1u, 0x53ull, 0x0ull);
    {   /* 00425fcb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00425fcc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00425fcfu, 5u, 0x2a7ce8ull, 0x0ull);
    {   /* 00425fcf CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x425fd4u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00425fd4u);
    s3_instruction(c, 0x00425fd4u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00425fd4 MOV dword ptr [EBP + -0x28],EBX */
L_00425fd7: ;
    s3_instruction(c, 0x00425fd7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00425fd7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00425fdau, 3u, 0x4c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4cu));  /* 00425fda MOV EAX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x00425fddu, 1u, 0x53ull, 0x0ull);
    {   /* 00425fdd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fdeu, 1u, 0x53ull, 0x0ull);
    {   /* 00425fde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fdfu, 1u, 0x53ull, 0x0ull);
    {   /* 00425fdf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fe0u, 1u, 0x53ull, 0x0ull);
    {   /* 00425fe0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fe1u, 1u, 0x53ull, 0x0ull);
    {   /* 00425fe1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fe2u, 1u, 0x50ull, 0x0ull);
    {   /* 00425fe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fe3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00425fe3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00425fe5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00425fe5 MOV ECX,ESI */
    s3_instruction(c, 0x00425fe7u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00425fe7 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x425feau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425feau);
    s3_instruction(c, 0x00425feau, 3u, 0xc4503ull, 0x0ull);
    {   /* 00425fea ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x00425fedu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00425fed MOV ECX,ESI */
    s3_instruction(c, 0x00425fefu, 1u, 0x50ull, 0x0ull);
    {   /* 00425fef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425ff0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00425ff0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00425ff2u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00425ff2 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x425ff5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425ff5u);
    s3_instruction(c, 0x00425ff5u, 3u, 0x84503ull, 0x0ull);
    {   /* 00425ff5 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00425ff8u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00425ff8 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00425ffeu, 1u, 0x50ull, 0x0ull);
    {   /* 00425ffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425fffu, 5u, 0x4cfb1ce8ull, 0x0ull);
    {   /* 00425fff CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x426004u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x00426004u);
L_00426004: ;
    s3_instruction(c, 0x00426004u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00426004 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426008u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00426008 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0042600bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426016; }  /* 0042600b JE 0x426016 */
    s3_instruction(c, 0x0042600du, 1u, 0x53ull, 0x0ull);
    {   /* 0042600d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042600eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0042600e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00426011u, 5u, 0x2cade8ull, 0x0ull);
    {   /* 00426011 CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x426016u);
        recomp_call(c, 0x428cc3u);
    }
    s3_verify_return(c, 0x00426016u);
L_00426016: ;
    s3_instruction(c, 0x00426016u, 2u, 0x16aull, 0x0ull);
    {   /* 00426016 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426018u, 1u, 0x58ull, 0x0ull);
    {   /* 00426018 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00426019: ;
    s3_instruction(c, 0x00426019u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00426019 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042601cu, 1u, 0x5full, 0x0ull);
    {   /* 0042601c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042601du, 1u, 0x5eull, 0x0ull);
    {   /* 0042601d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042601eu, 1u, 0x5bull, 0x0ull);
    {   /* 0042601e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0042601fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042601f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00426026u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00426026 LEAVE */
    s3_instruction(c, 0x00426027u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00426027 RET 0x8 */
}
void fn_00426045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426045u, 1u, 0x55ull, 0x0ull);
    {   /* 00426045 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426046u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00426046 MOV EBP,ESP */
    s3_instruction(c, 0x00426048u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00426048 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042604cu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042605a; }  /* 0042604c JNE 0x42605a */
    s3_instruction(c, 0x0042604eu, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 0042604e CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426052u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426065; }  /* 00426052 JE 0x426065 */
    s3_instruction(c, 0x00426054u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 00426054 CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426058u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426065; }  /* 00426058 JE 0x426065 */
L_0042605a: ;
    s3_instruction(c, 0x0042605au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0042605a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042605du, 3u, 0x875ffull, 0x0ull);
    {   /* 0042605d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426060u, 5u, 0xc7cbce8ull, 0x0ull);
    {   /* 00426060 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x426065u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00426065u);
L_00426065: ;
    s3_instruction(c, 0x00426065u, 1u, 0x5dull, 0x0ull);
    {   /* 00426065 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00426066u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00426066 RET 0x8 */
}
void fn_00426069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426069u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00426069 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0042606du, 5u, 0x3ecb8ull, 0x0ull);
    c->r[0] = 0x3ecu;  /* 0042606d MOV EAX,0x3ec */
    s3_instruction(c, 0x00426072u, 2u, 0xd03bull, 0x0ull);
    {   /* 00426072 CMP EDX,EAX */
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
    s3_instruction(c, 0x00426074u, 1u, 0x56ull, 0x0ull);
    {   /* 00426074 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426075u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00426075 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00426079u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004260a6; }  /* 00426079 JE 0x4260a6 */
    s3_instruction(c, 0x0042607bu, 6u, 0x3edfa81ull, 0x0ull);
    {   /* 0042607b CMP EDX,0x3ed */
        uint32_t a_ = c->r[2], b_ = 0x3edu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426081u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004260a6; }  /* 00426081 JE 0x4260a6 */
    s3_instruction(c, 0x00426083u, 6u, 0x3eafa81ull, 0x0ull);
    {   /* 00426083 CMP EDX,0x3ea */
        uint32_t a_ = c->r[2], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426089u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426093; }  /* 00426089 JE 0x426093 */
    s3_instruction(c, 0x0042608bu, 6u, 0x3ebfa81ull, 0x0ull);
    {   /* 0042608b CMP EDX,0x3eb */
        uint32_t a_ = c->r[2], b_ = 0x3ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426091u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004260dc; }  /* 00426091 JNE 0x4260dc */
L_00426093: ;
    s3_instruction(c, 0x00426093u, 6u, 0x1f4fe81ull, 0x0ull);
    {   /* 00426093 CMP ESI,0x1f4 */
        uint32_t a_ = c->r[6], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426099u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004260dc; }  /* 00426099 JNE 0x4260dc */
    s3_instruction(c, 0x0042609bu, 4u, 0x102474ffull, 0x0ull);
    {   /* 0042609b PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042609fu, 5u, 0x169e8ull, 0x0ull);
    {   /* 0042609f CALL 0x42620d */
        c->r[4] -= 4; wr32(c->r[4], 0x4260a4u);
        CALL_FN(0042620d);
    }
    s3_verify_return(c, 0x004260a4u);
    s3_instruction(c, 0x004260a4u, 2u, 0x41ebull, 0x0ull);
    goto L_004260e7;  /* 004260a4 JMP 0x4260e7 */
L_004260a6: ;
    s3_instruction(c, 0x004260a6u, 6u, 0x12cfe81ull, 0x0ull);
    {   /* 004260a6 CMP ESI,0x12c */
        uint32_t a_ = c->r[6], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004260acu, 2u, 0x2e72ull, 0x0ull);
    if (c->eflags_cf) { goto L_004260dc; }  /* 004260ac JB 0x4260dc */
    s3_instruction(c, 0x004260aeu, 6u, 0x130fe81ull, 0x0ull);
    {   /* 004260ae CMP ESI,0x130 */
        uint32_t a_ = c->r[6], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004260b4u, 2u, 0x2677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004260dc; }  /* 004260b4 JA 0x4260dc */
    s3_instruction(c, 0x004260b6u, 2u, 0xd03bull, 0x0ull);
    {   /* 004260b6 CMP EDX,EAX */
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
    s3_instruction(c, 0x004260b8u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004260d3; }  /* 004260b8 JNE 0x4260d3 */
    s3_instruction(c, 0x004260bau, 6u, 0xac818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xacu));  /* 004260ba MOV EAX,dword ptr [ECX + 0xac] */
    s3_instruction(c, 0x004260c0u, 6u, 0x9c918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x9cu));  /* 004260c0 MOV EDX,dword ptr [ECX + 0x9c] */
    s3_instruction(c, 0x004260c6u, 3u, 0x3c528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x3cu));  /* 004260c6 MOV EDX,dword ptr [EDX + 0x3c] */
    s3_instruction(c, 0x004260c9u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 004260c9 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x004260ccu, 7u, 0x5fc918489ull, 0x0ull);
    wr32((c->r[1] + c->r[2] * 4u + 0x5fcu), (uint32_t)(c->r[0]));  /* 004260cc MOV dword ptr [ECX + EDX*0x4 + 0x5fc],EAX */
L_004260d3: ;
    s3_instruction(c, 0x004260d3u, 2u, 0x6aull, 0x0ull);
    {   /* 004260d3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004260d5u, 5u, 0x5ba3efe8ull, 0x0ull);
    {   /* 004260d5 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4260dau);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004260dau);
    s3_instruction(c, 0x004260dau, 2u, 0xbebull, 0x0ull);
    goto L_004260e7;  /* 004260da JMP 0x4260e7 */
L_004260dc: ;
    s3_instruction(c, 0x004260dcu, 3u, 0x64fe83ull, 0x0ull);
    {   /* 004260dc CMP ESI,0x64 */
        uint32_t a_ = c->r[6], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004260dfu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004260e7; }  /* 004260df JNE 0x4260e7 */
    s3_instruction(c, 0x004260e1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004260e1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004260e3u, 1u, 0x52ull, 0x0ull);
    {   /* 004260e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004260e4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004260e4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4260e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004260e7u);
L_004260e7: ;
    s3_instruction(c, 0x004260e7u, 1u, 0x5eull, 0x0ull);
    {   /* 004260e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004260e8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004260e8 RET 0xc */
}
static void body_004260eb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4261e4u: goto L_004261e4;
    default: break;
    }
    s3_instruction(c, 0x004260ebu, 5u, 0xa78976b8ull, 0x0ull);
    c->r[0] = 0xa78976u;  /* 004260eb MOV EAX,0xa78976 */
    s3_instruction(c, 0x004260f0u, 5u, 0x63aaa3e8ull, 0x0ull);
    {   /* 004260f0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4260f5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004260f5u);
    s3_instruction(c, 0x004260f5u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004260f5 SUB ESP,0xc */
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
    s3_instruction(c, 0x004260f8u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 004260f8 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004260fcu, 1u, 0x53ull, 0x0ull);
    {   /* 004260fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004260fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004260fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004260feu, 2u, 0x16aull, 0x0ull);
    {   /* 004260fe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426100u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00426100 MOV ESI,ECX */
    s3_instruction(c, 0x00426102u, 1u, 0x5bull, 0x0ull);
    {   /* 00426102 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00426103u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426129; }  /* 00426103 JE 0x426129 */
    s3_instruction(c, 0x00426105u, 7u, 0x3e7087d81ull, 0x0ull);
    {   /* 00426105 CMP dword ptr [EBP + 0x8],0x3e7 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042610cu, 6u, 0xd2860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004261e4; }  /* 0042610c JBE 0x4261e4 */
    s3_instruction(c, 0x00426112u, 7u, 0x3e9087d81ull, 0x0ull);
    {   /* 00426112 CMP dword ptr [EBP + 0x8],0x3e9 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426119u, 6u, 0xc5870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004261e4; }  /* 00426119 JA 0x4261e4 */
    s3_instruction(c, 0x0042611fu, 5u, 0x1905e8ull, 0x0ull);
    {   /* 0042611f CALL 0x427a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x426124u);
        CALL_FN(00427a29);
    }
    s3_verify_return(c, 0x00426124u);
    s3_instruction(c, 0x00426124u, 5u, 0xd4e9ull, 0x0ull);
    goto L_004261fd;  /* 00426124 JMP 0x4261fd */
L_00426129: ;
    s3_instruction(c, 0x00426129u, 7u, 0x618be83ull, 0x0ull);
    {   /* 00426129 CMP dword ptr [ESI + 0x618],0x0 */
        uint32_t ad_ = (c->r[6] + 0x618u);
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
    s3_instruction(c, 0x00426130u, 6u, 0xbe840full, 0x0ull);
    if (c->eflags_zf) { goto L_004261f4; }  /* 00426130 JE 0x4261f4 */
    s3_instruction(c, 0x00426136u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00426136 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042613bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042613b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00426140u, 5u, 0xfffdcf20e8ull, 0x0ull);
    {   /* 00426140 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x426145u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00426145u);
    TAIL_FN2(00426145); return;
L_004261e4: ;
    s3_instruction(c, 0x004261e4u, 3u, 0x85d39ull, 0x0ull);
    {   /* 004261e4 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x004261e7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004261ee; }  /* 004261e7 JNE 0x4261ee */
    s3_instruction(c, 0x004261e9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004261e9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004261ebu, 1u, 0x53ull, 0x0ull);
    {   /* 004261eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004261ecu, 2u, 0xaebull, 0x0ull);
    goto L_004261f8;  /* 004261ec JMP 0x4261f8 */
L_004261ee: ;
    s3_instruction(c, 0x004261eeu, 4u, 0x2087d83ull, 0x0ull);
    {   /* 004261ee CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004261f2u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004261fd; }  /* 004261f2 JNE 0x4261fd */
L_004261f4: ;
    s3_instruction(c, 0x004261f4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004261f4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004261f6u, 2u, 0x26aull, 0x0ull);
    {   /* 004261f6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004261f8: ;
    s3_instruction(c, 0x004261f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004261f8 MOV ECX,ESI */
    s3_instruction(c, 0x004261fau, 3u, 0x3450ffull, 0x0ull);
    {   /* 004261fa CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4261fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004261fdu);
L_004261fd: ;
    s3_instruction(c, 0x004261fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004261fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00426200u, 1u, 0x5eull, 0x0ull);
    {   /* 00426200 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00426201u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00426201 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00426208u, 1u, 0x5bull, 0x0ull);
    {   /* 00426208 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00426209u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00426209 LEAVE */
    s3_instruction(c, 0x0042620au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042620a RET 0x4 */
}
void fn_004260eb(X86 *RECOMP_CTX c) { body_004260eb(c, 0u); }
void fn_004261e4(X86 *RECOMP_CTX c) { body_004260eb(c, 0x4261e4u); }
void fn_00426145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426145u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426145 MOV ECX,EAX */
    s3_instruction(c, 0x00426147u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00426147 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0042614au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0042614a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042614eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0042614e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426150u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426159; }  /* 00426150 JE 0x426159 */
    s3_instruction(c, 0x00426152u, 5u, 0x57d056e8ull, 0x0ull);
    {   /* 00426152 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x426157u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00426157u);
    s3_instruction(c, 0x00426157u, 2u, 0x2ebull, 0x0ull);
    goto L_0042615b;  /* 00426157 JMP 0x42615b */
L_00426159: ;
    s3_instruction(c, 0x00426159u, 2u, 0xc033ull, 0x0ull);
    {   /* 00426159 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042615b: ;
    s3_instruction(c, 0x0042615bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0042615b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042615fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0042615f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00426162u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00426162 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x00426164u, 2u, 0xc01bull, 0x0ull);
    {   /* 00426164 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426166u, 2u, 0xc123ull, 0x0ull);
    {   /* 00426166 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426168u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426168 MOV ECX,EAX */
    s3_instruction(c, 0x0042616au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0042616a ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0042616du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0042616d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0042616fu, 2u, 0xc91bull, 0x0ull);
    {   /* 0042616f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426171u, 2u, 0xc823ull, 0x0ull);
    {   /* 00426171 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426173u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00426173 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00426176u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00426176 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00426179u, 5u, 0x284fe8ull, 0x0ull);
    {   /* 00426179 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x42617eu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x0042617eu);
    s3_instruction(c, 0x0042617eu, 2u, 0x6aull, 0x0ull);
    {   /* 0042617e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426180u, 2u, 0x6aull, 0x0ull);
    {   /* 00426180 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426182u, 1u, 0x51ull, 0x0ull);
    {   /* 00426182 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426183u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00426183 MOV EAX,ESP */
    s3_instruction(c, 0x00426185u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00426185 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00426188u, 5u, 0x122668ull, 0x0ull);
    {   /* 00426188 PUSH 0x1226 */
        uint32_t v_ = 0x1226u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042618du, 1u, 0x50ull, 0x0ull);
    {   /* 0042618d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042618eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0042618e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00426191u, 5u, 0x37866fe8ull, 0x0ull);
    {   /* 00426191 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x426196u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00426196u);
    s3_instruction(c, 0x00426196u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426196 MOV ECX,EAX */
    s3_instruction(c, 0x00426198u, 5u, 0xfffe02b8e8ull, 0x0ull);
    {   /* 00426198 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x42619du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0042619du);
    s3_instruction(c, 0x0042619du, 6u, 0xb8b6ffull, 0x0ull);
    {   /* 0042619d PUSH dword ptr [ESI + 0xb8] */
        uint32_t v_ = rd32((c->r[6] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004261a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004261a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004261a6u, 1u, 0x53ull, 0x0ull);
    {   /* 004261a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004261a7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004261a7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004261aau, 5u, 0x24d9e8ull, 0x0ull);
    {   /* 004261aa CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x4261afu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x004261afu);
    s3_instruction(c, 0x004261afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004261af MOV ECX,EAX */
    s3_instruction(c, 0x004261b1u, 5u, 0x58639ce8ull, 0x0ull);
    {   /* 004261b1 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x4261b6u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x004261b6u);
    s3_instruction(c, 0x004261b6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004261b6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004261b9u, 5u, 0x58656ce8ull, 0x0ull);
    {   /* 004261b9 CALL 0x9ac72a */
        c->r[4] -= 4; wr32(c->r[4], 0x4261beu);
        recomp_call(c, 0x9ac72au);
    }
    s3_verify_return(c, 0x004261beu);
    s3_instruction(c, 0x004261beu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004261be MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004261c1u, 5u, 0x57dc72e8ull, 0x0ull);
    {   /* 004261c1 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x4261c6u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x004261c6u);
    s3_instruction(c, 0x004261c6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004261c6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004261c9u, 5u, 0xc79d3e8ull, 0x0ull);
    {   /* 004261c9 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4261ceu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x004261ceu);
    s3_instruction(c, 0x004261ceu, 3u, 0x6f883ull, 0x0ull);
    {   /* 004261ce CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004261d1u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004261d8; }  /* 004261d1 JNE 0x4261d8 */
    s3_instruction(c, 0x004261d3u, 5u, 0x2466e8ull, 0x0ull);
    {   /* 004261d3 CALL 0x42863e */
        c->r[4] -= 4; wr32(c->r[4], 0x4261d8u);
        CALL_FN(0042863e);
    }
    s3_verify_return(c, 0x004261d8u);
L_004261d8: ;
    s3_instruction(c, 0x004261d8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004261d8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004261dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004261dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004261dfu, 5u, 0x2806e8ull, 0x0ull);
    {   /* 004261df CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x4261e4u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x004261e4u);
    TAIL_FN(004261e4); return;
}
void fn_0042620d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042620du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0042620d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0042620fu, 3u, 0x3850ffull, 0x0ull);
    {   /* 0042620f CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x426212u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00426212u);
    s3_instruction(c, 0x00426212u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00426212 RET 0x4 */
}
void fn_00426cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426cdbu, 6u, 0xc0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xc0u));  /* 00426cdb MOV ECX,dword ptr [ECX + 0xc0] */
    s3_instruction(c, 0x00426ce1u, 5u, 0x2b5c0e9ull, 0x0ull);
    c->eip = 0x426ce1u; recomp_jump(c, 0x4522a6u); return;  /* 00426ce1 JMP 0x4522a6 */
}
void fn_00426ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426ce6u, 5u, 0xa78aedb8ull, 0x0ull);
    c->r[0] = 0xa78aedu;  /* 00426ce6 MOV EAX,0xa78aed */
    s3_instruction(c, 0x00426cebu, 5u, 0x639ea8e8ull, 0x0ull);
    {   /* 00426ceb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x426cf0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00426cf0u);
    s3_instruction(c, 0x00426cf0u, 6u, 0x98ec81ull, 0x0ull);
    {   /* 00426cf0 SUB ESP,0x98 */
        uint32_t a_ = c->r[4], b_ = 0x98u;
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
    s3_instruction(c, 0x00426cf6u, 1u, 0x53ull, 0x0ull);
    {   /* 00426cf6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426cf7u, 1u, 0x56ull, 0x0ull);
    {   /* 00426cf7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426cf8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00426cf8 MOV ESI,ECX */
    s3_instruction(c, 0x00426cfau, 1u, 0x57ull, 0x0ull);
    {   /* 00426cfa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426cfbu, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 00426cfb MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x00426cfeu, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 00426cfe MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00426d04u, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 00426d04 MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00426d07u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00426d07 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426d0bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00426d0b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426d0du, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 00426d0d LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00426d13u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426d1b; }  /* 00426d13 JNE 0x426d1b */
    s3_instruction(c, 0x00426d15u, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 00426d15 LEA EAX,dword ptr [ESI + 0xc8] */
L_00426d1b: ;
    s3_instruction(c, 0x00426d1bu, 7u, 0x5fc8ebc8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + c->r[1] * 4u + 0x5fcu));  /* 00426d1b MOV EDI,dword ptr [ESI + ECX*0x4 + 0x5fc] */
    s3_instruction(c, 0x00426d22u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00426d22 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00426d28u, 1u, 0x57ull, 0x0ull);
    {   /* 00426d28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426d29u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00426d29 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00426d2cu, 5u, 0xb1061e8ull, 0x0ull);
    {   /* 00426d2c CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x426d31u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x00426d31u);
    s3_instruction(c, 0x00426d31u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00426d31 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x00426d34u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00426d34 SHL EDI,0x3 */
    s3_instruction(c, 0x00426d37u, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 00426d37 MOV dword ptr [EBP + -0x3c],EDI */
    s3_instruction(c, 0x00426d3au, 7u, 0x7fec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x7fu));  /* 00426d3a MOV dword ptr [EBP + -0x14],0x7f */
L_00426d41: ;
    s3_instruction(c, 0x00426d41u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00426d41 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00426d44u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00426d44 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00426d46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426d46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426d48u, 6u, 0x3ab840full, 0x0ull);
    if (c->eflags_zf) { goto L_004270f9; }  /* 00426d48 JE 0x4270f9 */
    s3_instruction(c, 0x00426d4eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00426d4e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00426d51u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00426d51 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426d54u, 6u, 0x39f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004270f9; }  /* 00426d54 JAE 0x4270f9 */
    s3_instruction(c, 0x00426d5au, 2u, 0xc703ull, 0x0ull);
    {   /* 00426d5a ADD EAX,EDI */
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
    s3_instruction(c, 0x00426d5cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00426d5c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00426d5fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00426d5f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00426d62u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00426d62 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00426d65u, 5u, 0x1cbee8ull, 0x0ull);
    {   /* 00426d65 CALL 0x428a28 */
        c->r[4] -= 4; wr32(c->r[4], 0x426d6au);
        CALL_FN(00428a28);
    }
    s3_verify_return(c, 0x00426d6au);
    s3_instruction(c, 0x00426d6au, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 00426d6a MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x00426d70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00426d70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00426d73u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00426d73 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00426d76u, 5u, 0x1b87e8ull, 0x0ull);
    {   /* 00426d76 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x426d7bu);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x00426d7bu);
    s3_instruction(c, 0x00426d7bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00426d7b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00426d7eu, 3u, 0x40408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x40u));  /* 00426d7e MOV EAX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00426d81u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00426d81 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00426d84u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00426d84 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00426d87u, 5u, 0xfffee92ce8ull, 0x0ull);
    {   /* 00426d87 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x426d8cu);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x00426d8cu);
    s3_instruction(c, 0x00426d8cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00426d8c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00426d8fu, 4u, 0x387880ull, 0x0ull);
    {   /* 00426d8f CMP byte ptr [EAX + 0x38],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00426d93u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00426d93 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00426d97u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426db5; }  /* 00426d97 JE 0x426db5 */
    s3_instruction(c, 0x00426d99u, 6u, 0xdcb6ffull, 0x0ull);
    {   /* 00426d99 PUSH dword ptr [ESI + 0xdc] */
        uint32_t v_ = rd32((c->r[6] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426d9fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00426d9f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00426da2u, 5u, 0x1b30e8ull, 0x0ull);
    {   /* 00426da2 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x426da7u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00426da7u);
    s3_instruction(c, 0x00426da7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00426da7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00426daau, 3u, 0x4470ffull, 0x0ull);
    {   /* 00426daa PUSH dword ptr [EAX + 0x44] */
        uint32_t v_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426dadu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00426dad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00426db0u, 5u, 0xfffde430e8ull, 0x0ull);
    {   /* 00426db0 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x426db5u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00426db5u);
L_00426db5: ;
    s3_instruction(c, 0x00426db5u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00426db5 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00426db8u, 6u, 0x6088639ull, 0x0ull);
    {   /* 00426db8 CMP dword ptr [ESI + 0x608],EAX */
        uint32_t ad_ = (c->r[6] + 0x608u);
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
    s3_instruction(c, 0x00426dbeu, 2u, 0x7575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426e35; }  /* 00426dbe JNE 0x426e35 */
    s3_instruction(c, 0x00426dc0u, 2u, 0x36aull, 0x0ull);
    {   /* 00426dc0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426dc2u, 5u, 0xff68ull, 0x0ull);
    {   /* 00426dc2 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426dc7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00426dc7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00426dcau, 5u, 0xfffdc1dce8ull, 0x0ull);
    {   /* 00426dca CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x426dcfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00426dcfu);
    s3_instruction(c, 0x00426dcfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00426dcf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00426dd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426dd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426dd4u, 6u, 0xe49e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0xe4u));  /* 00426dd4 MOV EBX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00426ddau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00426dda MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00426ddeu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426ded; }  /* 00426dde JNE 0x426ded */
    s3_instruction(c, 0x00426de0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00426de0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426de5u, 5u, 0x638ffae8ull, 0x0ull);
    {   /* 00426de5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426deau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426deau);
    s3_instruction(c, 0x00426deau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00426dea MOV EAX,dword ptr [EBP + 0x8] */
L_00426ded: ;
    s3_instruction(c, 0x00426dedu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00426ded MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00426defu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00426def SUB ESP,0x10 */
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
    s3_instruction(c, 0x00426df2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00426df2 MOV EDI,ESP */
    s3_instruction(c, 0x00426df4u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 00426df4 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00426df7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426df7 MOVSD */
    s3_instruction(c, 0x00426df8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426df8 MOVSD */
    s3_instruction(c, 0x00426df9u, 1u, 0x53ull, 0x0ull);
    {   /* 00426df9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426dfau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00426dfa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426dfdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426dfd MOVSD */
    s3_instruction(c, 0x00426dfeu, 2u, 0x2b6aull, 0x0ull);
    {   /* 00426dfe PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00426e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e01u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00426e01 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00426e04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426e04 MOVSD */
    s3_instruction(c, 0x00426e05u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00426e05 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x426e0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00426e0bu);
    s3_instruction(c, 0x00426e0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00426e0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426e0du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426e1d; }  /* 00426e0d JGE 0x426e1d */
    s3_instruction(c, 0x00426e0fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00426e0f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e14u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00426e14 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e17u, 1u, 0x50ull, 0x0ull);
    {   /* 00426e17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e18u, 5u, 0x638fd5e8ull, 0x0ull);
    {   /* 00426e18 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x426e1du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00426e1du);
L_00426e1d: ;
    s3_instruction(c, 0x00426e1du, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00426e1d LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00426e20u, 1u, 0x50ull, 0x0ull);
    {   /* 00426e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e21u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00426e21 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00426e25u, 5u, 0xfffdbaf3e8ull, 0x0ull);
    {   /* 00426e25 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426e2au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426e2au);
    s3_instruction(c, 0x00426e2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00426e2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426e2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00426e2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426e2du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426e35; }  /* 00426e2d JGE 0x426e35 */
    s3_instruction(c, 0x00426e2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00426e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e30u, 5u, 0x638fafe8ull, 0x0ull);
    {   /* 00426e30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426e35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426e35u);
L_00426e35: ;
    s3_instruction(c, 0x00426e35u, 2u, 0x36aull, 0x0ull);
    {   /* 00426e35 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e37u, 5u, 0xff68ull, 0x0ull);
    {   /* 00426e37 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e3cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00426e3c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00426e3fu, 5u, 0xfffdc167e8ull, 0x0ull);
    {   /* 00426e3f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x426e44u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00426e44u);
    s3_instruction(c, 0x00426e44u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00426e44 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426e46u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00426e46 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00426e49u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00426e49 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00426e4du, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00426e4d MOV ESI,0x80004003 */
    s3_instruction(c, 0x00426e52u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426e65; }  /* 00426e52 JNE 0x426e65 */
    s3_instruction(c, 0x00426e54u, 1u, 0x56ull, 0x0ull);
    {   /* 00426e54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e55u, 5u, 0x638f8ae8ull, 0x0ull);
    {   /* 00426e55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426e5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426e5au);
    s3_instruction(c, 0x00426e5au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00426e5a CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00426e5du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426e65; }  /* 00426e5d JNE 0x426e65 */
    s3_instruction(c, 0x00426e5fu, 1u, 0x56ull, 0x0ull);
    {   /* 00426e5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e60u, 5u, 0x638f7fe8ull, 0x0ull);
    {   /* 00426e60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426e65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426e65u);
L_00426e65: ;
    s3_instruction(c, 0x00426e65u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00426e65 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00426e68u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00426e68 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00426e6bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426e73; }  /* 00426e6b JNE 0x426e73 */
    s3_instruction(c, 0x00426e6du, 1u, 0x56ull, 0x0ull);
    {   /* 00426e6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e6eu, 5u, 0x638f71e8ull, 0x0ull);
    {   /* 00426e6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426e73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426e73u);
L_00426e73: ;
    s3_instruction(c, 0x00426e73u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00426e73 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00426e76u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00426e76 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00426e79u, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 00426e79 MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x00426e7cu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00426e7c MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00426e7fu, 5u, 0xfffe823ee8ull, 0x0ull);
    {   /* 00426e7f CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x426e84u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00426e84u);
    s3_instruction(c, 0x00426e84u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00426e84 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00426e87u, 2u, 0xd82bull, 0x0ull);
    {   /* 00426e87 SUB EBX,EAX */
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
    s3_instruction(c, 0x00426e89u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00426e89 MOV ECX,EDI */
    s3_instruction(c, 0x00426e8bu, 3u, 0x22c383ull, 0x0ull);
    {   /* 00426e8b ADD EBX,0x22 */
        uint32_t a_ = c->r[3], b_ = 0x22u;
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
    s3_instruction(c, 0x00426e8eu, 5u, 0xfffe8208e8ull, 0x0ull);
    {   /* 00426e8e CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x426e93u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00426e93u);
    s3_instruction(c, 0x00426e93u, 2u, 0x86aull, 0x0ull);
    {   /* 00426e93 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e95u, 1u, 0x59ull, 0x0ull);
    {   /* 00426e95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426e96u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00426e96 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00426e99u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00426e99 MOV EDI,ESP */
    s3_instruction(c, 0x00426e9bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00426e9b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426e9eu, 2u, 0xc82bull, 0x0ull);
    {   /* 00426e9e SUB ECX,EAX */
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
    s3_instruction(c, 0x00426ea0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00426ea0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00426ea2u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00426ea2 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00426ea5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426ea5 MOVSD */
    s3_instruction(c, 0x00426ea6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426ea6 MOVSD */
    s3_instruction(c, 0x00426ea7u, 1u, 0x53ull, 0x0ull);
    {   /* 00426ea7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ea8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426ea8 MOVSD */
    s3_instruction(c, 0x00426ea9u, 1u, 0x51ull, 0x0ull);
    {   /* 00426ea9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426eaau, 3u, 0xd475ffull, 0x0ull);
    {   /* 00426eaa PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426eadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426ead MOVSD */
    s3_instruction(c, 0x00426eaeu, 6u, 0x8090ffull, 0x0ull);
    {   /* 00426eae CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x426eb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00426eb4u);
    s3_instruction(c, 0x00426eb4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00426eb4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426eb6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00426eb6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00426eb8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426ec8; }  /* 00426eb8 JGE 0x426ec8 */
    s3_instruction(c, 0x00426ebau, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00426eba PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ebfu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00426ebf PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ec2u, 1u, 0x50ull, 0x0ull);
    {   /* 00426ec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ec3u, 5u, 0x638f2ae8ull, 0x0ull);
    {   /* 00426ec3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x426ec8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00426ec8u);
L_00426ec8: ;
    s3_instruction(c, 0x00426ec8u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00426ec8 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00426ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00426ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426eccu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00426ecc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00426ed0u, 5u, 0xfffdba48e8ull, 0x0ull);
    {   /* 00426ed0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426ed5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426ed5u);
    s3_instruction(c, 0x00426ed5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00426ed5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00426ed7u, 1u, 0x59ull, 0x0ull);
    {   /* 00426ed7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426ed8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426ee0; }  /* 00426ed8 JGE 0x426ee0 */
    s3_instruction(c, 0x00426edau, 1u, 0x50ull, 0x0ull);
    {   /* 00426eda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426edbu, 5u, 0x638f04e8ull, 0x0ull);
    {   /* 00426edb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426ee0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426ee0u);
L_00426ee0: ;
    s3_instruction(c, 0x00426ee0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00426ee0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00426ee3u, 3u, 0x3cc083ull, 0x0ull);
    {   /* 00426ee3 ADD EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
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
    s3_instruction(c, 0x00426ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 00426ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ee7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00426ee7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00426eeau, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00426eea MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00426eedu, 5u, 0xffff12d7e8ull, 0x0ull);
    {   /* 00426eed CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x426ef2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00426ef2u);
    s3_instruction(c, 0x00426ef2u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00426ef2 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426ef5u, 5u, 0xa068ull, 0x0ull);
    {   /* 00426ef5 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426efau, 1u, 0x51ull, 0x0ull);
    {   /* 00426efa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426efbu, 5u, 0xd805ull, 0x0ull);
    {   /* 00426efb ADD EAX,0xd8 */
        uint32_t a_ = c->r[0], b_ = 0xd8u;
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
    s3_instruction(c, 0x00426f00u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00426f00 MOV ECX,ESP */
    s3_instruction(c, 0x00426f02u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00426f02 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00426f05u, 1u, 0x50ull, 0x0ull);
    {   /* 00426f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f06u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00426f06 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00426f0au, 5u, 0x156ee8ull, 0x0ull);
    {   /* 00426f0a CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x426f0fu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00426f0fu);
    s3_instruction(c, 0x00426f0fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00426f0f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00426f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00426f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f13u, 5u, 0x561ddbe8ull, 0x0ull);
    {   /* 00426f13 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f18u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00426f18u);
    s3_instruction(c, 0x00426f18u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00426f18 ADD ESP,0xc */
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
    s3_instruction(c, 0x00426f1bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00426f1b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00426f20u, 1u, 0x56ull, 0x0ull);
    {   /* 00426f20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f21u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00426f21 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00426f24u, 5u, 0xfffdc05ce8ull, 0x0ull);
    {   /* 00426f24 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f29u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00426f29u);
    s3_instruction(c, 0x00426f29u, 1u, 0x56ull, 0x0ull);
    {   /* 00426f29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f2au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00426f2a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00426f30u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00426f30 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00426f34u, 5u, 0xfffdc04ce8ull, 0x0ull);
    {   /* 00426f34 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f39u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00426f39u);
    s3_instruction(c, 0x00426f39u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00426f39 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00426f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00426f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f3du, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00426f3d LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00426f43u, 1u, 0x50ull, 0x0ull);
    {   /* 00426f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00426f44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00426f47u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00426f47 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00426f4bu, 5u, 0x12a8e8ull, 0x0ull);
    {   /* 00426f4b CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f50u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x00426f50u);
    s3_instruction(c, 0x00426f50u, 1u, 0x50ull, 0x0ull);
    {   /* 00426f50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f51u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00426f51 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00426f54u, 5u, 0x12cde8ull, 0x0ull);
    {   /* 00426f54 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f59u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00426f59u);
    s3_instruction(c, 0x00426f59u, 1u, 0x51ull, 0x0ull);
    {   /* 00426f59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f5au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00426f5a MOV ECX,ESP */
    s3_instruction(c, 0x00426f5cu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00426f5c MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00426f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00426f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f60u, 5u, 0xffffeb78e8ull, 0x0ull);
    {   /* 00426f60 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x426f65u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00426f65u);
    s3_instruction(c, 0x00426f65u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00426f65 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00426f68u, 3u, 0x15788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x15u);  /* 00426f68 LEA EDI,dword ptr [EAX + 0x15] */
    s3_instruction(c, 0x00426f6bu, 3u, 0xee478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffeeu);  /* 00426f6b LEA EAX,dword ptr [EDI + -0x12] */
    s3_instruction(c, 0x00426f6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00426f6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f6fu, 2u, 0x316aull, 0x0ull);
    {   /* 00426f6f PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f71u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00426f71 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00426f74u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00426f74 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00426f78u, 5u, 0x152be8ull, 0x0ull);
    {   /* 00426f78 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f7du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00426f7du);
    s3_instruction(c, 0x00426f7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426f7d MOV ECX,EAX */
    s3_instruction(c, 0x00426f7fu, 5u, 0x1b4e8ull, 0x0ull);
    {   /* 00426f7f CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f84u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x00426f84u);
    s3_instruction(c, 0x00426f84u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00426f84 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00426f8au, 1u, 0x50ull, 0x0ull);
    {   /* 00426f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f8bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00426f8b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00426f8fu, 5u, 0xfffdb989e8ull, 0x0ull);
    {   /* 00426f8f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426f94u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426f94u);
    s3_instruction(c, 0x00426f94u, 2u, 0xc33bull, 0x0ull);
    {   /* 00426f94 CMP EAX,EBX */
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
    s3_instruction(c, 0x00426f96u, 1u, 0x59ull, 0x0ull);
    {   /* 00426f96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426f97u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426f9f; }  /* 00426f97 JGE 0x426f9f */
    s3_instruction(c, 0x00426f99u, 1u, 0x50ull, 0x0ull);
    {   /* 00426f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426f9au, 5u, 0x638e45e8ull, 0x0ull);
    {   /* 00426f9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426f9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426f9fu);
L_00426f9f: ;
    s3_instruction(c, 0x00426f9fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00426f9f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00426fa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00426fa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426fa3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00426fa3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00426fa7u, 5u, 0xfffdb971e8ull, 0x0ull);
    {   /* 00426fa7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426facu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426facu);
    s3_instruction(c, 0x00426facu, 2u, 0xc33bull, 0x0ull);
    {   /* 00426fac CMP EAX,EBX */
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
    s3_instruction(c, 0x00426faeu, 1u, 0x59ull, 0x0ull);
    {   /* 00426fae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426fafu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426fb7; }  /* 00426faf JGE 0x426fb7 */
    s3_instruction(c, 0x00426fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00426fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426fb2u, 5u, 0x638e2de8ull, 0x0ull);
    {   /* 00426fb2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426fb7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426fb7u);
L_00426fb7: ;
    s3_instruction(c, 0x00426fb7u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00426fb7 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00426fbau, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00426fba MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00426fbdu, 2u, 0x16aull, 0x0ull);
    {   /* 00426fbd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426fbfu, 3u, 0x3070ffull, 0x0ull);
    {   /* 00426fbf PUSH dword ptr [EAX + 0x30] */
        uint32_t v_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426fc2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00426fc2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00426fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00426fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426fc6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00426fc6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00426fcau, 5u, 0x5616c1e8ull, 0x0ull);
    {   /* 00426fca CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x426fcfu);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00426fcfu);
    s3_instruction(c, 0x00426fcfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00426fcf ADD ESP,0xc */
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
    s3_instruction(c, 0x00426fd2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00426fd2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00426fd5u, 5u, 0x160768ull, 0x0ull);
    {   /* 00426fd5 PUSH 0x1607 */
        uint32_t v_ = 0x1607u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00426fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426fdbu, 5u, 0x377825e8ull, 0x0ull);
    {   /* 00426fdb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x426fe0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00426fe0u);
    s3_instruction(c, 0x00426fe0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426fe0 MOV ECX,EAX */
    s3_instruction(c, 0x00426fe2u, 5u, 0xfffdf46ee8ull, 0x0ull);
    {   /* 00426fe2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x426fe7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00426fe7u);
    s3_instruction(c, 0x00426fe7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00426fe7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00426fe9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00426fe9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00426febu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00426feb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00426fefu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426ff6; }  /* 00426fef JE 0x426ff6 */
    s3_instruction(c, 0x00426ff1u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00426ff1 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00426ff4u, 2u, 0x2ebull, 0x0ull);
    goto L_00426ff8;  /* 00426ff4 JMP 0x426ff8 */
L_00426ff6: ;
    s3_instruction(c, 0x00426ff6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00426ff6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00426ff8: ;
    s3_instruction(c, 0x00426ff8u, 1u, 0x51ull, 0x0ull);
    {   /* 00426ff8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ff9u, 1u, 0x50ull, 0x0ull);
    {   /* 00426ff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ffau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00426ffa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00426ffdu, 5u, 0x1d2ee8ull, 0x0ull);
    {   /* 00426ffd CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x427002u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00427002u);
    s3_instruction(c, 0x00427002u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00427002 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00427005u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00427005 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00427009u, 5u, 0xfffdf2d1e8ull, 0x0ull);
    {   /* 00427009 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x42700eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0042700eu);
    s3_instruction(c, 0x0042700eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042700e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042700fu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0042700f LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00427015u, 5u, 0xfffdbf6be8ull, 0x0ull);
    {   /* 00427015 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x42701au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0042701au);
    s3_instruction(c, 0x0042701au, 1u, 0x56ull, 0x0ull);
    {   /* 0042701a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042701bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0042701b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00427021u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00427021 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00427025u, 5u, 0xfffdbf5be8ull, 0x0ull);
    {   /* 00427025 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x42702au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0042702au);
    s3_instruction(c, 0x0042702au, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0042702a LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00427030u, 1u, 0x50ull, 0x0ull);
    {   /* 00427030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427031u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00427031 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00427037u, 1u, 0x50ull, 0x0ull);
    {   /* 00427037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427038u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00427038 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042703bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0042703b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0042703fu, 5u, 0x11b4e8ull, 0x0ull);
    {   /* 0042703f CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x427044u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x00427044u);
    s3_instruction(c, 0x00427044u, 1u, 0x50ull, 0x0ull);
    {   /* 00427044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427045u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00427045 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427048u, 5u, 0x11d9e8ull, 0x0ull);
    {   /* 00427048 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x42704du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0042704du);
    s3_instruction(c, 0x0042704du, 1u, 0x51ull, 0x0ull);
    {   /* 0042704d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042704eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0042704e MOV ECX,ESP */
    s3_instruction(c, 0x00427050u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00427050 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00427053u, 1u, 0x50ull, 0x0ull);
    {   /* 00427053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427054u, 5u, 0xffffea84e8ull, 0x0ull);
    {   /* 00427054 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x427059u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00427059u);
    s3_instruction(c, 0x00427059u, 1u, 0x57ull, 0x0ull);
    {   /* 00427059 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042705au, 2u, 0x316aull, 0x0ull);
    {   /* 0042705a PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042705cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0042705c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042705fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0042705f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00427063u, 5u, 0x1440e8ull, 0x0ull);
    {   /* 00427063 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x427068u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00427068u);
    s3_instruction(c, 0x00427068u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427068 MOV ECX,EAX */
    s3_instruction(c, 0x0042706au, 5u, 0xc9e8ull, 0x0ull);
    {   /* 0042706a CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x42706fu);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x0042706fu);
    s3_instruction(c, 0x0042706fu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0042706f LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00427075u, 1u, 0x50ull, 0x0ull);
    {   /* 00427075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427076u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00427076 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0042707au, 5u, 0xfffdb89ee8ull, 0x0ull);
    {   /* 0042707a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42707fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042707fu);
    s3_instruction(c, 0x0042707fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042707f CMP EAX,EBX */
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
    s3_instruction(c, 0x00427081u, 1u, 0x59ull, 0x0ull);
    {   /* 00427081 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427082u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042708a; }  /* 00427082 JGE 0x42708a */
    s3_instruction(c, 0x00427084u, 1u, 0x50ull, 0x0ull);
    {   /* 00427084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427085u, 5u, 0x638d5ae8ull, 0x0ull);
    {   /* 00427085 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42708au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042708au);
L_0042708a: ;
    s3_instruction(c, 0x0042708au, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0042708a LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00427090u, 1u, 0x50ull, 0x0ull);
    {   /* 00427090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427091u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00427091 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00427095u, 5u, 0xfffdb883e8ull, 0x0ull);
    {   /* 00427095 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42709au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042709au);
    s3_instruction(c, 0x0042709au, 2u, 0xc33bull, 0x0ull);
    {   /* 0042709a CMP EAX,EBX */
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
    s3_instruction(c, 0x0042709cu, 1u, 0x59ull, 0x0ull);
    {   /* 0042709c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042709du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004270a5; }  /* 0042709d JGE 0x4270a5 */
    s3_instruction(c, 0x0042709fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042709f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004270a0u, 5u, 0x638d3fe8ull, 0x0ull);
    {   /* 004270a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4270a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004270a5u);
L_004270a5: ;
    s3_instruction(c, 0x004270a5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004270a5 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004270a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004270a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004270acu, 5u, 0xfffdf22ee8ull, 0x0ull);
    {   /* 004270ac CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4270b1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004270b1u);
    s3_instruction(c, 0x004270b1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004270b1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004270b4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004270b4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004270b8u, 5u, 0xfffdf222e8ull, 0x0ull);
    {   /* 004270b8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4270bdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004270bdu);
    s3_instruction(c, 0x004270bdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004270bd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004270c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004270c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004270c2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004270c2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004270c6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004270ce; }  /* 004270c6 JE 0x4270ce */
    s3_instruction(c, 0x004270c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004270c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004270cau, 1u, 0x50ull, 0x0ull);
    {   /* 004270ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004270cbu, 3u, 0x851ffull, 0x0ull);
    {   /* 004270cb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4270ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004270ceu);
L_004270ce: ;
    s3_instruction(c, 0x004270ceu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004270ce MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004270d1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004270d1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004270d3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004270d3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004270d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004270df; }  /* 004270d7 JE 0x4270df */
    s3_instruction(c, 0x004270d9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004270d9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004270dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004270db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004270dcu, 3u, 0x851ffull, 0x0ull);
    {   /* 004270dc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4270dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004270dfu);
L_004270df: ;
    s3_instruction(c, 0x004270dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004270df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004270e3u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 004270e3 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x004270e6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004270f6; }  /* 004270e6 JE 0x4270f6 */
    s3_instruction(c, 0x004270e8u, 2u, 0x6aull, 0x0ull);
    {   /* 004270e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004270eau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004270ea LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004270edu, 5u, 0x1bd1e8ull, 0x0ull);
    {   /* 004270ed CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4270f2u);
        recomp_call(c, 0x428cc3u);
    }
    s3_verify_return(c, 0x004270f2u);
    s3_instruction(c, 0x004270f2u, 4u, 0xe06583ull, 0x0ull);
    {   /* 004270f2 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004270f6: ;
    s3_instruction(c, 0x004270f6u, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 004270f6 MOV ESI,dword ptr [EBP + -0x38] */
L_004270f9: ;
    s3_instruction(c, 0x004270f9u, 3u, 0xc47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc4u));  /* 004270f9 MOV EDI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004270fcu, 4u, 0x28ec4583ull, 0x0ull);
    {   /* 004270fc ADD dword ptr [EBP + -0x14],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x00427100u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00427100 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00427103u, 3u, 0xd045ffull, 0x0ull);
    {   /* 00427103 INC dword ptr [EBP + -0x30] */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00427106u, 7u, 0x147ec7d81ull, 0x0ull);
    {   /* 00427106 CMP dword ptr [EBP + -0x14],0x147 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x147u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042710du, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 0042710d MOV dword ptr [EBP + -0x3c],EDI */
    s3_instruction(c, 0x00427110u, 6u, 0xfffffc2b8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00426d41; }  /* 00427110 JL 0x426d41 */
    s3_instruction(c, 0x00427116u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00427116 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00427119u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00427119 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042711du, 2u, 0xc085ull, 0x0ull);
    {   /* 0042711d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042711fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427127; }  /* 0042711f JE 0x427127 */
    s3_instruction(c, 0x00427121u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00427121 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00427123u, 1u, 0x50ull, 0x0ull);
    {   /* 00427123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427124u, 3u, 0x851ffull, 0x0ull);
    {   /* 00427124 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x427127u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427127u);
L_00427127: ;
    s3_instruction(c, 0x00427127u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00427127 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042712au, 1u, 0x5full, 0x0ull);
    {   /* 0042712a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042712bu, 1u, 0x5eull, 0x0ull);
    {   /* 0042712b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042712cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042712c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00427133u, 1u, 0x5bull, 0x0ull);
    {   /* 00427133 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00427134u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00427134 LEAVE */
    s3_instruction(c, 0x00427135u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00427135 RET 0x4 */
}
void fn_004271b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004271b6u, 5u, 0xa78b7fb8ull, 0x0ull);
    c->r[0] = 0xa78b7fu;  /* 004271b6 MOV EAX,0xa78b7f */
    s3_instruction(c, 0x004271bbu, 5u, 0x6399d8e8ull, 0x0ull);
    {   /* 004271bb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4271c0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004271c0u);
    s3_instruction(c, 0x004271c0u, 3u, 0x7cec83ull, 0x0ull);
    {   /* 004271c0 SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x004271c3u, 1u, 0x53ull, 0x0ull);
    {   /* 004271c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004271c4u, 1u, 0x56ull, 0x0ull);
    {   /* 004271c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004271c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004271c5 MOV ESI,ECX */
    s3_instruction(c, 0x004271c7u, 1u, 0x57ull, 0x0ull);
    {   /* 004271c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004271c8u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 004271c8 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x004271cbu, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 004271cb MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x004271d1u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 004271d1 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x004271d4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004271d4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004271d8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004271d8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004271dbu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 004271db SHL EAX,0x3 */
    s3_instruction(c, 0x004271deu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004271de MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004271e1u, 7u, 0x82f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x82u));  /* 004271e1 MOV dword ptr [EBP + -0x10],0x82 */
    s3_instruction(c, 0x004271e8u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 004271e8 MOV EBX,0xbf6300 */
L_004271ed: ;
    s3_instruction(c, 0x004271edu, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 004271ed MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x004271f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004271f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004271f5u, 6u, 0x3bb840full, 0x0ull);
    if (c->eflags_zf) { goto L_004275b6; }  /* 004271f5 JE 0x4275b6 */
    s3_instruction(c, 0x004271fbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004271fb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004271feu, 3u, 0xfc483bull, 0x0ull);
    {   /* 004271fe CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427201u, 6u, 0x3af830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004275b6; }  /* 00427201 JAE 0x4275b6 */
    s3_instruction(c, 0x00427207u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00427207 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0042720au, 6u, 0xd08603ull, 0x0ull);
    {   /* 0042720a ADD EAX,dword ptr [ESI + 0xd0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xd0u));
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
    s3_instruction(c, 0x00427210u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00427210 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00427213u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00427213 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00427216u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00427216 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00427219u, 5u, 0x180ae8ull, 0x0ull);
    {   /* 00427219 CALL 0x428a28 */
        c->r[4] -= 4; wr32(c->r[4], 0x42721eu);
        CALL_FN(00428a28);
    }
    s3_verify_return(c, 0x0042721eu);
    s3_instruction(c, 0x0042721eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0042721e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00427221u, 6u, 0x60c8639ull, 0x0ull);
    {   /* 00427221 CMP dword ptr [ESI + 0x60c],EAX */
        uint32_t ad_ = (c->r[6] + 0x60cu);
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
    s3_instruction(c, 0x00427227u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00427227 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042722bu, 6u, 0x84850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004272b5; }  /* 0042722b JNE 0x4272b5 */
    s3_instruction(c, 0x00427231u, 2u, 0x36aull, 0x0ull);
    {   /* 00427231 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427233u, 5u, 0xff68ull, 0x0ull);
    {   /* 00427233 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427238u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00427238 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0042723bu, 5u, 0xfffdbd6be8ull, 0x0ull);
    {   /* 0042723b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x427240u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00427240u);
    s3_instruction(c, 0x00427240u, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 00427240 MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00427246u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00427246 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00427249u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00427249 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042724cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042724c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042724eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0042724e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00427252u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427261; }  /* 00427252 JNE 0x427261 */
    s3_instruction(c, 0x00427254u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00427254 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427259u, 5u, 0x638b86e8ull, 0x0ull);
    {   /* 00427259 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42725eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042725eu);
    s3_instruction(c, 0x0042725eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042725e MOV EAX,dword ptr [EBP + 0x8] */
L_00427261: ;
    s3_instruction(c, 0x00427261u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00427261 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00427264u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00427264 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00427266u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00427266 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00427269u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00427269 MOV EDI,ESP */
    s3_instruction(c, 0x0042726bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0042726b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042726eu, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 0042726e LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00427271u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427271 MOVSD */
    s3_instruction(c, 0x00427272u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427272 MOVSD */
    s3_instruction(c, 0x00427273u, 3u, 0xfdc283ull, 0x0ull);
    {   /* 00427273 ADD EDX,-0x3 */
        uint32_t a_ = c->r[2], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x00427276u, 1u, 0x52ull, 0x0ull);
    {   /* 00427276 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427277u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427277 MOVSD */
    s3_instruction(c, 0x00427278u, 5u, 0x11168ull, 0x0ull);
    {   /* 00427278 PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042727du, 1u, 0x50ull, 0x0ull);
    {   /* 0042727d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042727eu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0042727e MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00427281u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427281 MOVSD */
    s3_instruction(c, 0x00427282u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00427282 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x427288u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427288u);
    s3_instruction(c, 0x00427288u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427288 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042728au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042729a; }  /* 0042728a JGE 0x42729a */
    s3_instruction(c, 0x0042728cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0042728c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427291u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00427291 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427294u, 1u, 0x50ull, 0x0ull);
    {   /* 00427294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427295u, 5u, 0x638b58e8ull, 0x0ull);
    {   /* 00427295 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42729au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0042729au);
L_0042729a: ;
    s3_instruction(c, 0x0042729au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0042729a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0042729du, 1u, 0x50ull, 0x0ull);
    {   /* 0042729d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042729eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0042729e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004272a2u, 5u, 0xfffdb676e8ull, 0x0ull);
    {   /* 004272a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4272a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004272a7u);
    s3_instruction(c, 0x004272a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004272a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004272a9u, 1u, 0x59ull, 0x0ull);
    {   /* 004272a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004272aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004272b2; }  /* 004272aa JGE 0x4272b2 */
    s3_instruction(c, 0x004272acu, 1u, 0x50ull, 0x0ull);
    {   /* 004272ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272adu, 5u, 0x638b32e8ull, 0x0ull);
    {   /* 004272ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4272b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004272b2u);
L_004272b2: ;
    s3_instruction(c, 0x004272b2u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 004272b2 MOV ESI,dword ptr [EBP + -0x24] */
L_004272b5: ;
    s3_instruction(c, 0x004272b5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004272b5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004272b8u, 5u, 0x13f8e8ull, 0x0ull);
    {   /* 004272b8 CALL 0x4286b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4272bdu);
        recomp_call(c, 0x4286b5u);
    }
    s3_verify_return(c, 0x004272bdu);
    s3_instruction(c, 0x004272bdu, 1u, 0x51ull, 0x0ull);
    {   /* 004272bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272beu, 1u, 0x51ull, 0x0ull);
    {   /* 004272be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272bfu, 3u, 0x48c083ull, 0x0ull);
    {   /* 004272bf ADD EAX,0x48 */
        uint32_t a_ = c->r[0], b_ = 0x48u;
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
    s3_instruction(c, 0x004272c2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004272c2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004272c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004272c5 MOV ECX,ESP */
    s3_instruction(c, 0x004272c7u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004272c7 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004272cau, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 004272ca MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x004272cdu, 5u, 0x15dde8ull, 0x0ull);
    {   /* 004272cd CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x4272d2u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x004272d2u);
    s3_instruction(c, 0x004272d2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004272d2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004272d6u, 5u, 0x111de8ull, 0x0ull);
    {   /* 004272d6 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4272dbu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x004272dbu);
    s3_instruction(c, 0x004272dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004272db MOV ECX,EAX */
    s3_instruction(c, 0x004272ddu, 5u, 0x1a2ed6e8ull, 0x0ull);
    {   /* 004272dd CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4272e2u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x004272e2u);
    s3_instruction(c, 0x004272e2u, 2u, 0xff33ull, 0x0ull);
    {   /* 004272e2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004272e4u, 1u, 0x57ull, 0x0ull);
    {   /* 004272e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004272e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272e6u, 1u, 0x57ull, 0x0ull);
    {   /* 004272e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272e7u, 1u, 0x57ull, 0x0ull);
    {   /* 004272e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272e8u, 1u, 0x57ull, 0x0ull);
    {   /* 004272e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004272e9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004272e9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004272ecu, 5u, 0x13c4e8ull, 0x0ull);
    {   /* 004272ec CALL 0x4286b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4272f1u);
        recomp_call(c, 0x4286b5u);
    }
    s3_verify_return(c, 0x004272f1u);
    s3_instruction(c, 0x004272f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004272f1 MOV ECX,EAX */
    s3_instruction(c, 0x004272f3u, 3u, 0x48c183ull, 0x0ull);
    {   /* 004272f3 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x004272f6u, 5u, 0xf49e8ull, 0x0ull);
    {   /* 004272f6 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x4272fbu);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x004272fbu);
    s3_instruction(c, 0x004272fbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004272fb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004272fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004272fd MOV ECX,EAX */
    s3_instruction(c, 0x004272ffu, 3u, 0x452ffull, 0x0ull);
    {   /* 004272ff CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x427302u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427302u);
    s3_instruction(c, 0x00427302u, 1u, 0x50ull, 0x0ull);
    {   /* 00427302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427303u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00427303 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00427306u, 3u, 0x1fc083ull, 0x0ull);
    {   /* 00427306 ADD EAX,0x1f */
        uint32_t a_ = c->r[0], b_ = 0x1fu;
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
    s3_instruction(c, 0x00427309u, 1u, 0x50ull, 0x0ull);
    {   /* 00427309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042730au, 5u, 0xee68ull, 0x0ull);
    {   /* 0042730a PUSH 0xee */
        uint32_t v_ = 0xeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042730fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0042730f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00427312u, 5u, 0x139ee8ull, 0x0ull);
    {   /* 00427312 CALL 0x4286b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x427317u);
        recomp_call(c, 0x4286b5u);
    }
    s3_verify_return(c, 0x00427317u);
    s3_instruction(c, 0x00427317u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427317 MOV ECX,EAX */
    s3_instruction(c, 0x00427319u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00427319 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x0042731cu, 5u, 0xf08e8ull, 0x0ull);
    {   /* 0042731c CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x427321u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x00427321u);
    s3_instruction(c, 0x00427321u, 1u, 0x50ull, 0x0ull);
    {   /* 00427321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427322u, 1u, 0x51ull, 0x0ull);
    {   /* 00427322 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427323u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00427323 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00427326u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00427326 MOV ECX,ESP */
    s3_instruction(c, 0x00427328u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427328 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0042732bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042732b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042732cu, 5u, 0xeace8ull, 0x0ull);
    {   /* 0042732c CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x427331u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00427331u);
    s3_instruction(c, 0x00427331u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00427331 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00427335u, 5u, 0x10bee8ull, 0x0ull);
    {   /* 00427335 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x42733au);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x0042733au);
    s3_instruction(c, 0x0042733au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042733a MOV ECX,EAX */
    s3_instruction(c, 0x0042733cu, 5u, 0x1af117e8ull, 0x0ull);
    {   /* 0042733c CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x427341u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x00427341u);
    s3_instruction(c, 0x00427341u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00427341 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427344u, 3u, 0x3cc083ull, 0x0ull);
    {   /* 00427344 ADD EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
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
    s3_instruction(c, 0x00427347u, 1u, 0x50ull, 0x0ull);
    {   /* 00427347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427348u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00427348 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042734bu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0042734b MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0042734eu, 5u, 0xffff0e76e8ull, 0x0ull);
    {   /* 0042734e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x427353u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00427353u);
    s3_instruction(c, 0x00427353u, 5u, 0xa068ull, 0x0ull);
    {   /* 00427353 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427358u, 1u, 0x51ull, 0x0ull);
    {   /* 00427358 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427359u, 6u, 0xd8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xd8u);  /* 00427359 LEA EDI,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0042735fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0042735f MOV ECX,ESP */
    s3_instruction(c, 0x00427361u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427361 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00427364u, 1u, 0x57ull, 0x0ull);
    {   /* 00427364 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427365u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00427365 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00427369u, 5u, 0x110fe8ull, 0x0ull);
    {   /* 00427369 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x42736eu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x0042736eu);
    s3_instruction(c, 0x0042736eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0042736e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00427371u, 1u, 0x50ull, 0x0ull);
    {   /* 00427371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427372u, 5u, 0x56197ce8ull, 0x0ull);
    {   /* 00427372 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x427377u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00427377u);
    s3_instruction(c, 0x00427377u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00427377 ADD ESP,0xc */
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
    s3_instruction(c, 0x0042737au, 1u, 0x53ull, 0x0ull);
    {   /* 0042737a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042737bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0042737b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00427381u, 5u, 0xfffdbbffe8ull, 0x0ull);
    {   /* 00427381 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x427386u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00427386u);
    s3_instruction(c, 0x00427386u, 1u, 0x53ull, 0x0ull);
    {   /* 00427386 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427387u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00427387 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0042738au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0042738a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0042738eu, 5u, 0xfffdbbf2e8ull, 0x0ull);
    {   /* 0042738e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x427393u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00427393u);
    s3_instruction(c, 0x00427393u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00427393 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00427397u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00427397 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0042739du, 1u, 0x50ull, 0x0ull);
    {   /* 0042739d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042739eu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0042739e LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004273a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004273a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273a2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004273a2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004273a5u, 5u, 0xe4ee8ull, 0x0ull);
    {   /* 004273a5 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4273aau);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x004273aau);
    s3_instruction(c, 0x004273aau, 1u, 0x50ull, 0x0ull);
    {   /* 004273aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273abu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004273ab LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004273aeu, 5u, 0xe73e8ull, 0x0ull);
    {   /* 004273ae CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4273b3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004273b3u);
    s3_instruction(c, 0x004273b3u, 1u, 0x51ull, 0x0ull);
    {   /* 004273b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273b4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004273b4 MOV ECX,ESP */
    s3_instruction(c, 0x004273b6u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004273b6 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004273b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004273b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273bau, 5u, 0xffffe71ee8ull, 0x0ull);
    {   /* 004273ba CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4273bfu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004273bfu);
    s3_instruction(c, 0x004273bfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004273bf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273c2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004273c2 MOV ECX,EDI */
    s3_instruction(c, 0x004273c4u, 5u, 0x11768ull, 0x0ull);
    {   /* 004273c4 PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273c9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004273c9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004273cdu, 5u, 0x10d6e8ull, 0x0ull);
    {   /* 004273cd CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4273d2u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004273d2u);
    s3_instruction(c, 0x004273d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004273d2 MOV ECX,EAX */
    s3_instruction(c, 0x004273d4u, 5u, 0xfffffd5fe8ull, 0x0ull);
    {   /* 004273d4 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x4273d9u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x004273d9u);
    s3_instruction(c, 0x004273d9u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004273d9 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004273dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004273dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273ddu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004273dd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004273e1u, 5u, 0xfffdb537e8ull, 0x0ull);
    {   /* 004273e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4273e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004273e6u);
    s3_instruction(c, 0x004273e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004273e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004273e8u, 1u, 0x59ull, 0x0ull);
    {   /* 004273e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004273e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004273f1; }  /* 004273e9 JGE 0x4273f1 */
    s3_instruction(c, 0x004273ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004273eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273ecu, 5u, 0x6389f3e8ull, 0x0ull);
    {   /* 004273ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4273f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004273f1u);
L_004273f1: ;
    s3_instruction(c, 0x004273f1u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004273f1 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004273f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004273f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004273f8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004273f8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004273fcu, 5u, 0xfffdb51ce8ull, 0x0ull);
    {   /* 004273fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x427401u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00427401u);
    s3_instruction(c, 0x00427401u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427401 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427403u, 1u, 0x59ull, 0x0ull);
    {   /* 00427403 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427404u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042740c; }  /* 00427404 JGE 0x42740c */
    s3_instruction(c, 0x00427406u, 1u, 0x50ull, 0x0ull);
    {   /* 00427406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427407u, 5u, 0x6389d8e8ull, 0x0ull);
    {   /* 00427407 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42740cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042740cu);
L_0042740c: ;
    s3_instruction(c, 0x0042740cu, 4u, 0xec6583ull, 0x0ull);
    {   /* 0042740c AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427410u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00427410 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427413u, 2u, 0x16aull, 0x0ull);
    {   /* 00427413 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427415u, 3u, 0x3070ffull, 0x0ull);
    {   /* 00427415 PUSH dword ptr [EAX + 0x30] */
        uint32_t v_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427418u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00427418 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042741bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042741b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042741cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0042741c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00427420u, 5u, 0x56126be8ull, 0x0ull);
    {   /* 00427420 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x427425u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00427425u);
    s3_instruction(c, 0x00427425u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00427425 ADD ESP,0xc */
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
    s3_instruction(c, 0x00427428u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00427428 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0042742bu, 5u, 0x160768ull, 0x0ull);
    {   /* 0042742b PUSH 0x1607 */
        uint32_t v_ = 0x1607u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427430u, 1u, 0x50ull, 0x0ull);
    {   /* 00427430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427431u, 5u, 0x3773cfe8ull, 0x0ull);
    {   /* 00427431 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x427436u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00427436u);
    s3_instruction(c, 0x00427436u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427436 MOV ECX,EAX */
    s3_instruction(c, 0x00427438u, 5u, 0xfffdf018e8ull, 0x0ull);
    {   /* 00427438 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x42743du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0042743du);
    s3_instruction(c, 0x0042743du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0042743d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0042743fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042743f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427441u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00427441 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00427445u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042744c; }  /* 00427445 JE 0x42744c */
    s3_instruction(c, 0x00427447u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00427447 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0042744au, 2u, 0x2ebull, 0x0ull);
    goto L_0042744e;  /* 0042744a JMP 0x42744e */
L_0042744c: ;
    s3_instruction(c, 0x0042744cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0042744c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042744e: ;
    s3_instruction(c, 0x0042744eu, 1u, 0x51ull, 0x0ull);
    {   /* 0042744e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042744fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042744f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427450u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00427450 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00427453u, 5u, 0x18d8e8ull, 0x0ull);
    {   /* 00427453 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x427458u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00427458u);
    s3_instruction(c, 0x00427458u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00427458 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0042745bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0042745b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0042745fu, 5u, 0xfffdee7be8ull, 0x0ull);
    {   /* 0042745f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x427464u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00427464u);
    s3_instruction(c, 0x00427464u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00427464 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00427467u, 1u, 0x50ull, 0x0ull);
    {   /* 00427467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427468u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00427468 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x42746eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042746eu);
    s3_instruction(c, 0x0042746eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0042746e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00427471u, 1u, 0x53ull, 0x0ull);
    {   /* 00427471 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427472u, 1u, 0x50ull, 0x0ull);
    {   /* 00427472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427473u, 5u, 0xfffdb714e8ull, 0x0ull);
    {   /* 00427473 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x427478u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00427478u);
    s3_instruction(c, 0x00427478u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427478 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042747au, 1u, 0x59ull, 0x0ull);
    {   /* 0042747a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042747bu, 1u, 0x59ull, 0x0ull);
    {   /* 0042747b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042747cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00427484; }  /* 0042747c JGE 0x427484 */
    s3_instruction(c, 0x0042747eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042747e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042747fu, 5u, 0x638960e8ull, 0x0ull);
    {   /* 0042747f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x427484u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00427484u);
L_00427484: ;
    s3_instruction(c, 0x00427484u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00427484 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00427487u, 1u, 0x50ull, 0x0ull);
    {   /* 00427487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427488u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00427488 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0042748cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0042748c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x427492u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427492u);
    s3_instruction(c, 0x00427492u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00427492 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00427495u, 1u, 0x53ull, 0x0ull);
    {   /* 00427495 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427496u, 1u, 0x50ull, 0x0ull);
    {   /* 00427496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427497u, 5u, 0xfffdb6f0e8ull, 0x0ull);
    {   /* 00427497 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x42749cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0042749cu);
    s3_instruction(c, 0x0042749cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042749c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042749eu, 1u, 0x59ull, 0x0ull);
    {   /* 0042749e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042749fu, 1u, 0x59ull, 0x0ull);
    {   /* 0042749f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004274a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004274a8; }  /* 004274a0 JGE 0x4274a8 */
    s3_instruction(c, 0x004274a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004274a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274a3u, 5u, 0x63893ce8ull, 0x0ull);
    {   /* 004274a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4274a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004274a8u);
L_004274a8: ;
    s3_instruction(c, 0x004274a8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004274a8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004274abu, 1u, 0x50ull, 0x0ull);
    {   /* 004274ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274acu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004274ac LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004274afu, 1u, 0x50ull, 0x0ull);
    {   /* 004274af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004274b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004274b3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004274b3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004274b7u, 5u, 0xd3ce8ull, 0x0ull);
    {   /* 004274b7 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4274bcu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x004274bcu);
    s3_instruction(c, 0x004274bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004274bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274bdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004274bd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004274c0u, 5u, 0xd61e8ull, 0x0ull);
    {   /* 004274c0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4274c5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004274c5u);
    s3_instruction(c, 0x004274c5u, 1u, 0x51ull, 0x0ull);
    {   /* 004274c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274c6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004274c6 MOV ECX,ESP */
    s3_instruction(c, 0x004274c8u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004274c8 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004274cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004274cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274ccu, 5u, 0xffffe60ce8ull, 0x0ull);
    {   /* 004274cc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4274d1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004274d1u);
    s3_instruction(c, 0x004274d1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004274d1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004274d4u, 3u, 0x12c083ull, 0x0ull);
    {   /* 004274d4 ADD EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x004274d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004274d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274d8u, 5u, 0x11768ull, 0x0ull);
    {   /* 004274d8 PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274ddu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004274dd MOV ECX,EDI */
    s3_instruction(c, 0x004274dfu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004274df MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004274e3u, 5u, 0xfc0e8ull, 0x0ull);
    {   /* 004274e3 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4274e8u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004274e8u);
    s3_instruction(c, 0x004274e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004274e8 MOV ECX,EAX */
    s3_instruction(c, 0x004274eau, 5u, 0xfffffc49e8ull, 0x0ull);
    {   /* 004274ea CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x4274efu);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x004274efu);
    s3_instruction(c, 0x004274efu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004274ef LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004274f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004274f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004274f3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004274f3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004274f7u, 5u, 0xfffdb421e8ull, 0x0ull);
    {   /* 004274f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4274fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004274fcu);
    s3_instruction(c, 0x004274fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004274fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004274feu, 1u, 0x59ull, 0x0ull);
    {   /* 004274fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004274ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00427507; }  /* 004274ff JGE 0x427507 */
    s3_instruction(c, 0x00427501u, 1u, 0x50ull, 0x0ull);
    {   /* 00427501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427502u, 5u, 0x6388dde8ull, 0x0ull);
    {   /* 00427502 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x427507u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00427507u);
L_00427507: ;
    s3_instruction(c, 0x00427507u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00427507 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0042750au, 1u, 0x50ull, 0x0ull);
    {   /* 0042750a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042750bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0042750b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0042750fu, 5u, 0xfffdb409e8ull, 0x0ull);
    {   /* 0042750f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x427514u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00427514u);
    s3_instruction(c, 0x00427514u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427514 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427516u, 1u, 0x59ull, 0x0ull);
    {   /* 00427516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427517u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042751f; }  /* 00427517 JGE 0x42751f */
    s3_instruction(c, 0x00427519u, 1u, 0x50ull, 0x0ull);
    {   /* 00427519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042751au, 5u, 0x6388c5e8ull, 0x0ull);
    {   /* 0042751a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42751fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042751fu);
L_0042751f: ;
    s3_instruction(c, 0x0042751fu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0042751f MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427522u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00427522 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00427525u, 5u, 0x1213e8ull, 0x0ull);
    {   /* 00427525 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x42752au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0042752au);
    s3_instruction(c, 0x0042752au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0042752a CDQ */
    s3_instruction(c, 0x0042752bu, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 0042752b MOV ECX,0xf4240 */
    s3_instruction(c, 0x00427530u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x427530u);  /* 00427530 IDIV ECX */
    s3_instruction(c, 0x00427532u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00427532 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427535u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427541; }  /* 00427535 JE 0x427541 */
    s3_instruction(c, 0x00427537u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00427537 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042753au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427541; }  /* 0042753a JE 0x427541 */
    s3_instruction(c, 0x0042753cu, 3u, 0x4f883ull, 0x0ull);
    {   /* 0042753c CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042753fu, 2u, 0x4575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427586; }  /* 0042753f JNE 0x427586 */
L_00427541: ;
    s3_instruction(c, 0x00427541u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00427541 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427544u, 3u, 0x4c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4cu));  /* 00427544 MOV ECX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x00427547u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00427547 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00427549u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00427549 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x42754cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042754cu);
    s3_instruction(c, 0x0042754cu, 2u, 0x6aull, 0x0ull);
    {   /* 0042754c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042754eu, 1u, 0x51ull, 0x0ull);
    {   /* 0042754e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042754fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0042754f MOV EDI,EAX */
    s3_instruction(c, 0x00427551u, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 00427551 LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00427557u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00427557 MOV ECX,ESP */
    s3_instruction(c, 0x00427559u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427559 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0042755cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042755c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042755du, 5u, 0xc60e8ull, 0x0ull);
    {   /* 0042755d CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x427562u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00427562u);
    s3_instruction(c, 0x00427562u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00427562 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00427565u, 1u, 0x57ull, 0x0ull);
    {   /* 00427565 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427566u, 3u, 0x11c083ull, 0x0ull);
    {   /* 00427566 ADD EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x00427569u, 1u, 0x50ull, 0x0ull);
    {   /* 00427569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042756au, 5u, 0xec68ull, 0x0ull);
    {   /* 0042756a PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042756fu, 1u, 0x51ull, 0x0ull);
    {   /* 0042756f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427570u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00427570 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00427573u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00427573 MOV ECX,ESP */
    s3_instruction(c, 0x00427575u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427575 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00427578u, 1u, 0x50ull, 0x0ull);
    {   /* 00427578 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427579u, 5u, 0xc5fe8ull, 0x0ull);
    {   /* 00427579 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x42757eu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0042757eu);
    s3_instruction(c, 0x0042757eu, 5u, 0x560dc2e8ull, 0x0ull);
    {   /* 0042757e CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x427583u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x00427583u);
    s3_instruction(c, 0x00427583u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00427583 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_00427586: ;
    s3_instruction(c, 0x00427586u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00427586 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00427589u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00427589 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0042758du, 5u, 0xfffded4de8ull, 0x0ull);
    {   /* 0042758d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x427592u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00427592u);
    s3_instruction(c, 0x00427592u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00427592 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00427595u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00427595 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00427599u, 5u, 0xfffded41e8ull, 0x0ull);
    {   /* 00427599 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x42759eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0042759eu);
    s3_instruction(c, 0x0042759eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0042759e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004275a2u, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 004275a2 CMP dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x004275a6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004275b6; }  /* 004275a6 JE 0x4275b6 */
    s3_instruction(c, 0x004275a8u, 2u, 0x6aull, 0x0ull);
    {   /* 004275a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004275aau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004275aa LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004275adu, 5u, 0x1711e8ull, 0x0ull);
    {   /* 004275ad CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4275b2u);
        recomp_call(c, 0x428cc3u);
    }
    s3_verify_return(c, 0x004275b2u);
    s3_instruction(c, 0x004275b2u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 004275b2 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004275b6: ;
    s3_instruction(c, 0x004275b6u, 4u, 0x8e04583ull, 0x0ull);
    {   /* 004275b6 ADD dword ptr [EBP + -0x20],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x004275bau, 4u, 0x28f04583ull, 0x0ull);
    {   /* 004275ba ADD dword ptr [EBP + -0x10],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x004275beu, 3u, 0xe445ffull, 0x0ull);
    {   /* 004275be INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004275c1u, 7u, 0x14af07d81ull, 0x0ull);
    {   /* 004275c1 CMP dword ptr [EBP + -0x10],0x14a */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x14au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004275c8u, 6u, 0xfffffc1f8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004271ed; }  /* 004275c8 JL 0x4271ed */
    s3_instruction(c, 0x004275ceu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004275ce MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004275d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004275d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004275d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004275d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004275d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004275df; }  /* 004275d7 JE 0x4275df */
    s3_instruction(c, 0x004275d9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004275d9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004275dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004275db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004275dcu, 3u, 0x851ffull, 0x0ull);
    {   /* 004275dc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4275dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004275dfu);
L_004275df: ;
    s3_instruction(c, 0x004275dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004275df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004275e2u, 1u, 0x5full, 0x0ull);
    {   /* 004275e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004275e3u, 1u, 0x5eull, 0x0ull);
    {   /* 004275e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004275e4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004275e4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004275ebu, 1u, 0x5bull, 0x0ull);
    {   /* 004275eb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004275ecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004275ec LEAVE */
    s3_instruction(c, 0x004275edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004275ed RET 0x4 */
}
void fn_004275f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004275f0u, 5u, 0xa78bd4b8ull, 0x0ull);
    c->r[0] = 0xa78bd4u;  /* 004275f0 MOV EAX,0xa78bd4 */
    s3_instruction(c, 0x004275f5u, 5u, 0x63959ee8ull, 0x0ull);
    {   /* 004275f5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4275fau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004275fau);
    s3_instruction(c, 0x004275fau, 3u, 0x28ec83ull, 0x0ull);
    {   /* 004275fa SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x004275fdu, 1u, 0x53ull, 0x0ull);
    {   /* 004275fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004275feu, 1u, 0x56ull, 0x0ull);
    {   /* 004275fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004275ffu, 1u, 0x57ull, 0x0ull);
    {   /* 004275ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427600u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00427600 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427604u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00427604 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427608u, 2u, 0x16aull, 0x0ull);
    {   /* 00427608 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042760au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0042760a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042760du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0042760d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00427610u, 1u, 0x50ull, 0x0ull);
    {   /* 00427610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427611u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00427611 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00427615u, 5u, 0x561076e8ull, 0x0ull);
    {   /* 00427615 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x42761au);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x0042761au);
    s3_instruction(c, 0x0042761au, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0042761a MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00427620u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00427620 ADD ESP,0xc */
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
    s3_instruction(c, 0x00427623u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00427623 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00427626u, 1u, 0x50ull, 0x0ull);
    {   /* 00427626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427627u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00427627 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x427629u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427629u);
    s3_instruction(c, 0x00427629u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00427629 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0042762eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0042762e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00427631u, 1u, 0x57ull, 0x0ull);
    {   /* 00427631 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427632u, 1u, 0x50ull, 0x0ull);
    {   /* 00427632 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427633u, 5u, 0xfffdb554e8ull, 0x0ull);
    {   /* 00427633 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x427638u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00427638u);
    s3_instruction(c, 0x00427638u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427638 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042763au, 1u, 0x59ull, 0x0ull);
    {   /* 0042763a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042763bu, 1u, 0x59ull, 0x0ull);
    {   /* 0042763b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042763cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00427644; }  /* 0042763c JGE 0x427644 */
    s3_instruction(c, 0x0042763eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042763e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042763fu, 5u, 0x6387a0e8ull, 0x0ull);
    {   /* 0042763f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x427644u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00427644u);
L_00427644: ;
    s3_instruction(c, 0x00427644u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00427644 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00427647u, 1u, 0x50ull, 0x0ull);
    {   /* 00427647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427648u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00427648 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042764bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0042764b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0042764fu, 5u, 0xbd2e8ull, 0x0ull);
    {   /* 0042764f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x427654u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00427654u);
    s3_instruction(c, 0x00427654u, 1u, 0x51ull, 0x0ull);
    {   /* 00427654 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427655u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00427655 MOV ECX,ESP */
    s3_instruction(c, 0x00427657u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00427657 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0042765au, 1u, 0x50ull, 0x0ull);
    {   /* 0042765a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042765bu, 5u, 0xffffe47de8ull, 0x0ull);
    {   /* 0042765b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x427660u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00427660u);
    s3_instruction(c, 0x00427660u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00427660 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00427663u, 2u, 0x186aull, 0x0ull);
    {   /* 00427663 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427665u, 1u, 0x50ull, 0x0ull);
    {   /* 00427665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427666u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00427666 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0042766au, 5u, 0x563098e8ull, 0x0ull);
    {   /* 0042766a CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x42766fu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0042766fu);
    s3_instruction(c, 0x0042766fu, 1u, 0x59ull, 0x0ull);
    {   /* 0042766f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427670u, 1u, 0x59ull, 0x0ull);
    {   /* 00427670 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427671u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427671 MOV ECX,EAX */
    s3_instruction(c, 0x00427673u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00427673 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00427677u, 5u, 0xe2ce8ull, 0x0ull);
    {   /* 00427677 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x42767cu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0042767cu);
    s3_instruction(c, 0x0042767cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042767c MOV ECX,EAX */
    s3_instruction(c, 0x0042767eu, 5u, 0x1abe8ull, 0x0ull);
    {   /* 0042767e CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x427683u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00427683u);
    s3_instruction(c, 0x00427683u, 5u, 0x1bfbbull, 0x0ull);
    c->r[3] = 0x1bfu;  /* 00427683 MOV EBX,0x1bf */
    s3_instruction(c, 0x00427688u, 2u, 0xd82bull, 0x0ull);
    {   /* 00427688 SUB EBX,EAX */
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
    s3_instruction(c, 0x0042768au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0042768a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042768du, 2u, 0xc085ull, 0x0ull);
    {   /* 0042768d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042768fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0042768f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00427693u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042769b; }  /* 00427693 JE 0x42769b */
    s3_instruction(c, 0x00427695u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00427695 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00427697u, 1u, 0x50ull, 0x0ull);
    {   /* 00427697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427698u, 3u, 0x851ffull, 0x0ull);
    {   /* 00427698 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x42769bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042769bu);
L_0042769b: ;
    s3_instruction(c, 0x0042769bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0042769b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042769eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042769e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042769fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0042769f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004276a3u, 5u, 0xfffdb275e8ull, 0x0ull);
    {   /* 004276a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4276a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004276a8u);
    s3_instruction(c, 0x004276a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004276a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004276aau, 1u, 0x59ull, 0x0ull);
    {   /* 004276aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004276abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004276b3; }  /* 004276ab JGE 0x4276b3 */
    s3_instruction(c, 0x004276adu, 1u, 0x50ull, 0x0ull);
    {   /* 004276ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276aeu, 5u, 0x638731e8ull, 0x0ull);
    {   /* 004276ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4276b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004276b3u);
L_004276b3: ;
    s3_instruction(c, 0x004276b3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004276b3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004276b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004276b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276b7u, 2u, 0xd6ffull, 0x0ull);
    {   /* 004276b7 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4276b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004276b9u);
    s3_instruction(c, 0x004276b9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004276b9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004276bcu, 1u, 0x57ull, 0x0ull);
    {   /* 004276bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004276bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276beu, 5u, 0xfffdb4c9e8ull, 0x0ull);
    {   /* 004276be CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4276c3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004276c3u);
    s3_instruction(c, 0x004276c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004276c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004276c5u, 1u, 0x59ull, 0x0ull);
    {   /* 004276c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004276c6u, 1u, 0x59ull, 0x0ull);
    {   /* 004276c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004276c7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004276cf; }  /* 004276c7 JGE 0x4276cf */
    s3_instruction(c, 0x004276c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004276c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276cau, 5u, 0x638715e8ull, 0x0ull);
    {   /* 004276ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4276cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004276cfu);
L_004276cf: ;
    s3_instruction(c, 0x004276cfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004276cf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004276d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004276d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276d3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004276d3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004276d7u, 2u, 0xd6ffull, 0x0ull);
    {   /* 004276d7 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4276d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004276d9u);
    s3_instruction(c, 0x004276d9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004276d9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004276dcu, 1u, 0x57ull, 0x0ull);
    {   /* 004276dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004276dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276deu, 5u, 0xfffdb4a9e8ull, 0x0ull);
    {   /* 004276de CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4276e3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004276e3u);
    s3_instruction(c, 0x004276e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004276e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004276e5u, 1u, 0x59ull, 0x0ull);
    {   /* 004276e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004276e6u, 1u, 0x59ull, 0x0ull);
    {   /* 004276e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004276e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004276ef; }  /* 004276e7 JGE 0x4276ef */
    s3_instruction(c, 0x004276e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004276e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276eau, 5u, 0x6386f5e8ull, 0x0ull);
    {   /* 004276ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4276efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004276efu);
L_004276ef: ;
    s3_instruction(c, 0x004276efu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004276ef LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004276f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004276f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276f3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004276f3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004276f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004276f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276f7u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004276f7 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004276fau, 2u, 0x196aull, 0x0ull);
    {   /* 004276fa PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004276fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004276fdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004276fd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00427701u, 5u, 0x563001e8ull, 0x0ull);
    {   /* 00427701 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x427706u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00427706u);
    s3_instruction(c, 0x00427706u, 1u, 0x59ull, 0x0ull);
    {   /* 00427706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427707u, 1u, 0x59ull, 0x0ull);
    {   /* 00427707 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427708u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427708 MOV ECX,EAX */
    s3_instruction(c, 0x0042770au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0042770a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0042770eu, 5u, 0xd92e8ull, 0x0ull);
    {   /* 0042770e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x427713u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00427713u);
    s3_instruction(c, 0x00427713u, 1u, 0x50ull, 0x0ull);
    {   /* 00427713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427714u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00427714 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00427717u, 5u, 0xb0ae8ull, 0x0ull);
    {   /* 00427717 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x42771cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0042771cu);
    s3_instruction(c, 0x0042771cu, 1u, 0x51ull, 0x0ull);
    {   /* 0042771c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042771du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0042771d MOV ECX,ESP */
    s3_instruction(c, 0x0042771fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0042771f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00427722u, 1u, 0x50ull, 0x0ull);
    {   /* 00427722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427723u, 5u, 0xffffe3b5e8ull, 0x0ull);
    {   /* 00427723 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x427728u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00427728u);
    s3_instruction(c, 0x00427728u, 2u, 0x406aull, 0x0ull);
    {   /* 00427728 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042772au, 1u, 0x53ull, 0x0ull);
    {   /* 0042772a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042772bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0042772b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042772eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0042772e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00427732u, 5u, 0xfffece3fe8ull, 0x0ull);
    {   /* 00427732 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x427737u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00427737u);
    s3_instruction(c, 0x00427737u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427737 MOV ECX,EAX */
    s3_instruction(c, 0x00427739u, 5u, 0x6fe8ull, 0x0ull);
    {   /* 00427739 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x42773eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0042773eu);
    s3_instruction(c, 0x0042773eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0042773e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00427741u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427741 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427743u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00427743 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00427747u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042774f; }  /* 00427747 JE 0x42774f */
    s3_instruction(c, 0x00427749u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00427749 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0042774bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042774b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042774cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0042774c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x42774fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042774fu);
L_0042774f: ;
    s3_instruction(c, 0x0042774fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0042774f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00427752u, 1u, 0x50ull, 0x0ull);
    {   /* 00427752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427753u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00427753 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00427757u, 5u, 0xfffdb1c1e8ull, 0x0ull);
    {   /* 00427757 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42775cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042775cu);
    s3_instruction(c, 0x0042775cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042775c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042775eu, 1u, 0x59ull, 0x0ull);
    {   /* 0042775e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042775fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00427767; }  /* 0042775f JGE 0x427767 */
    s3_instruction(c, 0x00427761u, 1u, 0x50ull, 0x0ull);
    {   /* 00427761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427762u, 5u, 0x63867de8ull, 0x0ull);
    {   /* 00427762 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x427767u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00427767u);
L_00427767: ;
    s3_instruction(c, 0x00427767u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00427767 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0042776au, 1u, 0x50ull, 0x0ull);
    {   /* 0042776a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042776bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0042776b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042776fu, 5u, 0xfffdb1a9e8ull, 0x0ull);
    {   /* 0042776f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x427774u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00427774u);
    s3_instruction(c, 0x00427774u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427774 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427776u, 1u, 0x59ull, 0x0ull);
    {   /* 00427776 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427777u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042777f; }  /* 00427777 JGE 0x42777f */
    s3_instruction(c, 0x00427779u, 1u, 0x50ull, 0x0ull);
    {   /* 00427779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042777au, 5u, 0x638665e8ull, 0x0ull);
    {   /* 0042777a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42777fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042777fu);
L_0042777f: ;
    s3_instruction(c, 0x0042777fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0042777f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427783u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00427783 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00427786u, 5u, 0xfffdeb54e8ull, 0x0ull);
    {   /* 00427786 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x42778bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0042778bu);
    s3_instruction(c, 0x0042778bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042778b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042778eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0042778e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427792u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427792 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427794u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042779c; }  /* 00427794 JE 0x42779c */
    s3_instruction(c, 0x00427796u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00427796 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00427798u, 1u, 0x50ull, 0x0ull);
    {   /* 00427798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427799u, 3u, 0x851ffull, 0x0ull);
    {   /* 00427799 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x42779cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042779cu);
L_0042779c: ;
    s3_instruction(c, 0x0042779cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042779c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042779fu, 1u, 0x5full, 0x0ull);
    {   /* 0042779f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004277a0u, 1u, 0x5eull, 0x0ull);
    {   /* 004277a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004277a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004277a1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004277a8u, 1u, 0x5bull, 0x0ull);
    {   /* 004277a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004277a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004277a9 LEAVE */
    s3_instruction(c, 0x004277aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004277aa RET 0x8 */
}
void fn_00427897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00427897u, 1u, 0x55ull, 0x0ull);
    {   /* 00427897 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427898u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00427898 MOV EBP,ESP */
    s3_instruction(c, 0x0042789au, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0042789a SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0042789du, 1u, 0x53ull, 0x0ull);
    {   /* 0042789d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042789eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042789e MOV EBX,ECX */
    s3_instruction(c, 0x004278a0u, 6u, 0xac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xacu));  /* 004278a0 MOV EAX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x004278a6u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 004278a6 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x004278a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004278a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004278aau, 1u, 0x57ull, 0x0ull);
    {   /* 004278aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004278abu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 004278ab MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x004278aeu, 7u, 0x7ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7fu));  /* 004278ae MOV dword ptr [EBP + -0x4],0x7f */
L_004278b5: ;
    s3_instruction(c, 0x004278b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004278b5 MOV ECX,EBX */
    s3_instruction(c, 0x004278b7u, 5u, 0xffffec48e8ull, 0x0ull);
    {   /* 004278b7 CALL 0x426504 */
        c->r[4] -= 4; wr32(c->r[4], 0x4278bcu);
        recomp_call(c, 0x426504u);
    }
    s3_verify_return(c, 0x004278bcu);
    s3_instruction(c, 0x004278bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004278bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004278beu, 2u, 0xc085ull, 0x0ull);
    {   /* 004278be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004278c0u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00427960; }  /* 004278c0 JE 0x427960 */
    s3_instruction(c, 0x004278c6u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 004278c6 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004278c9u, 3u, 0xfc483bull, 0x0ull);
    {   /* 004278c9 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004278ccu, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00427960; }  /* 004278cc JAE 0x427960 */
    s3_instruction(c, 0x004278d2u, 7u, 0xe4bb83ull, 0x0ull);
    {   /* 004278d2 CMP dword ptr [EBX + 0xe4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xe4u);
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
    s3_instruction(c, 0x004278d9u, 6u, 0xe4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe4u);  /* 004278d9 LEA ESI,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x004278dfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004278eb; }  /* 004278df JNE 0x4278eb */
    s3_instruction(c, 0x004278e1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004278e1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004278e6u, 5u, 0x6384f9e8ull, 0x0ull);
    {   /* 004278e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4278ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004278ebu);
L_004278eb: ;
    s3_instruction(c, 0x004278ebu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 004278eb MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x004278edu, 2u, 0xff85ull, 0x0ull);
    {   /* 004278ed TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004278efu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004278fb; }  /* 004278ef JNE 0x4278fb */
    s3_instruction(c, 0x004278f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004278f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004278f6u, 5u, 0x6384e9e8ull, 0x0ull);
    {   /* 004278f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4278fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004278fbu);
L_004278fb: ;
    s3_instruction(c, 0x004278fbu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004278fb MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004278fdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004278fd MOV ECX,EDI */
    s3_instruction(c, 0x004278ffu, 5u, 0xfffe4043e8ull, 0x0ull);
    {   /* 004278ff CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x427904u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00427904u);
    s3_instruction(c, 0x00427904u, 3u, 0xfc4503ull, 0x0ull);
    {   /* 00427904 ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00427907u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00427907 MOV ECX,ESI */
    s3_instruction(c, 0x00427909u, 1u, 0x50ull, 0x0ull);
    {   /* 00427909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042790au, 5u, 0xfffe4011e8ull, 0x0ull);
    {   /* 0042790a CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x42790fu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0042790fu);
    s3_instruction(c, 0x0042790fu, 3u, 0x6c083ull, 0x0ull);
    {   /* 0042790f ADD EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00427912u, 1u, 0x50ull, 0x0ull);
    {   /* 00427912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427913u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00427913 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427916u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00427916 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00427919u, 2u, 0x66aull, 0x0ull);
    {   /* 00427919 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042791bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042791b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042791cu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0042791c CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x427922u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427922u);
    s3_instruction(c, 0x00427922u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00427922 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427925u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00427925 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00427928u, 3u, 0x875ffull, 0x0ull);
    {   /* 00427928 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042792bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042792b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042792cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0042792c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x427932u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427932u);
    s3_instruction(c, 0x00427932u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427932 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427934u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042794b; }  /* 00427934 JNE 0x42794b */
    s3_instruction(c, 0x00427936u, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 00427936 ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x0042793au, 3u, 0xf845ffull, 0x0ull);
    {   /* 0042793a INC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x0042793du, 7u, 0x147fc7d81ull, 0x0ull);
    {   /* 0042793d CMP dword ptr [EBP + -0x4],0x147 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x147u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427944u, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00427960; }  /* 00427944 JGE 0x427960 */
    s3_instruction(c, 0x00427946u, 5u, 0xffffff6ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004278b5;  /* 00427946 JMP 0x4278b5 */
L_0042794b: ;
    s3_instruction(c, 0x0042794bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0042794b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0042794eu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0042794e MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00427951u, 2u, 0x16aull, 0x0ull);
    {   /* 00427951 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427953u, 1u, 0x58ull, 0x0ull);
    {   /* 00427953 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00427954u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00427954 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00427956u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00427956 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00427959u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00427959 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x0042795bu, 5u, 0xc2e9ull, 0x0ull);
    goto L_00427a22;  /* 0042795b JMP 0x427a22 */
L_00427960: ;
    s3_instruction(c, 0x00427960u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 00427960 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x00427966u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00427966 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00427969u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00427969 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0042796cu, 7u, 0x7ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7fu));  /* 0042796c MOV dword ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x00427973u, 5u, 0xecbfull, 0x0ull);
    c->r[7] = 0xecu;  /* 00427973 MOV EDI,0xec */
L_00427978: ;
    s3_instruction(c, 0x00427978u, 6u, 0xd0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd0u));  /* 00427978 MOV EAX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x0042797eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042797e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427980u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00427a20; }  /* 00427980 JE 0x427a20 */
    s3_instruction(c, 0x00427986u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00427986 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00427989u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00427989 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042798cu, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00427a20; }  /* 0042798c JAE 0x427a20 */
    s3_instruction(c, 0x00427992u, 7u, 0xe4bb83ull, 0x0ull);
    {   /* 00427992 CMP dword ptr [EBX + 0xe4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xe4u);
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
    s3_instruction(c, 0x00427999u, 6u, 0xe4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe4u);  /* 00427999 LEA ESI,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x0042799fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004279ab; }  /* 0042799f JNE 0x4279ab */
    s3_instruction(c, 0x004279a1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004279a1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279a6u, 5u, 0x638439e8ull, 0x0ull);
    {   /* 004279a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4279abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004279abu);
L_004279ab: ;
    s3_instruction(c, 0x004279abu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004279ab MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004279adu, 2u, 0xc085ull, 0x0ull);
    {   /* 004279ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004279afu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 004279af MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x004279b2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004279be; }  /* 004279b2 JNE 0x4279be */
    s3_instruction(c, 0x004279b4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004279b4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279b9u, 5u, 0x638426e8ull, 0x0ull);
    {   /* 004279b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4279beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004279beu);
L_004279be: ;
    s3_instruction(c, 0x004279beu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004279be MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004279c1u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004279c1 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004279c3u, 5u, 0xfffe3f7fe8ull, 0x0ull);
    {   /* 004279c3 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4279c8u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004279c8u);
    s3_instruction(c, 0x004279c8u, 3u, 0xfc4503ull, 0x0ull);
    {   /* 004279c8 ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x004279cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004279cb MOV ECX,ESI */
    s3_instruction(c, 0x004279cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004279cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279ceu, 5u, 0xfffe3f4de8ull, 0x0ull);
    {   /* 004279ce CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4279d3u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004279d3u);
    s3_instruction(c, 0x004279d3u, 2u, 0xc703ull, 0x0ull);
    {   /* 004279d3 ADD EAX,EDI */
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
    s3_instruction(c, 0x004279d5u, 1u, 0x50ull, 0x0ull);
    {   /* 004279d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279d6u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 004279d6 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279d9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004279d9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004279dcu, 1u, 0x57ull, 0x0ull);
    {   /* 004279dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004279dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279deu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 004279de CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4279e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004279e4u);
    s3_instruction(c, 0x004279e4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004279e4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279e7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004279e7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004279eau, 3u, 0x875ffull, 0x0ull);
    {   /* 004279ea PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279edu, 1u, 0x50ull, 0x0ull);
    {   /* 004279ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004279eeu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004279ee CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4279f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004279f4u);
    s3_instruction(c, 0x004279f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004279f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004279f6u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427a0d; }  /* 004279f6 JNE 0x427a0d */
    s3_instruction(c, 0x004279f8u, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 004279f8 ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x004279fcu, 3u, 0xf845ffull, 0x0ull);
    {   /* 004279fc INC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x004279ffu, 7u, 0x147fc7d81ull, 0x0ull);
    {   /* 004279ff CMP dword ptr [EBP + -0x4],0x147 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x147u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427a06u, 2u, 0x187dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00427a20; }  /* 00427a06 JGE 0x427a20 */
    s3_instruction(c, 0x00427a08u, 5u, 0xffffff6be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00427978;  /* 00427a08 JMP 0x427978 */
L_00427a0d: ;
    s3_instruction(c, 0x00427a0du, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00427a0d MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00427a10u, 3u, 0x2083ull, 0x0ull);
    {   /* 00427a10 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427a13u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00427a13 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00427a16u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00427a16 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00427a19u, 2u, 0x16aull, 0x0ull);
    {   /* 00427a19 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427a1bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00427a1b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00427a1du, 1u, 0x58ull, 0x0ull);
    {   /* 00427a1d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00427a1eu, 2u, 0x2ebull, 0x0ull);
    goto L_00427a22;  /* 00427a1e JMP 0x427a22 */
L_00427a20: ;
    s3_instruction(c, 0x00427a20u, 2u, 0xc033ull, 0x0ull);
    {   /* 00427a20 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00427a22: ;
    s3_instruction(c, 0x00427a22u, 1u, 0x5full, 0x0ull);
    {   /* 00427a22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00427a23u, 1u, 0x5eull, 0x0ull);
    {   /* 00427a23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00427a24u, 1u, 0x5bull, 0x0ull);
    {   /* 00427a24 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00427a25u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00427a25 LEAVE */
    s3_instruction(c, 0x00427a26u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00427a26 RET 0x10 */
}
void fn_00427a29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00427a29u, 5u, 0xa78c30b8ull, 0x0ull);
    c->r[0] = 0xa78c30u;  /* 00427a29 MOV EAX,0xa78c30 */
    s3_instruction(c, 0x00427a2eu, 5u, 0x639165e8ull, 0x0ull);
    {   /* 00427a2e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x427a33u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00427a33u);
    s3_instruction(c, 0x00427a33u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00427a33 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x00427a36u, 1u, 0x53ull, 0x0ull);
    {   /* 00427a36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427a37u, 1u, 0x56ull, 0x0ull);
    {   /* 00427a37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427a38u, 1u, 0x57ull, 0x0ull);
    {   /* 00427a38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427a39u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00427a39 MOV EDI,ECX */
    s3_instruction(c, 0x00427a3bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00427a3b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427a3du, 6u, 0x6149f39ull, 0x0ull);
    {   /* 00427a3d CMP dword ptr [EDI + 0x614],EBX */
        uint32_t ad_ = (c->r[7] + 0x614u);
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
    s3_instruction(c, 0x00427a43u, 6u, 0x12d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00427b76; }  /* 00427a43 JNE 0x427b76 */
    s3_instruction(c, 0x00427a49u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00427a49 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00427a4cu, 6u, 0x604878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x604u));  /* 00427a4c MOV EAX,dword ptr [EDI + 0x604] */
    s3_instruction(c, 0x00427a52u, 2u, 0xc33bull, 0x0ull);
    {   /* 00427a52 CMP EAX,EBX */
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
    s3_instruction(c, 0x00427a54u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00427a54 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00427a57u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427aa6; }  /* 00427a57 JNE 0x427aa6 */
    s3_instruction(c, 0x00427a59u, 6u, 0x608978bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x608u));  /* 00427a59 MOV EDX,dword ptr [EDI + 0x608] */
    s3_instruction(c, 0x00427a5fu, 2u, 0xd33bull, 0x0ull);
    {   /* 00427a5f CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427a61u, 6u, 0x1038c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00427b6a; }  /* 00427a61 JL 0x427b6a */
    s3_instruction(c, 0x00427a67u, 6u, 0x9c8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x9cu));  /* 00427a67 MOV ECX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x00427a6du, 3u, 0x3c5939ull, 0x0ull);
    {   /* 00427a6d CMP dword ptr [ECX + 0x3c],EBX */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x00427a70u, 6u, 0xcc878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xccu);  /* 00427a70 LEA EAX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x00427a76u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427a7e; }  /* 00427a76 JNE 0x427a7e */
    s3_instruction(c, 0x00427a78u, 6u, 0xc8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc8u);  /* 00427a78 LEA EAX,dword ptr [EDI + 0xc8] */
L_00427a7e: ;
    s3_instruction(c, 0x00427a7eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00427a7e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00427a80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00427a80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00427a82u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427a88; }  /* 00427a82 JNE 0x427a88 */
    s3_instruction(c, 0x00427a84u, 2u, 0xc033ull, 0x0ull);
    {   /* 00427a84 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427a86u, 2u, 0x3ebull, 0x0ull);
    goto L_00427a8b;  /* 00427a86 JMP 0x427a8b */
L_00427a88: ;
    s3_instruction(c, 0x00427a88u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00427a88 MOV EAX,dword ptr [EAX + -0x4] */
L_00427a8b: ;
    s3_instruction(c, 0x00427a8bu, 2u, 0xd03bull, 0x0ull);
    {   /* 00427a8b CMP EDX,EAX */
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
    s3_instruction(c, 0x00427a8du, 6u, 0xd7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00427b6a; }  /* 00427a8d JAE 0x427b6a */
    s3_instruction(c, 0x00427a93u, 3u, 0x3c5939ull, 0x0ull);
    {   /* 00427a93 CMP dword ptr [ECX + 0x3c],EBX */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x00427a96u, 6u, 0xcc878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xccu);  /* 00427a96 LEA EAX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x00427a9cu, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427adc; }  /* 00427a9c JNE 0x427adc */
    s3_instruction(c, 0x00427a9eu, 6u, 0xc8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc8u);  /* 00427a9e LEA EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x00427aa4u, 2u, 0x36ebull, 0x0ull);
    goto L_00427adc;  /* 00427aa4 JMP 0x427adc */
L_00427aa6: ;
    s3_instruction(c, 0x00427aa6u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00427aa6 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427aa9u, 6u, 0xbb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00427b6a; }  /* 00427aa9 JNE 0x427b6a */
    s3_instruction(c, 0x00427aafu, 6u, 0x60c978bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x60cu));  /* 00427aaf MOV EDX,dword ptr [EDI + 0x60c] */
    s3_instruction(c, 0x00427ab5u, 2u, 0xd33bull, 0x0ull);
    {   /* 00427ab5 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427ab7u, 6u, 0xad8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00427b6a; }  /* 00427ab7 JL 0x427b6a */
    s3_instruction(c, 0x00427abdu, 6u, 0xd08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xd0u));  /* 00427abd MOV ECX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x00427ac3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00427ac3 CMP ECX,EBX */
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
    s3_instruction(c, 0x00427ac5u, 6u, 0xd0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xd0u);  /* 00427ac5 LEA EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x00427acbu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427ad1; }  /* 00427acb JNE 0x427ad1 */
    s3_instruction(c, 0x00427acdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00427acd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427acfu, 2u, 0x3ebull, 0x0ull);
    goto L_00427ad4;  /* 00427acf JMP 0x427ad4 */
L_00427ad1: ;
    s3_instruction(c, 0x00427ad1u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00427ad1 MOV ECX,dword ptr [ECX + -0x4] */
L_00427ad4: ;
    s3_instruction(c, 0x00427ad4u, 2u, 0xd13bull, 0x0ull);
    {   /* 00427ad4 CMP EDX,ECX */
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
    s3_instruction(c, 0x00427ad6u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00427b6a; }  /* 00427ad6 JAE 0x427b6a */
L_00427adc: ;
    s3_instruction(c, 0x00427adcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00427adc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00427adeu, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 00427ade LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x00427ae1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00427ae1 MOV ECX,ESI */
    s3_instruction(c, 0x00427ae3u, 5u, 0xf40e8ull, 0x0ull);
    {   /* 00427ae3 CALL 0x428a28 */
        c->r[4] -= 4; wr32(c->r[4], 0x427ae8u);
        CALL_FN(00428a28);
    }
    s3_verify_return(c, 0x00427ae8u);
    s3_instruction(c, 0x00427ae8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00427ae8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427aebu, 5u, 0xf4ae8ull, 0x0ull);
    {   /* 00427aeb CALL 0x428a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x427af0u);
        recomp_call(c, 0x428a3au);
    }
    s3_verify_return(c, 0x00427af0u);
    s3_instruction(c, 0x00427af0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00427af0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00427af3u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00427af3 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00427af6u, 3u, 0x385838ull, 0x0ull);
    {   /* 00427af6 CMP byte ptr [EAX + 0x38],BL */
        uint32_t ad_ = (c->r[0] + 0x38u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427af9u, 2u, 0x6f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427b6a; }  /* 00427af9 JNE 0x427b6a */
    s3_instruction(c, 0x00427afbu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00427afb MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00427b01u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00427b01 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00427b04u, 1u, 0x50ull, 0x0ull);
    {   /* 00427b04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b05u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00427b05 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00427b08u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 00427b08 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x00427b0fu, 5u, 0xffffe1f7e8ull, 0x0ull);
    {   /* 00427b0f CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x427b14u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00427b14u);
    s3_instruction(c, 0x00427b14u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00427b14 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00427b17u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00427b17 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00427b1au, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00427b1a MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00427b1du, 5u, 0xe95e8ull, 0x0ull);
    {   /* 00427b1d CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x427b22u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00427b22u);
    s3_instruction(c, 0x00427b22u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427b22 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427b25u, 3u, 0x2c5839ull, 0x0ull);
    {   /* 00427b25 CMP dword ptr [EAX + 0x2c],EBX */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x00427b28u, 6u, 0x1178e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00427c45; }  /* 00427b28 JLE 0x427c45 */
    s3_instruction(c, 0x00427b2eu, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00427b2e LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00427b31u, 5u, 0xc07e8ull, 0x0ull);
    {   /* 00427b31 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427b36u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427b36u);
    s3_instruction(c, 0x00427b36u, 1u, 0x50ull, 0x0ull);
    {   /* 00427b36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b37u, 5u, 0x982e8ull, 0x0ull);
    {   /* 00427b37 CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x427b3cu);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x00427b3cu);
    s3_instruction(c, 0x00427b3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00427b3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427b3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00427b3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427b3fu, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427b85; }  /* 00427b3f JE 0x427b85 */
    s3_instruction(c, 0x00427b41u, 1u, 0x53ull, 0x0ull);
    {   /* 00427b41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b42u, 1u, 0x53ull, 0x0ull);
    {   /* 00427b42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b43u, 1u, 0x53ull, 0x0ull);
    {   /* 00427b43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b44u, 1u, 0x53ull, 0x0ull);
    {   /* 00427b44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b45u, 1u, 0x51ull, 0x0ull);
    {   /* 00427b45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b46u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00427b46 MOV EAX,ESP */
    s3_instruction(c, 0x00427b48u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427b48 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00427b4bu, 5u, 0x35068ull, 0x0ull);
    {   /* 00427b4b PUSH 0x350 */
        uint32_t v_ = 0x350u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b50u, 1u, 0x50ull, 0x0ull);
    {   /* 00427b50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b51u, 5u, 0x376cafe8ull, 0x0ull);
    {   /* 00427b51 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x427b56u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00427b56u);
    s3_instruction(c, 0x00427b56u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427b56 MOV ECX,EAX */
    s3_instruction(c, 0x00427b58u, 5u, 0xfffde8f8e8ull, 0x0ull);
    {   /* 00427b58 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x427b5du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00427b5du);
    s3_instruction(c, 0x00427b5du, 5u, 0x56b09be8ull, 0x0ull);
    {   /* 00427b5d CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x427b62u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00427b62u);
    s3_instruction(c, 0x00427b62u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00427b62 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00427b65u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00427b65 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427b68u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427bd8; }  /* 00427b68 JE 0x427bd8 */
L_00427b6a: ;
    s3_instruction(c, 0x00427b6au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00427b6a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427b6eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00427b6e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427b71u, 5u, 0xec4e8ull, 0x0ull);
    {   /* 00427b71 CALL 0x428a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x427b76u);
        recomp_call(c, 0x428a3au);
    }
    s3_verify_return(c, 0x00427b76u);
L_00427b76: ;
    s3_instruction(c, 0x00427b76u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00427b76 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00427b79u, 1u, 0x5full, 0x0ull);
    {   /* 00427b79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00427b7au, 1u, 0x5eull, 0x0ull);
    {   /* 00427b7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00427b7bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00427b7b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00427b82u, 1u, 0x5bull, 0x0ull);
    {   /* 00427b82 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00427b83u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00427b83 LEAVE */
    s3_instruction(c, 0x00427b84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00427b84 RET */
L_00427b85: ;
    s3_instruction(c, 0x00427b85u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 00427b85 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427b88u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00427b88 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00427b8bu, 5u, 0x35168ull, 0x0ull);
    {   /* 00427b8b PUSH 0x351 */
        uint32_t v_ = 0x351u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b90u, 1u, 0x50ull, 0x0ull);
    {   /* 00427b90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427b91u, 5u, 0x376c6fe8ull, 0x0ull);
    {   /* 00427b91 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x427b96u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00427b96u);
    s3_instruction(c, 0x00427b96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427b96 MOV ECX,EAX */
    s3_instruction(c, 0x00427b98u, 5u, 0xfffde8b8e8ull, 0x0ull);
    {   /* 00427b98 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x427b9du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00427b9du);
    s3_instruction(c, 0x00427b9du, 3u, 0x3476ffull, 0x0ull);
    {   /* 00427b9d PUSH dword ptr [ESI + 0x34] */
        uint32_t v_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ba0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00427ba0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00427ba2u, 2u, 0x16aull, 0x0ull);
    {   /* 00427ba2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ba4u, 1u, 0x50ull, 0x0ull);
    {   /* 00427ba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ba5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00427ba5 MOV ECX,EDI */
    s3_instruction(c, 0x00427ba7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00427ba7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00427babu, 5u, 0x3e5e8ull, 0x0ull);
    {   /* 00427bab CALL 0x427f95 */
        c->r[4] -= 4; wr32(c->r[4], 0x427bb0u);
        CALL_FN(00427f95);
    }
    s3_verify_return(c, 0x00427bb0u);
    s3_instruction(c, 0x00427bb0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00427bb0 MOV ESI,EAX */
    s3_instruction(c, 0x00427bb2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00427bb2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00427bb5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00427bb5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00427bb7u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00427bb7 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00427bbau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00427bba MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00427bbdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427bc9; }  /* 00427bbd JE 0x427bc9 */
    s3_instruction(c, 0x00427bbfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00427bbf ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00427bc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00427bc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427bc3u, 5u, 0x114be8ull, 0x0ull);
    {   /* 00427bc3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x427bc8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00427bc8u);
    s3_instruction(c, 0x00427bc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00427bc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00427bc9: ;
    s3_instruction(c, 0x00427bc9u, 2u, 0xf33bull, 0x0ull);
    {   /* 00427bc9 CMP ESI,EBX */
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
    s3_instruction(c, 0x00427bcbu, 2u, 0x9d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00427b6a; }  /* 00427bcb JLE 0x427b6a */
    s3_instruction(c, 0x00427bcdu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427bcd MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427bd0u, 3u, 0x34703bull, 0x0ull);
    {   /* 00427bd0 CMP ESI,dword ptr [EAX + 0x34] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x34u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427bd3u, 2u, 0x957full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00427b6a; }  /* 00427bd3 JG 0x427b6a */
    s3_instruction(c, 0x00427bd5u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00427bd5 MOV ESI,dword ptr [EBP + -0x20] */
L_00427bd8: ;
    s3_instruction(c, 0x00427bd8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427bd8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427bdbu, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 00427bdb MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x00427bdeu, 3u, 0xe86df7ull, 0x0ull);
    imul32(c, (uint32_t)(rd32((c->r[5] + 0xffffffe8u))));  /* 00427bde IMUL dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00427be1u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 00427be1 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427be7u, 6u, 0xa5c681ull, 0x0ull);
    {   /* 00427be7 ADD ESI,0xa5 */
        uint32_t a_ = c->r[6], b_ = 0xa5u;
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
    s3_instruction(c, 0x00427bedu, 1u, 0x56ull, 0x0ull);
    {   /* 00427bed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427beeu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00427bee MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00427bf1u, 3u, 0xc85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 00427bf1 MOV dword ptr [EBP + -0x38],EDX */
    s3_instruction(c, 0x00427bf4u, 5u, 0xfffee96ae8ull, 0x0ull);
    {   /* 00427bf4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x427bf9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00427bf9u);
    s3_instruction(c, 0x00427bf9u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00427bf9 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00427bfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00427bfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427bfdu, 1u, 0x59ull, 0x0ull);
    {   /* 00427bfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427bfeu, 2u, 0x1c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00427c1c; }  /* 00427bfe JL 0x427c1c */
    s3_instruction(c, 0x00427c00u, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00427c07; }  /* 00427c00 JG 0x427c07 */
    s3_instruction(c, 0x00427c02u, 3u, 0xc45d39ull, 0x0ull);
    {   /* 00427c02 CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x00427c05u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00427c1c; }  /* 00427c05 JBE 0x427c1c */
L_00427c07: ;
    s3_instruction(c, 0x00427c07u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00427c07 CDQ */
    s3_instruction(c, 0x00427c08u, 3u, 0xc8553bull, 0x0ull);
    {   /* 00427c08 CMP EDX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427c0bu, 6u, 0x2bc8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00427ecd; }  /* 00427c0b JG 0x427ecd */
    s3_instruction(c, 0x00427c11u, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00427c1c; }  /* 00427c11 JL 0x427c1c */
    s3_instruction(c, 0x00427c13u, 3u, 0xc4453bull, 0x0ull);
    {   /* 00427c13 CMP EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427c16u, 6u, 0x2b1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00427ecd; }  /* 00427c16 JAE 0x427ecd */
L_00427c1c: ;
    s3_instruction(c, 0x00427c1cu, 1u, 0x53ull, 0x0ull);
    {   /* 00427c1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427c1du, 1u, 0x53ull, 0x0ull);
    {   /* 00427c1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427c1eu, 1u, 0x53ull, 0x0ull);
    {   /* 00427c1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427c1fu, 1u, 0x53ull, 0x0ull);
    {   /* 00427c1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427c20u, 1u, 0x51ull, 0x0ull);
    {   /* 00427c20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427c21u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00427c21 MOV EAX,ESP */
    s3_instruction(c, 0x00427c23u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427c23 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00427c26u, 5u, 0x15df68ull, 0x0ull);
    {   /* 00427c26 PUSH 0x15df */
        uint32_t v_ = 0x15dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00427c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427c2cu, 5u, 0x376bd4e8ull, 0x0ull);
    {   /* 00427c2c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x427c31u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00427c31u);
    s3_instruction(c, 0x00427c31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427c31 MOV ECX,EAX */
    s3_instruction(c, 0x00427c33u, 5u, 0xfffde81de8ull, 0x0ull);
    {   /* 00427c33 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x427c38u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00427c38u);
    s3_instruction(c, 0x00427c38u, 5u, 0x56ada0e8ull, 0x0ull);
    {   /* 00427c38 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x427c3du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00427c3du);
    s3_instruction(c, 0x00427c3du, 3u, 0x14c483ull, 0x0ull);
    {   /* 00427c3d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00427c40u, 5u, 0xffffff25e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00427b6a;  /* 00427c40 JMP 0x427b6a */
L_00427c45: ;
    s3_instruction(c, 0x00427c45u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00427c45 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00427c48u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 00427c48 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00427c4bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00427c4b CMP ECX,EBX */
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
    s3_instruction(c, 0x00427c4du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00427c4d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00427c51u, 6u, 0x10a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00427d61; }  /* 00427c51 JNE 0x427d61 */
    s3_instruction(c, 0x00427c57u, 3u, 0x245839ull, 0x0ull);
    {   /* 00427c57 CMP dword ptr [EAX + 0x24],EBX */
        uint32_t ad_ = (c->r[0] + 0x24u);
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
    s3_instruction(c, 0x00427c5au, 6u, 0x101850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00427d61; }  /* 00427c5a JNE 0x427d61 */
    s3_instruction(c, 0x00427c60u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00427c60 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00427c63u, 5u, 0xad5e8ull, 0x0ull);
    {   /* 00427c63 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427c68u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427c68u);
    s3_instruction(c, 0x00427c68u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00427c68 CDQ */
    s3_instruction(c, 0x00427c69u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00427c69 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00427c6eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x427c6eu);  /* 00427c6e IDIV ECX */
    s3_instruction(c, 0x00427c70u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 00427c70 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x00427c77u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00427c77 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00427c7au, 7u, 0x44786848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x447u);  /* 00427c7a LEA EAX,dword ptr [ESI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x00427c81u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00427c81 MOV dword ptr [EBP + -0x1c],EAX */
L_00427c84: ;
    s3_instruction(c, 0x00427c84u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00427c84 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00427c87u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00427c87 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00427c89u, 2u, 0xc33bull, 0x0ull);
    {   /* 00427c89 CMP EAX,EBX */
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
    s3_instruction(c, 0x00427c8bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427c91; }  /* 00427c8b JNE 0x427c91 */
    s3_instruction(c, 0x00427c8du, 2u, 0xc033ull, 0x0ull);
    {   /* 00427c8d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427c8fu, 2u, 0x3ebull, 0x0ull);
    goto L_00427c94;  /* 00427c8f JMP 0x427c94 */
L_00427c91: ;
    s3_instruction(c, 0x00427c91u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00427c91 MOV EAX,dword ptr [EAX + -0x4] */
L_00427c94: ;
    s3_instruction(c, 0x00427c94u, 1u, 0x48ull, 0x0ull);
    {   /* 00427c94 DEC EAX */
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
    s3_instruction(c, 0x00427c95u, 3u, 0xec4539ull, 0x0ull);
    {   /* 00427c95 CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00427c98u, 6u, 0xdd8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00427d7b; }  /* 00427c98 JG 0x427d7b */
    s3_instruction(c, 0x00427c9eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00427c9e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ca1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00427ca1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00427ca4u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00427ca4 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ca7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00427ca7 MOV ECX,ESI */
    s3_instruction(c, 0x00427ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 00427ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427caau, 5u, 0x648e8ull, 0x0ull);
    {   /* 00427caa CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x427cafu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00427cafu);
    s3_instruction(c, 0x00427cafu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00427caf MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00427cb2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00427cb2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00427cb5u, 5u, 0xc07e8ull, 0x0ull);
    {   /* 00427cb5 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x427cbau);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00427cbau);
    s3_instruction(c, 0x00427cbau, 2u, 0xf33bull, 0x0ull);
    {   /* 00427cba CMP ESI,EBX */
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
    s3_instruction(c, 0x00427cbcu, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427d38; }  /* 00427cbc JE 0x427d38 */
    s3_instruction(c, 0x00427cbeu, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 00427cbe MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00427cc3u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00427cc3 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00427cc6u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00427cc6 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00427cc9u, 5u, 0xa6fe8ull, 0x0ull);
    {   /* 00427cc9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427cceu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427cceu);
    s3_instruction(c, 0x00427cceu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00427cce MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00427cd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00427cd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427cd2u, 5u, 0x1ad3e1e8ull, 0x0ull);
    {   /* 00427cd2 CALL 0x5d50b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x427cd7u);
        recomp_call(c, 0x5d50b8u);
    }
    s3_verify_return(c, 0x00427cd7u);
    s3_instruction(c, 0x00427cd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427cd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427cd9u, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427d38; }  /* 00427cd9 JNE 0x427d38 */
    s3_instruction(c, 0x00427cdbu, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 00427cdb MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00427ce0u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00427ce0 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00427ce3u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00427ce3 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00427ce6u, 5u, 0xa52e8ull, 0x0ull);
    {   /* 00427ce6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427cebu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427cebu);
    s3_instruction(c, 0x00427cebu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00427ceb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00427ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 00427cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427cefu, 5u, 0x1ad30ee8ull, 0x0ull);
    {   /* 00427cef CALL 0x5d5002 */
        c->r[4] -= 4; wr32(c->r[4], 0x427cf4u);
        recomp_call(c, 0x5d5002u);
    }
    s3_verify_return(c, 0x00427cf4u);
    s3_instruction(c, 0x00427cf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427cf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427cf6u, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427d38; }  /* 00427cf6 JNE 0x427d38 */
    s3_instruction(c, 0x00427cf8u, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 00427cf8 MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00427cfdu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00427cfd LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00427d00u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00427d00 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00427d03u, 5u, 0xa35e8ull, 0x0ull);
    {   /* 00427d03 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427d08u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427d08u);
    s3_instruction(c, 0x00427d08u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00427d08 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00427d0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00427d0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d0cu, 5u, 0x1acd1ae8ull, 0x0ull);
    {   /* 00427d0c CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x427d11u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x00427d11u);
    s3_instruction(c, 0x00427d11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427d11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427d13u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427d38; }  /* 00427d13 JNE 0x427d38 */
    s3_instruction(c, 0x00427d15u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00427d15 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00427d18u, 3u, 0x1c460bull, 0x0ull);
    {   /* 00427d18 OR EAX,dword ptr [ESI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[6] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427d1bu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427d38; }  /* 00427d1b JNE 0x427d38 */
    s3_instruction(c, 0x00427d1du, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427d1d MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427d20u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00427d20 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00427d23u, 5u, 0xa15e8ull, 0x0ull);
    {   /* 00427d23 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427d28u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427d28u);
    s3_instruction(c, 0x00427d28u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00427d28 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00427d2bu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00427d2b MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00427d2eu, 5u, 0xa0ae8ull, 0x0ull);
    {   /* 00427d2e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427d33u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427d33u);
    s3_instruction(c, 0x00427d33u, 3u, 0xd4453bull, 0x0ull);
    {   /* 00427d33 CMP EAX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427d36u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427d43; }  /* 00427d36 JE 0x427d43 */
L_00427d38: ;
    s3_instruction(c, 0x00427d38u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00427d38 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00427d3bu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00427d3b MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00427d3eu, 5u, 0xffffff41e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00427c84;  /* 00427d3e JMP 0x427c84 */
L_00427d43: ;
    s3_instruction(c, 0x00427d43u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00427d43 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00427d46u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00427d46 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00427d49u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00427d49 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00427d4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00427d4b MOV ECX,ESI */
    s3_instruction(c, 0x00427d4du, 3u, 0x2050ffull, 0x0ull);
    {   /* 00427d4d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x427d50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427d50u);
    s3_instruction(c, 0x00427d50u, 1u, 0x56ull, 0x0ull);
    {   /* 00427d50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d51u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00427d51 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00427d54u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00427d54 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00427d57u, 5u, 0x4ece8ull, 0x0ull);
    {   /* 00427d57 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x427d5cu);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x00427d5cu);
    s3_instruction(c, 0x00427d5cu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00427d5c MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00427d5fu, 2u, 0x15ebull, 0x0ull);
    goto L_00427d76;  /* 00427d5f JMP 0x427d76 */
L_00427d61: ;
    s3_instruction(c, 0x00427d61u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00427d61 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00427d64u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 00427d64 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00427d67u, 3u, 0x48c083ull, 0x0ull);
    {   /* 00427d67 ADD EAX,0x48 */
        uint32_t a_ = c->r[0], b_ = 0x48u;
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
    s3_instruction(c, 0x00427d6au, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00427d6a MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00427d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00427d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d6eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00427d6e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00427d71u, 5u, 0x50fe8ull, 0x0ull);
    {   /* 00427d71 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x427d76u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x00427d76u);
L_00427d76: ;
    s3_instruction(c, 0x00427d76u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00427d76 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00427d79u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00427dbc; }  /* 00427d79 JNE 0x427dbc */
L_00427d7b: ;
    s3_instruction(c, 0x00427d7bu, 1u, 0x53ull, 0x0ull);
    {   /* 00427d7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d7cu, 1u, 0x53ull, 0x0ull);
    {   /* 00427d7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d7du, 1u, 0x53ull, 0x0ull);
    {   /* 00427d7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00427d7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d7fu, 1u, 0x51ull, 0x0ull);
    {   /* 00427d7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d80u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00427d80 MOV EAX,ESP */
    s3_instruction(c, 0x00427d82u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427d82 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00427d85u, 5u, 0x123068ull, 0x0ull);
    {   /* 00427d85 PUSH 0x1230 */
        uint32_t v_ = 0x1230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00427d8a: ;
    s3_instruction(c, 0x00427d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00427d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427d8bu, 5u, 0x376a75e8ull, 0x0ull);
    {   /* 00427d8b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x427d90u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00427d90u);
    s3_instruction(c, 0x00427d90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427d90 MOV ECX,EAX */
    s3_instruction(c, 0x00427d92u, 5u, 0xfffde6bee8ull, 0x0ull);
    {   /* 00427d92 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x427d97u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00427d97u);
    s3_instruction(c, 0x00427d97u, 5u, 0x56ac41e8ull, 0x0ull);
    {   /* 00427d97 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x427d9cu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00427d9cu);
    s3_instruction(c, 0x00427d9cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00427d9c ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_00427d9f: ;
    s3_instruction(c, 0x00427d9fu, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00427d9f CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00427da2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00427da2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00427da5u, 6u, 0x1ae840full, 0x0ull);
    if (c->eflags_zf) { goto L_00427f59; }  /* 00427da5 JE 0x427f59 */
    s3_instruction(c, 0x00427dabu, 1u, 0x53ull, 0x0ull);
    {   /* 00427dab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427dacu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00427dac LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00427dafu, 5u, 0xc9ce8ull, 0x0ull);
    {   /* 00427daf CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x427db4u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00427db4u);
    s3_instruction(c, 0x00427db4u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00427db4 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00427db7u, 5u, 0x19de9ull, 0x0ull);
    goto L_00427f59;  /* 00427db7 JMP 0x427f59 */
L_00427dbc: ;
    s3_instruction(c, 0x00427dbcu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00427dbc MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00427dbfu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00427dbf CMP ECX,EBX */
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
    s3_instruction(c, 0x00427dc1u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427ddd; }  /* 00427dc1 JE 0x427ddd */
    s3_instruction(c, 0x00427dc3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00427dc3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00427dc5u, 3u, 0x450ffull, 0x0ull);
    {   /* 00427dc5 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x427dc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427dc8u);
    s3_instruction(c, 0x00427dc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427dc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427dcau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427ddd; }  /* 00427dca JE 0x427ddd */
    s3_instruction(c, 0x00427dccu, 1u, 0x53ull, 0x0ull);
    {   /* 00427dcc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427dcdu, 1u, 0x53ull, 0x0ull);
    {   /* 00427dcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427dceu, 1u, 0x53ull, 0x0ull);
    {   /* 00427dce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427dcfu, 1u, 0x53ull, 0x0ull);
    {   /* 00427dcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427dd0u, 1u, 0x51ull, 0x0ull);
    {   /* 00427dd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427dd1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00427dd1 MOV EAX,ESP */
    s3_instruction(c, 0x00427dd3u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427dd3 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00427dd6u, 5u, 0xd5868ull, 0x0ull);
    {   /* 00427dd6 PUSH 0xd58 */
        uint32_t v_ = 0xd58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ddbu, 2u, 0xadebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00427d8a;  /* 00427ddb JMP 0x427d8a */
L_00427ddd: ;
    s3_instruction(c, 0x00427dddu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427ddd MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427de0u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00427de0 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00427de3u, 5u, 0x955e8ull, 0x0ull);
    {   /* 00427de3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427de8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427de8u);
    s3_instruction(c, 0x00427de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00427de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427de9u, 5u, 0x6d0e8ull, 0x0ull);
    {   /* 00427de9 CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x427deeu);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x00427deeu);
    s3_instruction(c, 0x00427deeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00427dee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427df0u, 1u, 0x59ull, 0x0ull);
    {   /* 00427df0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00427df1u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427e1e; }  /* 00427df1 JE 0x427e1e */
    s3_instruction(c, 0x00427df3u, 1u, 0x53ull, 0x0ull);
    {   /* 00427df3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427df4u, 1u, 0x53ull, 0x0ull);
    {   /* 00427df4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427df5u, 1u, 0x53ull, 0x0ull);
    {   /* 00427df5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427df6u, 1u, 0x53ull, 0x0ull);
    {   /* 00427df6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427df7u, 1u, 0x51ull, 0x0ull);
    {   /* 00427df7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427df8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00427df8 MOV EAX,ESP */
    s3_instruction(c, 0x00427dfau, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00427dfa MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00427dfdu, 5u, 0x35268ull, 0x0ull);
    {   /* 00427dfd PUSH 0x352 */
        uint32_t v_ = 0x352u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e02u, 1u, 0x50ull, 0x0ull);
    {   /* 00427e02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e03u, 5u, 0x3769fde8ull, 0x0ull);
    {   /* 00427e03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x427e08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00427e08u);
    s3_instruction(c, 0x00427e08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427e08 MOV ECX,EAX */
    s3_instruction(c, 0x00427e0au, 5u, 0xfffde646e8ull, 0x0ull);
    {   /* 00427e0a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x427e0fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00427e0fu);
    s3_instruction(c, 0x00427e0fu, 5u, 0x56ade9e8ull, 0x0ull);
    {   /* 00427e0f CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x427e14u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00427e14u);
    s3_instruction(c, 0x00427e14u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00427e14 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00427e17u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00427e17 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427e1au, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427e6a; }  /* 00427e1a JE 0x427e6a */
    s3_instruction(c, 0x00427e1cu, 2u, 0x81ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00427d9f;  /* 00427e1c JMP 0x427d9f */
L_00427e1e: ;
    s3_instruction(c, 0x00427e1eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00427e1e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00427e21u, 5u, 0x35368ull, 0x0ull);
    {   /* 00427e21 PUSH 0x353 */
        uint32_t v_ = 0x353u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e26u, 1u, 0x50ull, 0x0ull);
    {   /* 00427e26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e27u, 5u, 0x3769d9e8ull, 0x0ull);
    {   /* 00427e27 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x427e2cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00427e2cu);
    s3_instruction(c, 0x00427e2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427e2c MOV ECX,EAX */
    s3_instruction(c, 0x00427e2eu, 5u, 0xfffde622e8ull, 0x0ull);
    {   /* 00427e2e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x427e33u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00427e33u);
    s3_instruction(c, 0x00427e33u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00427e33 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e36u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00427e36 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00427e38u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00427e38 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e3bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00427e3b MOV ECX,EDI */
    s3_instruction(c, 0x00427e3du, 1u, 0x50ull, 0x0ull);
    {   /* 00427e3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e3eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00427e3e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00427e42u, 5u, 0x14ee8ull, 0x0ull);
    {   /* 00427e42 CALL 0x427f95 */
        c->r[4] -= 4; wr32(c->r[4], 0x427e47u);
        CALL_FN(00427f95);
    }
    s3_verify_return(c, 0x00427e47u);
    s3_instruction(c, 0x00427e47u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00427e47 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00427e4au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00427e4a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00427e4du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00427e4d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00427e51u, 5u, 0xfffde489e8ull, 0x0ull);
    {   /* 00427e51 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x427e56u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00427e56u);
    s3_instruction(c, 0x00427e56u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00427e56 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00427e59u, 2u, 0xc33bull, 0x0ull);
    {   /* 00427e59 CMP EAX,EBX */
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
    s3_instruction(c, 0x00427e5bu, 6u, 0xffffff3e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00427d9f; }  /* 00427e5b JLE 0x427d9f */
    s3_instruction(c, 0x00427e61u, 3u, 0xec453bull, 0x0ull);
    {   /* 00427e61 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427e64u, 6u, 0xffffff358f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00427d9f; }  /* 00427e64 JG 0x427d9f */
L_00427e6a: ;
    s3_instruction(c, 0x00427e6au, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00427e6a CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00427e6du, 6u, 0xffffff2c840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00427d9f; }  /* 00427e6d JE 0x427d9f */
    s3_instruction(c, 0x00427e73u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427e73 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427e76u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00427e76 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e79u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00427e79 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00427e7cu, 5u, 0x8bce8ull, 0x0ull);
    {   /* 00427e7c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427e81u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427e81u);
    s3_instruction(c, 0x00427e81u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00427e81 CDQ */
    s3_instruction(c, 0x00427e82u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00427e82 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00427e87u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x427e87u);  /* 00427e87 IDIV ECX */
    s3_instruction(c, 0x00427e89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00427e89 MOV ECX,ESI */
    s3_instruction(c, 0x00427e8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00427e8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e8cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00427e8c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00427e8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00427e8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427e90u, 5u, 0x462e8ull, 0x0ull);
    {   /* 00427e90 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x427e95u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00427e95u);
    s3_instruction(c, 0x00427e95u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00427e95 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00427e98u, 3u, 0xc8453bull, 0x0ull);
    {   /* 00427e98 CMP EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427e9bu, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00427e9b SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00427e9fu, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00427e9f CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00427ea2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427eb0; }  /* 00427ea2 JE 0x427eb0 */
    s3_instruction(c, 0x00427ea4u, 1u, 0x53ull, 0x0ull);
    {   /* 00427ea4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ea5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00427ea5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00427ea8u, 5u, 0xba3e8ull, 0x0ull);
    {   /* 00427ea8 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x427eadu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00427eadu);
    s3_instruction(c, 0x00427eadu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00427ead MOV dword ptr [EBP + -0x24],EBX */
L_00427eb0: ;
    s3_instruction(c, 0x00427eb0u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 00427eb0 CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427eb3u, 6u, 0xfffffee6850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00427d9f; }  /* 00427eb3 JNE 0x427d9f */
    s3_instruction(c, 0x00427eb9u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00427eb9 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00427ebcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00427ebc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00427ebfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427ecd; }  /* 00427ebf JE 0x427ecd */
    s3_instruction(c, 0x00427ec1u, 1u, 0x53ull, 0x0ull);
    {   /* 00427ec1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ec2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00427ec2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00427ec5u, 5u, 0xb86e8ull, 0x0ull);
    {   /* 00427ec5 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x427ecau);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00427ecau);
    s3_instruction(c, 0x00427ecau, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00427eca MOV dword ptr [EBP + -0x38],EBX */
L_00427ecd: ;
    s3_instruction(c, 0x00427ecdu, 2u, 0x446aull, 0x0ull);
    {   /* 00427ecd PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ecfu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00427ecf LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00427ed2u, 5u, 0x2c4af7e8ull, 0x0ull);
    {   /* 00427ed2 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x427ed7u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00427ed7u);
    s3_instruction(c, 0x00427ed7u, 2u, 0x16aull, 0x0ull);
    {   /* 00427ed7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ed9u, 1u, 0x5eull, 0x0ull);
    {   /* 00427ed9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00427edau, 1u, 0x56ull, 0x0ull);
    {   /* 00427eda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427edbu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00427edb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00427edeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00427ede MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00427ee2u, 5u, 0xfffde662e8ull, 0x0ull);
    {   /* 00427ee2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x427ee7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00427ee7u);
    s3_instruction(c, 0x00427ee7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427ee7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427eeau, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00427eea LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00427eedu, 5u, 0x84be8ull, 0x0ull);
    {   /* 00427eed CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427ef2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427ef2u);
    s3_instruction(c, 0x00427ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00427ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ef3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00427ef3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00427ef6u, 5u, 0xfffde6abe8ull, 0x0ull);
    {   /* 00427ef6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x427efbu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00427efbu);
    s3_instruction(c, 0x00427efbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00427efb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427efeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00427efe LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00427f01u, 5u, 0x6ee8ull, 0x0ull);
    {   /* 00427f01 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x427f06u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00427f06u);
    s3_instruction(c, 0x00427f06u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00427f06 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427f09u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00427f09 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00427f0cu, 5u, 0x63e8ull, 0x0ull);
    {   /* 00427f0c CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x427f11u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00427f11u);
    s3_instruction(c, 0x00427f11u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00427f11 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00427f17u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00427f17 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00427f1au, 1u, 0x50ull, 0x0ull);
    {   /* 00427f1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427f1bu, 5u, 0x6e45be8ull, 0x0ull);
    {   /* 00427f1b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x427f20u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00427f20u);
    s3_instruction(c, 0x00427f20u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00427f20 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00427f23u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00427f23 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00427f26u, 6u, 0x614b789ull, 0x0ull);
    wr32((c->r[7] + 0x614u), (uint32_t)(c->r[6]));  /* 00427f26 MOV dword ptr [EDI + 0x614],ESI */
    s3_instruction(c, 0x00427f2cu, 5u, 0x80ce8ull, 0x0ull);
    {   /* 00427f2c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x427f31u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00427f31u);
    s3_instruction(c, 0x00427f31u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00427f31 CDQ */
    s3_instruction(c, 0x00427f32u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00427f32 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00427f37u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x427f37u);  /* 00427f37 IDIV ECX */
    s3_instruction(c, 0x00427f39u, 6u, 0xd48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd4u);  /* 00427f39 LEA ECX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x00427f3fu, 1u, 0x51ull, 0x0ull);
    {   /* 00427f3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427f40u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00427f40 MOV ECX,EDI */
    s3_instruction(c, 0x00427f42u, 1u, 0x50ull, 0x0ull);
    {   /* 00427f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427f43u, 6u, 0x6108789ull, 0x0ull);
    wr32((c->r[7] + 0x610u), (uint32_t)(c->r[0]));  /* 00427f43 MOV dword ptr [EDI + 0x610],EAX */
    s3_instruction(c, 0x00427f49u, 5u, 0xffffe2c7e8ull, 0x0ull);
    {   /* 00427f49 CALL 0x426215 */
        c->r[4] -= 4; wr32(c->r[4], 0x427f4eu);
        recomp_call(c, 0x426215u);
    }
    s3_verify_return(c, 0x00427f4eu);
    s3_instruction(c, 0x00427f4eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00427f4e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00427f51u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00427f51 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00427f54u, 5u, 0xd98e8ull, 0x0ull);
    {   /* 00427f54 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x427f59u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00427f59u);
L_00427f59: ;
    s3_instruction(c, 0x00427f59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00427f59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427f5du, 3u, 0xd05d39ull, 0x0ull);
    {   /* 00427f5d CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00427f60u, 6u, 0xfffffc10840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00427b76; }  /* 00427f60 JE 0x427b76 */
    s3_instruction(c, 0x00427f66u, 1u, 0x53ull, 0x0ull);
    {   /* 00427f66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427f67u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00427f67 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00427f6au, 5u, 0xd54e8ull, 0x0ull);
    {   /* 00427f6a CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x427f6fu);
        recomp_call(c, 0x428cc3u);
    }
    s3_verify_return(c, 0x00427f6fu);
    s3_instruction(c, 0x00427f6fu, 5u, 0xfffffc02e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00427b76;  /* 00427f6f JMP 0x427b76 */
}
void fn_00427f95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00427f95u, 5u, 0xa78c56b8ull, 0x0ull);
    c->r[0] = 0xa78c56u;  /* 00427f95 MOV EAX,0xa78c56 */
    s3_instruction(c, 0x00427f9au, 5u, 0x638bf9e8ull, 0x0ull);
    {   /* 00427f9a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x427f9fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00427f9fu);
    s3_instruction(c, 0x00427f9fu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00427f9f SUB ESP,0xc */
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
    s3_instruction(c, 0x00427fa2u, 1u, 0x53ull, 0x0ull);
    {   /* 00427fa2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427fa3u, 1u, 0x56ull, 0x0ull);
    {   /* 00427fa3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427fa4u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00427fa4 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427fa9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00427fa9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00427faeu, 5u, 0xfffdb0b2e8ull, 0x0ull);
    {   /* 00427fae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x427fb3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00427fb3u);
    TAIL_FN(00427fb3); return;
}
void fn_00427fb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00427fb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427fb3 MOV ECX,EAX */
    s3_instruction(c, 0x00427fb5u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00427fb5 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00427fb8u, 2u, 0xf633ull, 0x0ull);
    {   /* 00427fb8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427fbau, 2u, 0xce3bull, 0x0ull);
    {   /* 00427fba CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427fbcu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00427fbc MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00427fbfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427fc8; }  /* 00427fbf JE 0x427fc8 */
    s3_instruction(c, 0x00427fc1u, 5u, 0x57b1e7e8ull, 0x0ull);
    {   /* 00427fc1 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x427fc6u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00427fc6u);
    s3_instruction(c, 0x00427fc6u, 2u, 0x2ebull, 0x0ull);
    goto L_00427fca;  /* 00427fc6 JMP 0x427fca */
L_00427fc8: ;
    s3_instruction(c, 0x00427fc8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00427fc8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00427fca: ;
    s3_instruction(c, 0x00427fcau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00427fca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427fceu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00427fce LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00427fd1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00427fd1 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x00427fd3u, 2u, 0xc01bull, 0x0ull);
    {   /* 00427fd3 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427fd5u, 2u, 0xc123ull, 0x0ull);
    {   /* 00427fd5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427fd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00427fd7 MOV ECX,EAX */
    s3_instruction(c, 0x00427fd9u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00427fd9 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00427fdcu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00427fdc NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x00427fdeu, 2u, 0xc91bull, 0x0ull);
    {   /* 00427fde SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427fe0u, 2u, 0xc823ull, 0x0ull);
    {   /* 00427fe0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427fe2u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00427fe2 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00427fe5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00427fe5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00427fe8u, 5u, 0x9e0e8ull, 0x0ull);
    {   /* 00427fe8 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x427fedu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00427fedu);
    s3_instruction(c, 0x00427fedu, 2u, 0x16aull, 0x0ull);
    {   /* 00427fed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427fefu, 1u, 0x5bull, 0x0ull);
    {   /* 00427fef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00427ff0u, 1u, 0x56ull, 0x0ull);
    {   /* 00427ff0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ff1u, 1u, 0x53ull, 0x0ull);
    {   /* 00427ff1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ff2u, 1u, 0x51ull, 0x0ull);
    {   /* 00427ff2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ff3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00427ff3 MOV ECX,ESP */
    s3_instruction(c, 0x00427ff5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00427ff5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00427ff8u, 2u, 0xff6aull, 0x0ull);
    {   /* 00427ff8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ffau, 3u, 0x875ffull, 0x0ull);
    {   /* 00427ffa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427ffdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00427ffd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00428000u, 5u, 0xdaee8ull, 0x0ull);
    {   /* 00428000 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x428005u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x00428005u);
    s3_instruction(c, 0x00428005u, 1u, 0x56ull, 0x0ull);
    {   /* 00428005 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428006u, 2u, 0x26aull, 0x0ull);
    {   /* 00428006 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428008u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00428008 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042800bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0042800b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0042800eu, 5u, 0x675e8ull, 0x0ull);
    {   /* 0042800e CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x428013u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00428013u);
    s3_instruction(c, 0x00428013u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00428013 MOV ECX,EAX */
    s3_instruction(c, 0x00428015u, 5u, 0x584538e8ull, 0x0ull);
    {   /* 00428015 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x42801au);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x0042801au);
    s3_instruction(c, 0x0042801au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0042801a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042801du, 1u, 0x56ull, 0x0ull);
    {   /* 0042801d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042801eu, 2u, 0xa6aull, 0x0ull);
    {   /* 0042801e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428020u, 1u, 0x56ull, 0x0ull);
    {   /* 00428020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428021u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00428021 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428024u, 1u, 0x53ull, 0x0ull);
    {   /* 00428024 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428025u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00428025 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428028u, 5u, 0x584705e8ull, 0x0ull);
    {   /* 00428028 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x42802du);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x0042802du);
    s3_instruction(c, 0x0042802du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0042802d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00428030u, 5u, 0x57be03e8ull, 0x0ull);
    {   /* 00428030 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x428035u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00428035u);
    s3_instruction(c, 0x00428035u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00428035 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00428038u, 5u, 0xc5b64e8ull, 0x0ull);
    {   /* 00428038 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x42803du);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0042803du);
    s3_instruction(c, 0x0042803du, 2u, 0xc33bull, 0x0ull);
    {   /* 0042803d CMP EAX,EBX */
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
    s3_instruction(c, 0x0042803fu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042804a; }  /* 0042803f JNE 0x42804a */
    s3_instruction(c, 0x00428041u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00428041 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00428044u, 6u, 0xd8b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xd8u));  /* 00428044 MOV ESI,dword ptr [EAX + 0xd8] */
L_0042804a: ;
    s3_instruction(c, 0x0042804au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0042804a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042804eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0042804e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00428051u, 5u, 0x994e8ull, 0x0ull);
    {   /* 00428051 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x428056u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00428056u);
    s3_instruction(c, 0x00428056u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00428056 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00428059u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00428059 MOV EAX,ESI */
    s3_instruction(c, 0x0042805bu, 1u, 0x5eull, 0x0ull);
    {   /* 0042805b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042805cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042805c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00428063u, 1u, 0x5bull, 0x0ull);
    {   /* 00428063 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00428064u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00428064 LEAVE */
    s3_instruction(c, 0x00428065u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00428065 RET 0xc */
}
void fn_0042863e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042863eu, 5u, 0xa78c9ab8ull, 0x0ull);
    c->r[0] = 0xa78c9au;  /* 0042863e MOV EAX,0xa78c9a */
    s3_instruction(c, 0x00428643u, 5u, 0x638550e8ull, 0x0ull);
    {   /* 00428643 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x428648u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00428648u);
    s3_instruction(c, 0x00428648u, 1u, 0x51ull, 0x0ull);
    {   /* 00428648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428649u, 5u, 0xbe791ca1ull, 0x0ull);
    c->r[0] = rd32(0xbe791cu);  /* 00428649 MOV EAX,dword ptr [0xbe791c] */
    s3_instruction(c, 0x0042864eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042864e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428650u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428677; }  /* 00428650 JNE 0x428677 */
    s3_instruction(c, 0x00428652u, 5u, 0xd868ull, 0x0ull);
    {   /* 00428652 PUSH 0xd8 */
        uint32_t v_ = 0xd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428657u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00428657 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042865cu, 5u, 0xfffdaa04e8ull, 0x0ull);
    {   /* 0042865c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x428661u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00428661u);
    s3_instruction(c, 0x00428661u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00428661 MOV ECX,EAX */
    s3_instruction(c, 0x00428663u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00428663 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00428666u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00428666 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042866au, 2u, 0xc985ull, 0x0ull);
    {   /* 0042866a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042866cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428675; }  /* 0042866c JE 0x428675 */
    s3_instruction(c, 0x0042866eu, 5u, 0x3a6830e8ull, 0x0ull);
    {   /* 0042866e CALL 0x7ceea3 */
        c->r[4] -= 4; wr32(c->r[4], 0x428673u);
        CALL_FN(007ceea3);
    }
    s3_verify_return(c, 0x00428673u);
    s3_instruction(c, 0x00428673u, 2u, 0x2ebull, 0x0ull);
    goto L_00428677;  /* 00428673 JMP 0x428677 */
L_00428675: ;
    s3_instruction(c, 0x00428675u, 2u, 0xc033ull, 0x0ull);
    {   /* 00428675 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00428677: ;
    s3_instruction(c, 0x00428677u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00428677 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042867au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042867a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00428681u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00428681 LEAVE */
    s3_instruction(c, 0x00428682u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428682 RET */
}
void fn_00428a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428a28u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00428a28 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00428a2bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00428a2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428a2du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428a39; }  /* 00428a2d JE 0x428a39 */
    s3_instruction(c, 0x00428a2fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00428a2f ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00428a32u, 1u, 0x50ull, 0x0ull);
    {   /* 00428a32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428a33u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00428a33 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x428a39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428a39u);
L_00428a39: ;
    s3_instruction(c, 0x00428a39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428a39 RET */
}
void fn_0042c0dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c0ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c0dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c0deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c0de MOV ESI,ECX */
    s3_instruction(c, 0x0042c0e0u, 5u, 0x25fe8ull, 0x0ull);
    {   /* 0042c0e0 CALL 0x42c344 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c0e5u);
        CALL_FN(0042c344);
    }
    s3_verify_return(c, 0x0042c0e5u);
    s3_instruction(c, 0x0042c0e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c0e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c0eau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c0f7; }  /* 0042c0ea JE 0x42c0f7 */
    s3_instruction(c, 0x0042c0ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c0ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c0edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c0ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c0f2u, 5u, 0xfffd70f6e8ull, 0x0ull);
    {   /* 0042c0f2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c0f7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c0f7u);
L_0042c0f7: ;
    s3_instruction(c, 0x0042c0f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c0f7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c0f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c0f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c0fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c0fa RET 0x4 */
}
void fn_0042c0fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c0fdu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c0fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c0feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c0fe MOV ESI,ECX */
    s3_instruction(c, 0x0042c100u, 5u, 0x246e8ull, 0x0ull);
    {   /* 0042c100 CALL 0x42c34b */
        c->r[4] -= 4; wr32(c->r[4], 0x42c105u);
        CALL_FN(0042c34b);
    }
    s3_verify_return(c, 0x0042c105u);
    s3_instruction(c, 0x0042c105u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c105 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c10au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c117; }  /* 0042c10a JE 0x42c117 */
    s3_instruction(c, 0x0042c10cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c10c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c10du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c10d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c112u, 5u, 0xfffd70d6e8ull, 0x0ull);
    {   /* 0042c112 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c117u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c117u);
L_0042c117: ;
    s3_instruction(c, 0x0042c117u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c117 MOV EAX,ESI */
    s3_instruction(c, 0x0042c119u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c119 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c11au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c11a RET 0x4 */
}
void fn_0042c11d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c11du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c11d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c11eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c11e MOV ESI,ECX */
    s3_instruction(c, 0x0042c120u, 5u, 0x22de8ull, 0x0ull);
    {   /* 0042c120 CALL 0x42c352 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c125u);
        CALL_FN(0042c352);
    }
    s3_verify_return(c, 0x0042c125u);
    s3_instruction(c, 0x0042c125u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c125 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c12au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c137; }  /* 0042c12a JE 0x42c137 */
    s3_instruction(c, 0x0042c12cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c12c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c12du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c12d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c132u, 5u, 0xfffd70b6e8ull, 0x0ull);
    {   /* 0042c132 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c137u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c137u);
L_0042c137: ;
    s3_instruction(c, 0x0042c137u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c137 MOV EAX,ESI */
    s3_instruction(c, 0x0042c139u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c139 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c13au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c13a RET 0x4 */
}
void fn_0042c13d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c13du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c13d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c13eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c13e MOV ESI,ECX */
    s3_instruction(c, 0x0042c140u, 5u, 0x214e8ull, 0x0ull);
    {   /* 0042c140 CALL 0x42c359 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c145u);
        CALL_FN(0042c359);
    }
    s3_verify_return(c, 0x0042c145u);
    s3_instruction(c, 0x0042c145u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c145 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c14au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c157; }  /* 0042c14a JE 0x42c157 */
    s3_instruction(c, 0x0042c14cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c14c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c14du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c14d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c152u, 5u, 0xfffd7096e8ull, 0x0ull);
    {   /* 0042c152 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c157u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c157u);
L_0042c157: ;
    s3_instruction(c, 0x0042c157u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c157 MOV EAX,ESI */
    s3_instruction(c, 0x0042c159u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c159 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c15au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c15a RET 0x4 */
}
void fn_0042c15d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c15du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c15d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c15eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c15e MOV ESI,ECX */
    s3_instruction(c, 0x0042c160u, 5u, 0x1fbe8ull, 0x0ull);
    {   /* 0042c160 CALL 0x42c360 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c165u);
        CALL_FN(0042c360);
    }
    s3_verify_return(c, 0x0042c165u);
    s3_instruction(c, 0x0042c165u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c165 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c16au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c177; }  /* 0042c16a JE 0x42c177 */
    s3_instruction(c, 0x0042c16cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c16c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c16du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c16d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c172u, 5u, 0xfffd7076e8ull, 0x0ull);
    {   /* 0042c172 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c177u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c177u);
L_0042c177: ;
    s3_instruction(c, 0x0042c177u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c177 MOV EAX,ESI */
    s3_instruction(c, 0x0042c179u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c179 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c17au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c17a RET 0x4 */
}
void fn_0042c17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c17du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c17d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c17eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c17e MOV ESI,ECX */
    s3_instruction(c, 0x0042c180u, 5u, 0x1e2e8ull, 0x0ull);
    {   /* 0042c180 CALL 0x42c367 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c185u);
        CALL_FN(0042c367);
    }
    s3_verify_return(c, 0x0042c185u);
    s3_instruction(c, 0x0042c185u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c185 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c18au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c197; }  /* 0042c18a JE 0x42c197 */
    s3_instruction(c, 0x0042c18cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c18c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c18du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c18d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c192u, 5u, 0xfffd7056e8ull, 0x0ull);
    {   /* 0042c192 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c197u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c197u);
L_0042c197: ;
    s3_instruction(c, 0x0042c197u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c197 MOV EAX,ESI */
    s3_instruction(c, 0x0042c199u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c199 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c19au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c19a RET 0x4 */
}
void fn_0042c19d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c19du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c19d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c19eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c19e MOV ESI,ECX */
    s3_instruction(c, 0x0042c1a0u, 5u, 0x1c9e8ull, 0x0ull);
    {   /* 0042c1a0 CALL 0x42c36e */
        c->r[4] -= 4; wr32(c->r[4], 0x42c1a5u);
        CALL_FN(0042c36e);
    }
    s3_verify_return(c, 0x0042c1a5u);
    s3_instruction(c, 0x0042c1a5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c1a5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c1aau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c1b7; }  /* 0042c1aa JE 0x42c1b7 */
    s3_instruction(c, 0x0042c1acu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c1ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c1adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c1ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c1b2u, 5u, 0xfffd7036e8ull, 0x0ull);
    {   /* 0042c1b2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c1b7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c1b7u);
L_0042c1b7: ;
    s3_instruction(c, 0x0042c1b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c1b7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c1b9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c1b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c1bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c1ba RET 0x4 */
}
void fn_0042c1bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c1bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c1bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c1beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c1be MOV ESI,ECX */
    s3_instruction(c, 0x0042c1c0u, 5u, 0x1b0e8ull, 0x0ull);
    {   /* 0042c1c0 CALL 0x42c375 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c1c5u);
        CALL_FN(0042c375);
    }
    s3_verify_return(c, 0x0042c1c5u);
    s3_instruction(c, 0x0042c1c5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c1c5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c1cau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c1d7; }  /* 0042c1ca JE 0x42c1d7 */
    s3_instruction(c, 0x0042c1ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c1cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c1cdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c1cd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c1d2u, 5u, 0xfffd7016e8ull, 0x0ull);
    {   /* 0042c1d2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c1d7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c1d7u);
L_0042c1d7: ;
    s3_instruction(c, 0x0042c1d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c1d7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c1d9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c1d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c1dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c1da RET 0x4 */
}
void fn_0042c1dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c1ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c1dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c1deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c1de MOV ESI,ECX */
    s3_instruction(c, 0x0042c1e0u, 5u, 0x197e8ull, 0x0ull);
    {   /* 0042c1e0 CALL 0x42c37c */
        c->r[4] -= 4; wr32(c->r[4], 0x42c1e5u);
        CALL_FN(0042c37c);
    }
    s3_verify_return(c, 0x0042c1e5u);
    s3_instruction(c, 0x0042c1e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c1e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c1eau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c1f7; }  /* 0042c1ea JE 0x42c1f7 */
    s3_instruction(c, 0x0042c1ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c1ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c1edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c1ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c1f2u, 5u, 0xfffd6ff6e8ull, 0x0ull);
    {   /* 0042c1f2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c1f7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c1f7u);
L_0042c1f7: ;
    s3_instruction(c, 0x0042c1f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c1f7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c1f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c1f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c1fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c1fa RET 0x4 */
}
void fn_0042c1fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c1fdu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c1fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c1feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c1fe MOV ESI,ECX */
    s3_instruction(c, 0x0042c200u, 5u, 0x17ee8ull, 0x0ull);
    {   /* 0042c200 CALL 0x42c383 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c205u);
        CALL_FN(0042c383);
    }
    s3_verify_return(c, 0x0042c205u);
    s3_instruction(c, 0x0042c205u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c205 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c20au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c217; }  /* 0042c20a JE 0x42c217 */
    s3_instruction(c, 0x0042c20cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c20c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c20du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c20d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c212u, 5u, 0xfffd6fd6e8ull, 0x0ull);
    {   /* 0042c212 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c217u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c217u);
L_0042c217: ;
    s3_instruction(c, 0x0042c217u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c217 MOV EAX,ESI */
    s3_instruction(c, 0x0042c219u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c219 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c21au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c21a RET 0x4 */
}
void fn_0042c21d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c21du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c21d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c21eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c21e MOV ESI,ECX */
    s3_instruction(c, 0x0042c220u, 5u, 0x165e8ull, 0x0ull);
    {   /* 0042c220 CALL 0x42c38a */
        c->r[4] -= 4; wr32(c->r[4], 0x42c225u);
        CALL_FN(0042c38a);
    }
    s3_verify_return(c, 0x0042c225u);
    s3_instruction(c, 0x0042c225u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c225 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c22au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c237; }  /* 0042c22a JE 0x42c237 */
    s3_instruction(c, 0x0042c22cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c22c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c22du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c22d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c232u, 5u, 0xfffd6fb6e8ull, 0x0ull);
    {   /* 0042c232 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c237u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c237u);
L_0042c237: ;
    s3_instruction(c, 0x0042c237u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c237 MOV EAX,ESI */
    s3_instruction(c, 0x0042c239u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c239 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c23au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c23a RET 0x4 */
}
void fn_0042c23d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c23du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c23d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c23eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c23e MOV ESI,ECX */
    s3_instruction(c, 0x0042c240u, 5u, 0x14ce8ull, 0x0ull);
    {   /* 0042c240 CALL 0x42c391 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c245u);
        CALL_FN(0042c391);
    }
    s3_verify_return(c, 0x0042c245u);
    s3_instruction(c, 0x0042c245u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c245 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c24au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c257; }  /* 0042c24a JE 0x42c257 */
    s3_instruction(c, 0x0042c24cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c24c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c24du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c24d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c252u, 5u, 0xfffd6f96e8ull, 0x0ull);
    {   /* 0042c252 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c257u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c257u);
L_0042c257: ;
    s3_instruction(c, 0x0042c257u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c257 MOV EAX,ESI */
    s3_instruction(c, 0x0042c259u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c259 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c25au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c25a RET 0x4 */
}
void fn_0042c25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c25du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c25d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c25eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c25e MOV ESI,ECX */
    s3_instruction(c, 0x0042c260u, 5u, 0x133e8ull, 0x0ull);
    {   /* 0042c260 CALL 0x42c398 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c265u);
        CALL_FN(0042c398);
    }
    s3_verify_return(c, 0x0042c265u);
    s3_instruction(c, 0x0042c265u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c265 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c26au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c277; }  /* 0042c26a JE 0x42c277 */
    s3_instruction(c, 0x0042c26cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c26c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c26du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c26d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c272u, 5u, 0xfffd6f76e8ull, 0x0ull);
    {   /* 0042c272 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c277u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c277u);
L_0042c277: ;
    s3_instruction(c, 0x0042c277u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c277 MOV EAX,ESI */
    s3_instruction(c, 0x0042c279u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c279 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c27au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c27a RET 0x4 */
}
void fn_0042c27d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c27du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c27d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c27eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c27e MOV ESI,ECX */
    s3_instruction(c, 0x0042c280u, 5u, 0x11ae8ull, 0x0ull);
    {   /* 0042c280 CALL 0x42c39f */
        c->r[4] -= 4; wr32(c->r[4], 0x42c285u);
        CALL_FN(0042c39f);
    }
    s3_verify_return(c, 0x0042c285u);
    s3_instruction(c, 0x0042c285u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c285 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c28au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c297; }  /* 0042c28a JE 0x42c297 */
    s3_instruction(c, 0x0042c28cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c28c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c28du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c28d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c292u, 5u, 0xfffd6f56e8ull, 0x0ull);
    {   /* 0042c292 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c297u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c297u);
L_0042c297: ;
    s3_instruction(c, 0x0042c297u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c297 MOV EAX,ESI */
    s3_instruction(c, 0x0042c299u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c299 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c29au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c29a RET 0x4 */
}
void fn_0042c29d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c29du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c29d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c29eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c29e MOV ESI,ECX */
    s3_instruction(c, 0x0042c2a0u, 5u, 0x101e8ull, 0x0ull);
    {   /* 0042c2a0 CALL 0x42c3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c2a5u);
        CALL_FN(0042c3a6);
    }
    s3_verify_return(c, 0x0042c2a5u);
    s3_instruction(c, 0x0042c2a5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c2a5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c2aau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c2b7; }  /* 0042c2aa JE 0x42c2b7 */
    s3_instruction(c, 0x0042c2acu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c2ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c2adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c2ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c2b2u, 5u, 0xfffd6f36e8ull, 0x0ull);
    {   /* 0042c2b2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c2b7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c2b7u);
L_0042c2b7: ;
    s3_instruction(c, 0x0042c2b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c2b7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c2b9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c2b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c2bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c2ba RET 0x4 */
}
void fn_0042c2bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c2bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c2bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c2beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c2be MOV ESI,ECX */
    s3_instruction(c, 0x0042c2c0u, 5u, 0xe8e8ull, 0x0ull);
    {   /* 0042c2c0 CALL 0x42c3ad */
        c->r[4] -= 4; wr32(c->r[4], 0x42c2c5u);
        CALL_FN(0042c3ad);
    }
    s3_verify_return(c, 0x0042c2c5u);
    s3_instruction(c, 0x0042c2c5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c2c5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c2cau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c2d7; }  /* 0042c2ca JE 0x42c2d7 */
    s3_instruction(c, 0x0042c2ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c2cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c2cdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c2cd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c2d2u, 5u, 0xfffd6f16e8ull, 0x0ull);
    {   /* 0042c2d2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c2d7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c2d7u);
L_0042c2d7: ;
    s3_instruction(c, 0x0042c2d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c2d7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c2d9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c2d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c2dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c2da RET 0x4 */
}
void fn_0042c2dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c2ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c2dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c2deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c2de MOV ESI,ECX */
    s3_instruction(c, 0x0042c2e0u, 5u, 0xcfe8ull, 0x0ull);
    {   /* 0042c2e0 CALL 0x42c3b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c2e5u);
        CALL_FN(0042c3b4);
    }
    s3_verify_return(c, 0x0042c2e5u);
    s3_instruction(c, 0x0042c2e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c2e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c2eau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c2f7; }  /* 0042c2ea JE 0x42c2f7 */
    s3_instruction(c, 0x0042c2ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c2ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c2edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c2ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c2f2u, 5u, 0xfffd6ef6e8ull, 0x0ull);
    {   /* 0042c2f2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c2f7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c2f7u);
L_0042c2f7: ;
    s3_instruction(c, 0x0042c2f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c2f7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c2f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c2f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c2fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c2fa RET 0x4 */
}
void fn_0042c2fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c2fdu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c2fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c2feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c2fe MOV ESI,ECX */
    s3_instruction(c, 0x0042c300u, 5u, 0xb6e8ull, 0x0ull);
    {   /* 0042c300 CALL 0x42c3bb */
        c->r[4] -= 4; wr32(c->r[4], 0x42c305u);
        CALL_FN(0042c3bb);
    }
    s3_verify_return(c, 0x0042c305u);
    s3_instruction(c, 0x0042c305u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c305 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c30au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c317; }  /* 0042c30a JE 0x42c317 */
    s3_instruction(c, 0x0042c30cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c30c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c30du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c30d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c312u, 5u, 0xfffd6ed6e8ull, 0x0ull);
    {   /* 0042c312 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c317u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c317u);
L_0042c317: ;
    s3_instruction(c, 0x0042c317u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c317 MOV EAX,ESI */
    s3_instruction(c, 0x0042c319u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c319 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c31au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c31a RET 0x4 */
}
void fn_0042c31d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c31du, 1u, 0x56ull, 0x0ull);
    {   /* 0042c31d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c31eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c31e MOV ESI,ECX */
    s3_instruction(c, 0x0042c320u, 5u, 0x9de8ull, 0x0ull);
    {   /* 0042c320 CALL 0x42c3c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c325u);
        CALL_FN(0042c3c2);
    }
    s3_verify_return(c, 0x0042c325u);
    s3_instruction(c, 0x0042c325u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c325 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c32au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c337; }  /* 0042c32a JE 0x42c337 */
    s3_instruction(c, 0x0042c32cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c32c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c32du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c32d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c332u, 5u, 0xfffd6eb6e8ull, 0x0ull);
    {   /* 0042c332 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c337u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c337u);
L_0042c337: ;
    s3_instruction(c, 0x0042c337u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c337 MOV EAX,ESI */
    s3_instruction(c, 0x0042c339u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c339 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c33au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c33a RET 0x4 */
}
void fn_0042c344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c344u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c344 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c34au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c34a RET */
}
void fn_0042c34b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c34bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c34b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c351 RET */
}
void fn_0042c352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c352u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c352 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c358u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c358 RET */
}
void fn_0042c359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c359u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c359 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c35fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c35f RET */
}
void fn_0042c360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c360u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c360 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c366u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c366 RET */
}
void fn_0042c367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c367u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c367 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c36du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c36d RET */
}
void fn_0042c36e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c36eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c36e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c374u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c374 RET */
}
void fn_0042c375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c375u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c375 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c37bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c37b RET */
}
void fn_0042c37c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c37cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c37c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c382u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c382 RET */
}
void fn_0042c383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c383u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c383 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c389u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c389 RET */
}
void fn_0042c38a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c38au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c38a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c390u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c390 RET */
}
void fn_0042c391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c391u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c391 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c397u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c397 RET */
}
void fn_0042c398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c398u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c398 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c39eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c39e RET */
}
void fn_0042c39f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c39fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c39f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c3a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c3a5 RET */
}
void fn_0042c3a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c3a6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c3a6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c3acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c3ac RET */
}
void fn_0042c3ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c3adu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c3ad MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c3b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c3b3 RET */
}
void fn_0042c3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c3b4u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c3b4 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c3bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c3ba RET */
}
void fn_0042c3bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c3bbu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c3bb MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c3c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c3c1 RET */
}
void fn_0042c3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c3c2u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c3c2 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c3c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c3c8 RET */
}
void fn_0042c47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c47fu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c47f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c480u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c480 MOV ESI,ECX */
    s3_instruction(c, 0x0042c482u, 6u, 0xaf0cc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0cc8u));  /* 0042c482 MOV dword ptr [ESI],0xaf0cc8 */
    s3_instruction(c, 0x0042c488u, 5u, 0x18be8ull, 0x0ull);
    {   /* 0042c488 CALL 0x42c618 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c48du);
        recomp_call(c, 0x42c618u);
    }
    s3_verify_return(c, 0x0042c48du);
    s3_instruction(c, 0x0042c48du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c48d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c492u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c49f; }  /* 0042c492 JE 0x42c49f */
    s3_instruction(c, 0x0042c494u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c494 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c495u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c495 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c49au, 5u, 0xfffd6d4ee8ull, 0x0ull);
    {   /* 0042c49a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c49fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c49fu);
L_0042c49f: ;
    s3_instruction(c, 0x0042c49fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c49f MOV EAX,ESI */
    s3_instruction(c, 0x0042c4a1u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c4a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c4a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c4a2 RET 0x4 */
}
void fn_0042c634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c634u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c634 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c635u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c635 MOV ESI,ECX */
    s3_instruction(c, 0x0042c637u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0042c637 CALL 0x42c654 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c63cu);
        CALL_FN(0042c654);
    }
    s3_verify_return(c, 0x0042c63cu);
    s3_instruction(c, 0x0042c63cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c63c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c641u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c64e; }  /* 0042c641 JE 0x42c64e */
    s3_instruction(c, 0x0042c643u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c644u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c644 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c649u, 5u, 0xfffd6b9fe8ull, 0x0ull);
    {   /* 0042c649 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c64eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c64eu);
L_0042c64e: ;
    s3_instruction(c, 0x0042c64eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c64e MOV EAX,ESI */
    s3_instruction(c, 0x0042c650u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c650 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c651u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c651 RET 0x4 */
}
void fn_0042c654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c654u, 5u, 0xa78dd0b8ull, 0x0ull);
    c->r[0] = 0xa78dd0u;  /* 0042c654 MOV EAX,0xa78dd0 */
    s3_instruction(c, 0x0042c659u, 5u, 0x63453ae8ull, 0x0ull);
    {   /* 0042c659 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c65eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042c65eu);
    s3_instruction(c, 0x0042c65eu, 1u, 0x51ull, 0x0ull);
    {   /* 0042c65e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c65fu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c65f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c660u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c660 MOV ESI,ECX */
    s3_instruction(c, 0x0042c662u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0042c662 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0042c665u, 6u, 0xaf0cc006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0cc0u));  /* 0042c665 MOV dword ptr [ESI],0xaf0cc0 */
    s3_instruction(c, 0x0042c66bu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0042c66b MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0042c66eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042c66e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c670u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0042c670 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042c677u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c69f; }  /* 0042c677 JE 0x42c69f */
    s3_instruction(c, 0x0042c679u, 2u, 0x6aull, 0x0ull);
    {   /* 0042c679 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c67bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042c67b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c67cu, 6u, 0xbf043c15ffull, 0x0ull);
    {   /* 0042c67c CALL dword ptr [0xbf043c] */
        uint32_t t_ = rd32(0xbf043cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c682u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c682u);
    s3_instruction(c, 0x0042c682u, 3u, 0x1076ffull, 0x0ull);
    {   /* 0042c682 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c685u, 6u, 0xbf042015ffull, 0x0ull);
    {   /* 0042c685 CALL dword ptr [0xbf0420] */
        uint32_t t_ = rd32(0xbf0420u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c68bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c68bu);
    s3_instruction(c, 0x0042c68bu, 2u, 0x6aull, 0x0ull);
    {   /* 0042c68b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c68du, 6u, 0xbf028815ffull, 0x0ull);
    {   /* 0042c68d CALL dword ptr [0xbf0288] */
        uint32_t t_ = rd32(0xbf0288u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c693u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c693u);
    s3_instruction(c, 0x0042c693u, 1u, 0x50ull, 0x0ull);
    {   /* 0042c693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c694u, 5u, 0xaf0cd068ull, 0x0ull);
    {   /* 0042c694 PUSH 0xaf0cd0 */
        uint32_t v_ = 0xaf0cd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c699u, 6u, 0xbf04f015ffull, 0x0ull);
    {   /* 0042c699 CALL dword ptr [0xbf04f0] */
        uint32_t t_ = rd32(0xbf04f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c69fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c69fu);
L_0042c69f: ;
    s3_instruction(c, 0x0042c69fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0042c69f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c6a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042c6a3 MOV ECX,ESI */
    s3_instruction(c, 0x0042c6a5u, 6u, 0xaf0cc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0cc8u));  /* 0042c6a5 MOV dword ptr [ESI],0xaf0cc8 */
    s3_instruction(c, 0x0042c6abu, 5u, 0xffffff68e8ull, 0x0ull);
    {   /* 0042c6ab CALL 0x42c618 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c6b0u);
        recomp_call(c, 0x42c618u);
    }
    s3_verify_return(c, 0x0042c6b0u);
    s3_instruction(c, 0x0042c6b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042c6b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042c6b3u, 7u, 0xbe7b342583ull, 0x0ull);
    {   /* 0042c6b3 AND dword ptr [0xbe7b34],0x0 */
        uint32_t ad_ = 0xbe7b34u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c6bau, 1u, 0x5eull, 0x0ull);
    {   /* 0042c6ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c6bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042c6bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0042c6c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042c6c2 LEAVE */
    s3_instruction(c, 0x0042c6c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c6c3 RET */
}
void fn_0042c83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c83du, 1u, 0x55ull, 0x0ull);
    {   /* 0042c83d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c83eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0042c83e MOV EBP,ESP */
    s3_instruction(c, 0x0042c840u, 3u, 0x60ec83ull, 0x0ull);
    {   /* 0042c840 SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x0042c843u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c843 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c844u, 1u, 0x57ull, 0x0ull);
    {   /* 0042c844 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c845u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0042c845 MOV EDI,ECX */
    s3_instruction(c, 0x0042c847u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0042c847 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042c84au, 5u, 0xfffffc56e8ull, 0x0ull);
    {   /* 0042c84a CALL 0x42c4a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c84fu);
        recomp_call(c, 0x42c4a5u);
    }
    s3_verify_return(c, 0x0042c84fu);
    s3_instruction(c, 0x0042c84fu, 2u, 0xf633ull, 0x0ull);
    {   /* 0042c84f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c851u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c851 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c852u, 6u, 0xbf056015ffull, 0x0ull);
    {   /* 0042c852 CALL dword ptr [0xbf0560] */
        uint32_t t_ = rd32(0xbf0560u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c858u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c858u);
    s3_instruction(c, 0x0042c858u, 5u, 0xaf0cd868ull, 0x0ull);
    {   /* 0042c858 PUSH 0xaf0cd8 */
        uint32_t v_ = 0xaf0cd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c85du, 5u, 0xbe792868ull, 0x0ull);
    {   /* 0042c85d PUSH 0xbe7928 */
        uint32_t v_ = 0xbe7928u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c862u, 6u, 0xbf03c015ffull, 0x0ull);
    {   /* 0042c862 CALL dword ptr [0xbf03c0] */
        uint32_t t_ = rd32(0xbf03c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c868u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c868u);
    s3_instruction(c, 0x0042c868u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c868 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c869u, 10u, 0x32000be7b2805c7ull, 0x0ull);
    wr32(0xbe7b28u, (uint32_t)(0x320u));  /* 0042c869 MOV dword ptr [0xbe7b28],0x320 */
    s3_instruction(c, 0x0042c873u, 10u, 0x5a00be7b2c05c7ull, 0x0ull);
    wr32(0xbe7b2cu, (uint32_t)(0x5au));  /* 0042c873 MOV dword ptr [0xbe7b2c],0x5a */
    s3_instruction(c, 0x0042c87du, 6u, 0xbf028815ffull, 0x0ull);
    {   /* 0042c87d CALL dword ptr [0xbf0288] */
        uint32_t t_ = rd32(0xbf0288u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c883u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c883u);
    s3_instruction(c, 0x0042c883u, 5u, 0xbe7b30a3ull, 0x0ull);
    wr32(0xbe7b30u, (uint32_t)(c->r[0]));  /* 0042c883 MOV dword ptr [0xbe7b30],EAX */
    s3_instruction(c, 0x0042c888u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0042c888 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0042c88bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0042c88b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0042c88eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042c88e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c88fu, 7u, 0x30a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x30u));  /* 0042c88f MOV dword ptr [EBP + -0x60],0x30 */
    s3_instruction(c, 0x0042c896u, 7u, 0x28a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x28u));  /* 0042c896 MOV dword ptr [EBP + -0x5c],0x28 */
    s3_instruction(c, 0x0042c89du, 7u, 0x42c6c4a845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x42c6c4u));  /* 0042c89d MOV dword ptr [EBP + -0x58],0x42c6c4 */
    s3_instruction(c, 0x0042c8a4u, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 0042c8a4 MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x0042c8a7u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 0042c8a7 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x0042c8aau, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 0042c8aa MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x0042c8adu, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 0042c8ad MOV dword ptr [EBP + -0x44],ESI */
    s3_instruction(c, 0x0042c8b0u, 7u, 0x1c045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x1u));  /* 0042c8b0 MOV dword ptr [EBP + -0x40],0x1 */
    s3_instruction(c, 0x0042c8b7u, 3u, 0xc47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[6]));  /* 0042c8b7 MOV dword ptr [EBP + -0x3c],ESI */
    s3_instruction(c, 0x0042c8bau, 7u, 0xaf0cd0c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0xaf0cd0u));  /* 0042c8ba MOV dword ptr [EBP + -0x38],0xaf0cd0 */
    s3_instruction(c, 0x0042c8c1u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 0042c8c1 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x0042c8c4u, 6u, 0xbf045015ffull, 0x0ull);
    {   /* 0042c8c4 CALL dword ptr [0xbf0450] */
        uint32_t t_ = rd32(0xbf0450u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c8cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c8cau);
    s3_instruction(c, 0x0042c8cau, 3u, 0xc08566ull, 0x0ull);
    {   /* 0042c8ca TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c8cdu, 6u, 0xcf840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042c9a2; }  /* 0042c8cd JE 0x42c9a2 */
    s3_instruction(c, 0x0042c8d3u, 1u, 0x53ull, 0x0ull);
    {   /* 0042c8d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c8d4u, 2u, 0x76aull, 0x0ull);
    {   /* 0042c8d4 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c8d6u, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c8d6 CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c8dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c8dcu);
    s3_instruction(c, 0x0042c8dcu, 6u, 0xbe7b280d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b28u);  /* 0042c8dc MOV ECX,dword ptr [0xbe7b28] */
    s3_instruction(c, 0x0042c8e2u, 3u, 0x411c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[0] * 2u);  /* 0042c8e2 LEA EBX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x0042c8e5u, 2u, 0x86aull, 0x0ull);
    {   /* 0042c8e5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c8e7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0042c8e7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0042c8eau, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c8ea CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c8f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c8f0u);
    s3_instruction(c, 0x0042c8f0u, 6u, 0xbe7b2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b2cu);  /* 0042c8f0 MOV ECX,dword ptr [0xbe7b2c] */
    s3_instruction(c, 0x0042c8f6u, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 0042c8f6 LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x0042c8f9u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0042c8f9 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0042c8fcu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0042c8fc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042c8ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0042c8ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c900u, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 0042c900 MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x0042c905u, 3u, 0x470ffull, 0x0ull);
    {   /* 0042c905 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c908u, 6u, 0xbf044415ffull, 0x0ull);
    {   /* 0042c908 CALL dword ptr [0xbf0444] */
        uint32_t t_ = rd32(0xbf0444u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c90eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c90eu);
    s3_instruction(c, 0x0042c90eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c90e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c90fu, 6u, 0xbe7b3035ffull, 0x0ull);
    {   /* 0042c90f PUSH dword ptr [0xbe7b30] */
        uint32_t v_ = rd32(0xbe7b30u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c915u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c915 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c916u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c917u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0042c917 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c91au, 1u, 0x53ull, 0x0ull);
    {   /* 0042c91a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c91bu, 2u, 0x86aull, 0x0ull);
    {   /* 0042c91b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c91du, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c91d CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c923u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c923u);
    s3_instruction(c, 0x0042c923u, 2u, 0x46aull, 0x0ull);
    {   /* 0042c923 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c925u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0042c925 MOV EBX,EAX */
    s3_instruction(c, 0x0042c927u, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c927 CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c92du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c92du);
    s3_instruction(c, 0x0042c92du, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0042c92d MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042c930u, 2u, 0xc803ull, 0x0ull);
    {   /* 0042c930 ADD ECX,EAX */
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
    s3_instruction(c, 0x0042c932u, 3u, 0x59048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[3] * 2u);  /* 0042c932 LEA EAX,dword ptr [ECX + EBX*0x2] */
    s3_instruction(c, 0x0042c935u, 1u, 0x50ull, 0x0ull);
    {   /* 0042c935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c936u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0042c936 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c939u, 5u, 0x8004000068ull, 0x0ull);
    {   /* 0042c939 PUSH 0x80040000 */
        uint32_t v_ = 0x80040000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c93eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c93e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c93fu, 5u, 0xaf0cd068ull, 0x0ull);
    {   /* 0042c93f PUSH 0xaf0cd0 */
        uint32_t v_ = 0xaf0cd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c944u, 5u, 0x8068ull, 0x0ull);
    {   /* 0042c944 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c949u, 6u, 0xbf044015ffull, 0x0ull);
    {   /* 0042c949 CALL dword ptr [0xbf0440] */
        uint32_t t_ = rd32(0xbf0440u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c94fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c94fu);
    s3_instruction(c, 0x0042c94fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0042c94f CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c951u, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 0042c951 MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x0042c954u, 1u, 0x5bull, 0x0ull);
    {   /* 0042c954 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0042c955u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c9a2; }  /* 0042c955 JE 0x42c9a2 */
    s3_instruction(c, 0x0042c957u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0042c957 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042c95au, 3u, 0x144f89ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[1]));  /* 0042c95a MOV dword ptr [EDI + 0x14],ECX */
    s3_instruction(c, 0x0042c95du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0042c95d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042c960u, 2u, 0x56aull, 0x0ull);
    {   /* 0042c960 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c962u, 1u, 0x50ull, 0x0ull);
    {   /* 0042c962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c963u, 3u, 0x184f89ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[1]));  /* 0042c963 MOV dword ptr [EDI + 0x18],ECX */
    s3_instruction(c, 0x0042c966u, 6u, 0xbf043c15ffull, 0x0ull);
    {   /* 0042c966 CALL dword ptr [0xbf043c] */
        uint32_t t_ = rd32(0xbf043cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c96cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c96cu);
    s3_instruction(c, 0x0042c96cu, 3u, 0x1077ffull, 0x0ull);
    {   /* 0042c96c PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c96fu, 6u, 0xbf043815ffull, 0x0ull);
    {   /* 0042c96f CALL dword ptr [0xbf0438] */
        uint32_t t_ = rd32(0xbf0438u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c975u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c975u);
L_0042c975: ;
    s3_instruction(c, 0x0042c975u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c975 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c976u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c976 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c977u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c977 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c978u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0042c978 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0042c97bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042c97b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c97cu, 6u, 0xbf043415ffull, 0x0ull);
    {   /* 0042c97c CALL dword ptr [0xbf0434] */
        uint32_t t_ = rd32(0xbf0434u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c982u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c982u);
    s3_instruction(c, 0x0042c982u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042c982 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c984u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c99c; }  /* 0042c984 JE 0x42c99c */
    s3_instruction(c, 0x0042c986u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0042c986 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0042c989u, 1u, 0x50ull, 0x0ull);
    {   /* 0042c989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c98au, 6u, 0xbf043015ffull, 0x0ull);
    {   /* 0042c98a CALL dword ptr [0xbf0430] */
        uint32_t t_ = rd32(0xbf0430u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c990u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c990u);
    s3_instruction(c, 0x0042c990u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0042c990 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0042c993u, 1u, 0x50ull, 0x0ull);
    {   /* 0042c993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c994u, 6u, 0xbf042c15ffull, 0x0ull);
    {   /* 0042c994 CALL dword ptr [0xbf042c] */
        uint32_t t_ = rd32(0xbf042cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c99au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c99au);
    s3_instruction(c, 0x0042c99au, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0042c975;  /* 0042c99a JMP 0x42c975 */
L_0042c99c: ;
    s3_instruction(c, 0x0042c99cu, 6u, 0xbf055c15ffull, 0x0ull);
    {   /* 0042c99c CALL dword ptr [0xbf055c] */
        uint32_t t_ = rd32(0xbf055cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c9a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c9a2u);
L_0042c9a2: ;
    s3_instruction(c, 0x0042c9a2u, 1u, 0x5full, 0x0ull);
    {   /* 0042c9a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042c9a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0042c9a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c9a5u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c9a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c9a6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042c9a6 LEAVE */
    s3_instruction(c, 0x0042c9a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0042c9a7 RET 0x8 */
}
