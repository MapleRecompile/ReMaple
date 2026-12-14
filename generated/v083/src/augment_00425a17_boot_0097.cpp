#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00971553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00971553u, 1u, 0x56ull, 0x0ull);
    {   /* 00971553 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971554u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00971554 MOV ESI,ECX */
    s3_instruction(c, 0x00971556u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00971556 CALL 0x971573 */
        c->r[4] -= 4; wr32(c->r[4], 0x97155bu);
        CALL_FN(00971573);
    }
    s3_verify_return(c, 0x0097155bu);
    s3_instruction(c, 0x0097155bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0097155b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971560u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097156d; }  /* 00971560 JE 0x97156d */
    s3_instruction(c, 0x00971562u, 1u, 0x56ull, 0x0ull);
    {   /* 00971562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971563u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00971563 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00971568u, 5u, 0xffa91c80e8ull, 0x0ull);
    {   /* 00971568 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x97156du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0097156du);
L_0097156d: ;
    s3_instruction(c, 0x0097156du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097156d MOV EAX,ESI */
    s3_instruction(c, 0x0097156fu, 1u, 0x5eull, 0x0ull);
    {   /* 0097156f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00971570u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00971570 RET 0x4 */
}
void fn_00971573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00971573u, 5u, 0xadfcf1b8ull, 0x0ull);
    c->r[0] = 0xadfcf1u;  /* 00971573 MOV EAX,0xadfcf1 */
    s3_instruction(c, 0x00971578u, 5u, 0xef61be8ull, 0x0ull);
    {   /* 00971578 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x97157du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0097157du);
    s3_instruction(c, 0x0097157du, 1u, 0x51ull, 0x0ull);
    {   /* 0097157d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097157eu, 1u, 0x56ull, 0x0ull);
    {   /* 0097157e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097157fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0097157f MOV ESI,ECX */
    s3_instruction(c, 0x00971581u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00971581 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00971584u, 6u, 0xb3d77806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d778u));  /* 00971584 MOV dword ptr [ESI],0xb3d778 */
    s3_instruction(c, 0x0097158au, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0097158a LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00971590u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00971590 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00971597u, 6u, 0xb3d78001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d780u));  /* 00971597 MOV dword ptr [ECX],0xb3d780 */
    s3_instruction(c, 0x0097159du, 5u, 0x30c1e8ull, 0x0ull);
    {   /* 0097159d CALL 0x974663 */
        c->r[4] -= 4; wr32(c->r[4], 0x9715a2u);
        CALL_FN(00974663);
    }
    s3_verify_return(c, 0x009715a2u);
    s3_instruction(c, 0x009715a2u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 009715a2 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x009715a8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009715a8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009715acu, 6u, 0xb3d78401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d784u));  /* 009715ac MOV dword ptr [ECX],0xb3d784 */
    s3_instruction(c, 0x009715b2u, 5u, 0x2f22e8ull, 0x0ull);
    {   /* 009715b2 CALL 0x9744d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9715b7u);
        CALL_FN(009744d9);
    }
    s3_verify_return(c, 0x009715b7u);
    s3_instruction(c, 0x009715b7u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009715b7 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009715bdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009715bd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009715c1u, 6u, 0xb3d78801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d788u));  /* 009715c1 MOV dword ptr [ECX],0xb3d788 */
    s3_instruction(c, 0x009715c7u, 5u, 0x2cd9e8ull, 0x0ull);
    {   /* 009715c7 CALL 0x9742a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9715ccu);
        CALL_FN(009742a5);
    }
    s3_verify_return(c, 0x009715ccu);
    s3_instruction(c, 0x009715ccu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 009715cc LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x009715cfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009715cf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009715d3u, 6u, 0xb3d78c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d78cu));  /* 009715d3 MOV dword ptr [ECX],0xb3d78c */
    s3_instruction(c, 0x009715d9u, 5u, 0x2b16e8ull, 0x0ull);
    {   /* 009715d9 CALL 0x9740f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9715deu);
        CALL_FN(009740f4);
    }
    s3_verify_return(c, 0x009715deu);
    s3_instruction(c, 0x009715deu, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 009715de LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009715e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009715e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009715e5u, 6u, 0xb3d79001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d790u));  /* 009715e5 MOV dword ptr [ECX],0xb3d790 */
    s3_instruction(c, 0x009715ebu, 5u, 0x297ae8ull, 0x0ull);
    {   /* 009715eb CALL 0x973f6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9715f0u);
        CALL_FN(00973f6a);
    }
    s3_verify_return(c, 0x009715f0u);
    s3_instruction(c, 0x009715f0u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 009715f0 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x009715f3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009715f3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009715f7u, 6u, 0xb3d79401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d794u));  /* 009715f7 MOV dword ptr [ECX],0xb3d794 */
    s3_instruction(c, 0x009715fdu, 5u, 0x27dee8ull, 0x0ull);
    {   /* 009715fd CALL 0x973de0 */
        c->r[4] -= 4; wr32(c->r[4], 0x971602u);
        CALL_FN(00973de0);
    }
    s3_verify_return(c, 0x00971602u);
    s3_instruction(c, 0x00971602u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 00971602 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00971605u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00971605 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00971609u, 6u, 0xb3d79801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d798u));  /* 00971609 MOV dword ptr [ECX],0xb3d798 */
    s3_instruction(c, 0x0097160fu, 5u, 0x2642e8ull, 0x0ull);
    {   /* 0097160f CALL 0x973c56 */
        c->r[4] -= 4; wr32(c->r[4], 0x971614u);
        CALL_FN(00973c56);
    }
    s3_verify_return(c, 0x00971614u);
    s3_instruction(c, 0x00971614u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 00971614 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00971617u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00971617 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0097161bu, 6u, 0xb3d79c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d79cu));  /* 0097161b MOV dword ptr [ECX],0xb3d79c */
    s3_instruction(c, 0x00971621u, 5u, 0x24a6e8ull, 0x0ull);
    {   /* 00971621 CALL 0x973acc */
        c->r[4] -= 4; wr32(c->r[4], 0x971626u);
        CALL_FN(00973acc);
    }
    s3_verify_return(c, 0x00971626u);
    s3_instruction(c, 0x00971626u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00971626 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00971629u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00971629 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0097162du, 6u, 0xb3d7a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d7a0u));  /* 0097162d MOV dword ptr [ECX],0xb3d7a0 */
    s3_instruction(c, 0x00971633u, 5u, 0x22b5e8ull, 0x0ull);
    {   /* 00971633 CALL 0x9738ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971638u);
        CALL_FN(009738ed);
    }
    s3_verify_return(c, 0x00971638u);
    s3_instruction(c, 0x00971638u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00971638 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097163cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0097163c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0097163fu, 5u, 0xffc6b295e8ull, 0x0ull);
    {   /* 0097163f CALL 0x5dc8d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x971644u);
        recomp_call(c, 0x5dc8d9u);
    }
    s3_verify_return(c, 0x00971644u);
    s3_instruction(c, 0x00971644u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00971644 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00971647u, 7u, 0xbebfa82583ull, 0x0ull);
    {   /* 00971647 AND dword ptr [0xbebfa8],0x0 */
        uint32_t ad_ = 0xbebfa8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097164eu, 1u, 0x5eull, 0x0ull);
    {   /* 0097164e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097164fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0097164f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00971656u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00971656 LEAVE */
    s3_instruction(c, 0x00971657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00971657 RET */
}
void fn_009717b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009717b5u, 5u, 0xadfd54b8ull, 0x0ull);
    c->r[0] = 0xadfd54u;  /* 009717b5 MOV EAX,0xadfd54 */
    s3_instruction(c, 0x009717bau, 5u, 0xef3d9e8ull, 0x0ull);
    {   /* 009717ba CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9717bfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009717bfu);
    s3_instruction(c, 0x009717bfu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 009717bf SUB ESP,0x38 */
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
    s3_instruction(c, 0x009717c2u, 4u, 0xbc6583ull, 0x0ull);
    {   /* 009717c2 AND dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009717c6u, 1u, 0x53ull, 0x0ull);
    {   /* 009717c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009717c7u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009717c7 MOV EBX,ECX */
    s3_instruction(c, 0x009717c9u, 3u, 0x84b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 009717c9 MOV ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x009717ccu, 2u, 0xc985ull, 0x0ull);
    {   /* 009717cc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009717ceu, 1u, 0x56ull, 0x0ull);
    {   /* 009717ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009717cfu, 1u, 0x57ull, 0x0ull);
    {   /* 009717cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009717d0u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 009717d0 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x009717d3u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009717d9; }  /* 009717d3 JE 0x9717d9 */
    s3_instruction(c, 0x009717d5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009717d5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009717d7u, 2u, 0x10ffull, 0x0ull);
    {   /* 009717d7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9717d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009717d9u);
L_009717d9: ;
    s3_instruction(c, 0x009717d9u, 3u, 0x30738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x30u));  /* 009717d9 MOV ESI,dword ptr [EBX + 0x30] */
L_009717dc: ;
    s3_instruction(c, 0x009717dcu, 2u, 0xf685ull, 0x0ull);
    {   /* 009717dc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009717deu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971809; }  /* 009717de JE 0x971809 */
    s3_instruction(c, 0x009717e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009717e0 MOV ECX,ESI */
    s3_instruction(c, 0x009717e2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009717e2 MOV EAX,ESI */
    s3_instruction(c, 0x009717e4u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 009717e4 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009717e7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009717e7 NEG EAX */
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
    s3_instruction(c, 0x009717e9u, 2u, 0xc01bull, 0x0ull);
    {   /* 009717e9 SBB EAX,EAX */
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
    s3_instruction(c, 0x009717ebu, 2u, 0xc623ull, 0x0ull);
    {   /* 009717eb AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009717edu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009717ed MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009717f0u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009717f0 MOV EDX,EAX */
    s3_instruction(c, 0x009717f2u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009717f2 ADD EAX,0x10 */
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
    s3_instruction(c, 0x009717f5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009717f5 NEG EDX */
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
    s3_instruction(c, 0x009717f7u, 2u, 0xd21bull, 0x0ull);
    {   /* 009717f7 SBB EDX,EDX */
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
    s3_instruction(c, 0x009717f9u, 2u, 0xd023ull, 0x0ull);
    {   /* 009717f9 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009717fbu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 009717fb MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009717feu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 009717fe MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00971801u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00971801 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00971803u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00971803 MOV ESI,EDX */
    s3_instruction(c, 0x00971805u, 2u, 0x10ffull, 0x0ull);
    {   /* 00971805 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x971807u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971807u);
    s3_instruction(c, 0x00971807u, 2u, 0xd3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009717dc;  /* 00971807 JMP 0x9717dc */
L_00971809: ;
    s3_instruction(c, 0x00971809u, 3u, 0x44438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x44u));  /* 00971809 MOV EAX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0097180cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0097180c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097180eu, 6u, 0x11b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0097192f; }  /* 0097180e JE 0x97192f */
    s3_instruction(c, 0x00971814u, 2u, 0x3ebull, 0x0ull);
    goto L_00971819;  /* 00971814 JMP 0x971819 */
L_00971816: ;
    s3_instruction(c, 0x00971816u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00971816 MOV EAX,dword ptr [EBP + -0x14] */
L_00971819: ;
    s3_instruction(c, 0x00971819u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00971819 MOV ESI,EAX */
    s3_instruction(c, 0x0097181bu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097181b PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097181du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097181d MOV ECX,EAX */
    s3_instruction(c, 0x0097181fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0097181f ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00971822u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00971822 NEG ECX */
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
    s3_instruction(c, 0x00971824u, 2u, 0xc91bull, 0x0ull);
    {   /* 00971824 SBB ECX,ECX */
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
    s3_instruction(c, 0x00971826u, 2u, 0xc823ull, 0x0ull);
    {   /* 00971826 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971828u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00971828 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0097182bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097182b MOV ECX,EAX */
    s3_instruction(c, 0x0097182du, 3u, 0x10c083ull, 0x0ull);
    {   /* 0097182d ADD EAX,0x10 */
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
    s3_instruction(c, 0x00971830u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00971830 NEG ECX */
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
    s3_instruction(c, 0x00971832u, 2u, 0xc91bull, 0x0ull);
    {   /* 00971832 SBB ECX,ECX */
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
    s3_instruction(c, 0x00971834u, 2u, 0xc823ull, 0x0ull);
    {   /* 00971834 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971836u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00971836 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00971839u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971839 MOV ECX,EBX */
    s3_instruction(c, 0x0097183bu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0097183b MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0097183eu, 5u, 0xfffffeaae8ull, 0x0ull);
    {   /* 0097183e CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971843u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971843u);
    s3_instruction(c, 0x00971843u, 3u, 0x476ffull, 0x0ull);
    {   /* 00971843 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971846u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971846 MOV ECX,EBX */
    s3_instruction(c, 0x00971848u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00971848 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0097184bu, 5u, 0xfffffe9de8ull, 0x0ull);
    {   /* 0097184b CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971850u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971850u);
    s3_instruction(c, 0x00971850u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00971850 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00971854u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00971854 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00971857u, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971925; }  /* 00971857 JE 0x971925 */
    s3_instruction(c, 0x0097185du, 2u, 0xc085ull, 0x0ull);
    {   /* 0097185d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097185fu, 6u, 0xc0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971925; }  /* 0097185f JE 0x971925 */
    s3_instruction(c, 0x00971865u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00971865 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971869u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00971869 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0097186cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0097186c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0097186eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097186e MOV ECX,ESI */
    s3_instruction(c, 0x00971870u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971870 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971873u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971873u);
    s3_instruction(c, 0x00971873u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00971873 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00971876u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00971876 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971879u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 00971879 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0097187cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0097187c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0097187eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0097187e MOV ECX,EDI */
    s3_instruction(c, 0x00971880u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971880 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971883u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971883u);
    s3_instruction(c, 0x00971883u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00971883 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00971885u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00971885 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00971888u, 2u, 0x12bull, 0x0ull);
    {   /* 00971888 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0097188au, 1u, 0x50ull, 0x0ull);
    {   /* 0097188a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097188bu, 5u, 0xf01a3e8ull, 0x0ull);
    {   /* 0097188b CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971890u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971890u);
    s3_instruction(c, 0x00971890u, 1u, 0x59ull, 0x0ull);
    {   /* 00971890 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971891u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00971891 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00971894u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971894 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971896u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971896 MOV ECX,EDI */
    s3_instruction(c, 0x00971898u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971898 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x97189bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0097189bu);
    s3_instruction(c, 0x0097189bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0097189b MOV EDI,EAX */
    s3_instruction(c, 0x0097189du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0097189d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0097189fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097189f MOV ECX,ESI */
    s3_instruction(c, 0x009718a1u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009718a1 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9718a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009718a4u);
    s3_instruction(c, 0x009718a4u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 009718a4 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009718a7u, 3u, 0x4482bull, 0x0ull);
    {   /* 009718a7 SUB ECX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x4u));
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
    s3_instruction(c, 0x009718aau, 1u, 0x51ull, 0x0ull);
    {   /* 009718aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009718abu, 5u, 0xf0183e8ull, 0x0ull);
    {   /* 009718ab CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9718b0u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009718b0u);
    s3_instruction(c, 0x009718b0u, 7u, 0x2bcd87d81ull, 0x0ull);
    {   /* 009718b0 CMP dword ptr [EBP + -0x28],0x2bc */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2bcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009718b7u, 1u, 0x59ull, 0x0ull);
    {   /* 009718b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009718b8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009718c8; }  /* 009718b8 JGE 0x9718c8 */
    s3_instruction(c, 0x009718bau, 5u, 0x1f43dull, 0x0ull);
    {   /* 009718ba CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009718bfu, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009718c8; }  /* 009718bf JGE 0x9718c8 */
    s3_instruction(c, 0x009718c1u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 009718c1 MOV dword ptr [EBP + -0x10],0x1 */
L_009718c8: ;
    s3_instruction(c, 0x009718c8u, 4u, 0x64d87d83ull, 0x0ull);
    {   /* 009718c8 CMP dword ptr [EBP + -0x28],0x64 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009718ccu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009718d7; }  /* 009718cc JGE 0x9718d7 */
    s3_instruction(c, 0x009718ceu, 3u, 0x64f883ull, 0x0ull);
    {   /* 009718ce CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009718d1u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009718d7; }  /* 009718d1 JGE 0x9718d7 */
    s3_instruction(c, 0x009718d3u, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 009718d3 OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009718d7: ;
    s3_instruction(c, 0x009718d7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009718d7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009718dau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009718da MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009718ddu, 2u, 0xd233ull, 0x0ull);
    {   /* 009718dd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009718dfu, 6u, 0x5289139ull, 0x0ull);
    {   /* 009718df CMP dword ptr [ECX + 0x528],EDX */
        uint32_t ad_ = (c->r[1] + 0x528u);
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
    s3_instruction(c, 0x009718e5u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009718ef; }  /* 009718e5 JNE 0x9718ef */
    s3_instruction(c, 0x009718e7u, 6u, 0x5289039ull, 0x0ull);
    {   /* 009718e7 CMP dword ptr [EAX + 0x528],EDX */
        uint32_t ad_ = (c->r[0] + 0x528u);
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
    s3_instruction(c, 0x009718edu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009718f2; }  /* 009718ed JE 0x9718f2 */
L_009718ef: ;
    s3_instruction(c, 0x009718efu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 009718ef MOV dword ptr [EBP + -0x10],EDX */
L_009718f2: ;
    s3_instruction(c, 0x009718f2u, 6u, 0x53c9139ull, 0x0ull);
    {   /* 009718f2 CMP dword ptr [ECX + 0x53c],EDX */
        uint32_t ad_ = (c->r[1] + 0x53cu);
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
    s3_instruction(c, 0x009718f8u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971902; }  /* 009718f8 JNE 0x971902 */
    s3_instruction(c, 0x009718fau, 6u, 0x53c9039ull, 0x0ull);
    {   /* 009718fa CMP dword ptr [EAX + 0x53c],EDX */
        uint32_t ad_ = (c->r[0] + 0x53cu);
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
    s3_instruction(c, 0x00971900u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971909; }  /* 00971900 JE 0x971909 */
L_00971902: ;
    s3_instruction(c, 0x00971902u, 2u, 0xff33ull, 0x0ull);
    {   /* 00971902 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971904u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00971904 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00971907u, 2u, 0x3ebull, 0x0ull);
    goto L_0097190c;  /* 00971907 JMP 0x97190c */
L_00971909: ;
    s3_instruction(c, 0x00971909u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00971909 MOV EDI,dword ptr [EBP + -0x10] */
L_0097190c: ;
    s3_instruction(c, 0x0097190cu, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 0097190c MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0097190fu, 3u, 0x1c7e3bull, 0x0ull);
    {   /* 0097190f CMP EDI,dword ptr [ESI + 0x1c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971912u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971925; }  /* 00971912 JE 0x971925 */
    s3_instruction(c, 0x00971914u, 3u, 0x1876ffull, 0x0ull);
    {   /* 00971914 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971917u, 1u, 0x50ull, 0x0ull);
    {   /* 00971917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971918u, 1u, 0x57ull, 0x0ull);
    {   /* 00971918 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971919u, 5u, 0xfffccfd4e8ull, 0x0ull);
    {   /* 00971919 CALL 0x93e8f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x97191eu);
        recomp_call(c, 0x93e8f2u);
    }
    s3_verify_return(c, 0x0097191eu);
    s3_instruction(c, 0x0097191eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0097191e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971920u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971925; }  /* 00971920 JE 0x971925 */
    s3_instruction(c, 0x00971922u, 3u, 0x1c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 00971922 MOV dword ptr [ESI + 0x1c],EDI */
L_00971925: ;
    s3_instruction(c, 0x00971925u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00971925 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x00971929u, 6u, 0xfffffee7850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00971816; }  /* 00971929 JNE 0x971816 */
L_0097192f: ;
    s3_instruction(c, 0x0097192fu, 3u, 0x74738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x74u));  /* 0097192f MOV ESI,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x00971932u, 2u, 0xf685ull, 0x0ull);
    {   /* 00971932 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971934u, 6u, 0x144840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971a7e; }  /* 00971934 JE 0x971a7e */
    s3_instruction(c, 0x0097193au, 2u, 0x3ebull, 0x0ull);
    goto L_0097193f;  /* 0097193a JMP 0x97193f */
L_0097193c: ;
    s3_instruction(c, 0x0097193cu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0097193c MOV ESI,dword ptr [EBP + -0x14] */
L_0097193f: ;
    s3_instruction(c, 0x0097193fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097193f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971941u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00971941 MOV EAX,ESI */
    s3_instruction(c, 0x00971943u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00971943 NEG EAX */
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
    s3_instruction(c, 0x00971945u, 2u, 0xc01bull, 0x0ull);
    {   /* 00971945 SBB EAX,EAX */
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
    s3_instruction(c, 0x00971947u, 3u, 0xf04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 00971947 LEA ECX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0097194au, 2u, 0xc123ull, 0x0ull);
    {   /* 0097194a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097194cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0097194c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0097194fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097194f MOV ECX,EAX */
    s3_instruction(c, 0x00971951u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00971951 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00971954u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00971954 NEG ECX */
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
    s3_instruction(c, 0x00971956u, 2u, 0xc91bull, 0x0ull);
    {   /* 00971956 SBB ECX,ECX */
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
    s3_instruction(c, 0x00971958u, 2u, 0xc823ull, 0x0ull);
    {   /* 00971958 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097195au, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0097195a MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0097195du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0097195d MOV ECX,EBX */
    s3_instruction(c, 0x0097195fu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0097195f MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00971962u, 5u, 0xfffffd86e8ull, 0x0ull);
    {   /* 00971962 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971967u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971967u);
    s3_instruction(c, 0x00971967u, 3u, 0x476ffull, 0x0ull);
    {   /* 00971967 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097196au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0097196a MOV ECX,EBX */
    s3_instruction(c, 0x0097196cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0097196c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0097196fu, 5u, 0xfffffd79e8ull, 0x0ull);
    {   /* 0097196f CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971974u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971974u);
    s3_instruction(c, 0x00971974u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00971974 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00971978u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00971978 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0097197bu, 6u, 0xf3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971a74; }  /* 0097197b JE 0x971a74 */
    s3_instruction(c, 0x00971981u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971981 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971983u, 6u, 0xeb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971a74; }  /* 00971983 JE 0x971a74 */
    s3_instruction(c, 0x00971989u, 6u, 0x1f88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1f88u);  /* 00971989 LEA ECX,dword ptr [EAX + 0x1f88] */
    s3_instruction(c, 0x0097198fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0097198f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971992u, 6u, 0x1f90908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x1f90u));  /* 00971992 MOV EDX,dword ptr [EAX + 0x1f90] */
    s3_instruction(c, 0x00971998u, 5u, 0x1f9005ull, 0x0ull);
    {   /* 00971998 ADD EAX,0x1f90 */
        uint32_t a_ = c->r[0], b_ = 0x1f90u;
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
    s3_instruction(c, 0x0097199du, 2u, 0x113bull, 0x0ull);
    {   /* 0097199d CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097199fu, 6u, 0xcf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00971a74; }  /* 0097199f JNE 0x971a74 */
    s3_instruction(c, 0x009719a5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009719a5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009719a8u, 3u, 0x4413bull, 0x0ull);
    {   /* 009719a8 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009719abu, 6u, 0xc3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00971a74; }  /* 009719ab JNE 0x971a74 */
    s3_instruction(c, 0x009719b1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009719b1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009719b4u, 4u, 0xf06583ull, 0x0ull);
    {   /* 009719b4 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009719b8u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 009719b8 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009719bbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009719bb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009719bdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009719bd MOV ECX,ESI */
    s3_instruction(c, 0x009719bfu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009719bf CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9719c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009719c2u);
    s3_instruction(c, 0x009719c2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009719c2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009719c5u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009719c5 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009719c8u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 009719c8 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009719cbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009719cb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009719cdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009719cd MOV ECX,EDI */
    s3_instruction(c, 0x009719cfu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009719cf CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9719d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009719d2u);
    s3_instruction(c, 0x009719d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009719d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009719d4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009719d4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009719d7u, 2u, 0x12bull, 0x0ull);
    {   /* 009719d7 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x009719d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009719d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009719dau, 5u, 0xf0054e8ull, 0x0ull);
    {   /* 009719da CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9719dfu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009719dfu);
    s3_instruction(c, 0x009719dfu, 1u, 0x59ull, 0x0ull);
    {   /* 009719df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009719e0u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009719e0 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009719e3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009719e3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009719e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009719e5 MOV ECX,ESI */
    s3_instruction(c, 0x009719e7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009719e7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9719eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009719eau);
    s3_instruction(c, 0x009719eau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009719ea MOV ESI,EAX */
    s3_instruction(c, 0x009719ecu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009719ec MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009719eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009719ee MOV ECX,EDI */
    s3_instruction(c, 0x009719f0u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009719f0 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9719f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009719f3u);
    s3_instruction(c, 0x009719f3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009719f3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009719f6u, 3u, 0x4462bull, 0x0ull);
    {   /* 009719f6 SUB EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x009719f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009719f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009719fau, 5u, 0xf0034e8ull, 0x0ull);
    {   /* 009719fa CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9719ffu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009719ffu);
    s3_instruction(c, 0x009719ffu, 7u, 0x2bcd87d81ull, 0x0ull);
    {   /* 009719ff CMP dword ptr [EBP + -0x28],0x2bc */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2bcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a06u, 1u, 0x59ull, 0x0ull);
    {   /* 00971a06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971a07u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971a17; }  /* 00971a07 JGE 0x971a17 */
    s3_instruction(c, 0x00971a09u, 5u, 0x1f43dull, 0x0ull);
    {   /* 00971a09 CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a0eu, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971a17; }  /* 00971a0e JGE 0x971a17 */
    s3_instruction(c, 0x00971a10u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00971a10 MOV dword ptr [EBP + -0x10],0x1 */
L_00971a17: ;
    s3_instruction(c, 0x00971a17u, 4u, 0x64d87d83ull, 0x0ull);
    {   /* 00971a17 CMP dword ptr [EBP + -0x28],0x64 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a1bu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971a26; }  /* 00971a1b JGE 0x971a26 */
    s3_instruction(c, 0x00971a1du, 3u, 0x64f883ull, 0x0ull);
    {   /* 00971a1d CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a20u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971a26; }  /* 00971a20 JGE 0x971a26 */
    s3_instruction(c, 0x00971a22u, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 00971a22 OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00971a26: ;
    s3_instruction(c, 0x00971a26u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00971a26 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971a29u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00971a29 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00971a2cu, 2u, 0xd233ull, 0x0ull);
    {   /* 00971a2c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a2eu, 6u, 0x5289139ull, 0x0ull);
    {   /* 00971a2e CMP dword ptr [ECX + 0x528],EDX */
        uint32_t ad_ = (c->r[1] + 0x528u);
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
    s3_instruction(c, 0x00971a34u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971a3e; }  /* 00971a34 JNE 0x971a3e */
    s3_instruction(c, 0x00971a36u, 6u, 0x5289039ull, 0x0ull);
    {   /* 00971a36 CMP dword ptr [EAX + 0x528],EDX */
        uint32_t ad_ = (c->r[0] + 0x528u);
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
    s3_instruction(c, 0x00971a3cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971a41; }  /* 00971a3c JE 0x971a41 */
L_00971a3e: ;
    s3_instruction(c, 0x00971a3eu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00971a3e MOV dword ptr [EBP + -0x10],EDX */
L_00971a41: ;
    s3_instruction(c, 0x00971a41u, 6u, 0x53c9139ull, 0x0ull);
    {   /* 00971a41 CMP dword ptr [ECX + 0x53c],EDX */
        uint32_t ad_ = (c->r[1] + 0x53cu);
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
    s3_instruction(c, 0x00971a47u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971a51; }  /* 00971a47 JNE 0x971a51 */
    s3_instruction(c, 0x00971a49u, 6u, 0x53c9039ull, 0x0ull);
    {   /* 00971a49 CMP dword ptr [EAX + 0x53c],EDX */
        uint32_t ad_ = (c->r[0] + 0x53cu);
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
    s3_instruction(c, 0x00971a4fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971a58; }  /* 00971a4f JE 0x971a58 */
L_00971a51: ;
    s3_instruction(c, 0x00971a51u, 2u, 0xff33ull, 0x0ull);
    {   /* 00971a51 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a53u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00971a53 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00971a56u, 2u, 0x3ebull, 0x0ull);
    goto L_00971a5b;  /* 00971a56 JMP 0x971a5b */
L_00971a58: ;
    s3_instruction(c, 0x00971a58u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00971a58 MOV EDI,dword ptr [EBP + -0x10] */
L_00971a5b: ;
    s3_instruction(c, 0x00971a5bu, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 00971a5b MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00971a5eu, 3u, 0x1c7e3bull, 0x0ull);
    {   /* 00971a5e CMP EDI,dword ptr [ESI + 0x1c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a61u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971a74; }  /* 00971a61 JE 0x971a74 */
    s3_instruction(c, 0x00971a63u, 3u, 0x1876ffull, 0x0ull);
    {   /* 00971a63 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971a66u, 1u, 0x50ull, 0x0ull);
    {   /* 00971a66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971a67u, 1u, 0x57ull, 0x0ull);
    {   /* 00971a67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971a68u, 5u, 0xfffcd62ae8ull, 0x0ull);
    {   /* 00971a68 CALL 0x93f097 */
        c->r[4] -= 4; wr32(c->r[4], 0x971a6du);
        recomp_call(c, 0x93f097u);
    }
    s3_verify_return(c, 0x00971a6du);
    s3_instruction(c, 0x00971a6du, 2u, 0xc085ull, 0x0ull);
    {   /* 00971a6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a6fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971a74; }  /* 00971a6f JE 0x971a74 */
    s3_instruction(c, 0x00971a71u, 3u, 0x1c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 00971a71 MOV dword ptr [ESI + 0x1c],EDI */
L_00971a74: ;
    s3_instruction(c, 0x00971a74u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00971a74 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x00971a78u, 6u, 0xfffffebe850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0097193c; }  /* 00971a78 JNE 0x97193c */
L_00971a7e: ;
    s3_instruction(c, 0x00971a7eu, 6u, 0x88b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x88u));  /* 00971a7e MOV ESI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00971a84u, 2u, 0xf685ull, 0x0ull);
    {   /* 00971a84 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a86u, 6u, 0x13d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971bc9; }  /* 00971a86 JE 0x971bc9 */
    s3_instruction(c, 0x00971a8cu, 2u, 0x3ebull, 0x0ull);
    goto L_00971a91;  /* 00971a8c JMP 0x971a91 */
L_00971a8e: ;
    s3_instruction(c, 0x00971a8eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00971a8e MOV ESI,dword ptr [EBP + -0x14] */
L_00971a91: ;
    s3_instruction(c, 0x00971a91u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00971a91 MOV EAX,ESI */
    s3_instruction(c, 0x00971a93u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00971a93 NEG EAX */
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
    s3_instruction(c, 0x00971a95u, 2u, 0xc01bull, 0x0ull);
    {   /* 00971a95 SBB EAX,EAX */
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
    s3_instruction(c, 0x00971a97u, 3u, 0xf04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 00971a97 LEA ECX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00971a9au, 2u, 0xc123ull, 0x0ull);
    {   /* 00971a9a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971a9cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00971a9c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971a9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00971a9f MOV ECX,EAX */
    s3_instruction(c, 0x00971aa1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00971aa1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00971aa4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00971aa4 NEG ECX */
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
    s3_instruction(c, 0x00971aa6u, 2u, 0xc91bull, 0x0ull);
    {   /* 00971aa6 SBB ECX,ECX */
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
    s3_instruction(c, 0x00971aa8u, 2u, 0xc823ull, 0x0ull);
    {   /* 00971aa8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971aaau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971aaa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971aacu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00971aac MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00971aafu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00971aaf MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00971ab2u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00971ab2 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00971ab5u, 2u, 0xc13bull, 0x0ull);
    {   /* 00971ab5 CMP EAX,ECX */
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
    s3_instruction(c, 0x00971ab7u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 00971ab7 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x00971abau, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00971aba MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00971abdu, 2u, 0xf76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00971ace; }  /* 00971abd JBE 0x971ace */
    s3_instruction(c, 0x00971abfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00971abf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00971ac2u, 1u, 0x50ull, 0x0ull);
    {   /* 00971ac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971ac3u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00971ac3 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00971ac6u, 1u, 0x50ull, 0x0ull);
    {   /* 00971ac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971ac7u, 5u, 0x2bd1e8ull, 0x0ull);
    {   /* 00971ac7 CALL 0x97469d */
        c->r[4] -= 4; wr32(c->r[4], 0x971accu);
        CALL_FN(0097469d);
    }
    s3_verify_return(c, 0x00971accu);
    s3_instruction(c, 0x00971accu, 1u, 0x59ull, 0x0ull);
    {   /* 00971acc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971acdu, 1u, 0x59ull, 0x0ull);
    {   /* 00971acd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00971ace: ;
    s3_instruction(c, 0x00971aceu, 2u, 0x36ffull, 0x0ull);
    {   /* 00971ace PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971ad0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971ad0 MOV ECX,EBX */
    s3_instruction(c, 0x00971ad2u, 5u, 0xfffffc16e8ull, 0x0ull);
    {   /* 00971ad2 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971ad7u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971ad7u);
    s3_instruction(c, 0x00971ad7u, 3u, 0x476ffull, 0x0ull);
    {   /* 00971ad7 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971adau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971ada MOV ECX,EBX */
    s3_instruction(c, 0x00971adcu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00971adc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00971adfu, 5u, 0xfffffc09e8ull, 0x0ull);
    {   /* 00971adf CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971ae4u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971ae4u);
    s3_instruction(c, 0x00971ae4u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00971ae4 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00971ae8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00971ae8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00971aebu, 6u, 0xce840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971bbf; }  /* 00971aeb JE 0x971bbf */
    s3_instruction(c, 0x00971af1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971af1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971af3u, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971bbf; }  /* 00971af3 JE 0x971bbf */
    s3_instruction(c, 0x00971af9u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00971af9 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971afdu, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00971afd LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971b00u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971b00 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971b02u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971b02 MOV ECX,ESI */
    s3_instruction(c, 0x00971b04u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971b04 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971b07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971b07u);
    s3_instruction(c, 0x00971b07u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00971b07 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00971b0au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00971b0a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00971b0du, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 00971b0d LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971b10u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971b10 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971b12u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971b12 MOV ECX,EDI */
    s3_instruction(c, 0x00971b14u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971b14 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971b17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971b17u);
    s3_instruction(c, 0x00971b17u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00971b17 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00971b19u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00971b19 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00971b1cu, 2u, 0x12bull, 0x0ull);
    {   /* 00971b1c SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00971b1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00971b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971b1fu, 5u, 0xeff0fe8ull, 0x0ull);
    {   /* 00971b1f CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971b24u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971b24u);
    s3_instruction(c, 0x00971b24u, 1u, 0x59ull, 0x0ull);
    {   /* 00971b24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971b25u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00971b25 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00971b28u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971b28 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971b2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971b2a MOV ECX,ESI */
    s3_instruction(c, 0x00971b2cu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971b2c CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971b2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971b2fu);
    s3_instruction(c, 0x00971b2fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00971b2f MOV ESI,EAX */
    s3_instruction(c, 0x00971b31u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971b31 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971b33u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971b33 MOV ECX,EDI */
    s3_instruction(c, 0x00971b35u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971b35 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971b38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971b38u);
    s3_instruction(c, 0x00971b38u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00971b38 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971b3bu, 3u, 0x4462bull, 0x0ull);
    {   /* 00971b3b SUB EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x00971b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00971b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971b3fu, 5u, 0xefeefe8ull, 0x0ull);
    {   /* 00971b3f CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971b44u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971b44u);
    s3_instruction(c, 0x00971b44u, 7u, 0x2bcd87d81ull, 0x0ull);
    {   /* 00971b44 CMP dword ptr [EBP + -0x28],0x2bc */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2bcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971b4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00971b4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971b4cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971b5c; }  /* 00971b4c JGE 0x971b5c */
    s3_instruction(c, 0x00971b4eu, 5u, 0x1f43dull, 0x0ull);
    {   /* 00971b4e CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971b53u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971b5c; }  /* 00971b53 JGE 0x971b5c */
    s3_instruction(c, 0x00971b55u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00971b55 MOV dword ptr [EBP + -0x10],0x1 */
L_00971b5c: ;
    s3_instruction(c, 0x00971b5cu, 5u, 0xfab9ull, 0x0ull);
    c->r[1] = 0xfau;  /* 00971b5c MOV ECX,0xfa */
    s3_instruction(c, 0x00971b61u, 3u, 0xd84d39ull, 0x0ull);
    {   /* 00971b61 CMP dword ptr [EBP + -0x28],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00971b64u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971b6e; }  /* 00971b64 JGE 0x971b6e */
    s3_instruction(c, 0x00971b66u, 2u, 0xc13bull, 0x0ull);
    {   /* 00971b66 CMP EAX,ECX */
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
    s3_instruction(c, 0x00971b68u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971b6e; }  /* 00971b68 JGE 0x971b6e */
    s3_instruction(c, 0x00971b6au, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 00971b6a OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00971b6e: ;
    s3_instruction(c, 0x00971b6eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00971b6e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00971b71u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00971b71 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971b74u, 2u, 0xd233ull, 0x0ull);
    {   /* 00971b74 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971b76u, 6u, 0x5289139ull, 0x0ull);
    {   /* 00971b76 CMP dword ptr [ECX + 0x528],EDX */
        uint32_t ad_ = (c->r[1] + 0x528u);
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
    s3_instruction(c, 0x00971b7cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971b86; }  /* 00971b7c JNE 0x971b86 */
    s3_instruction(c, 0x00971b7eu, 6u, 0x5289039ull, 0x0ull);
    {   /* 00971b7e CMP dword ptr [EAX + 0x528],EDX */
        uint32_t ad_ = (c->r[0] + 0x528u);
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
    s3_instruction(c, 0x00971b84u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971b89; }  /* 00971b84 JE 0x971b89 */
L_00971b86: ;
    s3_instruction(c, 0x00971b86u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00971b86 MOV dword ptr [EBP + -0x10],EDX */
L_00971b89: ;
    s3_instruction(c, 0x00971b89u, 6u, 0x53c9139ull, 0x0ull);
    {   /* 00971b89 CMP dword ptr [ECX + 0x53c],EDX */
        uint32_t ad_ = (c->r[1] + 0x53cu);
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
    s3_instruction(c, 0x00971b8fu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971b99; }  /* 00971b8f JNE 0x971b99 */
    s3_instruction(c, 0x00971b91u, 6u, 0x53c9039ull, 0x0ull);
    {   /* 00971b91 CMP dword ptr [EAX + 0x53c],EDX */
        uint32_t ad_ = (c->r[0] + 0x53cu);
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
    s3_instruction(c, 0x00971b97u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971ba0; }  /* 00971b97 JE 0x971ba0 */
L_00971b99: ;
    s3_instruction(c, 0x00971b99u, 2u, 0xff33ull, 0x0ull);
    {   /* 00971b99 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971b9bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00971b9b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00971b9eu, 2u, 0x3ebull, 0x0ull);
    goto L_00971ba3;  /* 00971b9e JMP 0x971ba3 */
L_00971ba0: ;
    s3_instruction(c, 0x00971ba0u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00971ba0 MOV EDI,dword ptr [EBP + -0x10] */
L_00971ba3: ;
    s3_instruction(c, 0x00971ba3u, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 00971ba3 MOV ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00971ba6u, 3u, 0x107e3bull, 0x0ull);
    {   /* 00971ba6 CMP EDI,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ba9u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971bbf; }  /* 00971ba9 JE 0x971bbf */
    s3_instruction(c, 0x00971babu, 3u, 0xc76ffull, 0x0ull);
    {   /* 00971bab PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971baeu, 3u, 0x876ffull, 0x0ull);
    {   /* 00971bae PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971bb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00971bb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971bb2u, 1u, 0x57ull, 0x0ull);
    {   /* 00971bb2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971bb3u, 5u, 0xfffcdc84e8ull, 0x0ull);
    {   /* 00971bb3 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x971bb8u);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x00971bb8u);
    s3_instruction(c, 0x00971bb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971bb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971bbau, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971bbf; }  /* 00971bba JE 0x971bbf */
    s3_instruction(c, 0x00971bbcu, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 00971bbc MOV dword ptr [ESI + 0x10],EDI */
L_00971bbf: ;
    s3_instruction(c, 0x00971bbfu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00971bbf CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x00971bc3u, 6u, 0xfffffec5850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00971a8e; }  /* 00971bc3 JNE 0x971a8e */
L_00971bc9: ;
    s3_instruction(c, 0x00971bc9u, 6u, 0xb4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xb4u));  /* 00971bc9 MOV ESI,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x00971bcfu, 2u, 0xf685ull, 0x0ull);
    {   /* 00971bcf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971bd1u, 6u, 0xe8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971cbf; }  /* 00971bd1 JE 0x971cbf */
    s3_instruction(c, 0x00971bd7u, 2u, 0x3ebull, 0x0ull);
    goto L_00971bdc;  /* 00971bd7 JMP 0x971bdc */
L_00971bd9: ;
    s3_instruction(c, 0x00971bd9u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00971bd9 MOV ESI,dword ptr [EBP + -0x14] */
L_00971bdc: ;
    s3_instruction(c, 0x00971bdcu, 2u, 0x36ffull, 0x0ull);
    {   /* 00971bdc PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971bdeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00971bde MOV EAX,ESI */
    s3_instruction(c, 0x00971be0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00971be0 NEG EAX */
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
    s3_instruction(c, 0x00971be2u, 2u, 0xc01bull, 0x0ull);
    {   /* 00971be2 SBB EAX,EAX */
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
    s3_instruction(c, 0x00971be4u, 3u, 0xf04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 00971be4 LEA ECX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00971be7u, 2u, 0xc123ull, 0x0ull);
    {   /* 00971be7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971be9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00971be9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971becu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00971bec MOV ECX,EAX */
    s3_instruction(c, 0x00971beeu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00971bee ADD EAX,0x10 */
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
    s3_instruction(c, 0x00971bf1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00971bf1 NEG ECX */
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
    s3_instruction(c, 0x00971bf3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00971bf3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00971bf5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00971bf5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971bf7u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00971bf7 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00971bfau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971bfa MOV ECX,EBX */
    s3_instruction(c, 0x00971bfcu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00971bfc MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00971bffu, 5u, 0xfffffae9e8ull, 0x0ull);
    {   /* 00971bff CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971c04u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971c04u);
    s3_instruction(c, 0x00971c04u, 3u, 0x476ffull, 0x0ull);
    {   /* 00971c04 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971c07u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971c07 MOV ECX,EBX */
    s3_instruction(c, 0x00971c09u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00971c09 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00971c0cu, 5u, 0xfffffadce8ull, 0x0ull);
    {   /* 00971c0c CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971c11u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971c11u);
    s3_instruction(c, 0x00971c11u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00971c11 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00971c15u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00971c15 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00971c18u, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971cb5; }  /* 00971c18 JE 0x971cb5 */
    s3_instruction(c, 0x00971c1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00971c1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971c20u, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971cb5; }  /* 00971c20 JE 0x971cb5 */
    s3_instruction(c, 0x00971c26u, 4u, 0xe46583ull, 0x0ull);
    {   /* 00971c26 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971c2au, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00971c2a LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971c2du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971c2d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971c2fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971c2f MOV ECX,ESI */
    s3_instruction(c, 0x00971c31u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971c31 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971c34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971c34u);
    s3_instruction(c, 0x00971c34u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00971c34 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00971c37u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00971c37 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00971c3au, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 00971c3a LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971c3du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971c3d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971c3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971c3f MOV ECX,EDI */
    s3_instruction(c, 0x00971c41u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971c41 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971c44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971c44u);
    s3_instruction(c, 0x00971c44u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00971c44 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00971c46u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00971c46 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00971c49u, 2u, 0x12bull, 0x0ull);
    {   /* 00971c49 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00971c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00971c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971c4cu, 5u, 0xefde2e8ull, 0x0ull);
    {   /* 00971c4c CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971c51u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971c51u);
    s3_instruction(c, 0x00971c51u, 1u, 0x59ull, 0x0ull);
    {   /* 00971c51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971c52u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00971c52 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00971c55u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971c55 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971c57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971c57 MOV ECX,ESI */
    s3_instruction(c, 0x00971c59u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971c59 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971c5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971c5cu);
    s3_instruction(c, 0x00971c5cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00971c5c MOV ESI,EAX */
    s3_instruction(c, 0x00971c5eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971c5e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971c60u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971c60 MOV ECX,EDI */
    s3_instruction(c, 0x00971c62u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971c62 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971c65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971c65u);
    s3_instruction(c, 0x00971c65u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00971c65 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971c68u, 3u, 0x4462bull, 0x0ull);
    {   /* 00971c68 SUB EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x00971c6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00971c6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971c6cu, 5u, 0xefdc2e8ull, 0x0ull);
    {   /* 00971c6c CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971c71u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971c71u);
    s3_instruction(c, 0x00971c71u, 7u, 0x2bcd87d81ull, 0x0ull);
    {   /* 00971c71 CMP dword ptr [EBP + -0x28],0x2bc */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2bcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971c78u, 1u, 0x59ull, 0x0ull);
    {   /* 00971c78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971c79u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971c89; }  /* 00971c79 JGE 0x971c89 */
    s3_instruction(c, 0x00971c7bu, 5u, 0x1f43dull, 0x0ull);
    {   /* 00971c7b CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971c80u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971c89; }  /* 00971c80 JGE 0x971c89 */
    s3_instruction(c, 0x00971c82u, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00971c82 MOV dword ptr [EBP + -0x1c],0x1 */
L_00971c89: ;
    s3_instruction(c, 0x00971c89u, 4u, 0x64d87d83ull, 0x0ull);
    {   /* 00971c89 CMP dword ptr [EBP + -0x28],0x64 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971c8du, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971c98; }  /* 00971c8d JGE 0x971c98 */
    s3_instruction(c, 0x00971c8fu, 3u, 0x64f883ull, 0x0ull);
    {   /* 00971c8f CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971c92u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971c98; }  /* 00971c92 JGE 0x971c98 */
    s3_instruction(c, 0x00971c94u, 4u, 0x2e44d83ull, 0x0ull);
    {   /* 00971c94 OR dword ptr [EBP + -0x1c],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00971c98: ;
    s3_instruction(c, 0x00971c98u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 00971c98 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00971c9bu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00971c9b MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971c9eu, 3u, 0xc7e3bull, 0x0ull);
    {   /* 00971c9e CMP EDI,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ca1u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971cb5; }  /* 00971ca1 JE 0x971cb5 */
    s3_instruction(c, 0x00971ca3u, 3u, 0x876ffull, 0x0ull);
    {   /* 00971ca3 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971ca6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00971ca6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00971ca9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00971ca9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971cacu, 1u, 0x57ull, 0x0ull);
    {   /* 00971cac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971cadu, 5u, 0xfffce00ce8ull, 0x0ull);
    {   /* 00971cad CALL 0x93fcbe */
        c->r[4] -= 4; wr32(c->r[4], 0x971cb2u);
        recomp_call(c, 0x93fcbeu);
    }
    s3_verify_return(c, 0x00971cb2u);
    s3_instruction(c, 0x00971cb2u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00971cb2 MOV dword ptr [ESI + 0xc],EDI */
L_00971cb5: ;
    s3_instruction(c, 0x00971cb5u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00971cb5 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x00971cb9u, 6u, 0xffffff1a850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00971bd9; }  /* 00971cb9 JNE 0x971bd9 */
L_00971cbf: ;
    s3_instruction(c, 0x00971cbfu, 6u, 0xc8bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0xc8u));  /* 00971cbf MOV EDI,dword ptr [EBX + 0xc8] */
L_00971cc5: ;
    s3_instruction(c, 0x00971cc5u, 2u, 0xff85ull, 0x0ull);
    {   /* 00971cc5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971cc7u, 6u, 0x2a8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971f75; }  /* 00971cc7 JE 0x971f75 */
    s3_instruction(c, 0x00971ccdu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00971ccd MOV ESI,EDI */
    s3_instruction(c, 0x00971ccfu, 2u, 0x36ffull, 0x0ull);
    {   /* 00971ccf PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971cd1u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00971cd1 MOV EAX,EDI */
    s3_instruction(c, 0x00971cd3u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 00971cd3 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00971cd6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00971cd6 NEG EAX */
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
    s3_instruction(c, 0x00971cd8u, 2u, 0xc01bull, 0x0ull);
    {   /* 00971cd8 SBB EAX,EAX */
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
    s3_instruction(c, 0x00971cdau, 2u, 0xc723ull, 0x0ull);
    {   /* 00971cda AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971cdcu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00971cdc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971cdfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00971cdf MOV ECX,EAX */
    s3_instruction(c, 0x00971ce1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00971ce1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00971ce4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00971ce4 NEG ECX */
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
    s3_instruction(c, 0x00971ce6u, 2u, 0xc91bull, 0x0ull);
    {   /* 00971ce6 SBB ECX,ECX */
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
    s3_instruction(c, 0x00971ce8u, 2u, 0xc823ull, 0x0ull);
    {   /* 00971ce8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ceau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00971cea MOV EDI,ECX */
    s3_instruction(c, 0x00971cecu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971cec MOV ECX,EBX */
    s3_instruction(c, 0x00971ceeu, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 00971cee MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x00971cf1u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00971cf1 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00971cf4u, 5u, 0xfffff9f4e8ull, 0x0ull);
    {   /* 00971cf4 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971cf9u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971cf9u);
    s3_instruction(c, 0x00971cf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971cf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971cfbu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00971cfb MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00971cfeu, 2u, 0xc574ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00971cc5; }  /* 00971cfe JE 0x971cc5 */
    s3_instruction(c, 0x00971d00u, 3u, 0x876ffull, 0x0ull);
    {   /* 00971d00 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d03u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00971d03 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00971d09u, 5u, 0x1254e8ull, 0x0ull);
    {   /* 00971d09 CALL 0x972f62 */
        c->r[4] -= 4; wr32(c->r[4], 0x971d0eu);
        CALL_FN(00972f62);
    }
    s3_verify_return(c, 0x00971d0eu);
    s3_instruction(c, 0x00971d0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00971d0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d10u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00971d10 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00971d13u, 2u, 0x7775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971d8c; }  /* 00971d13 JNE 0x971d8c */
    s3_instruction(c, 0x00971d15u, 3u, 0x876ffull, 0x0ull);
    {   /* 00971d15 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d18u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00971d18 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00971d1eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00971d1e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00971d21u, 1u, 0x50ull, 0x0ull);
    {   /* 00971d21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d22u, 5u, 0xffc68b15e8ull, 0x0ull);
    {   /* 00971d22 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x971d27u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x00971d27u);
    s3_instruction(c, 0x00971d27u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00971d27 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00971d2au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00971d2a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d2eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00971d2e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d30u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971d38; }  /* 00971d30 JNE 0x971d38 */
    s3_instruction(c, 0x00971d32u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00971d32 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d36u, 2u, 0x8debull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00971cc5;  /* 00971d36 JMP 0x971cc5 */
L_00971d38: ;
    s3_instruction(c, 0x00971d38u, 1u, 0x51ull, 0x0ull);
    {   /* 00971d38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d39u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00971d39 MOV EAX,ESP */
    s3_instruction(c, 0x00971d3bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00971d3b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00971d3du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00971d3d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00971d40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971d40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d42u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 00971d42 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x00971d45u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971d4d; }  /* 00971d45 JE 0x971d4d */
    s3_instruction(c, 0x00971d47u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00971d47 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00971d49u, 1u, 0x50ull, 0x0ull);
    {   /* 00971d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d4au, 3u, 0x451ffull, 0x0ull);
    {   /* 00971d4a CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x971d4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971d4du);
L_00971d4d: ;
    s3_instruction(c, 0x00971d4du, 3u, 0x876ffull, 0x0ull);
    {   /* 00971d4d PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d50u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00971d50 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d54u, 5u, 0xffab669fe8ull, 0x0ull);
    {   /* 00971d54 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x971d59u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x00971d59u);
    s3_instruction(c, 0x00971d59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00971d59 MOV ECX,EAX */
    s3_instruction(c, 0x00971d5bu, 5u, 0xffc688cee8ull, 0x0ull);
    {   /* 00971d5b CALL 0x5da62e */
        c->r[4] -= 4; wr32(c->r[4], 0x971d60u);
        CALL_FN(005da62e);
    }
    s3_verify_return(c, 0x00971d60u);
    s3_instruction(c, 0x00971d60u, 3u, 0x876ffull, 0x0ull);
    {   /* 00971d60 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d63u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00971d63 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00971d69u, 5u, 0x11f4e8ull, 0x0ull);
    {   /* 00971d69 CALL 0x972f62 */
        c->r[4] -= 4; wr32(c->r[4], 0x971d6eu);
        CALL_FN(00972f62);
    }
    s3_verify_return(c, 0x00971d6eu);
    s3_instruction(c, 0x00971d6eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00971d6e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d72u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00971d72 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00971d75u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00971d75 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00971d78u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971d78 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d7au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971d82; }  /* 00971d7a JE 0x971d82 */
    s3_instruction(c, 0x00971d7cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00971d7c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00971d7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00971d7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971d7fu, 3u, 0x851ffull, 0x0ull);
    {   /* 00971d7f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x971d82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971d82u);
L_00971d82: ;
    s3_instruction(c, 0x00971d82u, 4u, 0xdc7d83ull, 0x0ull);
    {   /* 00971d82 CMP dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00971d86u, 6u, 0xffffff39840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00971cc5; }  /* 00971d86 JE 0x971cc5 */
L_00971d8c: ;
    s3_instruction(c, 0x00971d8cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 00971d8c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d90u, 2u, 0xff85ull, 0x0ull);
    {   /* 00971d90 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971d92u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00971d92 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00971d95u, 6u, 0x1da840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971f75; }  /* 00971d95 JE 0x971f75 */
L_00971d9b: ;
    s3_instruction(c, 0x00971d9bu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00971d9b MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00971d9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00971d9e MOV ECX,EAX */
    s3_instruction(c, 0x00971da0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00971da0 NEG ECX */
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
    s3_instruction(c, 0x00971da2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00971da2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00971da4u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00971da4 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00971da7u, 2u, 0xca23ull, 0x0ull);
    {   /* 00971da7 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971da9u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00971da9 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00971dacu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00971dac MOV EDX,ECX */
    s3_instruction(c, 0x00971daeu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00971dae ADD ECX,0x10 */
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
    s3_instruction(c, 0x00971db1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00971db1 NEG EDX */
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
    s3_instruction(c, 0x00971db3u, 2u, 0xd21bull, 0x0ull);
    {   /* 00971db3 SBB EDX,EDX */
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
    s3_instruction(c, 0x00971db5u, 2u, 0xd123ull, 0x0ull);
    {   /* 00971db5 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971db7u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00971db7 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00971dbau, 3u, 0x8483bull, 0x0ull);
    {   /* 00971dba CMP ECX,dword ptr [EAX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971dbdu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00971dbd MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00971dc0u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 00971dc0 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x00971dc3u, 6u, 0x19d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f66; }  /* 00971dc3 JNE 0x971f66 */
    s3_instruction(c, 0x00971dc9u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00971dc9 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971dccu, 2u, 0xc985ull, 0x0ull);
    {   /* 00971dcc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971dceu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971dd8; }  /* 00971dce JE 0x971dd8 */
    s3_instruction(c, 0x00971dd0u, 2u, 0xe39ull, 0x0ull);
    {   /* 00971dd0 CMP dword ptr [ESI],ECX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00971dd2u, 6u, 0x18e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f66; }  /* 00971dd2 JNE 0x971f66 */
L_00971dd8: ;
    s3_instruction(c, 0x00971dd8u, 2u, 0x30ffull, 0x0ull);
    {   /* 00971dd8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971ddau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00971dda MOV ECX,EBX */
    s3_instruction(c, 0x00971ddcu, 5u, 0xfffff90ce8ull, 0x0ull);
    {   /* 00971ddc CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x971de1u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00971de1u);
    s3_instruction(c, 0x00971de1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971de1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971de3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00971de3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00971de6u, 6u, 0x17a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00971f66; }  /* 00971de6 JE 0x971f66 */
    s3_instruction(c, 0x00971decu, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00971dec LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971defu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971def MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971df1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971df1 MOV ECX,ESI */
    s3_instruction(c, 0x00971df3u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971df3 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971df6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971df6u);
    s3_instruction(c, 0x00971df6u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00971df6 MOV EBX,EAX */
    s3_instruction(c, 0x00971df8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00971df8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971dfbu, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 00971dfb LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971dfeu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971dfe MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971e00u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971e00 MOV ECX,EDI */
    s3_instruction(c, 0x00971e02u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971e02 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971e05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971e05u);
    s3_instruction(c, 0x00971e05u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00971e05 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00971e07u, 2u, 0x32bull, 0x0ull);
    {   /* 00971e07 SUB EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x00971e09u, 1u, 0x50ull, 0x0ull);
    {   /* 00971e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971e0au, 5u, 0xefc24e8ull, 0x0ull);
    {   /* 00971e0a CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971e0fu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971e0fu);
    s3_instruction(c, 0x00971e0fu, 1u, 0x59ull, 0x0ull);
    {   /* 00971e0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971e10u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00971e10 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00971e13u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971e13 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971e15u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971e15 MOV ECX,EDI */
    s3_instruction(c, 0x00971e17u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971e17 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971e1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971e1au);
    s3_instruction(c, 0x00971e1au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00971e1a MOV EBX,EAX */
    s3_instruction(c, 0x00971e1cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971e1c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971e1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971e1e MOV ECX,ESI */
    s3_instruction(c, 0x00971e20u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971e20 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971e23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971e23u);
    s3_instruction(c, 0x00971e23u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00971e23 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00971e26u, 3u, 0x4482bull, 0x0ull);
    {   /* 00971e26 SUB ECX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x4u));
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
    s3_instruction(c, 0x00971e29u, 1u, 0x51ull, 0x0ull);
    {   /* 00971e29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971e2au, 5u, 0xefc04e8ull, 0x0ull);
    {   /* 00971e2a CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971e2fu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971e2fu);
    s3_instruction(c, 0x00971e2fu, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 00971e2f MOV EBX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00971e32u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00971e32 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00971e35u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00971e35 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00971e38u, 3u, 0xcc452bull, 0x0ull);
    {   /* 00971e38 SUB EAX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffccu));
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
    s3_instruction(c, 0x00971e3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00971e3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971e3cu, 5u, 0xefbf2e8ull, 0x0ull);
    {   /* 00971e3c CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971e41u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971e41u);
    s3_instruction(c, 0x00971e41u, 3u, 0xc433bull, 0x0ull);
    {   /* 00971e41 CMP EAX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971e44u, 1u, 0x59ull, 0x0ull);
    {   /* 00971e44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971e45u, 1u, 0x59ull, 0x0ull);
    {   /* 00971e45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971e46u, 6u, 0xb48f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00971f00; }  /* 00971e46 JG 0x971f00 */
    s3_instruction(c, 0x00971e4cu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00971e4c MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00971e4fu, 3u, 0xc8452bull, 0x0ull);
    {   /* 00971e4f SUB EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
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
    s3_instruction(c, 0x00971e52u, 1u, 0x50ull, 0x0ull);
    {   /* 00971e52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971e53u, 5u, 0xefbdbe8ull, 0x0ull);
    {   /* 00971e53 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x971e58u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00971e58u);
    s3_instruction(c, 0x00971e58u, 3u, 0xc433bull, 0x0ull);
    {   /* 00971e58 CMP EAX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971e5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00971e5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00971e5cu, 6u, 0x9e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00971f00; }  /* 00971e5c JG 0x971f00 */
    s3_instruction(c, 0x00971e62u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00971e62 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00971e64u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971e64 MOV ECX,ESI */
    s3_instruction(c, 0x00971e66u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971e66 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971e69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971e69u);
    s3_instruction(c, 0x00971e69u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00971e69 MOV ESI,EAX */
    s3_instruction(c, 0x00971e6bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00971e6b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00971e6du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00971e6d MOV ECX,EDI */
    s3_instruction(c, 0x00971e6fu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00971e6f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x971e72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971e72u);
    s3_instruction(c, 0x00971e72u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00971e72 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00971e74u, 2u, 0x63bull, 0x0ull);
    {   /* 00971e74 CMP EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971e76u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00971e80; }  /* 00971e76 JGE 0x971e80 */
    s3_instruction(c, 0x00971e78u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00971e78 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971e7bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00971e7b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00971e7eu, 2u, 0x6ebull, 0x0ull);
    goto L_00971e86;  /* 00971e7e JMP 0x971e86 */
L_00971e80: ;
    s3_instruction(c, 0x00971e80u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00971e80 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00971e83u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00971e83 MOV ECX,dword ptr [EBP + -0x1c] */
L_00971e86: ;
    s3_instruction(c, 0x00971e86u, 3u, 0x105b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x10u));  /* 00971e86 MOV EBX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00971e89u, 2u, 0xf633ull, 0x0ull);
    {   /* 00971e89 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971e8bu, 2u, 0xde2bull, 0x0ull);
    {   /* 00971e8b SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
    s3_instruction(c, 0x00971e8du, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971efa; }  /* 00971e8d JE 0x971efa */
    s3_instruction(c, 0x00971e8fu, 2u, 0x36aull, 0x0ull);
    {   /* 00971e8f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971e91u, 1u, 0x5aull, 0x0ull);
    {   /* 00971e91 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00971e92u, 2u, 0xda2bull, 0x0ull);
    {   /* 00971e92 SUB EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00971e94u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971ee7; }  /* 00971e94 JE 0x971ee7 */
    s3_instruction(c, 0x00971e96u, 3u, 0x8eb83ull, 0x0ull);
    {   /* 00971e96 SUB EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00971e99u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971ed3; }  /* 00971e99 JE 0x971ed3 */
    s3_instruction(c, 0x00971e9bu, 1u, 0x4bull, 0x0ull);
    {   /* 00971e9b DEC EBX */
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
    s3_instruction(c, 0x00971e9cu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971ec8; }  /* 00971e9c JE 0x971ec8 */
    s3_instruction(c, 0x00971e9eu, 3u, 0x9eb83ull, 0x0ull);
    {   /* 00971e9e SUB EBX,0x9 */
        uint32_t a_ = c->r[3], b_ = 0x9u;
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
    s3_instruction(c, 0x00971ea1u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971ebd; }  /* 00971ea1 JE 0x971ebd */
    s3_instruction(c, 0x00971ea3u, 1u, 0x4bull, 0x0ull);
    {   /* 00971ea3 DEC EBX */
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
    s3_instruction(c, 0x00971ea4u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f02; }  /* 00971ea4 JNE 0x971f02 */
    s3_instruction(c, 0x00971ea6u, 7u, 0x10000057080f6ull, 0x0ull);
    {   /* 00971ea6 TEST byte ptr [EAX + 0x570],0x1 */
        uint32_t r_ = (rd8((c->r[0] + 0x570u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971eadu, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f02; }  /* 00971ead JNE 0x971f02 */
L_00971eaf: ;
    s3_instruction(c, 0x00971eafu, 7u, 0x10000057081f6ull, 0x0ull);
    {   /* 00971eaf TEST byte ptr [ECX + 0x570],0x1 */
        uint32_t r_ = (rd8((c->r[1] + 0x570u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00971eb6: ;
    s3_instruction(c, 0x00971eb6u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f02; }  /* 00971eb6 JNE 0x971f02 */
L_00971eb8: ;
    s3_instruction(c, 0x00971eb8u, 3u, 0xf05509ull, 0x0ull);
    {   /* 00971eb8 OR dword ptr [EBP + -0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ebbu, 2u, 0x45ebull, 0x0ull);
    goto L_00971f02;  /* 00971ebb JMP 0x971f02 */
L_00971ebd: ;
    s3_instruction(c, 0x00971ebdu, 7u, 0x10000057080f6ull, 0x0ull);
    {   /* 00971ebd TEST byte ptr [EAX + 0x570],0x1 */
        uint32_t r_ = (rd8((c->r[0] + 0x570u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ec4u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f02; }  /* 00971ec4 JNE 0x971f02 */
    s3_instruction(c, 0x00971ec6u, 2u, 0x14ebull, 0x0ull);
    goto L_00971edc;  /* 00971ec6 JMP 0x971edc */
L_00971ec8: ;
    s3_instruction(c, 0x00971ec8u, 7u, 0x10000057080f6ull, 0x0ull);
    {   /* 00971ec8 TEST byte ptr [EAX + 0x570],0x1 */
        uint32_t r_ = (rd8((c->r[0] + 0x570u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ecfu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971f02; }  /* 00971ecf JE 0x971f02 */
    s3_instruction(c, 0x00971ed1u, 2u, 0xdcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00971eaf;  /* 00971ed1 JMP 0x971eaf */
L_00971ed3: ;
    s3_instruction(c, 0x00971ed3u, 7u, 0x10000057080f6ull, 0x0ull);
    {   /* 00971ed3 TEST byte ptr [EAX + 0x570],0x1 */
        uint32_t r_ = (rd8((c->r[0] + 0x570u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971edau, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971f02; }  /* 00971eda JE 0x971f02 */
L_00971edc: ;
    s3_instruction(c, 0x00971edcu, 7u, 0x10000057081f6ull, 0x0ull);
    {   /* 00971edc TEST byte ptr [ECX + 0x570],0x1 */
        uint32_t r_ = (rd8((c->r[1] + 0x570u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ee3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971f02; }  /* 00971ee3 JE 0x971f02 */
    s3_instruction(c, 0x00971ee5u, 2u, 0xd1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00971eb8;  /* 00971ee5 JMP 0x971eb8 */
L_00971ee7: ;
    s3_instruction(c, 0x00971ee7u, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 00971ee7 MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x00971eedu, 6u, 0x570898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x570u));  /* 00971eed MOV ECX,dword ptr [ECX + 0x570] */
    s3_instruction(c, 0x00971ef3u, 2u, 0xc833ull, 0x0ull);
    {   /* 00971ef3 XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ef5u, 3u, 0x1c1f6ull, 0x0ull);
    {   /* 00971ef5 TEST CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971ef8u, 2u, 0xbcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00971eb6;  /* 00971ef8 JMP 0x971eb6 */
L_00971efa: ;
    s3_instruction(c, 0x00971efau, 4u, 0x3f04d83ull, 0x0ull);
    {   /* 00971efa OR dword ptr [EBP + -0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x3u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971efeu, 2u, 0x2ebull, 0x0ull);
    goto L_00971f02;  /* 00971efe JMP 0x971f02 */
L_00971f00: ;
    s3_instruction(c, 0x00971f00u, 2u, 0xf633ull, 0x0ull);
    {   /* 00971f00 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00971f02: ;
    s3_instruction(c, 0x00971f02u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00971f02 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00971f05u, 6u, 0x528b139ull, 0x0ull);
    {   /* 00971f05 CMP dword ptr [ECX + 0x528],ESI */
        uint32_t ad_ = (c->r[1] + 0x528u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f0bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00971f0b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00971f0eu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f18; }  /* 00971f0e JNE 0x971f18 */
    s3_instruction(c, 0x00971f10u, 6u, 0x528b039ull, 0x0ull);
    {   /* 00971f10 CMP dword ptr [EAX + 0x528],ESI */
        uint32_t ad_ = (c->r[0] + 0x528u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f16u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971f1f; }  /* 00971f16 JE 0x971f1f */
L_00971f18: ;
    s3_instruction(c, 0x00971f18u, 2u, 0xff33ull, 0x0ull);
    {   /* 00971f18 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f1au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00971f1a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00971f1du, 2u, 0x3ebull, 0x0ull);
    goto L_00971f22;  /* 00971f1d JMP 0x971f22 */
L_00971f1f: ;
    s3_instruction(c, 0x00971f1fu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00971f1f MOV EDI,dword ptr [EBP + -0x10] */
L_00971f22: ;
    s3_instruction(c, 0x00971f22u, 6u, 0x53cb139ull, 0x0ull);
    {   /* 00971f22 CMP dword ptr [ECX + 0x53c],ESI */
        uint32_t ad_ = (c->r[1] + 0x53cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f28u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971f32; }  /* 00971f28 JNE 0x971f32 */
    s3_instruction(c, 0x00971f2au, 6u, 0x53cb039ull, 0x0ull);
    {   /* 00971f2a CMP dword ptr [EAX + 0x53c],ESI */
        uint32_t ad_ = (c->r[0] + 0x53cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f30u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971f37; }  /* 00971f30 JE 0x971f37 */
L_00971f32: ;
    s3_instruction(c, 0x00971f32u, 2u, 0xff33ull, 0x0ull);
    {   /* 00971f32 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f34u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00971f34 MOV dword ptr [EBP + -0x10],EDI */
L_00971f37: ;
    s3_instruction(c, 0x00971f37u, 3u, 0xc0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc0u));  /* 00971f37 MOV ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00971f3au, 3u, 0xc7e3bull, 0x0ull);
    {   /* 00971f3a CMP EDI,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f3du, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971f60; }  /* 00971f3d JE 0x971f60 */
    s3_instruction(c, 0x00971f3fu, 3u, 0x876ffull, 0x0ull);
    {   /* 00971f3f PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971f42u, 1u, 0x50ull, 0x0ull);
    {   /* 00971f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971f43u, 1u, 0x57ull, 0x0ull);
    {   /* 00971f43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971f44u, 5u, 0xfffce49ce8ull, 0x0ull);
    {   /* 00971f44 CALL 0x9403e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x971f49u);
        recomp_call(c, 0x9403e5u);
    }
    s3_verify_return(c, 0x00971f49u);
    s3_instruction(c, 0x00971f49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00971f49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f4bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971f60; }  /* 00971f4b JE 0x971f60 */
    s3_instruction(c, 0x00971f4du, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00971f4d MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00971f50u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00971f50 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00971f53u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00971f53 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x00971f56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00971f56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00971f58u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00971f58 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00971f5bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00971f5b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00971f5du, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00971f5d MOV dword ptr [EAX + 0x4],ECX */
L_00971f60: ;
    s3_instruction(c, 0x00971f60u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00971f60 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00971f63u, 3u, 0xd45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd4u));  /* 00971f63 MOV EBX,dword ptr [EBP + -0x2c] */
L_00971f66: ;
    s3_instruction(c, 0x00971f66u, 4u, 0xd87d83ull, 0x0ull);
    {   /* 00971f66 CMP dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00971f6au, 6u, 0xfffffe2b850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00971d9b; }  /* 00971f6a JNE 0x971d9b */
    s3_instruction(c, 0x00971f70u, 5u, 0xfffffd50e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00971cc5;  /* 00971f70 JMP 0x971cc5 */
L_00971f75: ;
    s3_instruction(c, 0x00971f75u, 4u, 0x5c7b83ull, 0x0ull);
    {   /* 00971f75 CMP dword ptr [EBX + 0x5c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5cu);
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
    s3_instruction(c, 0x00971f79u, 6u, 0xfe840full, 0x0ull);
    if (c->eflags_zf) { goto L_0097207d; }  /* 00971f79 JE 0x97207d */
    s3_instruction(c, 0x00971f7fu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00971f7f CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x971f85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00971f85u);
    s3_instruction(c, 0x00971f85u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00971f85 MOV ESI,EAX */
    s3_instruction(c, 0x00971f87u, 3u, 0x50438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x50u));  /* 00971f87 MOV EAX,dword ptr [EBX + 0x50] */
    s3_instruction(c, 0x00971f8au, 2u, 0xff33ull, 0x0ull);
    {   /* 00971f8a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f8cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00971f8c CMP EAX,EDI */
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
    s3_instruction(c, 0x00971f8eu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00971fac; }  /* 00971f8e JE 0x971fac */
    s3_instruction(c, 0x00971f90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971f90 MOV ECX,ESI */
    s3_instruction(c, 0x00971f92u, 2u, 0xc82bull, 0x0ull);
    {   /* 00971f92 SUB ECX,EAX */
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
    s3_instruction(c, 0x00971f94u, 2u, 0xc985ull, 0x0ull);
    {   /* 00971f94 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971f96u, 2u, 0x147eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00971fac; }  /* 00971f96 JLE 0x971fac */
    s3_instruction(c, 0x00971f98u, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 00971f98 LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00971f9bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00971f9b CMP EAX,EDI */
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
    s3_instruction(c, 0x00971f9du, 3u, 0x4c4389ull, 0x0ull);
    wr32((c->r[3] + 0x4cu), (uint32_t)(c->r[0]));  /* 00971f9d MOV dword ptr [EBX + 0x4c],EAX */
    s3_instruction(c, 0x00971fa0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00971fa9; }  /* 00971fa0 JNE 0x971fa9 */
    s3_instruction(c, 0x00971fa2u, 7u, 0x14c43c7ull, 0x0ull);
    wr32((c->r[3] + 0x4cu), (uint32_t)(0x1u));  /* 00971fa2 MOV dword ptr [EBX + 0x4c],0x1 */
L_00971fa9: ;
    s3_instruction(c, 0x00971fa9u, 3u, 0x507b89ull, 0x0ull);
    wr32((c->r[3] + 0x50u), (uint32_t)(c->r[7]));  /* 00971fa9 MOV dword ptr [EBX + 0x50],EDI */
L_00971fac: ;
    s3_instruction(c, 0x00971facu, 3u, 0x4c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4cu));  /* 00971fac MOV EAX,dword ptr [EBX + 0x4c] */
    s3_instruction(c, 0x00971fafu, 2u, 0xc73bull, 0x0ull);
    {   /* 00971faf CMP EAX,EDI */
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
    s3_instruction(c, 0x00971fb1u, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0097207d; }  /* 00971fb1 JE 0x97207d */
    s3_instruction(c, 0x00971fb7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00971fb7 MOV ECX,ESI */
    s3_instruction(c, 0x00971fb9u, 2u, 0xc82bull, 0x0ull);
    {   /* 00971fb9 SUB ECX,EAX */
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
    s3_instruction(c, 0x00971fbbu, 6u, 0x99890full, 0x0ull);
    if (!c->eflags_sf) { goto L_0097205a; }  /* 00971fbb JNS 0x97205a */
L_00971fc1: ;
    s3_instruction(c, 0x00971fc1u, 3u, 0x5c7b39ull, 0x0ull);
    {   /* 00971fc1 CMP dword ptr [EBX + 0x5c],EDI */
        uint32_t ad_ = (c->r[3] + 0x5cu);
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
    s3_instruction(c, 0x00971fc4u, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_0097205a; }  /* 00971fc4 JE 0x97205a */
    s3_instruction(c, 0x00971fcau, 3u, 0x60438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x60u));  /* 00971fca MOV EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x00971fcdu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00971fcd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00971fd0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00971fd0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00971fd3u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00971fd3 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00971fd6u, 5u, 0x1521e8ull, 0x0ull);
    {   /* 00971fd6 CALL 0x9734fc */
        c->r[4] -= 4; wr32(c->r[4], 0x971fdbu);
        recomp_call(c, 0x9734fcu);
    }
    s3_verify_return(c, 0x00971fdbu);
    s3_instruction(c, 0x00971fdbu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00971fdb MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00971fdeu, 2u, 0xc73bull, 0x0ull);
    {   /* 00971fde CMP EAX,EDI */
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
    s3_instruction(c, 0x00971fe0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00971fe0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00971fe7u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00972030; }  /* 00971fe7 JE 0x972030 */
    s3_instruction(c, 0x00971fe9u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 00971fe9 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x00971fecu, 6u, 0x11a8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11a8u));  /* 00971fec MOV EAX,dword ptr [EAX + 0x11a8] */
    s3_instruction(c, 0x00971ff2u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00971ff2 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00971ff5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00971ff5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00971ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00971ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971ff9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00971ff9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00971ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 00971ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971ffdu, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 00971ffd LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00972000u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00972000 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00972004u, 5u, 0x1738e8ull, 0x0ull);
    {   /* 00972004 CALL 0x973741 */
        c->r[4] -= 4; wr32(c->r[4], 0x972009u);
        recomp_call(c, 0x973741u);
    }
    s3_verify_return(c, 0x00972009u);
    s3_instruction(c, 0x00972009u, 2u, 0xc085ull, 0x0ull);
    {   /* 00972009 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097200bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00972013; }  /* 0097200b JE 0x972013 */
    s3_instruction(c, 0x0097200du, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0097200d MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00972010u, 3u, 0x187889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[7]));  /* 00972010 MOV dword ptr [EAX + 0x18],EDI */
L_00972013: ;
    s3_instruction(c, 0x00972013u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00972013 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00972016u, 5u, 0x11be9e8ull, 0x0ull);
    {   /* 00972016 CALL 0x983c04 */
        c->r[4] -= 4; wr32(c->r[4], 0x97201bu);
        CALL_FN(00983c04);
    }
    s3_verify_return(c, 0x0097201bu);
    s3_instruction(c, 0x0097201bu, 3u, 0xc87d39ull, 0x0ull);
    {   /* 0097201b CMP dword ptr [EBP + -0x38],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x0097201eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0097201e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00972022u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00972030; }  /* 00972022 JE 0x972030 */
    s3_instruction(c, 0x00972024u, 1u, 0x57ull, 0x0ull);
    {   /* 00972024 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972025u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00972025 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00972028u, 5u, 0xffbcd8dae8ull, 0x0ull);
    {   /* 00972028 CALL 0x53f907 */
        c->r[4] -= 4; wr32(c->r[4], 0x97202du);
        recomp_call(c, 0x53f907u);
    }
    s3_verify_return(c, 0x0097202du);
    s3_instruction(c, 0x0097202du, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 0097202d MOV dword ptr [EBP + -0x38],EDI */
L_00972030: ;
    s3_instruction(c, 0x00972030u, 3u, 0x6073ffull, 0x0ull);
    {   /* 00972030 PUSH dword ptr [EBX + 0x60] */
        uint32_t v_ = rd32((c->r[3] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972033u, 3u, 0x544b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x54u);  /* 00972033 LEA ECX,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x00972036u, 5u, 0x1c93e8ull, 0x0ull);
    {   /* 00972036 CALL 0x973cce */
        c->r[4] -= 4; wr32(c->r[4], 0x97203bu);
        recomp_call(c, 0x973cceu);
    }
    s3_verify_return(c, 0x0097203bu);
    s3_instruction(c, 0x0097203bu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0097203b CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x972041u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00972041u);
    s3_instruction(c, 0x00972041u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00972041 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00972045u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00972045 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00972048u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00972048 MOV ESI,EAX */
    s3_instruction(c, 0x0097204au, 5u, 0x14cae8ull, 0x0ull);
    {   /* 0097204a CALL 0x973519 */
        c->r[4] -= 4; wr32(c->r[4], 0x97204fu);
        recomp_call(c, 0x973519u);
    }
    s3_verify_return(c, 0x0097204fu);
    s3_instruction(c, 0x0097204fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097204f MOV EAX,ESI */
    s3_instruction(c, 0x00972051u, 3u, 0x4c432bull, 0x0ull);
    {   /* 00972051 SUB EAX,dword ptr [EBX + 0x4c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x4cu));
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
    s3_instruction(c, 0x00972054u, 6u, 0xffffff67880full, 0x0ull);
    if (c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00971fc1; }  /* 00972054 JS 0x971fc1 */
L_0097205a: ;
    s3_instruction(c, 0x0097205au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097205a MOV EAX,ESI */
    s3_instruction(c, 0x0097205cu, 3u, 0x4c432bull, 0x0ull);
    {   /* 0097205c SUB EAX,dword ptr [EBX + 0x4c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x4cu));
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
    s3_instruction(c, 0x0097205fu, 2u, 0xb78ull, 0x0ull);
    if (c->eflags_sf) { goto L_0097206c; }  /* 0097205f JS 0x97206c */
    s3_instruction(c, 0x00972061u, 3u, 0x5c7b39ull, 0x0ull);
    {   /* 00972061 CMP dword ptr [EBX + 0x5c],EDI */
        uint32_t ad_ = (c->r[3] + 0x5cu);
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
    s3_instruction(c, 0x00972064u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097206c; }  /* 00972064 JE 0x97206c */
    s3_instruction(c, 0x00972066u, 6u, 0x3e8c681ull, 0x0ull);
    {   /* 00972066 ADD ESI,0x3e8 */
        uint32_t a_ = c->r[6], b_ = 0x3e8u;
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
L_0097206c: ;
    s3_instruction(c, 0x0097206cu, 2u, 0xf73bull, 0x0ull);
    {   /* 0097206c CMP ESI,EDI */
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
    s3_instruction(c, 0x0097206eu, 3u, 0x507389ull, 0x0ull);
    wr32((c->r[3] + 0x50u), (uint32_t)(c->r[6]));  /* 0097206e MOV dword ptr [EBX + 0x50],ESI */
    s3_instruction(c, 0x00972071u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0097207a; }  /* 00972071 JNE 0x97207a */
    s3_instruction(c, 0x00972073u, 7u, 0x15043c7ull, 0x0ull);
    wr32((c->r[3] + 0x50u), (uint32_t)(0x1u));  /* 00972073 MOV dword ptr [EBX + 0x50],0x1 */
L_0097207a: ;
    s3_instruction(c, 0x0097207au, 3u, 0x4c7b89ull, 0x0ull);
    wr32((c->r[3] + 0x4cu), (uint32_t)(c->r[7]));  /* 0097207a MOV dword ptr [EBX + 0x4c],EDI */
L_0097207d: ;
    s3_instruction(c, 0x0097207du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0097207d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00972080u, 1u, 0x5full, 0x0ull);
    {   /* 00972080 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00972081u, 1u, 0x5eull, 0x0ull);
    {   /* 00972081 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00972082u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00972082 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00972089u, 1u, 0x5bull, 0x0ull);
    {   /* 00972089 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0097208au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0097208a LEAVE */
    s3_instruction(c, 0x0097208bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097208b RET */
}
void fn_00972f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00972f62u, 5u, 0xadfe08b8ull, 0x0ull);
    c->r[0] = 0xadfe08u;  /* 00972f62 MOV EAX,0xadfe08 */
    s3_instruction(c, 0x00972f67u, 5u, 0xedc2ce8ull, 0x0ull);
    {   /* 00972f67 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x972f6cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00972f6cu);
    s3_instruction(c, 0x00972f6cu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00972f6c SUB ESP,0x14 */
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
    s3_instruction(c, 0x00972f6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00972f6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972f70u, 1u, 0x57ull, 0x0ull);
    {   /* 00972f70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972f71u, 2u, 0xff33ull, 0x0ull);
    {   /* 00972f71 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00972f73u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00972f73 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00972f76u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00972f76 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00972f79u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00972f79 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00972f7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00972f7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972f7du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00972f7d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00972f80u, 1u, 0x50ull, 0x0ull);
    {   /* 00972f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972f81u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00972f81 ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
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
    s3_instruction(c, 0x00972f87u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00972f87 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00972f8au, 5u, 0x75ee8ull, 0x0ull);
    {   /* 00972f8a CALL 0x9736ed */
        c->r[4] -= 4; wr32(c->r[4], 0x972f8fu);
        CALL_FN(009736ed);
    }
    s3_verify_return(c, 0x00972f8fu);
    s3_instruction(c, 0x00972f8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00972f8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00972f91u, 2u, 0x16aull, 0x0ull);
    {   /* 00972f91 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972f93u, 1u, 0x59ull, 0x0ull);
    {   /* 00972f93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00972f94u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00972f9b; }  /* 00972f94 JE 0x972f9b */
    s3_instruction(c, 0x00972f96u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00972f96 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00972f99u, 2u, 0x9ebull, 0x0ull);
    goto L_00972fa4;  /* 00972f99 JMP 0x972fa4 */
L_00972f9b: ;
    s3_instruction(c, 0x00972f9bu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00972f9b MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00972f9eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00972f9e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00972fa1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00972fa1 LEA EAX,dword ptr [EBP + -0x18] */
L_00972fa4: ;
    s3_instruction(c, 0x00972fa4u, 3u, 0xf04d84ull, 0x0ull);
    {   /* 00972fa4 TEST byte ptr [EBP + -0x10],CL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00972fa7u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00972fa7 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00972faau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00972fbd; }  /* 00972faa JE 0x972fbd */
    s3_instruction(c, 0x00972facu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00972fac CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00972fafu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00972fbd; }  /* 00972faf JE 0x972fbd */
    s3_instruction(c, 0x00972fb1u, 1u, 0x57ull, 0x0ull);
    {   /* 00972fb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972fb2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00972fb2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00972fb5u, 5u, 0xffc69a7de8ull, 0x0ull);
    {   /* 00972fb5 CALL 0x5dca37 */
        c->r[4] -= 4; wr32(c->r[4], 0x972fbau);
        CALL_FN(005dca37);
    }
    s3_verify_return(c, 0x00972fbau);
    s3_instruction(c, 0x00972fbau, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00972fba MOV dword ptr [EBP + -0x14],EDI */
L_00972fbd: ;
    s3_instruction(c, 0x00972fbdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00972fbd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00972fc1u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 00972fc1 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00972fc4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00972fcf; }  /* 00972fc4 JE 0x972fcf */
    s3_instruction(c, 0x00972fc6u, 1u, 0x57ull, 0x0ull);
    {   /* 00972fc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00972fc7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00972fc7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00972fcau, 5u, 0xffc69a68e8ull, 0x0ull);
    {   /* 00972fca CALL 0x5dca37 */
        c->r[4] -= 4; wr32(c->r[4], 0x972fcfu);
        CALL_FN(005dca37);
    }
    s3_verify_return(c, 0x00972fcfu);
L_00972fcf: ;
    s3_instruction(c, 0x00972fcfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00972fcf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00972fd2u, 1u, 0x5full, 0x0ull);
    {   /* 00972fd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00972fd3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00972fd3 MOV EAX,ESI */
    s3_instruction(c, 0x00972fd5u, 1u, 0x5eull, 0x0ull);
    {   /* 00972fd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00972fd6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00972fd6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00972fddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00972fdd LEAVE */
    s3_instruction(c, 0x00972fdeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00972fde RET 0x4 */
}
void fn_00973418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973418u, 1u, 0x56ull, 0x0ull);
    {   /* 00973418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973419u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973419 MOV ESI,ECX */
    s3_instruction(c, 0x0097341bu, 6u, 0xb3d79406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d794u));  /* 0097341b MOV dword ptr [ESI],0xb3d794 */
    s3_instruction(c, 0x00973421u, 5u, 0x9bae8ull, 0x0ull);
    {   /* 00973421 CALL 0x973de0 */
        c->r[4] -= 4; wr32(c->r[4], 0x973426u);
        CALL_FN(00973de0);
    }
    s3_verify_return(c, 0x00973426u);
    s3_instruction(c, 0x00973426u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00973426 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097342bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973438; }  /* 0097342b JE 0x973438 */
    s3_instruction(c, 0x0097342du, 1u, 0x56ull, 0x0ull);
    {   /* 0097342d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097342eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0097342e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00973433u, 5u, 0xffa8fdb5e8ull, 0x0ull);
    {   /* 00973433 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973438u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00973438u);
L_00973438: ;
    s3_instruction(c, 0x00973438u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00973438 MOV EAX,ESI */
    s3_instruction(c, 0x0097343au, 1u, 0x5eull, 0x0ull);
    {   /* 0097343a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097343bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097343b RET 0x4 */
}
void fn_0097343e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097343eu, 1u, 0x56ull, 0x0ull);
    {   /* 0097343e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097343fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0097343f MOV ESI,ECX */
    s3_instruction(c, 0x00973441u, 6u, 0xb3d79006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d790u));  /* 00973441 MOV dword ptr [ESI],0xb3d790 */
    s3_instruction(c, 0x00973447u, 5u, 0xb1ee8ull, 0x0ull);
    {   /* 00973447 CALL 0x973f6a */
        c->r[4] -= 4; wr32(c->r[4], 0x97344cu);
        CALL_FN(00973f6a);
    }
    s3_verify_return(c, 0x0097344cu);
    s3_instruction(c, 0x0097344cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0097344c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973451u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097345e; }  /* 00973451 JE 0x97345e */
    s3_instruction(c, 0x00973453u, 1u, 0x56ull, 0x0ull);
    {   /* 00973453 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973454u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00973454 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00973459u, 5u, 0xffa8fd8fe8ull, 0x0ull);
    {   /* 00973459 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x97345eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0097345eu);
L_0097345e: ;
    s3_instruction(c, 0x0097345eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097345e MOV EAX,ESI */
    s3_instruction(c, 0x00973460u, 1u, 0x5eull, 0x0ull);
    {   /* 00973460 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973461u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00973461 RET 0x4 */
}
void fn_00973464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973464u, 1u, 0x56ull, 0x0ull);
    {   /* 00973464 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973465u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973465 MOV ESI,ECX */
    s3_instruction(c, 0x00973467u, 6u, 0xb3d78c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d78cu));  /* 00973467 MOV dword ptr [ESI],0xb3d78c */
    s3_instruction(c, 0x0097346du, 5u, 0xc82e8ull, 0x0ull);
    {   /* 0097346d CALL 0x9740f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x973472u);
        CALL_FN(009740f4);
    }
    s3_verify_return(c, 0x00973472u);
    s3_instruction(c, 0x00973472u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00973472 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973477u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973484; }  /* 00973477 JE 0x973484 */
    s3_instruction(c, 0x00973479u, 1u, 0x56ull, 0x0ull);
    {   /* 00973479 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097347au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0097347a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0097347fu, 5u, 0xffa8fd69e8ull, 0x0ull);
    {   /* 0097347f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973484u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00973484u);
L_00973484: ;
    s3_instruction(c, 0x00973484u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00973484 MOV EAX,ESI */
    s3_instruction(c, 0x00973486u, 1u, 0x5eull, 0x0ull);
    {   /* 00973486 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973487u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00973487 RET 0x4 */
}
void fn_0097348a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097348au, 1u, 0x56ull, 0x0ull);
    {   /* 0097348a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097348bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0097348b MOV ESI,ECX */
    s3_instruction(c, 0x0097348du, 6u, 0xb3d78806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d788u));  /* 0097348d MOV dword ptr [ESI],0xb3d788 */
    s3_instruction(c, 0x00973493u, 5u, 0xe0de8ull, 0x0ull);
    {   /* 00973493 CALL 0x9742a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x973498u);
        CALL_FN(009742a5);
    }
    s3_verify_return(c, 0x00973498u);
    s3_instruction(c, 0x00973498u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00973498 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097349du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009734aa; }  /* 0097349d JE 0x9734aa */
    s3_instruction(c, 0x0097349fu, 1u, 0x56ull, 0x0ull);
    {   /* 0097349f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009734a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009734a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009734a5u, 5u, 0xffa8fd43e8ull, 0x0ull);
    {   /* 009734a5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9734aau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009734aau);
L_009734aa: ;
    s3_instruction(c, 0x009734aau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009734aa MOV EAX,ESI */
    s3_instruction(c, 0x009734acu, 1u, 0x5eull, 0x0ull);
    {   /* 009734ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009734adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009734ad RET 0x4 */
}
void fn_009734b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009734b0u, 1u, 0x56ull, 0x0ull);
    {   /* 009734b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009734b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009734b1 MOV ESI,ECX */
    s3_instruction(c, 0x009734b3u, 6u, 0xb3d78406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d784u));  /* 009734b3 MOV dword ptr [ESI],0xb3d784 */
    s3_instruction(c, 0x009734b9u, 5u, 0x101be8ull, 0x0ull);
    {   /* 009734b9 CALL 0x9744d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9734beu);
        CALL_FN(009744d9);
    }
    s3_verify_return(c, 0x009734beu);
    s3_instruction(c, 0x009734beu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009734be TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009734c3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009734d0; }  /* 009734c3 JE 0x9734d0 */
    s3_instruction(c, 0x009734c5u, 1u, 0x56ull, 0x0ull);
    {   /* 009734c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009734c6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009734c6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009734cbu, 5u, 0xffa8fd1de8ull, 0x0ull);
    {   /* 009734cb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9734d0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009734d0u);
L_009734d0: ;
    s3_instruction(c, 0x009734d0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009734d0 MOV EAX,ESI */
    s3_instruction(c, 0x009734d2u, 1u, 0x5eull, 0x0ull);
    {   /* 009734d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009734d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009734d3 RET 0x4 */
}
void fn_009734d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009734d6u, 1u, 0x56ull, 0x0ull);
    {   /* 009734d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009734d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009734d7 MOV ESI,ECX */
    s3_instruction(c, 0x009734d9u, 6u, 0xb3d78006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d780u));  /* 009734d9 MOV dword ptr [ESI],0xb3d780 */
    s3_instruction(c, 0x009734dfu, 5u, 0x117fe8ull, 0x0ull);
    {   /* 009734df CALL 0x974663 */
        c->r[4] -= 4; wr32(c->r[4], 0x9734e4u);
        CALL_FN(00974663);
    }
    s3_verify_return(c, 0x009734e4u);
    s3_instruction(c, 0x009734e4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009734e4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009734e9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009734f6; }  /* 009734e9 JE 0x9734f6 */
    s3_instruction(c, 0x009734ebu, 1u, 0x56ull, 0x0ull);
    {   /* 009734eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009734ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009734ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009734f1u, 5u, 0xffa8fcf7e8ull, 0x0ull);
    {   /* 009734f1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9734f6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009734f6u);
L_009734f6: ;
    s3_instruction(c, 0x009734f6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009734f6 MOV EAX,ESI */
    s3_instruction(c, 0x009734f8u, 1u, 0x5eull, 0x0ull);
    {   /* 009734f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009734f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009734f9 RET 0x4 */
}
void fn_009736ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009736edu, 1u, 0x56ull, 0x0ull);
    {   /* 009736ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009736eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009736ee MOV ESI,ECX */
    s3_instruction(c, 0x009736f0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 009736f0 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x009736f4u, 1u, 0x57ull, 0x0ull);
    {   /* 009736f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009736f5u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973724; }  /* 009736f5 JE 0x973724 */
    s3_instruction(c, 0x009736f7u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 009736f7 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009736fbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009736fb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009736fdu, 2u, 0x56aull, 0x0ull);
    {   /* 009736fd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009736ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009736ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973700u, 5u, 0xed8ffe8ull, 0x0ull);
    {   /* 00973700 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x973705u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00973705u);
    s3_instruction(c, 0x00973705u, 2u, 0xd233ull, 0x0ull);
    {   /* 00973705 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973707u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x973707u);  /* 00973707 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0097370au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0097370a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0097370du, 1u, 0x59ull, 0x0ull);
    {   /* 0097370d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097370eu, 1u, 0x59ull, 0x0ull);
    {   /* 0097370e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097370fu, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 0097370f MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00973712u, 2u, 0xf685ull, 0x0ull);
    {   /* 00973712 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973714u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973724; }  /* 00973714 JE 0x973724 */
    s3_instruction(c, 0x00973716u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00973716 MOV EDI,dword ptr [EDI] */
L_00973718: ;
    s3_instruction(c, 0x00973718u, 3u, 0x87e39ull, 0x0ull);
    {   /* 00973718 CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0097371bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097372b; }  /* 0097371b JE 0x97372b */
    s3_instruction(c, 0x0097371du, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0097371d MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00973720u, 2u, 0xf685ull, 0x0ull);
    {   /* 00973720 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973722u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973718; }  /* 00973722 JNE 0x973718 */
L_00973724: ;
    s3_instruction(c, 0x00973724u, 2u, 0xc033ull, 0x0ull);
    {   /* 00973724 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00973726: ;
    s3_instruction(c, 0x00973726u, 1u, 0x5full, 0x0ull);
    {   /* 00973726 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00973727u, 1u, 0x5eull, 0x0ull);
    {   /* 00973727 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973728u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00973728 RET 0x8 */
L_0097372b: ;
    s3_instruction(c, 0x0097372bu, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 0097372b MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0097372fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0097372f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973731u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097373c; }  /* 00973731 JE 0x97373c */
    s3_instruction(c, 0x00973733u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00973733 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00973736u, 1u, 0x50ull, 0x0ull);
    {   /* 00973736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973737u, 5u, 0xffc6e67de8ull, 0x0ull);
    {   /* 00973737 CALL 0x5e1db9 */
        c->r[4] -= 4; wr32(c->r[4], 0x97373cu);
        CALL_FN(005e1db9);
    }
    s3_verify_return(c, 0x0097373cu);
L_0097373c: ;
    s3_instruction(c, 0x0097373cu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 0097373c LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0097373fu, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00973726;  /* 0097373f JMP 0x973726 */
}
void fn_009738ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009738edu, 1u, 0x56ull, 0x0ull);
    {   /* 009738ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009738eeu, 1u, 0x57ull, 0x0ull);
    {   /* 009738ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009738efu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009738ef MOV EDI,ECX */
    s3_instruction(c, 0x009738f1u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009738f1 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009738f4u, 2u, 0xf685ull, 0x0ull);
    {   /* 009738f4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009738f6u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097393b; }  /* 009738f6 JE 0x97393b */
    s3_instruction(c, 0x009738f8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009738f8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009738fbu, 1u, 0x55ull, 0x0ull);
    {   /* 009738fb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009738fcu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009738fc LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009738ffu, 2u, 0xf53bull, 0x0ull);
    {   /* 009738ff CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973901u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00973925; }  /* 00973901 JAE 0x973925 */
    s3_instruction(c, 0x00973903u, 1u, 0x53ull, 0x0ull);
    {   /* 00973903 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00973904: ;
    s3_instruction(c, 0x00973904u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00973904 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00973906u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00973906 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00973909u, 2u, 0xc985ull, 0x0ull);
    {   /* 00973909 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097390bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973920; }  /* 0097390b JE 0x973920 */
L_0097390d: ;
    s3_instruction(c, 0x0097390du, 2u, 0xc985ull, 0x0ull);
    {   /* 0097390d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097390fu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0097390f MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00973912u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097391a; }  /* 00973912 JE 0x97391a */
    s3_instruction(c, 0x00973914u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00973914 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00973916u, 2u, 0x16aull, 0x0ull);
    {   /* 00973916 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973918u, 2u, 0x10ffull, 0x0ull);
    {   /* 00973918 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x97391au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0097391au);
L_0097391a: ;
    s3_instruction(c, 0x0097391au, 2u, 0xdb85ull, 0x0ull);
    {   /* 0097391a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097391cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0097391c MOV ECX,EBX */
    s3_instruction(c, 0x0097391eu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0097390d; }  /* 0097391e JNE 0x97390d */
L_00973920: ;
    s3_instruction(c, 0x00973920u, 2u, 0xf53bull, 0x0ull);
    {   /* 00973920 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973922u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00973904; }  /* 00973922 JB 0x973904 */
    s3_instruction(c, 0x00973924u, 1u, 0x5bull, 0x0ull);
    {   /* 00973924 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00973925: ;
    s3_instruction(c, 0x00973925u, 3u, 0x477ffull, 0x0ull);
    {   /* 00973925 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973928u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00973928 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0097392du, 5u, 0xffa8f8bbe8ull, 0x0ull);
    {   /* 0097392d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973932u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00973932u);
    s3_instruction(c, 0x00973932u, 4u, 0x46783ull, 0x0ull);
    {   /* 00973932 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973936u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00973936 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097393au, 1u, 0x5dull, 0x0ull);
    {   /* 0097393a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0097393b: ;
    s3_instruction(c, 0x0097393bu, 1u, 0x5full, 0x0ull);
    {   /* 0097393b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0097393cu, 1u, 0x5eull, 0x0ull);
    {   /* 0097393c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097393du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097393d RET */
}
void fn_00973acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973accu, 1u, 0x56ull, 0x0ull);
    {   /* 00973acc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973acdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973acd MOV ESI,ECX */
    s3_instruction(c, 0x00973acfu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00973acf MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00973ad2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00973ad2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973ad4u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973af8; }  /* 00973ad4 JE 0x973af8 */
    s3_instruction(c, 0x00973ad6u, 1u, 0x57ull, 0x0ull);
    {   /* 00973ad6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00973ad7: ;
    s3_instruction(c, 0x00973ad7u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00973ad7 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00973adau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973ada NEG EAX */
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
    s3_instruction(c, 0x00973adcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00973adc SBB EAX,EAX */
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
    s3_instruction(c, 0x00973adeu, 2u, 0xc123ull, 0x0ull);
    {   /* 00973ade AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973ae0u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00973ae0 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00973ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00973ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973ae4u, 5u, 0xffa8f245e8ull, 0x0ull);
    {   /* 00973ae4 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x973ae9u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00973ae9u);
    s3_instruction(c, 0x00973ae9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00973ae9 MOV EAX,EDI */
    s3_instruction(c, 0x00973aebu, 3u, 0x10c783ull, 0x0ull);
    {   /* 00973aeb ADD EDI,0x10 */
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
    s3_instruction(c, 0x00973aeeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973aee NEG EAX */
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
    s3_instruction(c, 0x00973af0u, 2u, 0xc01bull, 0x0ull);
    {   /* 00973af0 SBB EAX,EAX */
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
    s3_instruction(c, 0x00973af2u, 2u, 0xc723ull, 0x0ull);
    {   /* 00973af2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973af4u, 1u, 0x59ull, 0x0ull);
    {   /* 00973af4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00973af5u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973ad7; }  /* 00973af5 JNE 0x973ad7 */
    s3_instruction(c, 0x00973af7u, 1u, 0x5full, 0x0ull);
    {   /* 00973af7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00973af8: ;
    s3_instruction(c, 0x00973af8u, 4u, 0x106683ull, 0x0ull);
    {   /* 00973af8 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973afcu, 4u, 0xc6683ull, 0x0ull);
    {   /* 00973afc AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973b00u, 4u, 0x86683ull, 0x0ull);
    {   /* 00973b00 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973b04u, 1u, 0x5eull, 0x0ull);
    {   /* 00973b04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973b05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00973b05 RET */
}
void fn_00973c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973c56u, 1u, 0x56ull, 0x0ull);
    {   /* 00973c56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973c57u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973c57 MOV ESI,ECX */
    s3_instruction(c, 0x00973c59u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00973c59 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00973c5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00973c5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973c5eu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973c82; }  /* 00973c5e JE 0x973c82 */
    s3_instruction(c, 0x00973c60u, 1u, 0x57ull, 0x0ull);
    {   /* 00973c60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00973c61: ;
    s3_instruction(c, 0x00973c61u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00973c61 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00973c64u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973c64 NEG EAX */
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
    s3_instruction(c, 0x00973c66u, 2u, 0xc01bull, 0x0ull);
    {   /* 00973c66 SBB EAX,EAX */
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
    s3_instruction(c, 0x00973c68u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973c68 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973c6au, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00973c6a MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00973c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00973c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973c6eu, 5u, 0xffa8f0bbe8ull, 0x0ull);
    {   /* 00973c6e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x973c73u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00973c73u);
    s3_instruction(c, 0x00973c73u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00973c73 MOV EAX,EDI */
    s3_instruction(c, 0x00973c75u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00973c75 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00973c78u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973c78 NEG EAX */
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
    s3_instruction(c, 0x00973c7au, 2u, 0xc01bull, 0x0ull);
    {   /* 00973c7a SBB EAX,EAX */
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
    s3_instruction(c, 0x00973c7cu, 2u, 0xc723ull, 0x0ull);
    {   /* 00973c7c AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973c7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00973c7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00973c7fu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973c61; }  /* 00973c7f JNE 0x973c61 */
    s3_instruction(c, 0x00973c81u, 1u, 0x5full, 0x0ull);
    {   /* 00973c81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00973c82: ;
    s3_instruction(c, 0x00973c82u, 4u, 0x106683ull, 0x0ull);
    {   /* 00973c82 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973c86u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00973c86 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973c8au, 4u, 0x86683ull, 0x0ull);
    {   /* 00973c8a AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973c8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00973c8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973c8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00973c8f RET */
}
void fn_00973de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973de0u, 1u, 0x56ull, 0x0ull);
    {   /* 00973de0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973de1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973de1 MOV ESI,ECX */
    s3_instruction(c, 0x00973de3u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00973de3 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00973de6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00973de6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973de8u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973e0c; }  /* 00973de8 JE 0x973e0c */
    s3_instruction(c, 0x00973deau, 1u, 0x57ull, 0x0ull);
    {   /* 00973dea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00973deb: ;
    s3_instruction(c, 0x00973debu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00973deb LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00973deeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973dee NEG EAX */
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
    s3_instruction(c, 0x00973df0u, 2u, 0xc01bull, 0x0ull);
    {   /* 00973df0 SBB EAX,EAX */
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
    s3_instruction(c, 0x00973df2u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973df2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973df4u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00973df4 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00973df7u, 1u, 0x50ull, 0x0ull);
    {   /* 00973df7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973df8u, 5u, 0xffa8ef31e8ull, 0x0ull);
    {   /* 00973df8 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x973dfdu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00973dfdu);
    s3_instruction(c, 0x00973dfdu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00973dfd MOV EAX,EDI */
    s3_instruction(c, 0x00973dffu, 3u, 0x10c783ull, 0x0ull);
    {   /* 00973dff ADD EDI,0x10 */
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
    s3_instruction(c, 0x00973e02u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973e02 NEG EAX */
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
    s3_instruction(c, 0x00973e04u, 2u, 0xc01bull, 0x0ull);
    {   /* 00973e04 SBB EAX,EAX */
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
    s3_instruction(c, 0x00973e06u, 2u, 0xc723ull, 0x0ull);
    {   /* 00973e06 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973e08u, 1u, 0x59ull, 0x0ull);
    {   /* 00973e08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00973e09u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973deb; }  /* 00973e09 JNE 0x973deb */
    s3_instruction(c, 0x00973e0bu, 1u, 0x5full, 0x0ull);
    {   /* 00973e0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00973e0c: ;
    s3_instruction(c, 0x00973e0cu, 4u, 0x106683ull, 0x0ull);
    {   /* 00973e0c AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973e10u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00973e10 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973e14u, 4u, 0x86683ull, 0x0ull);
    {   /* 00973e14 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973e18u, 1u, 0x5eull, 0x0ull);
    {   /* 00973e18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973e19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00973e19 RET */
}
void fn_00973f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973f6au, 1u, 0x56ull, 0x0ull);
    {   /* 00973f6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973f6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973f6b MOV ESI,ECX */
    s3_instruction(c, 0x00973f6du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00973f6d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00973f70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00973f70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973f72u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973f96; }  /* 00973f72 JE 0x973f96 */
    s3_instruction(c, 0x00973f74u, 1u, 0x57ull, 0x0ull);
    {   /* 00973f74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00973f75: ;
    s3_instruction(c, 0x00973f75u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00973f75 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00973f78u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973f78 NEG EAX */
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
    s3_instruction(c, 0x00973f7au, 2u, 0xc01bull, 0x0ull);
    {   /* 00973f7a SBB EAX,EAX */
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
    s3_instruction(c, 0x00973f7cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00973f7c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973f7eu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00973f7e MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00973f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00973f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973f82u, 5u, 0xffa8eda7e8ull, 0x0ull);
    {   /* 00973f82 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x973f87u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00973f87u);
    s3_instruction(c, 0x00973f87u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00973f87 MOV EAX,EDI */
    s3_instruction(c, 0x00973f89u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00973f89 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00973f8cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00973f8c NEG EAX */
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
    s3_instruction(c, 0x00973f8eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00973f8e SBB EAX,EAX */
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
    s3_instruction(c, 0x00973f90u, 2u, 0xc723ull, 0x0ull);
    {   /* 00973f90 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973f92u, 1u, 0x59ull, 0x0ull);
    {   /* 00973f92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00973f93u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973f75; }  /* 00973f93 JNE 0x973f75 */
    s3_instruction(c, 0x00973f95u, 1u, 0x5full, 0x0ull);
    {   /* 00973f95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00973f96: ;
    s3_instruction(c, 0x00973f96u, 4u, 0x106683ull, 0x0ull);
    {   /* 00973f96 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973f9au, 4u, 0xc6683ull, 0x0ull);
    {   /* 00973f9a AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973f9eu, 4u, 0x86683ull, 0x0ull);
    {   /* 00973f9e AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973fa2u, 1u, 0x5eull, 0x0ull);
    {   /* 00973fa2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973fa3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00973fa3 RET */
}
void fn_009740f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009740f4u, 1u, 0x56ull, 0x0ull);
    {   /* 009740f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009740f5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009740f5 MOV ESI,ECX */
    s3_instruction(c, 0x009740f7u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009740f7 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009740fau, 2u, 0xc085ull, 0x0ull);
    {   /* 009740fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009740fcu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00974120; }  /* 009740fc JE 0x974120 */
    s3_instruction(c, 0x009740feu, 1u, 0x57ull, 0x0ull);
    {   /* 009740fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009740ff: ;
    s3_instruction(c, 0x009740ffu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009740ff LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00974102u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00974102 NEG EAX */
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
    s3_instruction(c, 0x00974104u, 2u, 0xc01bull, 0x0ull);
    {   /* 00974104 SBB EAX,EAX */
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
    s3_instruction(c, 0x00974106u, 2u, 0xc123ull, 0x0ull);
    {   /* 00974106 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974108u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00974108 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0097410bu, 1u, 0x50ull, 0x0ull);
    {   /* 0097410b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097410cu, 5u, 0xffa8ec1de8ull, 0x0ull);
    {   /* 0097410c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x974111u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00974111u);
    s3_instruction(c, 0x00974111u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00974111 MOV EAX,EDI */
    s3_instruction(c, 0x00974113u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00974113 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00974116u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00974116 NEG EAX */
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
    s3_instruction(c, 0x00974118u, 2u, 0xc01bull, 0x0ull);
    {   /* 00974118 SBB EAX,EAX */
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
    s3_instruction(c, 0x0097411au, 2u, 0xc723ull, 0x0ull);
    {   /* 0097411a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097411cu, 1u, 0x59ull, 0x0ull);
    {   /* 0097411c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097411du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009740ff; }  /* 0097411d JNE 0x9740ff */
    s3_instruction(c, 0x0097411fu, 1u, 0x5full, 0x0ull);
    {   /* 0097411f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00974120: ;
    s3_instruction(c, 0x00974120u, 4u, 0x106683ull, 0x0ull);
    {   /* 00974120 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974124u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00974124 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974128u, 4u, 0x86683ull, 0x0ull);
    {   /* 00974128 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097412cu, 1u, 0x5eull, 0x0ull);
    {   /* 0097412c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097412du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097412d RET */
}
void fn_009742a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009742a5u, 1u, 0x56ull, 0x0ull);
    {   /* 009742a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009742a6u, 1u, 0x57ull, 0x0ull);
    {   /* 009742a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009742a7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009742a7 MOV EDI,ECX */
    s3_instruction(c, 0x009742a9u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009742a9 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009742acu, 2u, 0xf685ull, 0x0ull);
    {   /* 009742ac TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742aeu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009742f3; }  /* 009742ae JE 0x9742f3 */
    s3_instruction(c, 0x009742b0u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009742b0 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009742b3u, 1u, 0x55ull, 0x0ull);
    {   /* 009742b3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009742b4u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009742b4 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009742b7u, 2u, 0xf53bull, 0x0ull);
    {   /* 009742b7 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742b9u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009742dd; }  /* 009742b9 JAE 0x9742dd */
    s3_instruction(c, 0x009742bbu, 1u, 0x53ull, 0x0ull);
    {   /* 009742bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009742bc: ;
    s3_instruction(c, 0x009742bcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009742bc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009742beu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009742be ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009742c1u, 2u, 0xc985ull, 0x0ull);
    {   /* 009742c1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742c3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009742d8; }  /* 009742c3 JE 0x9742d8 */
L_009742c5: ;
    s3_instruction(c, 0x009742c5u, 2u, 0xc985ull, 0x0ull);
    {   /* 009742c5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742c7u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009742c7 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009742cau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009742d2; }  /* 009742ca JE 0x9742d2 */
    s3_instruction(c, 0x009742ccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009742cc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009742ceu, 2u, 0x16aull, 0x0ull);
    {   /* 009742ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009742d0u, 2u, 0x10ffull, 0x0ull);
    {   /* 009742d0 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9742d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009742d2u);
L_009742d2: ;
    s3_instruction(c, 0x009742d2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009742d2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742d4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009742d4 MOV ECX,EBX */
    s3_instruction(c, 0x009742d6u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009742c5; }  /* 009742d6 JNE 0x9742c5 */
L_009742d8: ;
    s3_instruction(c, 0x009742d8u, 2u, 0xf53bull, 0x0ull);
    {   /* 009742d8 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742dau, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009742bc; }  /* 009742da JB 0x9742bc */
    s3_instruction(c, 0x009742dcu, 1u, 0x5bull, 0x0ull);
    {   /* 009742dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009742dd: ;
    s3_instruction(c, 0x009742ddu, 3u, 0x477ffull, 0x0ull);
    {   /* 009742dd PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009742e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009742e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009742e5u, 5u, 0xffa8ef03e8ull, 0x0ull);
    {   /* 009742e5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9742eau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009742eau);
    s3_instruction(c, 0x009742eau, 4u, 0x46783ull, 0x0ull);
    {   /* 009742ea AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742eeu, 4u, 0xc6783ull, 0x0ull);
    {   /* 009742ee AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009742f2u, 1u, 0x5dull, 0x0ull);
    {   /* 009742f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009742f3: ;
    s3_instruction(c, 0x009742f3u, 1u, 0x5full, 0x0ull);
    {   /* 009742f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009742f4u, 1u, 0x5eull, 0x0ull);
    {   /* 009742f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009742f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009742f5 RET */
}
void fn_009744d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009744d9u, 1u, 0x56ull, 0x0ull);
    {   /* 009744d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009744dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009744da MOV ESI,ECX */
    s3_instruction(c, 0x009744dcu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009744dc MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009744dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009744df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009744e1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00974505; }  /* 009744e1 JE 0x974505 */
    s3_instruction(c, 0x009744e3u, 1u, 0x57ull, 0x0ull);
    {   /* 009744e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009744e4: ;
    s3_instruction(c, 0x009744e4u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009744e4 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009744e7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009744e7 NEG EAX */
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
    s3_instruction(c, 0x009744e9u, 2u, 0xc01bull, 0x0ull);
    {   /* 009744e9 SBB EAX,EAX */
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
    s3_instruction(c, 0x009744ebu, 2u, 0xc123ull, 0x0ull);
    {   /* 009744eb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009744edu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009744ed MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009744f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009744f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009744f1u, 5u, 0xffa8e838e8ull, 0x0ull);
    {   /* 009744f1 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9744f6u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009744f6u);
    s3_instruction(c, 0x009744f6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009744f6 MOV EAX,EDI */
    s3_instruction(c, 0x009744f8u, 3u, 0x10c783ull, 0x0ull);
    {   /* 009744f8 ADD EDI,0x10 */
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
    s3_instruction(c, 0x009744fbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009744fb NEG EAX */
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
    s3_instruction(c, 0x009744fdu, 2u, 0xc01bull, 0x0ull);
    {   /* 009744fd SBB EAX,EAX */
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
    s3_instruction(c, 0x009744ffu, 2u, 0xc723ull, 0x0ull);
    {   /* 009744ff AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974501u, 1u, 0x59ull, 0x0ull);
    {   /* 00974501 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00974502u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009744e4; }  /* 00974502 JNE 0x9744e4 */
    s3_instruction(c, 0x00974504u, 1u, 0x5full, 0x0ull);
    {   /* 00974504 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00974505: ;
    s3_instruction(c, 0x00974505u, 4u, 0x106683ull, 0x0ull);
    {   /* 00974505 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974509u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00974509 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097450du, 4u, 0x86683ull, 0x0ull);
    {   /* 0097450d AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974511u, 1u, 0x5eull, 0x0ull);
    {   /* 00974511 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00974512u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00974512 RET */
}
void fn_00974663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00974663u, 1u, 0x56ull, 0x0ull);
    {   /* 00974663 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00974664u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00974664 MOV ESI,ECX */
    s3_instruction(c, 0x00974666u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00974666 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00974669u, 2u, 0xc085ull, 0x0ull);
    {   /* 00974669 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097466bu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097468f; }  /* 0097466b JE 0x97468f */
    s3_instruction(c, 0x0097466du, 1u, 0x57ull, 0x0ull);
    {   /* 0097466d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0097466e: ;
    s3_instruction(c, 0x0097466eu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0097466e LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00974671u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00974671 NEG EAX */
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
    s3_instruction(c, 0x00974673u, 2u, 0xc01bull, 0x0ull);
    {   /* 00974673 SBB EAX,EAX */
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
    s3_instruction(c, 0x00974675u, 2u, 0xc123ull, 0x0ull);
    {   /* 00974675 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974677u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00974677 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0097467au, 1u, 0x50ull, 0x0ull);
    {   /* 0097467a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097467bu, 5u, 0xffa8e6aee8ull, 0x0ull);
    {   /* 0097467b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x974680u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00974680u);
    s3_instruction(c, 0x00974680u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00974680 MOV EAX,EDI */
    s3_instruction(c, 0x00974682u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00974682 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00974685u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00974685 NEG EAX */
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
    s3_instruction(c, 0x00974687u, 2u, 0xc01bull, 0x0ull);
    {   /* 00974687 SBB EAX,EAX */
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
    s3_instruction(c, 0x00974689u, 2u, 0xc723ull, 0x0ull);
    {   /* 00974689 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097468bu, 1u, 0x59ull, 0x0ull);
    {   /* 0097468b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097468cu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0097466e; }  /* 0097468c JNE 0x97466e */
    s3_instruction(c, 0x0097468eu, 1u, 0x5full, 0x0ull);
    {   /* 0097468e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0097468f: ;
    s3_instruction(c, 0x0097468fu, 4u, 0x106683ull, 0x0ull);
    {   /* 0097468f AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974693u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00974693 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00974697u, 4u, 0x86683ull, 0x0ull);
    {   /* 00974697 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097469bu, 1u, 0x5eull, 0x0ull);
    {   /* 0097469b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097469cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097469c RET */
}
void fn_0097469d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097469du, 1u, 0x55ull, 0x0ull);
    {   /* 0097469d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097469eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0097469e MOV EBP,ESP */
    s3_instruction(c, 0x009746a0u, 1u, 0x51ull, 0x0ull);
    {   /* 009746a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746a1u, 2u, 0x46aull, 0x0ull);
    {   /* 009746a1 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746a3u, 3u, 0x875ffull, 0x0ull);
    {   /* 009746a3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746a6u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 009746a6 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009746a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009746a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746aau, 5u, 0xec551e8ull, 0x0ull);
    {   /* 009746aa CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9746afu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x009746afu);
    s3_instruction(c, 0x009746afu, 2u, 0x46aull, 0x0ull);
    {   /* 009746af PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746b1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009746b1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746b4u, 3u, 0x875ffull, 0x0ull);
    {   /* 009746b4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746b7u, 5u, 0xec544e8ull, 0x0ull);
    {   /* 009746b7 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9746bcu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x009746bcu);
    s3_instruction(c, 0x009746bcu, 2u, 0x46aull, 0x0ull);
    {   /* 009746bc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746beu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 009746be LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009746c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009746c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746c2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009746c2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009746c5u, 5u, 0xec536e8ull, 0x0ull);
    {   /* 009746c5 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9746cau);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x009746cau);
    s3_instruction(c, 0x009746cau, 3u, 0x24c483ull, 0x0ull);
    {   /* 009746ca ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x009746cdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009746cd LEAVE */
    s3_instruction(c, 0x009746ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009746ce RET */
}
void fn_00977d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977d7cu, 5u, 0xadfee6b8ull, 0x0ull);
    c->r[0] = 0xadfee6u;  /* 00977d7c MOV EAX,0xadfee6 */
    s3_instruction(c, 0x00977d81u, 5u, 0xe8e12e8ull, 0x0ull);
    {   /* 00977d81 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x977d86u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00977d86u);
    s3_instruction(c, 0x00977d86u, 1u, 0x51ull, 0x0ull);
    {   /* 00977d86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977d87u, 6u, 0xbf69500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6950u);  /* 00977d87 MOV ECX,dword ptr [0xbf6950] */
    s3_instruction(c, 0x00977d8du, 5u, 0x679e8ull, 0x0ull);
    {   /* 00977d8d CALL 0x97840b */
        c->r[4] -= 4; wr32(c->r[4], 0x977d92u);
        CALL_FN(0097840b);
    }
    s3_verify_return(c, 0x00977d92u);
    s3_instruction(c, 0x00977d92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00977d92 MOV ECX,EAX */
    s3_instruction(c, 0x00977d94u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00977d94 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00977d97u, 2u, 0xc033ull, 0x0ull);
    {   /* 00977d97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00977d99u, 2u, 0xc83bull, 0x0ull);
    {   /* 00977d99 CMP ECX,EAX */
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
    s3_instruction(c, 0x00977d9bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00977d9b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00977d9eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00977da5; }  /* 00977d9e JE 0x977da5 */
    s3_instruction(c, 0x00977da0u, 5u, 0x22be8ull, 0x0ull);
    {   /* 00977da0 CALL 0x977fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x977da5u);
        CALL_FN(00977fd0);
    }
    s3_verify_return(c, 0x00977da5u);
L_00977da5: ;
    s3_instruction(c, 0x00977da5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00977da5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00977da8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00977da8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00977dafu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00977daf LEAVE */
    s3_instruction(c, 0x00977db0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977db0 RET */
}
void fn_00977fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977fd0u, 1u, 0x56ull, 0x0ull);
    {   /* 00977fd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977fd1u, 2u, 0xc6aull, 0x0ull);
    {   /* 00977fd1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977fd3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00977fd3 MOV ESI,ECX */
    s3_instruction(c, 0x00977fd5u, 2u, 0x6aull, 0x0ull);
    {   /* 00977fd5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977fd7u, 1u, 0x56ull, 0x0ull);
    {   /* 00977fd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977fd8u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00977fd8 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00977fdeu, 5u, 0xe905de8ull, 0x0ull);
    {   /* 00977fde CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x977fe3u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00977fe3u);
    s3_instruction(c, 0x00977fe3u, 7u, 0xb3d8080c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d808u));  /* 00977fe3 MOV dword ptr [ESI + 0xc],0xb3d808 */
    s3_instruction(c, 0x00977feau, 3u, 0xcc483ull, 0x0ull);
    {   /* 00977fea ADD ESP,0xc */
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
    s3_instruction(c, 0x00977fedu, 6u, 0xb3d80406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d804u));  /* 00977fed MOV dword ptr [ESI],0xb3d804 */
    s3_instruction(c, 0x00977ff3u, 7u, 0xb3d8000c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d800u));  /* 00977ff3 MOV dword ptr [ESI + 0xc],0xb3d800 */
    s3_instruction(c, 0x00977ffau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00977ffa MOV EAX,ESI */
    s3_instruction(c, 0x00977ffcu, 1u, 0x5eull, 0x0ull);
    {   /* 00977ffc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977ffdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977ffd RET */
}
void fn_0097840b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097840bu, 5u, 0xadffc0b8ull, 0x0ull);
    c->r[0] = 0xadffc0u;  /* 0097840b MOV EAX,0xadffc0 */
    s3_instruction(c, 0x00978410u, 5u, 0xe8783e8ull, 0x0ull);
    {   /* 00978410 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x978415u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00978415u);
    s3_instruction(c, 0x00978415u, 1u, 0x51ull, 0x0ull);
    {   /* 00978415 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978416u, 1u, 0x56ull, 0x0ull);
    {   /* 00978416 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978417u, 1u, 0x57ull, 0x0ull);
    {   /* 00978417 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978418u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00978418 MOV EDI,ECX */
    s3_instruction(c, 0x0097841au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0097841a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0097841du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097841d MOV ECX,ESI */
    s3_instruction(c, 0x0097841fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0097841f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00978422u, 5u, 0xffa8ad3fe8ull, 0x0ull);
    {   /* 00978422 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x978427u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00978427u);
    s3_instruction(c, 0x00978427u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00978427 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097842bu, 3u, 0x14c783ull, 0x0ull);
    {   /* 0097842b ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0097842eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0097842e CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00978431u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00978440; }  /* 00978431 JNE 0x978440 */
    s3_instruction(c, 0x00978433u, 2u, 0x106aull, 0x0ull);
    {   /* 00978433 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978435u, 2u, 0x206aull, 0x0ull);
    {   /* 00978435 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978437u, 5u, 0xffa8ad5ae8ull, 0x0ull);
    {   /* 00978437 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x97843cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0097843cu);
    s3_instruction(c, 0x0097843cu, 1u, 0x59ull, 0x0ull);
    {   /* 0097843c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097843du, 1u, 0x59ull, 0x0ull);
    {   /* 0097843d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097843eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0097843e MOV dword ptr [EDI],EAX */
L_00978440: ;
    s3_instruction(c, 0x00978440u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00978440 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00978442u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00978442 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00978444u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00978444 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00978446u, 3u, 0x44effull, 0x0ull);
    {   /* 00978446 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00978449u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0097844e; }  /* 00978449 JNE 0x97844e */
    s3_instruction(c, 0x0097844bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0097844b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0097844e: ;
    s3_instruction(c, 0x0097844eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0097844e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00978451u, 1u, 0x5full, 0x0ull);
    {   /* 00978451 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00978452u, 1u, 0x5eull, 0x0ull);
    {   /* 00978452 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00978453u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00978453 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0097845au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0097845a LEAVE */
    s3_instruction(c, 0x0097845bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097845b RET */
}
