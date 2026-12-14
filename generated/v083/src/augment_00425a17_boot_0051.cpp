#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00515c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515c0fu, 5u, 0xa888edb8ull, 0x0ull);
    c->r[0] = 0xa888edu;  /* 00515c0f MOV EAX,0xa888ed */
    s3_instruction(c, 0x00515c14u, 5u, 0x54af7fe8ull, 0x0ull);
    {   /* 00515c14 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x515c19u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00515c19u);
    s3_instruction(c, 0x00515c19u, 1u, 0x51ull, 0x0ull);
    {   /* 00515c19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c1au, 1u, 0x51ull, 0x0ull);
    {   /* 00515c1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c1bu, 1u, 0x53ull, 0x0ull);
    {   /* 00515c1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00515c1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00515c1d MOV ESI,ECX */
    s3_instruction(c, 0x00515c1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00515c1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c20u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00515c20 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00515c23u, 5u, 0xfffd818be8ull, 0x0ull);
    {   /* 00515c23 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x515c28u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00515c28u);
    s3_instruction(c, 0x00515c28u, 2u, 0xff33ull, 0x0ull);
    {   /* 00515c28 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515c2au, 6u, 0x849e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x84u);  /* 00515c2a LEA EBX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00515c30u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00515c30 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00515c33u, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 00515c33 MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00515c35u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 00515c35 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x00515c3bu, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 00515c3b MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x00515c41u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00515c41 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00515c44u, 5u, 0x106f68ull, 0x0ull);
    {   /* 00515c44 PUSH 0x106f */
        uint32_t v_ = 0x106fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00515c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c4au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00515c4a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00515c4eu, 6u, 0xaf389006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3890u));  /* 00515c4e MOV dword ptr [ESI],0xaf3890 */
    s3_instruction(c, 0x00515c54u, 7u, 0xaf38440446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3844u));  /* 00515c54 MOV dword ptr [ESI + 0x4],0xaf3844 */
    s3_instruction(c, 0x00515c5bu, 7u, 0xaf38400846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3840u));  /* 00515c5b MOV dword ptr [ESI + 0x8],0xaf3840 */
    s3_instruction(c, 0x00515c62u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 00515c62 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x00515c68u, 5u, 0x288b98e8ull, 0x0ull);
    {   /* 00515c68 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x515c6du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00515c6du);
    s3_instruction(c, 0x00515c6du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515c6d MOV ECX,EAX */
    s3_instruction(c, 0x00515c6fu, 5u, 0xffef07e1e8ull, 0x0ull);
    {   /* 00515c6f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x515c74u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00515c74u);
    s3_instruction(c, 0x00515c74u, 1u, 0x50ull, 0x0ull);
    {   /* 00515c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c75u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00515c75 MOV ECX,EBX */
    s3_instruction(c, 0x00515c77u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00515c77 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00515c7bu, 5u, 0xfff02549e8ull, 0x0ull);
    {   /* 00515c7b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x515c80u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00515c80u);
    s3_instruction(c, 0x00515c80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00515c80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00515c83u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00515c83 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00515c87u, 5u, 0xffef0653e8ull, 0x0ull);
    {   /* 00515c87 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x515c8cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00515c8cu);
    s3_instruction(c, 0x00515c8cu, 1u, 0x57ull, 0x0ull);
    {   /* 00515c8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c8du, 2u, 0x16aull, 0x0ull);
    {   /* 00515c8d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00515c8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c90u, 1u, 0x57ull, 0x0ull);
    {   /* 00515c90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515c91u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00515c91 MOV ECX,ESI */
    s3_instruction(c, 0x00515c93u, 5u, 0xfffd7e1fe8ull, 0x0ull);
    {   /* 00515c93 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x515c98u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x00515c98u);
    s3_instruction(c, 0x00515c98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00515c98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00515c9bu, 1u, 0x5full, 0x0ull);
    {   /* 00515c9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00515c9cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00515c9c MOV EAX,ESI */
    s3_instruction(c, 0x00515c9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00515c9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00515c9fu, 1u, 0x5bull, 0x0ull);
    {   /* 00515c9f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00515ca0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00515ca0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00515ca7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00515ca7 LEAVE */
    s3_instruction(c, 0x00515ca8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00515ca8 RET */
}
void fn_00519611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519611u, 5u, 0xa88f10b8ull, 0x0ull);
    c->r[0] = 0xa88f10u;  /* 00519611 MOV EAX,0xa88f10 */
    s3_instruction(c, 0x00519616u, 5u, 0x54757de8ull, 0x0ull);
    {   /* 00519616 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51961bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051961bu);
    s3_instruction(c, 0x0051961bu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0051961b SUB ESP,0x14 */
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
    s3_instruction(c, 0x0051961eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051961e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519621u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00519621 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519625u, 2u, 0xc085ull, 0x0ull);
    {   /* 00519625 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519627u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051967b; }  /* 00519627 JE 0x51967b */
    s3_instruction(c, 0x00519629u, 3u, 0x3880ull, 0x0ull);
    {   /* 00519629 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0051962cu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051967b; }  /* 0051962c JE 0x51967b */
    s3_instruction(c, 0x0051962eu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0051962e PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519630u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00519630 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00519633u, 5u, 0x1d3396e8ull, 0x0ull);
    {   /* 00519633 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x519638u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00519638u);
    s3_instruction(c, 0x00519638u, 2u, 0x306aull, 0x0ull);
    {   /* 00519638 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051963au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0051963a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0051963du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051963d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00519641u, 5u, 0xffeecf03e8ull, 0x0ull);
    {   /* 00519641 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x519646u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00519646u);
    s3_instruction(c, 0x00519646u, 1u, 0x51ull, 0x0ull);
    {   /* 00519646 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519647u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00519647 MOV ECX,ESP */
    s3_instruction(c, 0x00519649u, 3u, 0x2183ull, 0x0ull);
    {   /* 00519649 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051964cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0051964c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051964fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0051964f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00519652u, 1u, 0x50ull, 0x0ull);
    {   /* 00519652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519653u, 5u, 0xffefeb71e8ull, 0x0ull);
    {   /* 00519653 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519658u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00519658u);
    s3_instruction(c, 0x00519658u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00519658 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0051965bu, 5u, 0xfff55d6fe8ull, 0x0ull);
    {   /* 0051965b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x519660u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00519660u);
    s3_instruction(c, 0x00519660u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00519660 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00519666u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00519666 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00519669u, 1u, 0x50ull, 0x0ull);
    {   /* 00519669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051966au, 5u, 0xfff7cd0ce8ull, 0x0ull);
    {   /* 0051966a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x51966fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0051966fu);
    s3_instruction(c, 0x0051966fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051966f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519673u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00519673 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00519676u, 5u, 0xfff0f676e8ull, 0x0ull);
    {   /* 00519676 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x51967bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0051967bu);
L_0051967b: ;
    s3_instruction(c, 0x0051967bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051967b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051967fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051967f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519682u, 5u, 0xffeecc58e8ull, 0x0ull);
    {   /* 00519682 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x519687u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00519687u);
    s3_instruction(c, 0x00519687u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519687 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051968au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051968a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519691u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519691 LEAVE */
    s3_instruction(c, 0x00519692u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00519692 RET 0x4 */
}
void fn_00519695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519695u, 5u, 0xa88f2cb8ull, 0x0ull);
    c->r[0] = 0xa88f2cu;  /* 00519695 MOV EAX,0xa88f2c */
    s3_instruction(c, 0x0051969au, 5u, 0x5474f9e8ull, 0x0ull);
    {   /* 0051969a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51969fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051969fu);
    s3_instruction(c, 0x0051969fu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0051969f SUB ESP,0x14 */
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
    s3_instruction(c, 0x005196a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005196a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005196a5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005196a5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005196a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005196a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005196abu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005196ff; }  /* 005196ab JE 0x5196ff */
    s3_instruction(c, 0x005196adu, 3u, 0x3880ull, 0x0ull);
    {   /* 005196ad CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x005196b0u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005196ff; }  /* 005196b0 JE 0x5196ff */
    s3_instruction(c, 0x005196b2u, 2u, 0x7b6aull, 0x0ull);
    {   /* 005196b2 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005196b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005196b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005196b7u, 5u, 0x1d3312e8ull, 0x0ull);
    {   /* 005196b7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5196bcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005196bcu);
    s3_instruction(c, 0x005196bcu, 2u, 0x316aull, 0x0ull);
    {   /* 005196bc PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005196beu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005196be LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005196c1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005196c1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005196c5u, 5u, 0xffeece7fe8ull, 0x0ull);
    {   /* 005196c5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5196cau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005196cau);
    s3_instruction(c, 0x005196cau, 1u, 0x51ull, 0x0ull);
    {   /* 005196ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005196cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005196cb MOV ECX,ESP */
    s3_instruction(c, 0x005196cdu, 3u, 0x2183ull, 0x0ull);
    {   /* 005196cd AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005196d0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005196d0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005196d3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005196d3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005196d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005196d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005196d7u, 5u, 0xffefeaede8ull, 0x0ull);
    {   /* 005196d7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5196dcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005196dcu);
    s3_instruction(c, 0x005196dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005196dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005196dfu, 5u, 0xfff55cebe8ull, 0x0ull);
    {   /* 005196df CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5196e4u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005196e4u);
    s3_instruction(c, 0x005196e4u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005196e4 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005196eau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005196ea LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005196edu, 1u, 0x50ull, 0x0ull);
    {   /* 005196ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005196eeu, 5u, 0xfff7cc88e8ull, 0x0ull);
    {   /* 005196ee CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5196f3u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005196f3u);
    s3_instruction(c, 0x005196f3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005196f3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005196f7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005196f7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005196fau, 5u, 0xfff0f5f2e8ull, 0x0ull);
    {   /* 005196fa CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5196ffu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005196ffu);
L_005196ff: ;
    s3_instruction(c, 0x005196ffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005196ff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519703u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00519703 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519706u, 5u, 0xffeecbd4e8ull, 0x0ull);
    {   /* 00519706 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x51970bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0051970bu);
    s3_instruction(c, 0x0051970bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051970b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051970eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051970e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519715u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519715 LEAVE */
    s3_instruction(c, 0x00519716u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00519716 RET 0x4 */
}
void fn_00519719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519719u, 1u, 0x56ull, 0x0ull);
    {   /* 00519719 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051971au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051971a MOV ESI,ECX */
    s3_instruction(c, 0x0051971cu, 6u, 0x79c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x79cu));  /* 0051971c MOV ECX,dword ptr [ESI + 0x79c] */
    s3_instruction(c, 0x00519722u, 2u, 0xc985ull, 0x0ull);
    {   /* 00519722 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519724u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519736; }  /* 00519724 JE 0x519736 */
    s3_instruction(c, 0x00519726u, 5u, 0x4c6984e8ull, 0x0ull);
    {   /* 00519726 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x51972bu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0051972bu);
    s3_instruction(c, 0x0051972bu, 6u, 0x7988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x798u);  /* 0051972b LEA ECX,dword ptr [ESI + 0x798] */
    s3_instruction(c, 0x00519731u, 5u, 0x1361e8ull, 0x0ull);
    {   /* 00519731 CALL 0x51aa97 */
        c->r[4] -= 4; wr32(c->r[4], 0x519736u);
        CALL_FN(0051aa97);
    }
    s3_verify_return(c, 0x00519736u);
L_00519736: ;
    s3_instruction(c, 0x00519736u, 6u, 0x238b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x238u));  /* 00519736 MOV ESI,dword ptr [ESI + 0x238] */
    s3_instruction(c, 0x0051973cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0051973c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051973eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051974b; }  /* 0051973e JE 0x51974b */
    s3_instruction(c, 0x00519740u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00519740 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00519743u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00519743 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00519746u, 2u, 0x16aull, 0x0ull);
    {   /* 00519746 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519748u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519748 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51974bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051974bu);
L_0051974b: ;
    s3_instruction(c, 0x0051974bu, 1u, 0x5eull, 0x0ull);
    {   /* 0051974b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051974cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051974c RET */
}
void fn_0051974d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051974du, 1u, 0x56ull, 0x0ull);
    {   /* 0051974d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051974eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051974e MOV ESI,ECX */
    s3_instruction(c, 0x00519750u, 6u, 0x7a48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7a4u));  /* 00519750 MOV ECX,dword ptr [ESI + 0x7a4] */
    s3_instruction(c, 0x00519756u, 2u, 0xc985ull, 0x0ull);
    {   /* 00519756 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519758u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051976a; }  /* 00519758 JE 0x51976a */
    s3_instruction(c, 0x0051975au, 5u, 0x4c6950e8ull, 0x0ull);
    {   /* 0051975a CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x51975fu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0051975fu);
    s3_instruction(c, 0x0051975fu, 6u, 0x7a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7a0u);  /* 0051975f LEA ECX,dword ptr [ESI + 0x7a0] */
    s3_instruction(c, 0x00519765u, 5u, 0x1343e8ull, 0x0ull);
    {   /* 00519765 CALL 0x51aaad */
        c->r[4] -= 4; wr32(c->r[4], 0x51976au);
        CALL_FN(0051aaad);
    }
    s3_verify_return(c, 0x0051976au);
L_0051976a: ;
    s3_instruction(c, 0x0051976au, 6u, 0x240b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x240u));  /* 0051976a MOV ESI,dword ptr [ESI + 0x240] */
    s3_instruction(c, 0x00519770u, 2u, 0xf685ull, 0x0ull);
    {   /* 00519770 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519772u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051977f; }  /* 00519772 JE 0x51977f */
    s3_instruction(c, 0x00519774u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00519774 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00519777u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00519777 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051977au, 2u, 0x16aull, 0x0ull);
    {   /* 0051977a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051977cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0051977c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51977fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051977fu);
L_0051977f: ;
    s3_instruction(c, 0x0051977fu, 1u, 0x5eull, 0x0ull);
    {   /* 0051977f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519780u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00519780 RET */
}
void fn_00519969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519969u, 5u, 0xa8900ab8ull, 0x0ull);
    c->r[0] = 0xa8900au;  /* 00519969 MOV EAX,0xa8900a */
    s3_instruction(c, 0x0051996eu, 5u, 0x547225e8ull, 0x0ull);
    {   /* 0051996e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x519973u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00519973u);
    s3_instruction(c, 0x00519973u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00519973 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00519976u, 1u, 0x53ull, 0x0ull);
    {   /* 00519976 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519977u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00519977 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519979u, 1u, 0x56ull, 0x0ull);
    {   /* 00519979 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051997au, 1u, 0x57ull, 0x0ull);
    {   /* 0051997a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051997bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051997b MOV ESI,ECX */
    s3_instruction(c, 0x0051997du, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0051997d MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00519980u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00519980 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00519987u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00519987 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0051998au, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0051998a MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0051998du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0051998d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519990u, 5u, 0x143768ull, 0x0ull);
    {   /* 00519990 PUSH 0x1437 */
        uint32_t v_ = 0x1437u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519995u, 1u, 0x50ull, 0x0ull);
    {   /* 00519995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519996u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00519996 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00519999u, 5u, 0x284e67e8ull, 0x0ull);
    {   /* 00519999 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x51999eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0051999eu);
    s3_instruction(c, 0x0051999eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051999e MOV ECX,EAX */
    s3_instruction(c, 0x005199a0u, 5u, 0xffeec8d1e8ull, 0x0ull);
    {   /* 005199a0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5199a5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005199a5u);
    s3_instruction(c, 0x005199a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005199a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005199a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005199a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005199a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005199a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005199adu, 5u, 0xfff035e1e8ull, 0x0ull);
    {   /* 005199ad CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5199b2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x005199b2u);
    s3_instruction(c, 0x005199b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005199b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005199b5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005199b5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005199b8u, 5u, 0xffee8ca1e8ull, 0x0ull);
    {   /* 005199b8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5199bdu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005199bdu);
    s3_instruction(c, 0x005199bdu, 5u, 0x5a468ull, 0x0ull);
    {   /* 005199bd PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005199c2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005199c2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005199c7u, 5u, 0xffee9699e8ull, 0x0ull);
    {   /* 005199c7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5199ccu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005199ccu);
    TAIL_FN(005199cc); return;
}
void fn_005199cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005199ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005199cc MOV ECX,EAX */
    s3_instruction(c, 0x005199ceu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005199ce MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005199d1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005199d1 CMP ECX,EBX */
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
    s3_instruction(c, 0x005199d3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005199d3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005199d7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005199e0; }  /* 005199d7 JE 0x5199e0 */
    s3_instruction(c, 0x005199d9u, 5u, 0xfff0bf06e8ull, 0x0ull);
    {   /* 005199d9 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5199deu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x005199deu);
    s3_instruction(c, 0x005199deu, 2u, 0x2ebull, 0x0ull);
    goto L_005199e2;  /* 005199de JMP 0x5199e2 */
L_005199e0: ;
    s3_instruction(c, 0x005199e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 005199e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005199e2: ;
    s3_instruction(c, 0x005199e2u, 1u, 0x50ull, 0x0ull);
    {   /* 005199e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005199e3u, 6u, 0x1c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c4u);  /* 005199e3 LEA ECX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x005199e9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005199e9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005199ecu, 5u, 0xfff0eb0ee8ull, 0x0ull);
    {   /* 005199ec CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5199f1u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x005199f1u);
    s3_instruction(c, 0x005199f1u, 6u, 0x1c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1c8u));  /* 005199f1 MOV ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x005199f7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005199f7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005199f9u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 005199f9 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005199fcu, 1u, 0x52ull, 0x0ull);
    {   /* 005199fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005199fdu, 1u, 0x53ull, 0x0ull);
    {   /* 005199fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005199feu, 5u, 0xf5bfull, 0x0ull);
    c->r[7] = 0xf5u;  /* 005199fe MOV EDI,0xf5 */
    s3_instruction(c, 0x00519a03u, 1u, 0x57ull, 0x0ull);
    {   /* 00519a03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a04u, 2u, 0x56aull, 0x0ull);
    {   /* 00519a04 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a06u, 5u, 0xbb868ull, 0x0ull);
    {   /* 00519a06 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00519a0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a0cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00519a0c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x519a0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519a0fu);
    s3_instruction(c, 0x00519a0fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00519a0f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519a12u, 5u, 0x143968ull, 0x0ull);
    {   /* 00519a12 PUSH 0x1439 */
        uint32_t v_ = 0x1439u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a17u, 1u, 0x50ull, 0x0ull);
    {   /* 00519a17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a18u, 5u, 0x284de8e8ull, 0x0ull);
    {   /* 00519a18 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519a1du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519a1du);
    s3_instruction(c, 0x00519a1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519a1d MOV ECX,EAX */
    s3_instruction(c, 0x00519a1fu, 5u, 0xffeec852e8ull, 0x0ull);
    {   /* 00519a1f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x519a24u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00519a24u);
    s3_instruction(c, 0x00519a24u, 1u, 0x50ull, 0x0ull);
    {   /* 00519a24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a25u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00519a25 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519a28u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00519a28 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00519a2cu, 5u, 0xfff03562e8ull, 0x0ull);
    {   /* 00519a2c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x519a31u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00519a31u);
    s3_instruction(c, 0x00519a31u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00519a31 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519a34u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00519a34 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00519a37u, 5u, 0xffee8c22e8ull, 0x0ull);
    {   /* 00519a37 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x519a3cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00519a3cu);
    s3_instruction(c, 0x00519a3cu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00519a3c PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a41u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00519a41 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00519a46u, 5u, 0xffee961ae8ull, 0x0ull);
    {   /* 00519a46 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x519a4bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00519a4bu);
    s3_instruction(c, 0x00519a4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519a4b MOV ECX,EAX */
    s3_instruction(c, 0x00519a4du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00519a4d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00519a50u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00519a50 CMP ECX,EBX */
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
    s3_instruction(c, 0x00519a52u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00519a52 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00519a56u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519a5f; }  /* 00519a56 JE 0x519a5f */
    s3_instruction(c, 0x00519a58u, 5u, 0xfff0be87e8ull, 0x0ull);
    {   /* 00519a58 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x519a5du);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00519a5du);
    s3_instruction(c, 0x00519a5du, 2u, 0x2ebull, 0x0ull);
    goto L_00519a61;  /* 00519a5d JMP 0x519a61 */
L_00519a5f: ;
    s3_instruction(c, 0x00519a5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00519a5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519a61: ;
    s3_instruction(c, 0x00519a61u, 1u, 0x50ull, 0x0ull);
    {   /* 00519a61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a62u, 6u, 0x1cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ccu);  /* 00519a62 LEA ECX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x00519a68u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00519a68 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00519a6bu, 5u, 0xfff0ea8fe8ull, 0x0ull);
    {   /* 00519a6b CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x519a70u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00519a70u);
    s3_instruction(c, 0x00519a70u, 6u, 0x1d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d0u));  /* 00519a70 MOV ECX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x00519a76u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519a76 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519a78u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00519a78 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00519a7bu, 1u, 0x52ull, 0x0ull);
    {   /* 00519a7b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a7cu, 1u, 0x53ull, 0x0ull);
    {   /* 00519a7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a7du, 1u, 0x57ull, 0x0ull);
    {   /* 00519a7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a7eu, 2u, 0x2a6aull, 0x0ull);
    {   /* 00519a7e PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a80u, 5u, 0xbb968ull, 0x0ull);
    {   /* 00519a80 PUSH 0xbb9 */
        uint32_t v_ = 0xbb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a85u, 1u, 0x56ull, 0x0ull);
    {   /* 00519a85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a86u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00519a86 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x519a89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519a89u);
    s3_instruction(c, 0x00519a89u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00519a89 LEA EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(00519a8c); return;
}
void fn_00519a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519a8cu, 5u, 0x143a68ull, 0x0ull);
    {   /* 00519a8c PUSH 0x143a */
        uint32_t v_ = 0x143au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a91u, 1u, 0x50ull, 0x0ull);
    {   /* 00519a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a92u, 5u, 0x284d6ee8ull, 0x0ull);
    {   /* 00519a92 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519a97u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519a97u);
    s3_instruction(c, 0x00519a97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519a97 MOV ECX,EAX */
    s3_instruction(c, 0x00519a99u, 5u, 0xffeec7d8e8ull, 0x0ull);
    {   /* 00519a99 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x519a9eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00519a9eu);
    s3_instruction(c, 0x00519a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00519a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519a9fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00519a9f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519aa2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00519aa2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00519aa6u, 5u, 0xfff034e8e8ull, 0x0ull);
    {   /* 00519aa6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x519aabu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00519aabu);
    s3_instruction(c, 0x00519aabu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00519aab LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519aaeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00519aae MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00519ab1u, 5u, 0xffee8ba8e8ull, 0x0ull);
    {   /* 00519ab1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x519ab6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00519ab6u);
    s3_instruction(c, 0x00519ab6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00519ab6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519abbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00519abb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00519ac0u, 5u, 0xffee95a0e8ull, 0x0ull);
    {   /* 00519ac0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x519ac5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00519ac5u);
    s3_instruction(c, 0x00519ac5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519ac5 MOV ECX,EAX */
    s3_instruction(c, 0x00519ac7u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00519ac7 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00519acau, 2u, 0xcb3bull, 0x0ull);
    {   /* 00519aca CMP ECX,EBX */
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
    s3_instruction(c, 0x00519accu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00519acc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00519ad0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519ad9; }  /* 00519ad0 JE 0x519ad9 */
    s3_instruction(c, 0x00519ad2u, 5u, 0xfff0be0de8ull, 0x0ull);
    {   /* 00519ad2 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x519ad7u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00519ad7u);
    s3_instruction(c, 0x00519ad7u, 2u, 0x2ebull, 0x0ull);
    goto L_00519adb;  /* 00519ad7 JMP 0x519adb */
L_00519ad9: ;
    s3_instruction(c, 0x00519ad9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00519ad9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519adb: ;
    s3_instruction(c, 0x00519adbu, 1u, 0x50ull, 0x0ull);
    {   /* 00519adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519adcu, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 00519adc LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00519ae2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00519ae2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00519ae5u, 5u, 0xfff0ea15e8ull, 0x0ull);
    {   /* 00519ae5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x519aeau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00519aeau);
    s3_instruction(c, 0x00519aeau, 6u, 0x1d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d8u));  /* 00519aea MOV ECX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x00519af0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519af0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519af2u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00519af2 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00519af5u, 1u, 0x52ull, 0x0ull);
    {   /* 00519af5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519af6u, 1u, 0x53ull, 0x0ull);
    {   /* 00519af6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519af7u, 1u, 0x57ull, 0x0ull);
    {   /* 00519af7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519af8u, 5u, 0xe368ull, 0x0ull);
    {   /* 00519af8 PUSH 0xe3 */
        uint32_t v_ = 0xe3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519afdu, 2u, 0x16aull, 0x0ull);
    {   /* 00519afd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519affu, 1u, 0x56ull, 0x0ull);
    {   /* 00519aff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519b00u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00519b00 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x519b03u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519b03u);
    s3_instruction(c, 0x00519b03u, 6u, 0x1c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1c8u));  /* 00519b03 MOV ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x00519b09u, 6u, 0x1e4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1e4u));  /* 00519b09 MOV EDI,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x00519b0fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00519b0f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00519b12u, 2u, 0xd233ull, 0x0ull);
    {   /* 00519b12 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519b14u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00519b14 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00519b17u, 3u, 0x14ff83ull, 0x0ull);
    {   /* 00519b17 CMP EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519b1au, 3u, 0xc29c0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00519b1a SETL DL */
    s3_instruction(c, 0x00519b1du, 1u, 0x52ull, 0x0ull);
    {   /* 00519b1d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519b1eu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519b1e CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519b21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519b21u);
    s3_instruction(c, 0x00519b21u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00519b21 CMP EDI,EBX */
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
    s3_instruction(c, 0x00519b23u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00519b38; }  /* 00519b23 JLE 0x519b38 */
    s3_instruction(c, 0x00519b25u, 6u, 0x1bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 00519b25 MOV EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00519b2bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00519b2b CMP EAX,EDI */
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
    s3_instruction(c, 0x00519b2du, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00519b38; }  /* 00519b2d JGE 0x519b38 */
    s3_instruction(c, 0x00519b2fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00519b2f CMP EAX,EBX */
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
    s3_instruction(c, 0x00519b31u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00519b38; }  /* 00519b31 JL 0x519b38 */
    s3_instruction(c, 0x00519b33u, 2u, 0x16aull, 0x0ull);
    {   /* 00519b33 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519b35u, 1u, 0x5aull, 0x0ull);
    {   /* 00519b35 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00519b36u, 2u, 0x2ebull, 0x0ull);
    goto L_00519b3a;  /* 00519b36 JMP 0x519b3a */
L_00519b38: ;
    s3_instruction(c, 0x00519b38u, 2u, 0xd233ull, 0x0ull);
    {   /* 00519b38 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519b3a: ;
    s3_instruction(c, 0x00519b3au, 6u, 0x1d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1d0u));  /* 00519b3a MOV EAX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x00519b40u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00519b40 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519b43u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519b43 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519b45u, 1u, 0x52ull, 0x0ull);
    {   /* 00519b45 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519b46u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519b46 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519b49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519b49u);
    s3_instruction(c, 0x00519b49u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00519b49 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00519b4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00519b4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00519b4c); return;
}
void fn_00519b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519b4cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519b4c MOV ECX,ESI */
    s3_instruction(c, 0x00519b4eu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00519b4e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519b51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519b51u);
    s3_instruction(c, 0x00519b51u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00519b51 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519b55u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00519b55 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519b58u, 5u, 0xffee8b01e8ull, 0x0ull);
    {   /* 00519b58 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x519b5du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00519b5du);
    s3_instruction(c, 0x00519b5du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519b5d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00519b60u, 1u, 0x5full, 0x0ull);
    {   /* 00519b60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00519b61u, 1u, 0x5eull, 0x0ull);
    {   /* 00519b61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519b62u, 1u, 0x5bull, 0x0ull);
    {   /* 00519b62 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00519b63u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00519b63 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519b6au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519b6a LEAVE */
    s3_instruction(c, 0x00519b6bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00519b6b RET 0x4 */
}
void fn_00519b6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519b6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00519b6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519b6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00519b6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519b70u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00519b70 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00519b74u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00519b74 MOV EAX,EDI */
    s3_instruction(c, 0x00519b76u, 5u, 0xbb82dull, 0x0ull);
    {   /* 00519b76 SUB EAX,0xbb8 */
        uint32_t a_ = c->r[0], b_ = 0xbb8u;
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
    s3_instruction(c, 0x00519b7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00519b7b MOV ESI,ECX */
    s3_instruction(c, 0x00519b7du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519b89; }  /* 00519b7d JE 0x519b89 */
    s3_instruction(c, 0x00519b7fu, 1u, 0x48ull, 0x0ull);
    {   /* 00519b7f DEC EAX */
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
    s3_instruction(c, 0x00519b80u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00519b90; }  /* 00519b80 JNE 0x519b90 */
    s3_instruction(c, 0x00519b82u, 5u, 0x2d7e8ull, 0x0ull);
    {   /* 00519b82 CALL 0x519e5e */
        c->r[4] -= 4; wr32(c->r[4], 0x519b87u);
        CALL_FN(00519e5e);
    }
    s3_verify_return(c, 0x00519b87u);
    s3_instruction(c, 0x00519b87u, 2u, 0x1eebull, 0x0ull);
    goto L_00519ba7;  /* 00519b87 JMP 0x519ba7 */
L_00519b89: ;
    s3_instruction(c, 0x00519b89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519b89 MOV ECX,ESI */
    s3_instruction(c, 0x00519b8bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00519b8b CALL 0x519bac */
        c->r[4] -= 4; wr32(c->r[4], 0x519b90u);
        CALL_FN(00519bac);
    }
    s3_verify_return(c, 0x00519b90u);
L_00519b90: ;
    s3_instruction(c, 0x00519b90u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00519b90 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519b93u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00519b9a; }  /* 00519b93 JNE 0x519b9a */
    s3_instruction(c, 0x00519b95u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00519b95 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00519b97u, 1u, 0x57ull, 0x0ull);
    {   /* 00519b97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519b98u, 2u, 0x8ebull, 0x0ull);
    goto L_00519ba2;  /* 00519b98 JMP 0x519ba2 */
L_00519b9a: ;
    s3_instruction(c, 0x00519b9au, 3u, 0x2ff83ull, 0x0ull);
    {   /* 00519b9a CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519b9du, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00519ba7; }  /* 00519b9d JNE 0x519ba7 */
    s3_instruction(c, 0x00519b9fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00519b9f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00519ba1u, 1u, 0x57ull, 0x0ull);
    {   /* 00519ba1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00519ba2: ;
    s3_instruction(c, 0x00519ba2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519ba2 MOV ECX,ESI */
    s3_instruction(c, 0x00519ba4u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00519ba4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x519ba7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519ba7u);
L_00519ba7: ;
    s3_instruction(c, 0x00519ba7u, 1u, 0x5full, 0x0ull);
    {   /* 00519ba7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00519ba8u, 1u, 0x5eull, 0x0ull);
    {   /* 00519ba8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519ba9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00519ba9 RET 0x4 */
}
static void body_00519bac(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x519e2bu: goto L_00519e2b;
    default: break;
    }
    s3_instruction(c, 0x00519bacu, 5u, 0xa89046b8ull, 0x0ull);
    c->r[0] = 0xa89046u;  /* 00519bac MOV EAX,0xa89046 */
    s3_instruction(c, 0x00519bb1u, 5u, 0x546fe2e8ull, 0x0ull);
    {   /* 00519bb1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x519bb6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00519bb6u);
    s3_instruction(c, 0x00519bb6u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00519bb6 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00519bb9u, 1u, 0x53ull, 0x0ull);
    {   /* 00519bb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519bbau, 1u, 0x56ull, 0x0ull);
    {   /* 00519bba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519bbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00519bbb MOV ESI,ECX */
    s3_instruction(c, 0x00519bbdu, 6u, 0x1e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e4u));  /* 00519bbd MOV EAX,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x00519bc3u, 3u, 0x14f883ull, 0x0ull);
    {   /* 00519bc3 CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519bc6u, 1u, 0x57ull, 0x0ull);
    {   /* 00519bc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519bc7u, 6u, 0x25e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00519e2b; }  /* 00519bc7 JAE 0x519e2b */
    s3_instruction(c, 0x00519bcdu, 5u, 0x6e868ull, 0x0ull);
    {   /* 00519bcd PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519bd2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00519bd2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00519bd7u, 5u, 0xffee9489e8ull, 0x0ull);
    {   /* 00519bd7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x519bdcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00519bdcu);
    TAIL_FN2(00519bdc); return;
L_00519e2b: ;
    s3_instruction(c, 0x00519e2bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519e2b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00519e2eu, 1u, 0x5full, 0x0ull);
    {   /* 00519e2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00519e2fu, 1u, 0x5eull, 0x0ull);
    {   /* 00519e2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519e30u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00519e30 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519e37u, 1u, 0x5bull, 0x0ull);
    {   /* 00519e37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00519e38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519e38 LEAVE */
    s3_instruction(c, 0x00519e39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00519e39 RET */
}
void fn_00519bac(X86 *RECOMP_CTX c) { body_00519bac(c, 0u); }
void fn_00519e2b(X86 *RECOMP_CTX c) { body_00519bac(c, 0x519e2bu); }
void fn_00519bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519bdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519bdc MOV ECX,EAX */
    s3_instruction(c, 0x00519bdeu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00519bde MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00519be1u, 2u, 0xff33ull, 0x0ull);
    {   /* 00519be1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519be3u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00519be3 CMP ECX,EDI */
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
    s3_instruction(c, 0x00519be5u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00519be5 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00519be8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519bf1; }  /* 00519be8 JE 0x519bf1 */
    s3_instruction(c, 0x00519beau, 5u, 0x4895bee8ull, 0x0ull);
    {   /* 00519bea CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x519befu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00519befu);
    s3_instruction(c, 0x00519befu, 2u, 0x2ebull, 0x0ull);
    goto L_00519bf3;  /* 00519bef JMP 0x519bf3 */
L_00519bf1: ;
    s3_instruction(c, 0x00519bf1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00519bf1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519bf3: ;
    s3_instruction(c, 0x00519bf3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00519bf3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519bf7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00519bf7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00519bfau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00519bfa NEG EAX */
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
    s3_instruction(c, 0x00519bfcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00519bfc SBB EAX,EAX */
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
    s3_instruction(c, 0x00519bfeu, 2u, 0xc123ull, 0x0ull);
    {   /* 00519bfe AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519c00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519c00 MOV ECX,EAX */
    s3_instruction(c, 0x00519c02u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00519c02 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00519c05u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00519c05 NEG ECX */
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
    s3_instruction(c, 0x00519c07u, 2u, 0xc91bull, 0x0ull);
    {   /* 00519c07 SBB ECX,ECX */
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
    s3_instruction(c, 0x00519c09u, 2u, 0xc823ull, 0x0ull);
    {   /* 00519c09 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519c0bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00519c0b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00519c0eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00519c0e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00519c11u, 5u, 0xfff0edb7e8ull, 0x0ull);
    {   /* 00519c11 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x519c16u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00519c16u);
    s3_instruction(c, 0x00519c16u, 2u, 0x16aull, 0x0ull);
    {   /* 00519c16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c18u, 1u, 0x5bull, 0x0ull);
    {   /* 00519c18 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00519c19u, 1u, 0x57ull, 0x0ull);
    {   /* 00519c19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c1au, 1u, 0x53ull, 0x0ull);
    {   /* 00519c1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c1bu, 1u, 0x51ull, 0x0ull);
    {   /* 00519c1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c1cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00519c1c MOV EAX,ESP */
    s3_instruction(c, 0x00519c1eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00519c1e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00519c21u, 5u, 0x2d568ull, 0x0ull);
    {   /* 00519c21 PUSH 0x2d5 */
        uint32_t v_ = 0x2d5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c26u, 1u, 0x50ull, 0x0ull);
    {   /* 00519c26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c27u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00519c27 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00519c2au, 5u, 0x284bd6e8ull, 0x0ull);
    {   /* 00519c2a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c2fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519c2fu);
    s3_instruction(c, 0x00519c2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519c2f MOV ECX,EAX */
    s3_instruction(c, 0x00519c31u, 5u, 0xffeec81fe8ull, 0x0ull);
    {   /* 00519c31 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c36u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00519c36u);
    s3_instruction(c, 0x00519c36u, 1u, 0x57ull, 0x0ull);
    {   /* 00519c36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c37u, 2u, 0x36aull, 0x0ull);
    {   /* 00519c37 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c39u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00519c39 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00519c3cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00519c3c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00519c3fu, 5u, 0xfff0ea44e8ull, 0x0ull);
    {   /* 00519c3f CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c44u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00519c44u);
    s3_instruction(c, 0x00519c44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519c44 MOV ECX,EAX */
    s3_instruction(c, 0x00519c46u, 5u, 0x492907e8ull, 0x0ull);
    {   /* 00519c46 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c4bu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00519c4bu);
    s3_instruction(c, 0x00519c4bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00519c4b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00519c4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00519c4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00519c4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c50u, 2u, 0xc6aull, 0x0ull);
    {   /* 00519c50 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c52u, 2u, 0x46aull, 0x0ull);
    {   /* 00519c52 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c54u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00519c54 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c59u, 5u, 0x492b6de8ull, 0x0ull);
    {   /* 00519c59 CALL 0x9ac7cb */
        c->r[4] -= 4; wr32(c->r[4], 0x519c5eu);
        recomp_call(c, 0x9ac7cbu);
    }
    s3_verify_return(c, 0x00519c5eu);
    s3_instruction(c, 0x00519c5eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00519c5e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00519c61u, 5u, 0x48a1d2e8ull, 0x0ull);
    {   /* 00519c61 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c66u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00519c66u);
    s3_instruction(c, 0x00519c66u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00519c66 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00519c69u, 5u, 0xfffd3f33e8ull, 0x0ull);
    {   /* 00519c69 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c6eu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00519c6eu);
    s3_instruction(c, 0x00519c6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00519c6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00519c70u, 6u, 0x1a9850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00519e1f); return; }  /* 00519c70 JNE 0x519e1f */
    s3_instruction(c, 0x00519c76u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00519c76 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00519c79u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00519c79 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00519c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c7du, 5u, 0x1b8e8ull, 0x0ull);
    {   /* 00519c7d CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x519c82u);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00519c82u);
    s3_instruction(c, 0x00519c82u, 1u, 0x57ull, 0x0ull);
    {   /* 00519c82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c83u, 1u, 0x57ull, 0x0ull);
    {   /* 00519c83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519c84 MOV ECX,EAX */
    s3_instruction(c, 0x00519c86u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00519c86 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00519c8au, 5u, 0xfff5a785e8ull, 0x0ull);
    {   /* 00519c8a CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c8fu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00519c8fu);
    s3_instruction(c, 0x00519c8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519c8f MOV ECX,EAX */
    s3_instruction(c, 0x00519c91u, 5u, 0xfff5a833e8ull, 0x0ull);
    {   /* 00519c91 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519c96u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00519c96u);
    s3_instruction(c, 0x00519c96u, 1u, 0x50ull, 0x0ull);
    {   /* 00519c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519c97u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00519c97 LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN(00519c9a); return;
}
static void body_00519c9a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x519d2au: goto L_00519d2a;
    default: break;
    }
    s3_instruction(c, 0x00519c9au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00519c9a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00519c9du, 5u, 0xffefe527e8ull, 0x0ull);
    {   /* 00519c9d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519ca2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00519ca2u);
    s3_instruction(c, 0x00519ca2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00519ca2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519ca5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00519ca5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00519ca9u, 5u, 0xffeec631e8ull, 0x0ull);
    {   /* 00519ca9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x519caeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00519caeu);
    s3_instruction(c, 0x00519caeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00519cae LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519cb1u, 1u, 0x53ull, 0x0ull);
    {   /* 00519cb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00519cb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cb3u, 5u, 0x285fbce8ull, 0x0ull);
    {   /* 00519cb3 CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x519cb8u);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x00519cb8u);
    s3_instruction(c, 0x00519cb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00519cb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519cbau, 1u, 0x59ull, 0x0ull);
    {   /* 00519cba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00519cbbu, 1u, 0x59ull, 0x0ull);
    {   /* 00519cbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00519cbcu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00519cd2; }  /* 00519cbc JNE 0x519cd2 */
    s3_instruction(c, 0x00519cbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00519cbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cbfu, 1u, 0x57ull, 0x0ull);
    {   /* 00519cbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cc0u, 1u, 0x57ull, 0x0ull);
    {   /* 00519cc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cc1u, 1u, 0x57ull, 0x0ull);
    {   /* 00519cc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cc2u, 1u, 0x51ull, 0x0ull);
    {   /* 00519cc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cc3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00519cc3 MOV EAX,ESP */
    s3_instruction(c, 0x00519cc5u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00519cc5 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00519cc8u, 5u, 0x2d768ull, 0x0ull);
    {   /* 00519cc8 PUSH 0x2d7 */
        uint32_t v_ = 0x2d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519ccdu, 5u, 0xabe9ull, 0x0ull);
    TAIL_FN2(00519d7d); return;  /* 00519ccd JMP 0x519d7d */
L_00519cd2: ;
    s3_instruction(c, 0x00519cd2u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00519cd2 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00519cd7u, 6u, 0x11ac808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11acu));  /* 00519cd7 MOV EAX,dword ptr [EAX + 0x11ac] */
    s3_instruction(c, 0x00519cddu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00519cdd MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00519ce0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00519ce0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519ce3u, 1u, 0x51ull, 0x0ull);
    {   /* 00519ce3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519ce4u, 1u, 0x50ull, 0x0ull);
    {   /* 00519ce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519ce5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00519ce5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00519ce8u, 5u, 0xaf34e468ull, 0x0ull);
    {   /* 00519ce8 PUSH 0xaf34e4 */
        uint32_t v_ = 0xaf34e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519cedu, 1u, 0x50ull, 0x0ull);
    {   /* 00519ced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519ceeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00519cee MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00519cf2u, 5u, 0xfff2be54e8ull, 0x0ull);
    {   /* 00519cf2 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x519cf7u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00519cf7u);
    s3_instruction(c, 0x00519cf7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00519cf7 ADD ESP,0xc */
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
    s3_instruction(c, 0x00519cfau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519cfa MOV ECX,EAX */
    s3_instruction(c, 0x00519cfcu, 5u, 0xfff5a633e8ull, 0x0ull);
    {   /* 00519cfc CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x519d01u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00519d01u);
    s3_instruction(c, 0x00519d01u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00519d01 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00519d04u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00519d04 MOV EBX,EAX */
    s3_instruction(c, 0x00519d06u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00519d06 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00519d0au, 5u, 0xffeec5d0e8ull, 0x0ull);
    {   /* 00519d0a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x519d0fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00519d0fu);
    s3_instruction(c, 0x00519d0fu, 2u, 0xdf3bull, 0x0ull);
    {   /* 00519d0f CMP EBX,EDI */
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
    s3_instruction(c, 0x00519d11u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519d24; }  /* 00519d11 JE 0x519d24 */
    s3_instruction(c, 0x00519d13u, 1u, 0x57ull, 0x0ull);
    {   /* 00519d13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d14u, 1u, 0x57ull, 0x0ull);
    {   /* 00519d14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d15u, 1u, 0x57ull, 0x0ull);
    {   /* 00519d15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d16u, 1u, 0x57ull, 0x0ull);
    {   /* 00519d16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d17u, 1u, 0x51ull, 0x0ull);
    {   /* 00519d17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d18u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00519d18 MOV EAX,ESP */
    s3_instruction(c, 0x00519d1au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00519d1a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00519d1du, 5u, 0x2d668ull, 0x0ull);
    {   /* 00519d1d PUSH 0x2d6 */
        uint32_t v_ = 0x2d6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d22u, 2u, 0x59ebull, 0x0ull);
    TAIL_FN2(00519d7d); return;  /* 00519d22 JMP 0x519d7d */
L_00519d24: ;
    s3_instruction(c, 0x00519d24u, 6u, 0x1e89e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x1e8u));  /* 00519d24 MOV EBX,dword ptr [ESI + 0x1e8] */
L_00519d2a: ;
    s3_instruction(c, 0x00519d2au, 2u, 0xdf3bull, 0x0ull);
    {   /* 00519d2a CMP EBX,EDI */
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
    s3_instruction(c, 0x00519d2cu, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00519d94); return; }  /* 00519d2c JE 0x519d94 */
    s3_instruction(c, 0x00519d2eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00519d2e MOV ECX,EBX */
    s3_instruction(c, 0x00519d30u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00519d30 MOV EAX,EBX */
    s3_instruction(c, 0x00519d32u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 00519d32 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00519d35u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00519d35 NEG EAX */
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
    s3_instruction(c, 0x00519d37u, 2u, 0xc01bull, 0x0ull);
    {   /* 00519d37 SBB EAX,EAX */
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
    s3_instruction(c, 0x00519d39u, 2u, 0xc323ull, 0x0ull);
    {   /* 00519d39 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519d3bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00519d3b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519d3eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00519d3e MOV EDX,EAX */
    s3_instruction(c, 0x00519d40u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00519d40 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00519d43u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00519d43 NEG EDX */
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
    s3_instruction(c, 0x00519d45u, 2u, 0xd21bull, 0x0ull);
    {   /* 00519d45 SBB EDX,EDX */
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
    s3_instruction(c, 0x00519d47u, 2u, 0xd023ull, 0x0ull);
    {   /* 00519d47 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519d49u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519d49 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519d4bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00519d4b CMP EAX,EDI */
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
    s3_instruction(c, 0x00519d4du, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00519d4d MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00519d53u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00519d53 MOV EBX,EDX */
    s3_instruction(c, 0x00519d55u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00519d59); return; }  /* 00519d55 JNE 0x519d59 */
    s3_instruction(c, 0x00519d57u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00519d57 MOV EAX,ECX */
    TAIL_FN2(00519d59); return;
}
void fn_00519c9a(X86 *RECOMP_CTX c) { body_00519c9a(c, 0u); }
void fn_00519d2a(X86 *RECOMP_CTX c) { body_00519c9a(c, 0x519d2au); }
static void body_00519d59(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x519d7du: goto L_00519d7d;
    case 0x519e13u: goto L_00519e13;
    default: break;
    }
    s3_instruction(c, 0x00519d59u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00519d59 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00519d5cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519d61; }  /* 00519d5c JE 0x519d61 */
    s3_instruction(c, 0x00519d5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00519d5e MOV ECX,dword ptr [EBP + -0x10] */
L_00519d61: ;
    s3_instruction(c, 0x00519d61u, 1u, 0x50ull, 0x0ull);
    {   /* 00519d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d62u, 1u, 0x51ull, 0x0ull);
    {   /* 00519d62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d63u, 5u, 0x5526d8e8ull, 0x0ull);
    {   /* 00519d63 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x519d68u);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x00519d68u);
    s3_instruction(c, 0x00519d68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00519d68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519d6au, 1u, 0x59ull, 0x0ull);
    {   /* 00519d6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00519d6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00519d6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00519d6cu, 2u, 0xbc75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00519d2a); return; }  /* 00519d6c JNE 0x519d2a */
    s3_instruction(c, 0x00519d6eu, 1u, 0x57ull, 0x0ull);
    {   /* 00519d6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00519d6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d70u, 1u, 0x57ull, 0x0ull);
    {   /* 00519d70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d71u, 1u, 0x57ull, 0x0ull);
    {   /* 00519d71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d72u, 1u, 0x51ull, 0x0ull);
    {   /* 00519d72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d73u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00519d73 MOV EAX,ESP */
    s3_instruction(c, 0x00519d75u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00519d75 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00519d78u, 5u, 0x2d868ull, 0x0ull);
    {   /* 00519d78 PUSH 0x2d8 */
        uint32_t v_ = 0x2d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00519d7d: ;
    s3_instruction(c, 0x00519d7du, 1u, 0x50ull, 0x0ull);
    {   /* 00519d7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519d7eu, 5u, 0x284a82e8ull, 0x0ull);
    {   /* 00519d7e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519d83u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519d83u);
    s3_instruction(c, 0x00519d83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519d83 MOV ECX,EAX */
    s3_instruction(c, 0x00519d85u, 5u, 0xffeec6cbe8ull, 0x0ull);
    {   /* 00519d85 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x519d8au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00519d8au);
    s3_instruction(c, 0x00519d8au, 5u, 0x478c4ee8ull, 0x0ull);
    {   /* 00519d8a CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x519d8fu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00519d8fu);
    s3_instruction(c, 0x00519d8fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00519d8f ADD ESP,0x14 */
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
    s3_instruction(c, 0x00519d92u, 2u, 0x7febull, 0x0ull);
    goto L_00519e13;  /* 00519d92 JMP 0x519e13 */
L_00519e13: ;
    s3_instruction(c, 0x00519e13u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00519e13 LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN2(00519e16); return;
}
void fn_00519d59(X86 *RECOMP_CTX c) { body_00519d59(c, 0u); }
void fn_00519d7d(X86 *RECOMP_CTX c) { body_00519d59(c, 0x519d7du); }
void fn_00519e13(X86 *RECOMP_CTX c) { body_00519d59(c, 0x519e13u); }
void fn_00519d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519d94u, 6u, 0x1dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dcu);  /* 00519d94 LEA ECX,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x00519d9au, 5u, 0x104ce8ull, 0x0ull);
    {   /* 00519d9a CALL 0x51adeb */
        c->r[4] -= 4; wr32(c->r[4], 0x519d9fu);
        recomp_call(c, 0x51adebu);
    }
    s3_verify_return(c, 0x00519d9fu);
    s3_instruction(c, 0x00519d9fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00519d9f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519da2u, 1u, 0x51ull, 0x0ull);
    {   /* 00519da2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519da3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519da3 MOV ECX,EAX */
    s3_instruction(c, 0x00519da5u, 5u, 0xffefe41fe8ull, 0x0ull);
    {   /* 00519da5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519daau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00519daau);
    s3_instruction(c, 0x00519daau, 1u, 0x51ull, 0x0ull);
    {   /* 00519daa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519dabu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00519dab MOV ECX,ESP */
    s3_instruction(c, 0x00519dadu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00519dad LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519db0u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00519db0 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00519db3u, 1u, 0x50ull, 0x0ull);
    {   /* 00519db3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519db4u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00519db4 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00519db6u, 5u, 0xffefe40ee8ull, 0x0ull);
    {   /* 00519db6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519dbbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00519dbbu);
    s3_instruction(c, 0x00519dbbu, 6u, 0x1c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1c0u));  /* 00519dbb MOV ECX,dword ptr [ESI + 0x1c0] */
    s3_instruction(c, 0x00519dc1u, 5u, 0xfffff84be8ull, 0x0ull);
    {   /* 00519dc1 CALL 0x519611 */
        c->r[4] -= 4; wr32(c->r[4], 0x519dc6u);
        CALL_FN(00519611);
    }
    s3_verify_return(c, 0x00519dc6u);
    s3_instruction(c, 0x00519dc6u, 6u, 0x1e49e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x1e4u));  /* 00519dc6 MOV EBX,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x00519dccu, 6u, 0x1c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 00519dcc MOV EAX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x00519dd2u, 2u, 0xd233ull, 0x0ull);
    {   /* 00519dd2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519dd4u, 3u, 0x14fb83ull, 0x0ull);
    {   /* 00519dd4 CMP EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519dd7u, 3u, 0xc29c0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00519dd7 SETL DL */
    s3_instruction(c, 0x00519ddau, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00519dda LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519dddu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519ddd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519ddfu, 1u, 0x52ull, 0x0ull);
    {   /* 00519ddf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519de0u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519de0 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519de3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519de3u);
    s3_instruction(c, 0x00519de3u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00519de3 CMP EBX,EDI */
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
    s3_instruction(c, 0x00519de5u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00519dfa; }  /* 00519de5 JLE 0x519dfa */
    s3_instruction(c, 0x00519de7u, 6u, 0x1bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 00519de7 MOV EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00519dedu, 2u, 0xc33bull, 0x0ull);
    {   /* 00519ded CMP EAX,EBX */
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
    s3_instruction(c, 0x00519defu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00519dfa; }  /* 00519def JGE 0x519dfa */
    s3_instruction(c, 0x00519df1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00519df1 CMP EAX,EDI */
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
    s3_instruction(c, 0x00519df3u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00519dfa; }  /* 00519df3 JL 0x519dfa */
    s3_instruction(c, 0x00519df5u, 2u, 0x16aull, 0x0ull);
    {   /* 00519df5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519df7u, 1u, 0x5aull, 0x0ull);
    {   /* 00519df7 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00519df8u, 2u, 0x2ebull, 0x0ull);
    goto L_00519dfc;  /* 00519df8 JMP 0x519dfc */
L_00519dfa: ;
    s3_instruction(c, 0x00519dfau, 2u, 0xd233ull, 0x0ull);
    {   /* 00519dfa XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519dfc: ;
    s3_instruction(c, 0x00519dfcu, 6u, 0x1d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1d0u));  /* 00519dfc MOV EAX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x00519e02u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00519e02 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519e05u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519e05 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519e07u, 1u, 0x52ull, 0x0ull);
    {   /* 00519e07 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e08u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519e08 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519e0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519e0bu);
    s3_instruction(c, 0x00519e0bu, 1u, 0x57ull, 0x0ull);
    {   /* 00519e0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e0cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519e0c MOV ECX,ESI */
    s3_instruction(c, 0x00519e0eu, 5u, 0x4c66b6e8ull, 0x0ull);
    {   /* 00519e0e CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519e13u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00519e13u);
    TAIL_FN(00519e13); return;
}
static void body_00519e16(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x519e1fu: goto L_00519e1f;
    default: break;
    }
    s3_instruction(c, 0x00519e16u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00519e16 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00519e1au, 5u, 0xffeec4c0e8ull, 0x0ull);
    {   /* 00519e1a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x519e1fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00519e1fu);
L_00519e1f: ;
    s3_instruction(c, 0x00519e1fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00519e1f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519e23u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00519e23 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00519e26u, 5u, 0xfff0ebbfe8ull, 0x0ull);
    {   /* 00519e26 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x519e2bu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00519e2bu);
    TAIL_FN2(00519e2b); return;
}
void fn_00519e16(X86 *RECOMP_CTX c) { body_00519e16(c, 0u); }
void fn_00519e1f(X86 *RECOMP_CTX c) { body_00519e16(c, 0x519e1fu); }
void fn_00519e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519e5eu, 1u, 0x51ull, 0x0ull);
    {   /* 00519e5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e5fu, 1u, 0x53ull, 0x0ull);
    {   /* 00519e5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e60u, 1u, 0x56ull, 0x0ull);
    {   /* 00519e60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e61u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00519e61 MOV ESI,ECX */
    s3_instruction(c, 0x00519e63u, 6u, 0x1bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 00519e63 MOV EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00519e69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00519e69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519e6bu, 1u, 0x57ull, 0x0ull);
    {   /* 00519e6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e6cu, 6u, 0x9b8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00519f0d; }  /* 00519e6c JL 0x519f0d */
    s3_instruction(c, 0x00519e72u, 6u, 0x1e4863bull, 0x0ull);
    {   /* 00519e72 CMP EAX,dword ptr [ESI + 0x1e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x1e4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519e78u, 6u, 0x8f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00519f0d; }  /* 00519e78 JAE 0x519f0d */
    s3_instruction(c, 0x00519e7eu, 6u, 0x1dcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1dcu);  /* 00519e7e LEA EDI,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x00519e84u, 1u, 0x50ull, 0x0ull);
    {   /* 00519e84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e85u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00519e85 MOV ECX,EDI */
    s3_instruction(c, 0x00519e87u, 5u, 0x10afe8ull, 0x0ull);
    {   /* 00519e87 CALL 0x51af3b */
        c->r[4] -= 4; wr32(c->r[4], 0x519e8cu);
        CALL_FN(0051af3b);
    }
    s3_verify_return(c, 0x00519e8cu);
    s3_instruction(c, 0x00519e8cu, 1u, 0x51ull, 0x0ull);
    {   /* 00519e8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e8du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00519e8d MOV EBX,EAX */
    s3_instruction(c, 0x00519e8fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00519e8f MOV ECX,ESP */
    s3_instruction(c, 0x00519e91u, 3u, 0x2183ull, 0x0ull);
    {   /* 00519e91 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519e94u, 4u, 0x10246489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[4]));  /* 00519e94 MOV dword ptr [ESP + 0x10],ESP */
    s3_instruction(c, 0x00519e98u, 1u, 0x53ull, 0x0ull);
    {   /* 00519e98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519e99u, 5u, 0xffefe32be8ull, 0x0ull);
    {   /* 00519e99 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519e9eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00519e9eu);
    s3_instruction(c, 0x00519e9eu, 6u, 0x1c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1c0u));  /* 00519e9e MOV ECX,dword ptr [ESI + 0x1c0] */
    s3_instruction(c, 0x00519ea4u, 5u, 0xfffff7ece8ull, 0x0ull);
    {   /* 00519ea4 CALL 0x519695 */
        c->r[4] -= 4; wr32(c->r[4], 0x519ea9u);
        CALL_FN(00519695);
    }
    s3_verify_return(c, 0x00519ea9u);
    s3_instruction(c, 0x00519ea9u, 2u, 0x6aull, 0x0ull);
    {   /* 00519ea9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519eabu, 1u, 0x53ull, 0x0ull);
    {   /* 00519eab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519eacu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00519eac MOV ECX,EDI */
    s3_instruction(c, 0x00519eaeu, 5u, 0x10dbe8ull, 0x0ull);
    {   /* 00519eae CALL 0x51af8e */
        c->r[4] -= 4; wr32(c->r[4], 0x519eb3u);
        CALL_FN(0051af8e);
    }
    s3_verify_return(c, 0x00519eb3u);
    s3_instruction(c, 0x00519eb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00519eb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519eb5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519ebf; }  /* 00519eb5 JE 0x519ebf */
    s3_instruction(c, 0x00519eb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00519eb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519eb8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00519eb8 MOV ECX,EDI */
    s3_instruction(c, 0x00519ebau, 5u, 0xf6ae8ull, 0x0ull);
    {   /* 00519eba CALL 0x51ae29 */
        c->r[4] -= 4; wr32(c->r[4], 0x519ebfu);
        recomp_call(c, 0x51ae29u);
    }
    s3_verify_return(c, 0x00519ebfu);
L_00519ebf: ;
    s3_instruction(c, 0x00519ebfu, 6u, 0x1e4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1e4u));  /* 00519ebf MOV EDI,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x00519ec5u, 6u, 0x1c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 00519ec5 MOV EAX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x00519ecbu, 2u, 0xd233ull, 0x0ull);
    {   /* 00519ecb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519ecdu, 3u, 0x14ff83ull, 0x0ull);
    {   /* 00519ecd CMP EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519ed0u, 3u, 0xc29c0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00519ed0 SETL DL */
    s3_instruction(c, 0x00519ed3u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00519ed3 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519ed6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519ed6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519ed8u, 1u, 0x52ull, 0x0ull);
    {   /* 00519ed8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519ed9u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519ed9 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519edcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519edcu);
    s3_instruction(c, 0x00519edcu, 2u, 0xff85ull, 0x0ull);
    {   /* 00519edc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519edeu, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00519ef3; }  /* 00519ede JLE 0x519ef3 */
    s3_instruction(c, 0x00519ee0u, 6u, 0x1bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 00519ee0 MOV EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00519ee6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00519ee6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00519ee8u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00519ef3; }  /* 00519ee8 JGE 0x519ef3 */
    s3_instruction(c, 0x00519eeau, 2u, 0xc085ull, 0x0ull);
    {   /* 00519eea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519eecu, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00519ef3; }  /* 00519eec JL 0x519ef3 */
    s3_instruction(c, 0x00519eeeu, 2u, 0x16aull, 0x0ull);
    {   /* 00519eee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519ef0u, 1u, 0x5aull, 0x0ull);
    {   /* 00519ef0 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00519ef1u, 2u, 0x2ebull, 0x0ull);
    goto L_00519ef5;  /* 00519ef1 JMP 0x519ef5 */
L_00519ef3: ;
    s3_instruction(c, 0x00519ef3u, 2u, 0xd233ull, 0x0ull);
    {   /* 00519ef3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519ef5: ;
    s3_instruction(c, 0x00519ef5u, 6u, 0x1d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1d0u));  /* 00519ef5 MOV EAX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x00519efbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00519efb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519efeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519efe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519f00u, 1u, 0x52ull, 0x0ull);
    {   /* 00519f00 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f01u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519f01 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519f04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519f04u);
    s3_instruction(c, 0x00519f04u, 2u, 0x6aull, 0x0ull);
    {   /* 00519f04 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519f06 MOV ECX,ESI */
    s3_instruction(c, 0x00519f08u, 5u, 0x4c65bce8ull, 0x0ull);
    {   /* 00519f08 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519f0du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00519f0du);
L_00519f0d: ;
    s3_instruction(c, 0x00519f0du, 1u, 0x5full, 0x0ull);
    {   /* 00519f0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00519f0eu, 1u, 0x5eull, 0x0ull);
    {   /* 00519f0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519f0fu, 1u, 0x5bull, 0x0ull);
    {   /* 00519f0f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00519f10u, 1u, 0x59ull, 0x0ull);
    {   /* 00519f10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00519f11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00519f11 RET */
}
void fn_00519f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519f98u, 6u, 0x1c0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x1c0u));  /* 00519f98 MOV ECX,dword ptr [ECX + 0x1c0] */
    s3_instruction(c, 0x00519f9eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00519f9e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519fa0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519fa7; }  /* 00519fa0 JE 0x519fa7 */
    s3_instruction(c, 0x00519fa2u, 5u, 0xfffff772e8ull, 0x0ull);
    {   /* 00519fa2 CALL 0x519719 */
        c->r[4] -= 4; wr32(c->r[4], 0x519fa7u);
        CALL_FN(00519719);
    }
    s3_verify_return(c, 0x00519fa7u);
L_00519fa7: ;
    s3_instruction(c, 0x00519fa7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00519fa7 RET 0x4 */
}
void fn_00519faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519faau, 5u, 0xa890a6b8ull, 0x0ull);
    c->r[0] = 0xa890a6u;  /* 00519faa MOV EAX,0xa890a6 */
    s3_instruction(c, 0x00519fafu, 5u, 0x546be4e8ull, 0x0ull);
    {   /* 00519faf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x519fb4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00519fb4u);
    s3_instruction(c, 0x00519fb4u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00519fb4 SUB ESP,0x40 */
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
    s3_instruction(c, 0x00519fb7u, 1u, 0x53ull, 0x0ull);
    {   /* 00519fb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519fb8u, 1u, 0x56ull, 0x0ull);
    {   /* 00519fb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519fb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00519fb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519fbau, 3u, 0x875ffull, 0x0ull);
    {   /* 00519fba PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519fbdu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00519fbd MOV EBX,ECX */
    s3_instruction(c, 0x00519fbfu, 2u, 0xf633ull, 0x0ull);
    {   /* 00519fbf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519fc1u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00519fc1 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00519fc4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00519fc4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00519fc7u, 5u, 0x4c6536e8ull, 0x0ull);
    {   /* 00519fc7 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x519fccu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00519fccu);
    s3_instruction(c, 0x00519fccu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00519fcc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519fcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00519fcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519fd0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00519fd0 MOV ECX,EBX */
    s3_instruction(c, 0x00519fd2u, 5u, 0xfff0bc75e8ull, 0x0ull);
    {   /* 00519fd2 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x519fd7u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00519fd7u);
    s3_instruction(c, 0x00519fd7u, 6u, 0x1e8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1e8u));  /* 00519fd7 MOV EAX,dword ptr [EBX + 0x1e8] */
    s3_instruction(c, 0x00519fddu, 2u, 0xc63bull, 0x0ull);
    {   /* 00519fdd CMP EAX,ESI */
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
    s3_instruction(c, 0x00519fdfu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00519fdf MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00519fe2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00519fe2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00519fe5u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00519fe5 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00519fe8u, 6u, 0x1dc840full, 0x0ull);
    if (c->eflags_zf) { goto L_0051a1ca; }  /* 00519fe8 JE 0x51a1ca */
    s3_instruction(c, 0x00519feeu, 6u, 0x80b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x80u);  /* 00519fee LEA ESI,dword ptr [EBX + 0x80] */
L_00519ff4: ;
    s3_instruction(c, 0x00519ff4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00519ff4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00519ff7u, 3u, 0x14f883ull, 0x0ull);
    {   /* 00519ff7 CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519ffau, 6u, 0x1ca8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a1ca; }  /* 00519ffa JGE 0x51a1ca */
    s3_instruction(c, 0x0051a000u, 6u, 0x1bc833bull, 0x0ull);
    {   /* 0051a000 CMP EAX,dword ptr [EBX + 0x1bc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x1bcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a006u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a056; }  /* 0051a006 JNE 0x51a056 */
    s3_instruction(c, 0x0051a008u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0051a008 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0051a00cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a018; }  /* 0051a00c JNE 0x51a018 */
    s3_instruction(c, 0x0051a00eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051a00e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a013u, 5u, 0x545dcce8ull, 0x0ull);
    {   /* 0051a013 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a018u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a018u);
L_0051a018: ;
    s3_instruction(c, 0x0051a018u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 0051a018 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a01au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0051a01a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051a01du, 3u, 0xfc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xfffffffcu));  /* 0051a01d MOV EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0051a020u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0051a020 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051a023u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0051a023 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a026u, 5u, 0xff24476868ull, 0x0ull);
    {   /* 0051a026 PUSH 0xff244768 */
        uint32_t v_ = 0xff244768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a02bu, 2u, 0xc22bull, 0x0ull);
    {   /* 0051a02b SUB EAX,EDX */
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
    s3_instruction(c, 0x0051a02du, 1u, 0x50ull, 0x0ull);
    {   /* 0051a02d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a02eu, 2u, 0xcf2bull, 0x0ull);
    {   /* 0051a02e SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x0051a030u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a030 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a031u, 1u, 0x52ull, 0x0ull);
    {   /* 0051a031 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a032u, 1u, 0x57ull, 0x0ull);
    {   /* 0051a032 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a033u, 3u, 0x875ffull, 0x0ull);
    {   /* 0051a033 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a036u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0051a036 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0051a039u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 0051a039 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0051a03bu, 6u, 0x8c93ffull, 0x0ull);
    {   /* 0051a03b CALL dword ptr [EBX + 0x8c] */
        uint32_t t_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51a041u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a041u);
    s3_instruction(c, 0x0051a041u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a041 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a043u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a053; }  /* 0051a043 JGE 0x51a053 */
    s3_instruction(c, 0x0051a045u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0051a045 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a04au, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0051a04a PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a04du, 1u, 0x50ull, 0x0ull);
    {   /* 0051a04d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a04eu, 5u, 0x545d9fe8ull, 0x0ull);
    {   /* 0051a04e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a053u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0051a053u);
L_0051a053: ;
    s3_instruction(c, 0x0051a053u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0051a053 MOV EBX,dword ptr [EBP + -0x1c] */
L_0051a056: ;
    s3_instruction(c, 0x0051a056u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0051a056 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051a059u, 6u, 0x1bc833bull, 0x0ull);
    {   /* 0051a059 CMP EAX,dword ptr [EBX + 0x1bc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x1bcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a05fu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a078; }  /* 0051a05f JNE 0x51a078 */
    s3_instruction(c, 0x0051a061u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0051a061 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0051a064u, 2u, 0x6aull, 0x0ull);
    {   /* 0051a064 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a066u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a067u, 5u, 0x47069be8ull, 0x0ull);
    {   /* 0051a067 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a06cu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0051a06cu);
    s3_instruction(c, 0x0051a06cu, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 0051a06c OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a070u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a070 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a071u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a072u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051a072 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051a076u, 2u, 0x16ebull, 0x0ull);
    goto L_0051a08e;  /* 0051a076 JMP 0x51a08e */
L_0051a078: ;
    s3_instruction(c, 0x0051a078u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0051a078 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0051a07bu, 2u, 0x16aull, 0x0ull);
    {   /* 0051a07b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a07du, 1u, 0x50ull, 0x0ull);
    {   /* 0051a07d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a07eu, 5u, 0x470684e8ull, 0x0ull);
    {   /* 0051a07e CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a083u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0051a083u);
    s3_instruction(c, 0x0051a083u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a083 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a084u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a084 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a085u, 2u, 0x26aull, 0x0ull);
    {   /* 0051a085 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a087u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a087 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a088u, 3u, 0xf04d09ull, 0x0ull);
    {   /* 0051a088 OR dword ptr [EBP + -0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | c->r[1]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a08bu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0051a08b MOV dword ptr [EBP + -0x4],ECX */
L_0051a08e: ;
    s3_instruction(c, 0x0051a08eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0051a08e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a090u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a090 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a092u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0051a092 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0051a095u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a09d; }  /* 0051a095 JE 0x51a09d */
    s3_instruction(c, 0x0051a097u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a097 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a099u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a09au, 3u, 0x451ffull, 0x0ull);
    {   /* 0051a09a CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a09du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a09du);
L_0051a09d: ;
    s3_instruction(c, 0x0051a09du, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 0051a09d TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0a1u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0051a0a1 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0051a0a8u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a0bb; }  /* 0051a0a8 JE 0x51a0bb */
    s3_instruction(c, 0x0051a0aau, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0051a0aa MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0051a0adu, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 0051a0ad AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a0b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a0bb; }  /* 0051a0b3 JE 0x51a0bb */
    s3_instruction(c, 0x0051a0b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a0b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a0b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a0b8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0051a0b8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a0bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a0bbu);
L_0051a0bb: ;
    s3_instruction(c, 0x0051a0bbu, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 0051a0bb TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0bfu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0051a0bf MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051a0c6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a0d9; }  /* 0051a0c6 JE 0x51a0d9 */
    s3_instruction(c, 0x0051a0c8u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0051a0c8 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0051a0cbu, 4u, 0xfef06583ull, 0x0ull);
    {   /* 0051a0cb AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a0cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a0d9; }  /* 0051a0d1 JE 0x51a0d9 */
    s3_instruction(c, 0x0051a0d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a0d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a0d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a0d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a0d6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0051a0d6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a0d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a0d9u);
L_0051a0d9: ;
    s3_instruction(c, 0x0051a0d9u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 0051a0d9 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051a0dcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0051a0dc MOV EAX,EDI */
    s3_instruction(c, 0x0051a0deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a0de MOV ECX,EAX */
    s3_instruction(c, 0x0051a0e0u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0051a0e0 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0051a0e3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051a0e3 NEG ECX */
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
    s3_instruction(c, 0x0051a0e5u, 2u, 0xc91bull, 0x0ull);
    {   /* 0051a0e5 SBB ECX,ECX */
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
    s3_instruction(c, 0x0051a0e7u, 2u, 0xc823ull, 0x0ull);
    {   /* 0051a0e7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0e9u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0051a0e9 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0051a0ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a0ec MOV ECX,EAX */
    s3_instruction(c, 0x0051a0eeu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051a0ee ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051a0f1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051a0f1 NEG ECX */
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
    s3_instruction(c, 0x0051a0f3u, 2u, 0xc91bull, 0x0ull);
    {   /* 0051a0f3 SBB ECX,ECX */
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
    s3_instruction(c, 0x0051a0f5u, 2u, 0xc823ull, 0x0ull);
    {   /* 0051a0f5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a0f7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0051a0f7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0051a0fau, 1u, 0x50ull, 0x0ull);
    {   /* 0051a0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a0fbu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0051a0fb MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0051a0feu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0051a0fe CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x51a104u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a104u);
    s3_instruction(c, 0x0051a104u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0051a104 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0051a107u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051a107 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a10cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a10c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a10du, 5u, 0xffee8a7ae8ull, 0x0ull);
    {   /* 0051a10d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x51a112u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0051a112u);
    s3_instruction(c, 0x0051a112u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a112 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a114u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a114 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a115u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a115 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a116u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a11e; }  /* 0051a116 JGE 0x51a11e */
    s3_instruction(c, 0x0051a118u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a119u, 5u, 0x545cc6e8ull, 0x0ull);
    {   /* 0051a119 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a11eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a11eu);
L_0051a11e: ;
    s3_instruction(c, 0x0051a11eu, 2u, 0x36aull, 0x0ull);
    {   /* 0051a11e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a120u, 5u, 0xff68ull, 0x0ull);
    {   /* 0051a120 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a125u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0051a125 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0051a128u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051a128 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051a12cu, 5u, 0xffee8e7ae8ull, 0x0ull);
    {   /* 0051a12c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x51a131u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0051a131u);
    s3_instruction(c, 0x0051a131u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0051a131 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0051a134u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a135u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0051a135 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0051a138u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a139u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0051a139 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0051a13cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0051a13c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0051a140u, 5u, 0xfff0e360e8ull, 0x0ull);
    {   /* 0051a140 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a145u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0051a145u);
    s3_instruction(c, 0x0051a145u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a146u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0051a146 MOV ECX,EDI */
    s3_instruction(c, 0x0051a148u, 5u, 0xfff0e0d9e8ull, 0x0ull);
    {   /* 0051a148 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a14du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0051a14du);
    s3_instruction(c, 0x0051a14du, 1u, 0x51ull, 0x0ull);
    {   /* 0051a14d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a14eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0051a14e MOV ECX,ESP */
    s3_instruction(c, 0x0051a150u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0051a150 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0051a153u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a154u, 5u, 0xfff0b984e8ull, 0x0ull);
    {   /* 0051a154 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x51a159u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0051a159u);
    s3_instruction(c, 0x0051a159u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051a159 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a15bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0051a15b ADD EAX,0x4 */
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
    s3_instruction(c, 0x0051a15eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a15e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a15fu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0051a15f MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0051a162u, 3u, 0x3c083ull, 0x0ull);
    {   /* 0051a162 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0051a165u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a166u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051a166 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a169u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0051a169 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0051a16du, 5u, 0xffefa404e8ull, 0x0ull);
    {   /* 0051a16d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a172u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0051a172u);
    s3_instruction(c, 0x0051a172u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a172 MOV ECX,EAX */
    s3_instruction(c, 0x0051a174u, 5u, 0xfff0d634e8ull, 0x0ull);
    {   /* 0051a174 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x51a179u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0051a179u);
    s3_instruction(c, 0x0051a179u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0051a179 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0051a17cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a17c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a17du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051a17d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051a181u, 5u, 0xffee8797e8ull, 0x0ull);
    {   /* 0051a181 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51a186u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051a186u);
    s3_instruction(c, 0x0051a186u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a186 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a188u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a189u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a191; }  /* 0051a189 JGE 0x51a191 */
    s3_instruction(c, 0x0051a18bu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a18cu, 5u, 0x545c53e8ull, 0x0ull);
    {   /* 0051a18c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a191u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a191u);
L_0051a191: ;
    s3_instruction(c, 0x0051a191u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0051a191 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0051a194u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a195u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051a195 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051a199u, 5u, 0xffee877fe8ull, 0x0ull);
    {   /* 0051a199 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51a19eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051a19eu);
    s3_instruction(c, 0x0051a19eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a19e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a1a0u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a1a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a1a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a1a9; }  /* 0051a1a1 JGE 0x51a1a9 */
    s3_instruction(c, 0x0051a1a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a1a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a1a4u, 5u, 0x545c3be8ull, 0x0ull);
    {   /* 0051a1a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a1a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a1a9u);
L_0051a1a9: ;
    s3_instruction(c, 0x0051a1a9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0051a1a9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0051a1acu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051a1ac AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a1b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a1b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a1b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a1ba; }  /* 0051a1b2 JE 0x51a1ba */
    s3_instruction(c, 0x0051a1b4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a1b4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a1b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a1b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a1b7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0051a1b7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a1bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a1bau);
L_0051a1ba: ;
    s3_instruction(c, 0x0051a1bau, 3u, 0xec45ffull, 0x0ull);
    {   /* 0051a1ba INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0051a1bdu, 3u, 0x10c683ull, 0x0ull);
    {   /* 0051a1bd ADD ESI,0x10 */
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
    s3_instruction(c, 0x0051a1c0u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 0051a1c0 CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x0051a1c4u, 6u, 0xfffffe2a850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00519ff4; }  /* 0051a1c4 JNE 0x519ff4 */
L_0051a1ca: ;
    s3_instruction(c, 0x0051a1cau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051a1ca MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a1cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051a1cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a1d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a1d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a1d3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a1db; }  /* 0051a1d3 JE 0x51a1db */
    s3_instruction(c, 0x0051a1d5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a1d5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a1d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a1d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a1d8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0051a1d8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a1dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a1dbu);
L_0051a1db: ;
    s3_instruction(c, 0x0051a1dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051a1db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051a1deu, 1u, 0x5full, 0x0ull);
    {   /* 0051a1de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051a1dfu, 1u, 0x5eull, 0x0ull);
    {   /* 0051a1df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a1e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051a1e0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051a1e7u, 1u, 0x5bull, 0x0ull);
    {   /* 0051a1e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0051a1e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051a1e8 LEAVE */
    s3_instruction(c, 0x0051a1e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a1e9 RET 0x4 */
}
void fn_0051a2bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a2bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0051a2bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a2beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a2be MOV ESI,ECX */
    s3_instruction(c, 0x0051a2c0u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0051a2c0 CALL 0x51a2e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a2c5u);
        CALL_FN(0051a2e1);
    }
    s3_verify_return(c, 0x0051a2c5u);
    s3_instruction(c, 0x0051a2c5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051a2c5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a2cau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a2da; }  /* 0051a2ca JE 0x51a2da */
    s3_instruction(c, 0x0051a2ccu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0051a2cc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0051a2cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a2cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a2d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051a2d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051a2d5u, 5u, 0xffee8f13e8ull, 0x0ull);
    {   /* 0051a2d5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x51a2dau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0051a2dau);
L_0051a2da: ;
    s3_instruction(c, 0x0051a2dau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0051a2da LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0051a2ddu, 1u, 0x5eull, 0x0ull);
    {   /* 0051a2dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a2deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a2de RET 0x4 */
}
void fn_0051a2e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a2e1u, 5u, 0xa8911cb8ull, 0x0ull);
    c->r[0] = 0xa8911cu;  /* 0051a2e1 MOV EAX,0xa8911c */
    s3_instruction(c, 0x0051a2e6u, 5u, 0x5468ade8ull, 0x0ull);
    {   /* 0051a2e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a2ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051a2ebu);
    s3_instruction(c, 0x0051a2ebu, 1u, 0x51ull, 0x0ull);
    {   /* 0051a2eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a2ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0051a2ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a2edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a2ed MOV ESI,ECX */
    s3_instruction(c, 0x0051a2efu, 7u, 0xaf3a84f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf3a84u));  /* 0051a2ef MOV dword ptr [ESI + -0x8],0xaf3a84 */
    s3_instruction(c, 0x0051a2f6u, 7u, 0xaf3a38fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf3a38u));  /* 0051a2f6 MOV dword ptr [ESI + -0x4],0xaf3a38 */
    s3_instruction(c, 0x0051a2fdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0051a2fd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051a300u, 6u, 0xaf3a3406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3a34u));  /* 0051a300 MOV dword ptr [ESI],0xaf3a34 */
    s3_instruction(c, 0x0051a306u, 6u, 0x12c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x12cu);  /* 0051a306 LEA ECX,dword ptr [ESI + 0x12c] */
    s3_instruction(c, 0x0051a30cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0051a30c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0051a313u, 6u, 0xaf39a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf39a8u));  /* 0051a313 MOV dword ptr [ECX],0xaf39a8 */
    s3_instruction(c, 0x0051a319u, 5u, 0xcfee8ull, 0x0ull);
    {   /* 0051a319 CALL 0x51b01c */
        c->r[4] -= 4; wr32(c->r[4], 0x51a31eu);
        CALL_FN(0051b01c);
    }
    s3_verify_return(c, 0x0051a31eu);
    s3_instruction(c, 0x0051a31eu, 6u, 0x1248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x124u);  /* 0051a31e LEA ECX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0051a324u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051a324 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051a328u, 5u, 0xfff0e5f8e8ull, 0x0ull);
    {   /* 0051a328 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a32du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0051a32du);
    s3_instruction(c, 0x0051a32du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051a32d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a331u, 6u, 0x11c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11cu);  /* 0051a331 LEA ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x0051a337u, 5u, 0xfff0e5e9e8ull, 0x0ull);
    {   /* 0051a337 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a33cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0051a33cu);
    s3_instruction(c, 0x0051a33cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051a33c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a340u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051a340 MOV ECX,ESI */
    s3_instruction(c, 0x0051a342u, 5u, 0xfffd3704e8ull, 0x0ull);
    {   /* 0051a342 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x51a347u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0051a347u);
    s3_instruction(c, 0x0051a347u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051a347 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051a34au, 1u, 0x5eull, 0x0ull);
    {   /* 0051a34a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a34bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051a34b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051a352u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051a352 LEAVE */
    s3_instruction(c, 0x0051a353u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051a353 RET */
}
void fn_0051a354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a354u, 5u, 0xa89154b8ull, 0x0ull);
    c->r[0] = 0xa89154u;  /* 0051a354 MOV EAX,0xa89154 */
    s3_instruction(c, 0x0051a359u, 5u, 0x54683ae8ull, 0x0ull);
    {   /* 0051a359 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a35eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051a35eu);
    s3_instruction(c, 0x0051a35eu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0051a35e SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0051a361u, 1u, 0x53ull, 0x0ull);
    {   /* 0051a361 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a362u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0051a362 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a364u, 1u, 0x56ull, 0x0ull);
    {   /* 0051a364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a365u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a365 MOV ESI,ECX */
    s3_instruction(c, 0x0051a367u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0051a367 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0051a36au, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 0051a36a MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x0051a371u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0051a371 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0051a374u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0051a374 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0051a377u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0051a377 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051a37au, 5u, 0x143b68ull, 0x0ull);
    {   /* 0051a37a PUSH 0x143b */
        uint32_t v_ = 0x143bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a37fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a37f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a380u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0051a380 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0051a383u, 5u, 0x28447de8ull, 0x0ull);
    {   /* 0051a383 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a388u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0051a388u);
    s3_instruction(c, 0x0051a388u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a388 MOV ECX,EAX */
    s3_instruction(c, 0x0051a38au, 5u, 0xffeebee7e8ull, 0x0ull);
    {   /* 0051a38a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a38fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0051a38fu);
    s3_instruction(c, 0x0051a38fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a38f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a390u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0051a390 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051a393u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051a393 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051a397u, 5u, 0xfff02bf7e8ull, 0x0ull);
    {   /* 0051a397 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a39cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0051a39cu);
    s3_instruction(c, 0x0051a39cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0051a39c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051a39fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051a39f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051a3a2u, 5u, 0xffee82b7e8ull, 0x0ull);
    {   /* 0051a3a2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x51a3a7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0051a3a7u);
    s3_instruction(c, 0x0051a3a7u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0051a3a7 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051a3ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051a3b1u, 5u, 0xffee8cafe8ull, 0x0ull);
    {   /* 0051a3b1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a3b6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0051a3b6u);
    TAIL_FN(0051a3b6); return;
}
void fn_0051a3b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a3b6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0051a3b6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0051a3b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0051a3b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0051a3bbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0051a3bb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0051a3bfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a3ca; }  /* 0051a3bf JE 0x51a3ca */
    s3_instruction(c, 0x0051a3c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a3c1 MOV ECX,EAX */
    s3_instruction(c, 0x0051a3c3u, 5u, 0xfff0b51ce8ull, 0x0ull);
    {   /* 0051a3c3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a3c8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0051a3c8u);
    s3_instruction(c, 0x0051a3c8u, 2u, 0x2ebull, 0x0ull);
    goto L_0051a3cc;  /* 0051a3c8 JMP 0x51a3cc */
L_0051a3ca: ;
    s3_instruction(c, 0x0051a3cau, 2u, 0xc033ull, 0x0ull);
    {   /* 0051a3ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051a3cc: ;
    s3_instruction(c, 0x0051a3ccu, 1u, 0x57ull, 0x0ull);
    {   /* 0051a3cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a3cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3ceu, 6u, 0x1248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x124u);  /* 0051a3ce LEA ECX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0051a3d4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051a3d4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051a3d7u, 5u, 0xfff0e123e8ull, 0x0ull);
    {   /* 0051a3d7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x51a3dcu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0051a3dcu);
    s3_instruction(c, 0x0051a3dcu, 6u, 0x1288e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x128u));  /* 0051a3dc MOV ECX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x0051a3e2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051a3e2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051a3e4u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0051a3e4 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051a3e7u, 1u, 0x52ull, 0x0ull);
    {   /* 0051a3e7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3e8u, 1u, 0x53ull, 0x0ull);
    {   /* 0051a3e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3e9u, 5u, 0xf5bfull, 0x0ull);
    c->r[7] = 0xf5u;  /* 0051a3e9 MOV EDI,0xf5 */
    s3_instruction(c, 0x0051a3eeu, 1u, 0x57ull, 0x0ull);
    {   /* 0051a3ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3efu, 2u, 0x46aull, 0x0ull);
    {   /* 0051a3ef PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3f1u, 5u, 0xfa068ull, 0x0ull);
    {   /* 0051a3f1 PUSH 0xfa0 */
        uint32_t v_ = 0xfa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0051a3f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a3f7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0051a3f7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a3fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a3fau);
    s3_instruction(c, 0x0051a3fau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0051a3fa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051a3fdu, 5u, 0x143a68ull, 0x0ull);
    {   /* 0051a3fd PUSH 0x143a */
        uint32_t v_ = 0x143au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a402u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a403u, 5u, 0x2843fde8ull, 0x0ull);
    {   /* 0051a403 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a408u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0051a408u);
    s3_instruction(c, 0x0051a408u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a408 MOV ECX,EAX */
    s3_instruction(c, 0x0051a40au, 5u, 0xffeebe67e8ull, 0x0ull);
    {   /* 0051a40a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a40fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0051a40fu);
    s3_instruction(c, 0x0051a40fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a40f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a410u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0051a410 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051a413u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051a413 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051a417u, 5u, 0xfff02b77e8ull, 0x0ull);
    {   /* 0051a417 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a41cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0051a41cu);
    s3_instruction(c, 0x0051a41cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0051a41c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051a41fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051a41f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051a422u, 5u, 0xffee8237e8ull, 0x0ull);
    {   /* 0051a422 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x51a427u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0051a427u);
    s3_instruction(c, 0x0051a427u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0051a427 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a42cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051a42c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051a431u, 5u, 0xffee8c2fe8ull, 0x0ull);
    {   /* 0051a431 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a436u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0051a436u);
    s3_instruction(c, 0x0051a436u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0051a436 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0051a439u, 2u, 0xc33bull, 0x0ull);
    {   /* 0051a439 CMP EAX,EBX */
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
    s3_instruction(c, 0x0051a43bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051a43b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051a43fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a44a; }  /* 0051a43f JE 0x51a44a */
    s3_instruction(c, 0x0051a441u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a441 MOV ECX,EAX */
    s3_instruction(c, 0x0051a443u, 5u, 0xfff0b49ce8ull, 0x0ull);
    {   /* 0051a443 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a448u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0051a448u);
    s3_instruction(c, 0x0051a448u, 2u, 0x2ebull, 0x0ull);
    goto L_0051a44c;  /* 0051a448 JMP 0x51a44c */
L_0051a44a: ;
    s3_instruction(c, 0x0051a44au, 2u, 0xc033ull, 0x0ull);
    {   /* 0051a44a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051a44c: ;
    s3_instruction(c, 0x0051a44cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a44c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a44du, 6u, 0x12c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x12cu);  /* 0051a44d LEA ECX,dword ptr [ESI + 0x12c] */
    s3_instruction(c, 0x0051a453u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051a453 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051a456u, 5u, 0xfff0e0a4e8ull, 0x0ull);
    {   /* 0051a456 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x51a45bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0051a45bu);
    s3_instruction(c, 0x0051a45bu, 6u, 0x1308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x130u));  /* 0051a45b MOV ECX,dword ptr [ESI + 0x130] */
    s3_instruction(c, 0x0051a461u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051a461 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051a463u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0051a463 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051a466u, 1u, 0x52ull, 0x0ull);
    {   /* 0051a466 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a467u, 1u, 0x53ull, 0x0ull);
    {   /* 0051a467 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a468u, 1u, 0x57ull, 0x0ull);
    {   /* 0051a468 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a469u, 5u, 0xa368ull, 0x0ull);
    {   /* 0051a469 PUSH 0xa3 */
        uint32_t v_ = 0xa3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a46eu, 2u, 0x16aull, 0x0ull);
    {   /* 0051a46e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a470u, 1u, 0x56ull, 0x0ull);
    {   /* 0051a470 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a471u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0051a471 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a474u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a474u);
    TAIL_FN(0051a474); return;
}
void fn_0051a474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a474u, 6u, 0x13c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x13cu));  /* 0051a474 MOV EAX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x0051a47au, 2u, 0xc33bull, 0x0ull);
    {   /* 0051a47a CMP EAX,EBX */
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
    s3_instruction(c, 0x0051a47cu, 1u, 0x5full, 0x0ull);
    {   /* 0051a47c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051a47du, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0051a492; }  /* 0051a47d JLE 0x51a492 */
    s3_instruction(c, 0x0051a47fu, 6u, 0x11c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x11cu));  /* 0051a47f MOV ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x0051a485u, 2u, 0xc83bull, 0x0ull);
    {   /* 0051a485 CMP ECX,EAX */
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
    s3_instruction(c, 0x0051a487u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a492; }  /* 0051a487 JGE 0x51a492 */
    s3_instruction(c, 0x0051a489u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0051a489 CMP ECX,EBX */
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
    s3_instruction(c, 0x0051a48bu, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0051a492; }  /* 0051a48b JL 0x51a492 */
    s3_instruction(c, 0x0051a48du, 2u, 0x16aull, 0x0ull);
    {   /* 0051a48d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a48fu, 1u, 0x5aull, 0x0ull);
    {   /* 0051a48f POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0051a490u, 2u, 0x2ebull, 0x0ull);
    goto L_0051a494;  /* 0051a490 JMP 0x51a494 */
L_0051a492: ;
    s3_instruction(c, 0x0051a492u, 2u, 0xd233ull, 0x0ull);
    {   /* 0051a492 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051a494: ;
    s3_instruction(c, 0x0051a494u, 6u, 0x128868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x128u));  /* 0051a494 MOV EAX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x0051a49au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0051a49a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051a49du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051a49d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051a49fu, 1u, 0x52ull, 0x0ull);
    {   /* 0051a49f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a4a0u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0051a4a0 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51a4a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a4a3u);
    s3_instruction(c, 0x0051a4a3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051a4a3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a4a5u, 1u, 0x53ull, 0x0ull);
    {   /* 0051a4a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a4a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051a4a6 MOV ECX,ESI */
    s3_instruction(c, 0x0051a4a8u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0051a4a8 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51a4abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a4abu);
    s3_instruction(c, 0x0051a4abu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051a4ab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a4afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0051a4af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051a4b2u, 5u, 0xffee81a7e8ull, 0x0ull);
    {   /* 0051a4b2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x51a4b7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0051a4b7u);
    s3_instruction(c, 0x0051a4b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051a4b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051a4bau, 1u, 0x5eull, 0x0ull);
    {   /* 0051a4ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a4bbu, 1u, 0x5bull, 0x0ull);
    {   /* 0051a4bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0051a4bcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051a4bc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051a4c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051a4c3 LEAVE */
    s3_instruction(c, 0x0051a4c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a4c4 RET 0x4 */
}
void fn_0051a4c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a4c7u, 5u, 0xa89168b8ull, 0x0ull);
    c->r[0] = 0xa89168u;  /* 0051a4c7 MOV EAX,0xa89168 */
    s3_instruction(c, 0x0051a4ccu, 5u, 0x5466c7e8ull, 0x0ull);
    {   /* 0051a4cc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a4d1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051a4d1u);
    s3_instruction(c, 0x0051a4d1u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a4d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a4d2u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a4d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a4d3u, 7u, 0xfa0087d81ull, 0x0ull);
    {   /* 0051a4d3 CMP dword ptr [EBP + 0x8],0xfa0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a4dau, 1u, 0x56ull, 0x0ull);
    {   /* 0051a4da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a4dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a4db MOV ESI,ECX */
    s3_instruction(c, 0x0051a4ddu, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a53b; }  /* 0051a4dd JNE 0x51a53b */
    s3_instruction(c, 0x0051a4dfu, 6u, 0x11c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x11cu));  /* 0051a4df MOV EAX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x0051a4e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a4e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a4e7u, 2u, 0x6d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0051a556; }  /* 0051a4e7 JL 0x51a556 */
    s3_instruction(c, 0x0051a4e9u, 6u, 0x13c863bull, 0x0ull);
    {   /* 0051a4e9 CMP EAX,dword ptr [ESI + 0x13c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x13cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a4efu, 2u, 0x6573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0051a556; }  /* 0051a4ef JAE 0x51a556 */
    s3_instruction(c, 0x0051a4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a4f2u, 6u, 0x1348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x134u);  /* 0051a4f2 LEA ECX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x0051a4f8u, 5u, 0xb59e8ull, 0x0ull);
    {   /* 0051a4f8 CALL 0x51b056 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a4fdu);
        CALL_FN(0051b056);
    }
    s3_verify_return(c, 0x0051a4fdu);
    s3_instruction(c, 0x0051a4fdu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0051a4fd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051a500u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051a500 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051a503u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0051a503 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0051a506u, 5u, 0x5ebe8ull, 0x0ull);
    {   /* 0051a506 CALL 0x51aaf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a50bu);
        CALL_FN(0051aaf6);
    }
    s3_verify_return(c, 0x0051a50bu);
    s3_instruction(c, 0x0051a50bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0051a50b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051a50eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051a50e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a512u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a512 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a514u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a556; }  /* 0051a514 JE 0x51a556 */
    s3_instruction(c, 0x0051a516u, 2u, 0x30ffull, 0x0ull);
    {   /* 0051a516 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a518u, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 0051a518 MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x0051a51eu, 5u, 0x4df157e8ull, 0x0ull);
    {   /* 0051a51e CALL 0x9f967a */
        c->r[4] -= 4; wr32(c->r[4], 0x51a523u);
        recomp_call(c, 0x9f967au);
    }
    s3_verify_return(c, 0x0051a523u);
    s3_instruction(c, 0x0051a523u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051a523 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a527u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0051a527 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0051a52bu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a556; }  /* 0051a52b JE 0x51a556 */
    s3_instruction(c, 0x0051a52du, 2u, 0x6aull, 0x0ull);
    {   /* 0051a52d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a52fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051a52f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051a532u, 5u, 0x771e8ull, 0x0ull);
    {   /* 0051a532 CALL 0x51aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a537u);
        CALL_FN(0051aca8);
    }
    s3_verify_return(c, 0x0051a537u);
    s3_instruction(c, 0x0051a537u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0051a537 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051a53b: ;
    s3_instruction(c, 0x0051a53bu, 4u, 0x1087d83ull, 0x0ull);
    {   /* 0051a53b CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0051a53fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a547; }  /* 0051a53f JNE 0x51a547 */
    s3_instruction(c, 0x0051a541u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051a541 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a543u, 2u, 0x16aull, 0x0ull);
    {   /* 0051a543 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a545u, 2u, 0xaebull, 0x0ull);
    goto L_0051a551;  /* 0051a545 JMP 0x51a551 */
L_0051a547: ;
    s3_instruction(c, 0x0051a547u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 0051a547 CMP dword ptr [EBP + 0x8],0x2 */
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
    s3_instruction(c, 0x0051a54bu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a556; }  /* 0051a54b JNE 0x51a556 */
    s3_instruction(c, 0x0051a54du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051a54d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a54fu, 2u, 0x26aull, 0x0ull);
    {   /* 0051a54f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0051a551: ;
    s3_instruction(c, 0x0051a551u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051a551 MOV ECX,ESI */
    s3_instruction(c, 0x0051a553u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0051a553 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a556u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a556u);
L_0051a556: ;
    s3_instruction(c, 0x0051a556u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051a556 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051a559u, 1u, 0x5eull, 0x0ull);
    {   /* 0051a559 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a55au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051a55a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051a561u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051a561 LEAVE */
    s3_instruction(c, 0x0051a562u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a562 RET 0x4 */
}
void fn_0051a565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a565u, 5u, 0xa891dbb8ull, 0x0ull);
    c->r[0] = 0xa891dbu;  /* 0051a565 MOV EAX,0xa891db */
    s3_instruction(c, 0x0051a56au, 5u, 0x546629e8ull, 0x0ull);
    {   /* 0051a56a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a56fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051a56fu);
    s3_instruction(c, 0x0051a56fu, 3u, 0x6cec83ull, 0x0ull);
    {   /* 0051a56f SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x0051a572u, 1u, 0x53ull, 0x0ull);
    {   /* 0051a572 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a573u, 1u, 0x56ull, 0x0ull);
    {   /* 0051a573 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a574u, 1u, 0x57ull, 0x0ull);
    {   /* 0051a574 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a575u, 3u, 0x875ffull, 0x0ull);
    {   /* 0051a575 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a578u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0051a578 MOV EDI,ECX */
    s3_instruction(c, 0x0051a57au, 2u, 0xf633ull, 0x0ull);
    {   /* 0051a57a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a57cu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0051a57c MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0051a57fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0051a57f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051a582u, 5u, 0x4c5f7be8ull, 0x0ull);
    {   /* 0051a582 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a587u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0051a587u);
    s3_instruction(c, 0x0051a587u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0051a587 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a58au, 1u, 0x50ull, 0x0ull);
    {   /* 0051a58a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a58bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0051a58b MOV ECX,EDI */
    s3_instruction(c, 0x0051a58du, 5u, 0xfff0b6bae8ull, 0x0ull);
    {   /* 0051a58d CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x51a592u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0051a592u);
    s3_instruction(c, 0x0051a592u, 6u, 0x1409f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x140u));  /* 0051a592 MOV EBX,dword ptr [EDI + 0x140] */
    s3_instruction(c, 0x0051a598u, 2u, 0xde3bull, 0x0ull);
    {   /* 0051a598 CMP EBX,ESI */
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
    s3_instruction(c, 0x0051a59au, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0051a59a MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0051a59du, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0051a59d MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0051a5a0u, 6u, 0x2eb840full, 0x0ull);
    if (c->eflags_zf) { goto L_0051a891; }  /* 0051a5a0 JE 0x51a891 */
    s3_instruction(c, 0x0051a5a6u, 6u, 0x80b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x80u);  /* 0051a5a6 LEA ESI,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x0051a5acu, 2u, 0x3ebull, 0x0ull);
    goto L_0051a5b1;  /* 0051a5ac JMP 0x51a5b1 */
L_0051a5ae: ;
    s3_instruction(c, 0x0051a5aeu, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 0051a5ae MOV EDI,dword ptr [EBP + -0x24] */
L_0051a5b1: ;
    s3_instruction(c, 0x0051a5b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0051a5b1 MOV ECX,EBX */
    s3_instruction(c, 0x0051a5b3u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0051a5b3 MOV EAX,EBX */
    s3_instruction(c, 0x0051a5b5u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 0051a5b5 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0051a5b8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051a5b8 NEG EAX */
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
    s3_instruction(c, 0x0051a5bau, 2u, 0xc01bull, 0x0ull);
    {   /* 0051a5ba SBB EAX,EAX */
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
    s3_instruction(c, 0x0051a5bcu, 2u, 0xc323ull, 0x0ull);
    {   /* 0051a5bc AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a5beu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0051a5be MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051a5c1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051a5c1 MOV EDX,EAX */
    s3_instruction(c, 0x0051a5c3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051a5c3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051a5c6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051a5c6 NEG EDX */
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
    s3_instruction(c, 0x0051a5c8u, 2u, 0xd21bull, 0x0ull);
    {   /* 0051a5c8 SBB EDX,EDX */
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
    s3_instruction(c, 0x0051a5cau, 2u, 0xd023ull, 0x0ull);
    {   /* 0051a5ca AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a5ccu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0051a5cc MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0051a5cfu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0051a5cf MOV EBX,EDX */
    s3_instruction(c, 0x0051a5d1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0051a5d1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0051a5d4u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0051a5d4 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0051a5d7u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0051a5d7 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0051a5dau, 5u, 0x517e8ull, 0x0ull);
    {   /* 0051a5da CALL 0x51aaf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a5dfu);
        CALL_FN(0051aaf6);
    }
    s3_verify_return(c, 0x0051a5dfu);
    s3_instruction(c, 0x0051a5dfu, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 0051a5df CMP dword ptr [EBP + -0x34],0x0 */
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
    s3_instruction(c, 0x0051a5e3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051a5e3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051a5e7u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a5f2; }  /* 0051a5e7 JNE 0x51a5f2 */
    s3_instruction(c, 0x0051a5e9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051a5e9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a5edu, 5u, 0x291e9ull, 0x0ull);
    goto L_0051a883;  /* 0051a5ed JMP 0x51a883 */
L_0051a5f2: ;
    s3_instruction(c, 0x0051a5f2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0051a5f2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051a5f5u, 6u, 0x11c873bull, 0x0ull);
    {   /* 0051a5f5 CMP EAX,dword ptr [EDI + 0x11c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x11cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a5fbu, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a64b; }  /* 0051a5fb JNE 0x51a64b */
    s3_instruction(c, 0x0051a5fdu, 4u, 0x87d83ull, 0x0ull);
    {   /* 0051a5fd CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0051a601u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a60d; }  /* 0051a601 JNE 0x51a60d */
    s3_instruction(c, 0x0051a603u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051a603 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a608u, 5u, 0x5457d7e8ull, 0x0ull);
    {   /* 0051a608 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a60du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a60du);
L_0051a60d: ;
    s3_instruction(c, 0x0051a60du, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 0051a60d MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a60fu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0051a60f MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051a612u, 3u, 0xfc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xfffffffcu));  /* 0051a612 MOV EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0051a615u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0051a615 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051a618u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0051a618 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a61bu, 5u, 0xff24476868ull, 0x0ull);
    {   /* 0051a61b PUSH 0xff244768 */
        uint32_t v_ = 0xff244768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a620u, 2u, 0xc22bull, 0x0ull);
    {   /* 0051a620 SUB EAX,EDX */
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
    s3_instruction(c, 0x0051a622u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a623u, 2u, 0xcf2bull, 0x0ull);
    {   /* 0051a623 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x0051a625u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a626u, 1u, 0x52ull, 0x0ull);
    {   /* 0051a626 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a627u, 1u, 0x57ull, 0x0ull);
    {   /* 0051a627 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a628u, 3u, 0x875ffull, 0x0ull);
    {   /* 0051a628 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a62bu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0051a62b MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0051a62eu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 0051a62e MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0051a630u, 6u, 0x8c93ffull, 0x0ull);
    {   /* 0051a630 CALL dword ptr [EBX + 0x8c] */
        uint32_t t_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51a636u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a636u);
    s3_instruction(c, 0x0051a636u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a636 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a638u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a648; }  /* 0051a638 JGE 0x51a648 */
    s3_instruction(c, 0x0051a63au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0051a63a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a63fu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0051a63f PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a642u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a643u, 5u, 0x5457aae8ull, 0x0ull);
    {   /* 0051a643 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a648u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0051a648u);
L_0051a648: ;
    s3_instruction(c, 0x0051a648u, 3u, 0xe05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe0u));  /* 0051a648 MOV EBX,dword ptr [EBP + -0x20] */
L_0051a64b: ;
    s3_instruction(c, 0x0051a64bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0051a64b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051a64eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0051a64e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051a651u, 6u, 0x11c813bull, 0x0ull);
    {   /* 0051a651 CMP EAX,dword ptr [ECX + 0x11c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x11cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a657u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a66c; }  /* 0051a657 JNE 0x51a66c */
    s3_instruction(c, 0x0051a659u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0051a659 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0051a65cu, 2u, 0x6aull, 0x0ull);
    {   /* 0051a65c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a65eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a65e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a65fu, 5u, 0x4700a3e8ull, 0x0ull);
    {   /* 0051a65f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a664u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0051a664u);
    s3_instruction(c, 0x0051a664u, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 0051a664 OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a668u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a668 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a669u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a669 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a66au, 2u, 0x11ebull, 0x0ull);
    goto L_0051a67d;  /* 0051a66a JMP 0x51a67d */
L_0051a66c: ;
    s3_instruction(c, 0x0051a66cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0051a66c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0051a66fu, 2u, 0x16aull, 0x0ull);
    {   /* 0051a66f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a671u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a672u, 5u, 0x470090e8ull, 0x0ull);
    {   /* 0051a672 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a677u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0051a677u);
    s3_instruction(c, 0x0051a677u, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 0051a677 OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a67bu, 1u, 0x59ull, 0x0ull);
    {   /* 0051a67b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a67cu, 1u, 0x59ull, 0x0ull);
    {   /* 0051a67c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0051a67d: ;
    s3_instruction(c, 0x0051a67du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0051a67d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a67fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051a67f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051a682u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0051a682 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0051a685u, 5u, 0xfff0e278e8ull, 0x0ull);
    {   /* 0051a685 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a68au);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x0051a68au);
    s3_instruction(c, 0x0051a68au, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 0051a68a TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a68eu, 2u, 0x36aull, 0x0ull);
    {   /* 0051a68e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a690u, 1u, 0x5full, 0x0ull);
    {   /* 0051a690 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051a691u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0051a691 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0051a694u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a6a2; }  /* 0051a694 JE 0x51a6a2 */
    s3_instruction(c, 0x0051a696u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 0051a696 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a69au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0051a69a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0051a69du, 5u, 0xfff4144ce8ull, 0x0ull);
    {   /* 0051a69d CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x51a6a2u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0051a6a2u);
L_0051a6a2: ;
    s3_instruction(c, 0x0051a6a2u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 0051a6a2 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a6a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051a6a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051a6aau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a6bd; }  /* 0051a6aa JE 0x51a6bd */
    s3_instruction(c, 0x0051a6acu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0051a6ac MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0051a6afu, 4u, 0xfef06583ull, 0x0ull);
    {   /* 0051a6af AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a6b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a6b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a6b5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a6bd; }  /* 0051a6b5 JE 0x51a6bd */
    s3_instruction(c, 0x0051a6b7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a6b7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a6b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a6b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a6bau, 3u, 0x851ffull, 0x0ull);
    {   /* 0051a6ba CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a6bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a6bdu);
L_0051a6bd: ;
    s3_instruction(c, 0x0051a6bdu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051a6bd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a6c2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0051a6c2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0051a6c5u, 5u, 0xffee88bbe8ull, 0x0ull);
    {   /* 0051a6c5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a6cau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0051a6cau);
    s3_instruction(c, 0x0051a6cau, 1u, 0x57ull, 0x0ull);
    {   /* 0051a6ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a6cbu, 5u, 0xff68ull, 0x0ull);
    {   /* 0051a6cb PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a6d0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0051a6d0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0051a6d3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0051a6d3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0051a6d7u, 5u, 0xffee88cfe8ull, 0x0ull);
    {   /* 0051a6d7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x51a6dcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0051a6dcu);
    s3_instruction(c, 0x0051a6dcu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0051a6dc LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0051a6dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a6e0u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0051a6e0 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0051a6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a6e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051a6e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051a6e7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051a6e7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051a6ebu, 5u, 0xfff0ddb5e8ull, 0x0ull);
    {   /* 0051a6eb CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a6f0u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0051a6f0u);
    s3_instruction(c, 0x0051a6f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a6f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a6f1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0051a6f1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0051a6f4u, 5u, 0x35be8ull, 0x0ull);
    {   /* 0051a6f4 CALL 0x51aa54 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a6f9u);
        CALL_FN(0051aa54);
    }
    s3_verify_return(c, 0x0051a6f9u);
    s3_instruction(c, 0x0051a6f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a6f9 MOV ECX,EAX */
    s3_instruction(c, 0x0051a6fbu, 5u, 0xfff0db26e8ull, 0x0ull);
    {   /* 0051a6fb CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a700u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0051a700u);
    s3_instruction(c, 0x0051a700u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a700 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a701u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0051a701 MOV ECX,ESP */
    s3_instruction(c, 0x0051a703u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0051a703 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0051a706u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a707u, 5u, 0xfff0b3d1e8ull, 0x0ull);
    {   /* 0051a707 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x51a70cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0051a70cu);
    s3_instruction(c, 0x0051a70cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051a70c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a70eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0051a70e ADD EAX,0x4 */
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
    s3_instruction(c, 0x0051a711u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a712u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0051a712 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0051a715u, 2u, 0xc703ull, 0x0ull);
    {   /* 0051a715 ADD EAX,EDI */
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
    s3_instruction(c, 0x0051a717u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a718u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051a718 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a71bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051a71b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051a71fu, 5u, 0xffef9e52e8ull, 0x0ull);
    {   /* 0051a71f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a724u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0051a724u);
    s3_instruction(c, 0x0051a724u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a724 MOV ECX,EAX */
    s3_instruction(c, 0x0051a726u, 5u, 0xfff0d082e8ull, 0x0ull);
    {   /* 0051a726 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x51a72bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0051a72bu);
    s3_instruction(c, 0x0051a72bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0051a72b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0051a72eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a72e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a72fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0051a72f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0051a733u, 5u, 0xffee81e5e8ull, 0x0ull);
    {   /* 0051a733 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51a738u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051a738u);
    s3_instruction(c, 0x0051a738u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a738 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a73au, 1u, 0x59ull, 0x0ull);
    {   /* 0051a73a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a73bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a743; }  /* 0051a73b JGE 0x51a743 */
    s3_instruction(c, 0x0051a73du, 1u, 0x50ull, 0x0ull);
    {   /* 0051a73d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a73eu, 5u, 0x5456a1e8ull, 0x0ull);
    {   /* 0051a73e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a743u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a743u);
L_0051a743: ;
    s3_instruction(c, 0x0051a743u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0051a743 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0051a746u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a747u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051a747 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051a74bu, 5u, 0xffee81cde8ull, 0x0ull);
    {   /* 0051a74b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51a750u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051a750u);
    s3_instruction(c, 0x0051a750u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a750 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a752u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a752 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a753u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a75b; }  /* 0051a753 JGE 0x51a75b */
    s3_instruction(c, 0x0051a755u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a756u, 5u, 0x545689e8ull, 0x0ull);
    {   /* 0051a756 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a75bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a75bu);
L_0051a75b: ;
    s3_instruction(c, 0x0051a75bu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0051a75b MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051a75eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0051a75e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051a761u, 2u, 0xd233ull, 0x0ull);
    {   /* 0051a761 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a763u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0051a763 MOV EAX,ECX */
    s3_instruction(c, 0x0051a765u, 5u, 0x36ee80bfull, 0x0ull);
    c->r[7] = 0x36ee80u;  /* 0051a765 MOV EDI,0x36ee80 */
    s3_instruction(c, 0x0051a76au, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x51a76au);  /* 0051a76a DIV EDI */
    s3_instruction(c, 0x0051a76cu, 2u, 0xd233ull, 0x0ull);
    {   /* 0051a76c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a76eu, 4u, 0xe46583ull, 0x0ull);
    {   /* 0051a76e AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a772u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0051a772 MOV EDI,EAX */
    s3_instruction(c, 0x0051a774u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0051a774 MOV EAX,ECX */
    s3_instruction(c, 0x0051a776u, 5u, 0x36ee80b9ull, 0x0ull);
    c->r[1] = 0x36ee80u;  /* 0051a776 MOV ECX,0x36ee80 */
    s3_instruction(c, 0x0051a77bu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x51a77bu);  /* 0051a77b DIV ECX */
    s3_instruction(c, 0x0051a77du, 5u, 0xea60b9ull, 0x0ull);
    c->r[1] = 0xea60u;  /* 0051a77d MOV ECX,0xea60 */
    s3_instruction(c, 0x0051a782u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0051a782 MOV EAX,EDX */
    s3_instruction(c, 0x0051a784u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0051a784 CDQ */
    s3_instruction(c, 0x0051a785u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x51a785u);  /* 0051a785 IDIV ECX */
    s3_instruction(c, 0x0051a787u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a788u, 1u, 0x57ull, 0x0ull);
    {   /* 0051a788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a789u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0051a789 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051a78cu, 5u, 0xaf3abc68ull, 0x0ull);
    {   /* 0051a78c PUSH 0xaf3abc */
        uint32_t v_ = 0xaf3abcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a791u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a791 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a792u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0051a792 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0051a796u, 5u, 0xfff2b3b0e8ull, 0x0ull);
    {   /* 0051a796 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x51a79bu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0051a79bu);
    s3_instruction(c, 0x0051a79bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0051a79b ADD ESP,0x10 */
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
    s3_instruction(c, 0x0051a79eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0051a79e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0051a7a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a7a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7a2u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0051a7a2 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x51a7a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a7a8u);
    s3_instruction(c, 0x0051a7a8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0051a7a8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0051a7abu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051a7ab PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a7b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7b1u, 5u, 0xffee83d6e8ull, 0x0ull);
    {   /* 0051a7b1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x51a7b6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0051a7b6u);
    s3_instruction(c, 0x0051a7b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a7b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a7b8u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a7b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a7b9u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a7b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a7bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a7c2; }  /* 0051a7ba JGE 0x51a7c2 */
    s3_instruction(c, 0x0051a7bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a7bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7bdu, 5u, 0x545622e8ull, 0x0ull);
    {   /* 0051a7bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a7c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a7c2u);
L_0051a7c2: ;
    s3_instruction(c, 0x0051a7c2u, 2u, 0x36aull, 0x0ull);
    {   /* 0051a7c2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7c4u, 5u, 0xff68ull, 0x0ull);
    {   /* 0051a7c4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7c9u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0051a7c9 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0051a7ccu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0051a7cc MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0051a7d0u, 5u, 0xffee87d6e8ull, 0x0ull);
    {   /* 0051a7d0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x51a7d5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0051a7d5u);
    s3_instruction(c, 0x0051a7d5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0051a7d5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0051a7d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a7d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7d9u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0051a7d9 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0051a7dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a7dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7ddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051a7dd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051a7e0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0051a7e0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0051a7e4u, 5u, 0xfff0dcbce8ull, 0x0ull);
    {   /* 0051a7e4 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a7e9u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0051a7e9u);
    s3_instruction(c, 0x0051a7e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a7e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051a7ea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051a7edu, 5u, 0xfff0da34e8ull, 0x0ull);
    {   /* 0051a7ed CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a7f2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0051a7f2u);
    s3_instruction(c, 0x0051a7f2u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a7f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7f3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0051a7f3 MOV ECX,ESP */
    s3_instruction(c, 0x0051a7f5u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0051a7f5 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0051a7f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a7f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a7f9u, 5u, 0xfff0b2dfe8ull, 0x0ull);
    {   /* 0051a7f9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x51a7feu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0051a7feu);
    s3_instruction(c, 0x0051a7feu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051a7fe MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051a800u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0051a800 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0051a803u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a804u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0051a804 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0051a807u, 3u, 0x7dc083ull, 0x0ull);
    {   /* 0051a807 ADD EAX,0x7d */
        uint32_t a_ = c->r[0], b_ = 0x7du;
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
    s3_instruction(c, 0x0051a80au, 1u, 0x50ull, 0x0ull);
    {   /* 0051a80a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a80bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051a80b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a80eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0051a80e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0051a812u, 5u, 0xffef9d5fe8ull, 0x0ull);
    {   /* 0051a812 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a817u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0051a817u);
    s3_instruction(c, 0x0051a817u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a817 MOV ECX,EAX */
    s3_instruction(c, 0x0051a819u, 5u, 0xfff0cf8fe8ull, 0x0ull);
    {   /* 0051a819 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x51a81eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0051a81eu);
    s3_instruction(c, 0x0051a81eu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0051a81e LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0051a821u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a822u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0051a822 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0051a826u, 5u, 0xffee80f2e8ull, 0x0ull);
    {   /* 0051a826 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51a82bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051a82bu);
    s3_instruction(c, 0x0051a82bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a82b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a82du, 1u, 0x59ull, 0x0ull);
    {   /* 0051a82d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a82eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a836; }  /* 0051a82e JGE 0x51a836 */
    s3_instruction(c, 0x0051a830u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a831u, 5u, 0x5455aee8ull, 0x0ull);
    {   /* 0051a831 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a836u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a836u);
L_0051a836: ;
    s3_instruction(c, 0x0051a836u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0051a836 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0051a839u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a83au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0051a83a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0051a83eu, 5u, 0xffee80dae8ull, 0x0ull);
    {   /* 0051a83e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51a843u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051a843u);
    s3_instruction(c, 0x0051a843u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a843 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a845u, 1u, 0x59ull, 0x0ull);
    {   /* 0051a845 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051a846u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a84e; }  /* 0051a846 JGE 0x51a84e */
    s3_instruction(c, 0x0051a848u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a849u, 5u, 0x545596e8ull, 0x0ull);
    {   /* 0051a849 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a84eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051a84eu);
L_0051a84e: ;
    s3_instruction(c, 0x0051a84eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051a84e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051a851u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051a851 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051a855u, 5u, 0xffeeba85e8ull, 0x0ull);
    {   /* 0051a855 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x51a85au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0051a85au);
    s3_instruction(c, 0x0051a85au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0051a85a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051a85du, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a85d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a85fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051a85f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051a863u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a86b; }  /* 0051a863 JE 0x51a86b */
    s3_instruction(c, 0x0051a865u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a865 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a867u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a868u, 3u, 0x851ffull, 0x0ull);
    {   /* 0051a868 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a86bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a86bu);
L_0051a86b: ;
    s3_instruction(c, 0x0051a86bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051a86b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a86fu, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 0051a86f CMP dword ptr [EBP + -0x34],0x0 */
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
    s3_instruction(c, 0x0051a873u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a883; }  /* 0051a873 JE 0x51a883 */
    s3_instruction(c, 0x0051a875u, 2u, 0x6aull, 0x0ull);
    {   /* 0051a875 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a877u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0051a877 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0051a87au, 5u, 0x429e8ull, 0x0ull);
    {   /* 0051a87a CALL 0x51aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a87fu);
        CALL_FN(0051aca8);
    }
    s3_verify_return(c, 0x0051a87fu);
    s3_instruction(c, 0x0051a87fu, 4u, 0xcc6583ull, 0x0ull);
    {   /* 0051a87f AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051a883: ;
    s3_instruction(c, 0x0051a883u, 3u, 0xe845ffull, 0x0ull);
    {   /* 0051a883 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0051a886u, 3u, 0x10c683ull, 0x0ull);
    {   /* 0051a886 ADD ESI,0x10 */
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
    s3_instruction(c, 0x0051a889u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0051a889 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a88bu, 6u, 0xfffffd1d850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0051a5ae; }  /* 0051a88b JNE 0x51a5ae */
L_0051a891: ;
    s3_instruction(c, 0x0051a891u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051a891 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a894u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051a894 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a898u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a898 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a89au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a8a2; }  /* 0051a89a JE 0x51a8a2 */
    s3_instruction(c, 0x0051a89cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051a89c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a89eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a89e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a89fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0051a89f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x51a8a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a8a2u);
L_0051a8a2: ;
    s3_instruction(c, 0x0051a8a2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051a8a2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051a8a5u, 1u, 0x5full, 0x0ull);
    {   /* 0051a8a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051a8a6u, 1u, 0x5eull, 0x0ull);
    {   /* 0051a8a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a8a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051a8a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051a8aeu, 1u, 0x5bull, 0x0ull);
    {   /* 0051a8ae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0051a8afu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051a8af LEAVE */
    s3_instruction(c, 0x0051a8b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a8b0 RET 0x4 */
}
void fn_0051a8b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a8b3u, 1u, 0x55ull, 0x0ull);
    {   /* 0051a8b3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8b4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0051a8b4 MOV EBP,ESP */
    s3_instruction(c, 0x0051a8b6u, 7u, 0x202087d81ull, 0x0ull);
    {   /* 0051a8b6 CMP dword ptr [EBP + 0x8],0x202 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a8bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0051a8bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a8be MOV ESI,ECX */
    s3_instruction(c, 0x0051a8c0u, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a934; }  /* 0051a8c0 JNE 0x51a934 */
    s3_instruction(c, 0x0051a8c2u, 7u, 0xff000001188e83ull, 0x0ull);
    {   /* 0051a8c2 OR dword ptr [ESI + 0x118],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x118u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a8c9u, 6u, 0x124868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x124u));  /* 0051a8c9 MOV EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0051a8cfu, 1u, 0x53ull, 0x0ull);
    {   /* 0051a8cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8d0u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0051a8d0 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0051a8d3u, 1u, 0x57ull, 0x0ull);
    {   /* 0051a8d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8d4u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0051a8d4 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051a8d7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051a8d7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051a8d9u, 2u, 0xff33ull, 0x0ull);
    {   /* 0051a8d9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a8dbu, 1u, 0x57ull, 0x0ull);
    {   /* 0051a8db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8dcu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0051a8dc CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51a8dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a8dfu);
    s3_instruction(c, 0x0051a8dfu, 6u, 0x138be39ull, 0x0ull);
    {   /* 0051a8df CMP dword ptr [ESI + 0x138],EDI */
        uint32_t ad_ = (c->r[6] + 0x138u);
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
    s3_instruction(c, 0x0051a8e5u, 2u, 0x4176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0051a928; }  /* 0051a8e5 JBE 0x51a928 */
    s3_instruction(c, 0x0051a8e7u, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 0051a8e7 LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0051a8eau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0051a8ea MOV dword ptr [EBP + 0x8],EAX */
L_0051a8ed: ;
    s3_instruction(c, 0x0051a8edu, 3u, 0xaff83ull, 0x0ull);
    {   /* 0051a8ed CMP EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a8f0u, 2u, 0x367dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051a928; }  /* 0051a8f0 JGE 0x51a928 */
    s3_instruction(c, 0x0051a8f2u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0051a8f2 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8f5u, 1u, 0x53ull, 0x0ull);
    {   /* 0051a8f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8f6u, 3u, 0x875ffull, 0x0ull);
    {   /* 0051a8f6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a8f9u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0051a8f9 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x51a8ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a8ffu);
    s3_instruction(c, 0x0051a8ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051a8ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a901u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051a912; }  /* 0051a901 JNE 0x51a912 */
    s3_instruction(c, 0x0051a903u, 4u, 0x10084583ull, 0x0ull);
    {   /* 0051a903 ADD dword ptr [EBP + 0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0051a907u, 1u, 0x47ull, 0x0ull);
    {   /* 0051a907 INC EDI */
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
    s3_instruction(c, 0x0051a908u, 6u, 0x138be3bull, 0x0ull);
    {   /* 0051a908 CMP EDI,dword ptr [ESI + 0x138] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x138u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a90eu, 2u, 0xdd72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0051a8ed; }  /* 0051a90e JB 0x51a8ed */
    s3_instruction(c, 0x0051a910u, 2u, 0x16ebull, 0x0ull);
    goto L_0051a928;  /* 0051a910 JMP 0x51a928 */
L_0051a912: ;
    s3_instruction(c, 0x0051a912u, 6u, 0x118be89ull, 0x0ull);
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[7]));  /* 0051a912 MOV dword ptr [ESI + 0x118],EDI */
    s3_instruction(c, 0x0051a918u, 6u, 0x124868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x124u));  /* 0051a918 MOV EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0051a91eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0051a91e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051a921u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051a921 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051a923u, 2u, 0x16aull, 0x0ull);
    {   /* 0051a923 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a925u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0051a925 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51a928u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a928u);
L_0051a928: ;
    s3_instruction(c, 0x0051a928u, 2u, 0x6aull, 0x0ull);
    {   /* 0051a928 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a92au, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0051a92a LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0051a92du, 5u, 0x4c5b97e8ull, 0x0ull);
    {   /* 0051a92d CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a932u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0051a932u);
    s3_instruction(c, 0x0051a932u, 1u, 0x5full, 0x0ull);
    {   /* 0051a932 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051a933u, 1u, 0x5bull, 0x0ull);
    {   /* 0051a933 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0051a934: ;
    s3_instruction(c, 0x0051a934u, 1u, 0x5eull, 0x0ull);
    {   /* 0051a934 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a935u, 1u, 0x5dull, 0x0ull);
    {   /* 0051a935 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0051a936u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0051a936 RET 0x10 */
}
void fn_0051a939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a939u, 6u, 0x120898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x120u));  /* 0051a939 MOV ECX,dword ptr [ECX + 0x120] */
    s3_instruction(c, 0x0051a93fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0051a93f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a941u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051a948; }  /* 0051a941 JE 0x51a948 */
    s3_instruction(c, 0x0051a943u, 5u, 0xffffee05e8ull, 0x0ull);
    {   /* 0051a943 CALL 0x51974d */
        c->r[4] -= 4; wr32(c->r[4], 0x51a948u);
        CALL_FN(0051974d);
    }
    s3_verify_return(c, 0x0051a948u);
L_0051a948: ;
    s3_instruction(c, 0x0051a948u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a948 RET 0x4 */
}
void fn_0051aa54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aa54u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0051aa54 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0051aa57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051aa57 RET */
}
void fn_0051aa97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aa97u, 1u, 0x56ull, 0x0ull);
    {   /* 0051aa97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051aa98 MOV ESI,ECX */
    s3_instruction(c, 0x0051aa9au, 4u, 0x47e83ull, 0x0ull);
    {   /* 0051aa9a CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0051aa9eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051aaab; }  /* 0051aa9e JE 0x51aaab */
    s3_instruction(c, 0x0051aaa0u, 2u, 0x6aull, 0x0ull);
    {   /* 0051aaa0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aaa2u, 5u, 0x115e8ull, 0x0ull);
    {   /* 0051aaa2 CALL 0x51abbc */
        c->r[4] -= 4; wr32(c->r[4], 0x51aaa7u);
        CALL_FN(0051abbc);
    }
    s3_verify_return(c, 0x0051aaa7u);
    s3_instruction(c, 0x0051aaa7u, 4u, 0x46683ull, 0x0ull);
    {   /* 0051aaa7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051aaab: ;
    s3_instruction(c, 0x0051aaabu, 1u, 0x5eull, 0x0ull);
    {   /* 0051aaab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aaacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051aaac RET */
}
void fn_0051aaad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aaadu, 1u, 0x56ull, 0x0ull);
    {   /* 0051aaad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aaaeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051aaae MOV ESI,ECX */
    s3_instruction(c, 0x0051aab0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0051aab0 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0051aab4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051aac1; }  /* 0051aab4 JE 0x51aac1 */
    s3_instruction(c, 0x0051aab6u, 2u, 0x6aull, 0x0ull);
    {   /* 0051aab6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aab8u, 5u, 0x16ce8ull, 0x0ull);
    {   /* 0051aab8 CALL 0x51ac29 */
        c->r[4] -= 4; wr32(c->r[4], 0x51aabdu);
        CALL_FN(0051ac29);
    }
    s3_verify_return(c, 0x0051aabdu);
    s3_instruction(c, 0x0051aabdu, 4u, 0x46683ull, 0x0ull);
    {   /* 0051aabd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051aac1: ;
    s3_instruction(c, 0x0051aac1u, 1u, 0x5eull, 0x0ull);
    {   /* 0051aac1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aac2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051aac2 RET */
}
void fn_0051aaf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aaf6u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0051aaf6 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0051aaf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051aaf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aafbu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051ab12; }  /* 0051aafb JE 0x51ab12 */
    s3_instruction(c, 0x0051aafdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051aafd MOV ECX,EAX */
    s3_instruction(c, 0x0051aaffu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0051aaff ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0051ab02u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051ab02 NEG ECX */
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
    s3_instruction(c, 0x0051ab04u, 2u, 0xc91bull, 0x0ull);
    {   /* 0051ab04 SBB ECX,ECX */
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
    s3_instruction(c, 0x0051ab06u, 2u, 0xc823ull, 0x0ull);
    {   /* 0051ab06 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ab08u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0051ab08 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0051ab0bu, 1u, 0x51ull, 0x0ull);
    {   /* 0051ab0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ab0cu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0051ab0c CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x51ab12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051ab12u);
L_0051ab12: ;
    s3_instruction(c, 0x0051ab12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051ab12 RET */
}
void fn_0051abbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051abbcu, 1u, 0x56ull, 0x0ull);
    {   /* 0051abbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051abbdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051abbd MOV ESI,ECX */
    s3_instruction(c, 0x0051abbfu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051abbf MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051abc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051abc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051abc4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051abcb; }  /* 0051abc4 JE 0x51abcb */
    s3_instruction(c, 0x0051abc6u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0051abc6 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0051abc9u, 2u, 0x2ebull, 0x0ull);
    goto L_0051abcd;  /* 0051abc9 JMP 0x51abcd */
L_0051abcb: ;
    s3_instruction(c, 0x0051abcbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051abcb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051abcd: ;
    s3_instruction(c, 0x0051abcdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0051abcd ADD EAX,0x4 */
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
    s3_instruction(c, 0x0051abd0u, 1u, 0x50ull, 0x0ull);
    {   /* 0051abd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051abd1u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0051abd1 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x51abd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051abd7u);
    s3_instruction(c, 0x0051abd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051abd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051abd9u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051ac08; }  /* 0051abd9 JNE 0x51ac08 */
    s3_instruction(c, 0x0051abdbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051abdb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051abdeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051abde MOV ECX,EAX */
    s3_instruction(c, 0x0051abe0u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0051abe0 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0051abe3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051abe3 NEG ECX */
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
    s3_instruction(c, 0x0051abe5u, 2u, 0xc91bull, 0x0ull);
    {   /* 0051abe5 SBB ECX,ECX */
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
    s3_instruction(c, 0x0051abe7u, 2u, 0xc823ull, 0x0ull);
    {   /* 0051abe7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051abe9u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0051abe9 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0051abecu, 1u, 0x51ull, 0x0ull);
    {   /* 0051abec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051abedu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0051abed CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x51abf3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051abf3u);
    s3_instruction(c, 0x0051abf3u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0051abf3 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051abf6u, 2u, 0xf685ull, 0x0ull);
    {   /* 0051abf6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051abf8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051abff; }  /* 0051abf8 JE 0x51abff */
    s3_instruction(c, 0x0051abfau, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0051abfa LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051abfdu, 2u, 0x2ebull, 0x0ull);
    goto L_0051ac01;  /* 0051abfd JMP 0x51ac01 */
L_0051abff: ;
    s3_instruction(c, 0x0051abffu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051abff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051ac01: ;
    s3_instruction(c, 0x0051ac01u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ac01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac02u, 5u, 0xffee8127e8ull, 0x0ull);
    {   /* 0051ac02 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x51ac07u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0051ac07u);
    s3_instruction(c, 0x0051ac07u, 1u, 0x59ull, 0x0ull);
    {   /* 0051ac07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0051ac08: ;
    s3_instruction(c, 0x0051ac08u, 1u, 0x5eull, 0x0ull);
    {   /* 0051ac08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051ac09u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051ac09 RET 0x4 */
}
void fn_0051ac29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ac29u, 1u, 0x56ull, 0x0ull);
    {   /* 0051ac29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051ac2a MOV ESI,ECX */
    s3_instruction(c, 0x0051ac2cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051ac2c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051ac2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051ac2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac31u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051ac38; }  /* 0051ac31 JE 0x51ac38 */
    s3_instruction(c, 0x0051ac33u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0051ac33 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0051ac36u, 2u, 0x2ebull, 0x0ull);
    goto L_0051ac3a;  /* 0051ac36 JMP 0x51ac3a */
L_0051ac38: ;
    s3_instruction(c, 0x0051ac38u, 2u, 0xc033ull, 0x0ull);
    {   /* 0051ac38 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051ac3a: ;
    s3_instruction(c, 0x0051ac3au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0051ac3a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0051ac3du, 1u, 0x50ull, 0x0ull);
    {   /* 0051ac3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac3eu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0051ac3e CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x51ac44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051ac44u);
    s3_instruction(c, 0x0051ac44u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051ac44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac46u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051ac75; }  /* 0051ac46 JNE 0x51ac75 */
    s3_instruction(c, 0x0051ac48u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051ac48 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051ac4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051ac4b MOV ECX,EAX */
    s3_instruction(c, 0x0051ac4du, 3u, 0x8c083ull, 0x0ull);
    {   /* 0051ac4d ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0051ac50u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051ac50 NEG ECX */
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
    s3_instruction(c, 0x0051ac52u, 2u, 0xc91bull, 0x0ull);
    {   /* 0051ac52 SBB ECX,ECX */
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
    s3_instruction(c, 0x0051ac54u, 2u, 0xc823ull, 0x0ull);
    {   /* 0051ac54 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac56u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0051ac56 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0051ac59u, 1u, 0x51ull, 0x0ull);
    {   /* 0051ac59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac5au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0051ac5a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x51ac60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051ac60u);
    s3_instruction(c, 0x0051ac60u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0051ac60 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051ac63u, 2u, 0xf685ull, 0x0ull);
    {   /* 0051ac63 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac65u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051ac6c; }  /* 0051ac65 JE 0x51ac6c */
    s3_instruction(c, 0x0051ac67u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0051ac67 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051ac6au, 2u, 0x2ebull, 0x0ull);
    goto L_0051ac6e;  /* 0051ac6a JMP 0x51ac6e */
L_0051ac6c: ;
    s3_instruction(c, 0x0051ac6cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051ac6c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051ac6e: ;
    s3_instruction(c, 0x0051ac6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051ac6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac6fu, 5u, 0xffee80bae8ull, 0x0ull);
    {   /* 0051ac6f CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x51ac74u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0051ac74u);
    s3_instruction(c, 0x0051ac74u, 1u, 0x59ull, 0x0ull);
    {   /* 0051ac74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0051ac75: ;
    s3_instruction(c, 0x0051ac75u, 1u, 0x5eull, 0x0ull);
    {   /* 0051ac75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051ac76u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051ac76 RET 0x4 */
}
void fn_0051aca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aca8u, 1u, 0x56ull, 0x0ull);
    {   /* 0051aca8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aca9u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0051aca9 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0051acacu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0051acac LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0051acafu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0051acaf NEG ESI */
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
    s3_instruction(c, 0x0051acb1u, 2u, 0xf61bull, 0x0ull);
    {   /* 0051acb1 SBB ESI,ESI */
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
    s3_instruction(c, 0x0051acb3u, 1u, 0x57ull, 0x0ull);
    {   /* 0051acb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acb4u, 2u, 0xf023ull, 0x0ull);
    {   /* 0051acb4 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051acb6u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0051acb6 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051acb9u, 1u, 0x57ull, 0x0ull);
    {   /* 0051acb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acbau, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0051acba CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x51acc0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051acc0u);
    s3_instruction(c, 0x0051acc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051acc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051acc2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051acd2; }  /* 0051acc2 JNE 0x51acd2 */
    s3_instruction(c, 0x0051acc4u, 1u, 0x57ull, 0x0ull);
    {   /* 0051acc4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acc5u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0051acc5 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x51accbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051accbu);
    s3_instruction(c, 0x0051accbu, 1u, 0x56ull, 0x0ull);
    {   /* 0051accb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acccu, 5u, 0xffee805de8ull, 0x0ull);
    {   /* 0051accc CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x51acd1u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0051acd1u);
    s3_instruction(c, 0x0051acd1u, 1u, 0x59ull, 0x0ull);
    {   /* 0051acd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0051acd2: ;
    s3_instruction(c, 0x0051acd2u, 1u, 0x5full, 0x0ull);
    {   /* 0051acd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051acd3u, 1u, 0x5eull, 0x0ull);
    {   /* 0051acd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051acd4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051acd4 RET 0x4 */
}
void fn_0051af3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051af3bu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 0051af3b MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0051af3eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0051af3e MOV EAX,EDX */
    s3_instruction(c, 0x0051af40u, 1u, 0x56ull, 0x0ull);
    {   /* 0051af40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051af41u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0051af41 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0051af45u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0051af45 SHR EAX,0x1 */
    s3_instruction(c, 0x0051af47u, 2u, 0xf03bull, 0x0ull);
    {   /* 0051af47 CMP ESI,EAX */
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
    s3_instruction(c, 0x0051af49u, 2u, 0x1f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0051af6a; }  /* 0051af49 JBE 0x51af6a */
    s3_instruction(c, 0x0051af4bu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 0051af4b MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x0051af4eu, 3u, 0xff4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xffffffffu);  /* 0051af4e LEA ECX,dword ptr [EDX + -0x1] */
L_0051af51: ;
    s3_instruction(c, 0x0051af51u, 2u, 0xce3bull, 0x0ull);
    {   /* 0051af51 CMP ECX,ESI */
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
    s3_instruction(c, 0x0051af53u, 2u, 0x3576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0051af8a; }  /* 0051af53 JBE 0x51af8a */
    s3_instruction(c, 0x0051af55u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051af55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af57u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051af8a; }  /* 0051af57 JE 0x51af8a */
    s3_instruction(c, 0x0051af59u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0051af59 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0051af5cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051af5c MOV EDX,EAX */
    s3_instruction(c, 0x0051af5eu, 1u, 0x49ull, 0x0ull);
    {   /* 0051af5e DEC ECX */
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
    s3_instruction(c, 0x0051af5fu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051af5f ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051af62u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051af62 NEG EDX */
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
    s3_instruction(c, 0x0051af64u, 2u, 0xd21bull, 0x0ull);
    {   /* 0051af64 SBB EDX,EDX */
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
    s3_instruction(c, 0x0051af66u, 2u, 0xc223ull, 0x0ull);
    {   /* 0051af66 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af68u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0051af51;  /* 0051af68 JMP 0x51af51 */
L_0051af6a: ;
    s3_instruction(c, 0x0051af6au, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0051af6a MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0051af6du, 2u, 0xc933ull, 0x0ull);
    {   /* 0051af6d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af6fu, 2u, 0xf685ull, 0x0ull);
    {   /* 0051af6f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af71u, 2u, 0x1776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0051af8a; }  /* 0051af71 JBE 0x51af8a */
L_0051af73: ;
    s3_instruction(c, 0x0051af73u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051af73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af75u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051af8a; }  /* 0051af75 JE 0x51af8a */
    s3_instruction(c, 0x0051af77u, 3u, 0xf4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff4u));  /* 0051af77 MOV EAX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x0051af7au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051af7a MOV EDX,EAX */
    s3_instruction(c, 0x0051af7cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051af7c ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051af7fu, 1u, 0x41ull, 0x0ull);
    {   /* 0051af7f INC ECX */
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
    s3_instruction(c, 0x0051af80u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051af80 NEG EDX */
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
    s3_instruction(c, 0x0051af82u, 2u, 0xd21bull, 0x0ull);
    {   /* 0051af82 SBB EDX,EDX */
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
    s3_instruction(c, 0x0051af84u, 2u, 0xc223ull, 0x0ull);
    {   /* 0051af84 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af86u, 2u, 0xce3bull, 0x0ull);
    {   /* 0051af86 CMP ECX,ESI */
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
    s3_instruction(c, 0x0051af88u, 2u, 0xe972ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0051af73; }  /* 0051af88 JB 0x51af73 */
L_0051af8a: ;
    s3_instruction(c, 0x0051af8au, 1u, 0x5eull, 0x0ull);
    {   /* 0051af8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051af8bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051af8b RET 0x4 */
}
void fn_0051af8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051af8eu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0051af8e MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0051af92u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051af92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af94u, 1u, 0x56ull, 0x0ull);
    {   /* 0051af94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051af95u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051afa5; }  /* 0051af95 JE 0x51afa5 */
    s3_instruction(c, 0x0051af97u, 3u, 0xf4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffff4u));  /* 0051af97 MOV ESI,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x0051af9au, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 0051af9a LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0051af9du, 2u, 0xdef7ull, 0x0ull);
    {   /* 0051af9d NEG ESI */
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
    s3_instruction(c, 0x0051af9fu, 2u, 0xf61bull, 0x0ull);
    {   /* 0051af9f SBB ESI,ESI */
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
    s3_instruction(c, 0x0051afa1u, 2u, 0xf023ull, 0x0ull);
    {   /* 0051afa1 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051afa3u, 2u, 0x3ebull, 0x0ull);
    goto L_0051afa8;  /* 0051afa3 JMP 0x51afa8 */
L_0051afa5: ;
    s3_instruction(c, 0x0051afa5u, 3u, 0xc718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0xcu));  /* 0051afa5 MOV ESI,dword ptr [ECX + 0xc] */
L_0051afa8: ;
    s3_instruction(c, 0x0051afa8u, 2u, 0xf685ull, 0x0ull);
    {   /* 0051afa8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051afaau, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051afd8; }  /* 0051afaa JE 0x51afd8 */
L_0051afac: ;
    s3_instruction(c, 0x0051afacu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0051afac PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051afb0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051afb0 MOV ECX,ESI */
    s3_instruction(c, 0x0051afb2u, 5u, 0xfff5937de8ull, 0x0ull);
    {   /* 0051afb2 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x51afb7u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0051afb7u);
    s3_instruction(c, 0x0051afb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051afb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051afb9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051afb9 MOV EAX,ESI */
    s3_instruction(c, 0x0051afbbu, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051afda; }  /* 0051afbb JNE 0x51afda */
    s3_instruction(c, 0x0051afbdu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 0051afbd ADD ESI,-0x10 */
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
    s3_instruction(c, 0x0051afc0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051afc0 NEG EAX */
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
    s3_instruction(c, 0x0051afc2u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051afc2 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051afc4u, 2u, 0xc623ull, 0x0ull);
    {   /* 0051afc4 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051afc6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0051afc6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051afc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051afc9 MOV ECX,EAX */
    s3_instruction(c, 0x0051afcbu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051afcb ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051afceu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051afce NEG ECX */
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
    s3_instruction(c, 0x0051afd0u, 2u, 0xc91bull, 0x0ull);
    {   /* 0051afd0 SBB ECX,ECX */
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
    s3_instruction(c, 0x0051afd2u, 2u, 0xc823ull, 0x0ull);
    {   /* 0051afd2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051afd4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051afd4 MOV ESI,ECX */
    s3_instruction(c, 0x0051afd6u, 2u, 0xd475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0051afac; }  /* 0051afd6 JNE 0x51afac */
L_0051afd8: ;
    s3_instruction(c, 0x0051afd8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0051afd8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051afda: ;
    s3_instruction(c, 0x0051afdau, 1u, 0x5eull, 0x0ull);
    {   /* 0051afda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051afdbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0051afdb RET 0x8 */
}
void fn_0051b01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051b01cu, 1u, 0x56ull, 0x0ull);
    {   /* 0051b01c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051b01du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051b01d MOV ESI,ECX */
    s3_instruction(c, 0x0051b01fu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0051b01f MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0051b022u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051b022 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b024u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051b048; }  /* 0051b024 JE 0x51b048 */
    s3_instruction(c, 0x0051b026u, 1u, 0x57ull, 0x0ull);
    {   /* 0051b026 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0051b027: ;
    s3_instruction(c, 0x0051b027u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0051b027 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0051b02au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051b02a NEG EAX */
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
    s3_instruction(c, 0x0051b02cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0051b02c SBB EAX,EAX */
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
    s3_instruction(c, 0x0051b02eu, 2u, 0xc123ull, 0x0ull);
    {   /* 0051b02e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b030u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0051b030 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051b033u, 1u, 0x50ull, 0x0ull);
    {   /* 0051b033 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051b034u, 5u, 0xffee7cf5e8ull, 0x0ull);
    {   /* 0051b034 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x51b039u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0051b039u);
    s3_instruction(c, 0x0051b039u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0051b039 MOV EAX,EDI */
    s3_instruction(c, 0x0051b03bu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0051b03b ADD EDI,0x10 */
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
    s3_instruction(c, 0x0051b03eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051b03e NEG EAX */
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
    s3_instruction(c, 0x0051b040u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051b040 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051b042u, 2u, 0xc723ull, 0x0ull);
    {   /* 0051b042 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b044u, 1u, 0x59ull, 0x0ull);
    {   /* 0051b044 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051b045u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0051b027; }  /* 0051b045 JNE 0x51b027 */
    s3_instruction(c, 0x0051b047u, 1u, 0x5full, 0x0ull);
    {   /* 0051b047 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0051b048: ;
    s3_instruction(c, 0x0051b048u, 4u, 0x106683ull, 0x0ull);
    {   /* 0051b048 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b04cu, 4u, 0xc6683ull, 0x0ull);
    {   /* 0051b04c AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b050u, 4u, 0x86683ull, 0x0ull);
    {   /* 0051b050 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b054u, 1u, 0x5eull, 0x0ull);
    {   /* 0051b054 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051b055u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051b055 RET */
}
void fn_0051b056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051b056u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 0051b056 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0051b059u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0051b059 MOV EAX,EDX */
    s3_instruction(c, 0x0051b05bu, 1u, 0x56ull, 0x0ull);
    {   /* 0051b05b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051b05cu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0051b05c MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0051b060u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0051b060 SHR EAX,0x1 */
    s3_instruction(c, 0x0051b062u, 2u, 0xf03bull, 0x0ull);
    {   /* 0051b062 CMP ESI,EAX */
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
    s3_instruction(c, 0x0051b064u, 2u, 0x1f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0051b085; }  /* 0051b064 JBE 0x51b085 */
    s3_instruction(c, 0x0051b066u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 0051b066 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x0051b069u, 3u, 0xff4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xffffffffu);  /* 0051b069 LEA ECX,dword ptr [EDX + -0x1] */
L_0051b06c: ;
    s3_instruction(c, 0x0051b06cu, 2u, 0xce3bull, 0x0ull);
    {   /* 0051b06c CMP ECX,ESI */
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
    s3_instruction(c, 0x0051b06eu, 2u, 0x3576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0051b0a5; }  /* 0051b06e JBE 0x51b0a5 */
    s3_instruction(c, 0x0051b070u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051b070 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b072u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051b0a5; }  /* 0051b072 JE 0x51b0a5 */
    s3_instruction(c, 0x0051b074u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0051b074 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0051b077u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051b077 MOV EDX,EAX */
    s3_instruction(c, 0x0051b079u, 1u, 0x49ull, 0x0ull);
    {   /* 0051b079 DEC ECX */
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
    s3_instruction(c, 0x0051b07au, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051b07a ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051b07du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051b07d NEG EDX */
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
    s3_instruction(c, 0x0051b07fu, 2u, 0xd21bull, 0x0ull);
    {   /* 0051b07f SBB EDX,EDX */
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
    s3_instruction(c, 0x0051b081u, 2u, 0xc223ull, 0x0ull);
    {   /* 0051b081 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b083u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0051b06c;  /* 0051b083 JMP 0x51b06c */
L_0051b085: ;
    s3_instruction(c, 0x0051b085u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0051b085 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0051b088u, 2u, 0xc933ull, 0x0ull);
    {   /* 0051b088 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b08au, 2u, 0xf685ull, 0x0ull);
    {   /* 0051b08a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b08cu, 2u, 0x1776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0051b0a5; }  /* 0051b08c JBE 0x51b0a5 */
L_0051b08e: ;
    s3_instruction(c, 0x0051b08eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051b08e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b090u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051b0a5; }  /* 0051b090 JE 0x51b0a5 */
    s3_instruction(c, 0x0051b092u, 3u, 0xf4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff4u));  /* 0051b092 MOV EAX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x0051b095u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051b095 MOV EDX,EAX */
    s3_instruction(c, 0x0051b097u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051b097 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051b09au, 1u, 0x41ull, 0x0ull);
    {   /* 0051b09a INC ECX */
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
    s3_instruction(c, 0x0051b09bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051b09b NEG EDX */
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
    s3_instruction(c, 0x0051b09du, 2u, 0xd21bull, 0x0ull);
    {   /* 0051b09d SBB EDX,EDX */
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
    s3_instruction(c, 0x0051b09fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0051b09f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b0a1u, 2u, 0xce3bull, 0x0ull);
    {   /* 0051b0a1 CMP ECX,ESI */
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
    s3_instruction(c, 0x0051b0a3u, 2u, 0xe972ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0051b08e; }  /* 0051b0a3 JB 0x51b08e */
L_0051b0a5: ;
    s3_instruction(c, 0x0051b0a5u, 1u, 0x5eull, 0x0ull);
    {   /* 0051b0a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051b0a6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051b0a6 RET 0x4 */
}
void fn_0051b107(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051b107u, 1u, 0x56ull, 0x0ull);
    {   /* 0051b107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051b108u, 1u, 0x57ull, 0x0ull);
    {   /* 0051b108 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051b109u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0051b109 MOV EDI,ECX */
    s3_instruction(c, 0x0051b10bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0051b10b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0051b10eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051b10e MOV ECX,ESI */
    s3_instruction(c, 0x0051b110u, 5u, 0xffee8051e8ull, 0x0ull);
    {   /* 0051b110 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x51b115u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0051b115u);
    s3_instruction(c, 0x0051b115u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0051b115 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0051b118u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0051b118 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0051b11cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0051b11c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0051b11eu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0051b11e MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0051b121u, 3u, 0x44effull, 0x0ull);
    {   /* 0051b121 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0051b124u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051b129; }  /* 0051b124 JNE 0x51b129 */
    s3_instruction(c, 0x0051b126u, 3u, 0x2683ull, 0x0ull);
    {   /* 0051b126 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051b129: ;
    s3_instruction(c, 0x0051b129u, 1u, 0x5full, 0x0ull);
    {   /* 0051b129 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051b12au, 1u, 0x5eull, 0x0ull);
    {   /* 0051b12a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051b12bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051b12b RET 0x4 */
}
void fn_0051c8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c8c0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0051c8c0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c8c5u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c8c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c8c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051c8c6 MOV ESI,ECX */
    s3_instruction(c, 0x0051c8c8u, 6u, 0xaf3ad806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3ad8u));  /* 0051c8c8 MOV dword ptr [ESI],0xaf3ad8 */
    s3_instruction(c, 0x0051c8ceu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051c8dc; }  /* 0051c8ce JE 0x51c8dc */
    s3_instruction(c, 0x0051c8d0u, 6u, 0xbf68580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6858u);  /* 0051c8d0 MOV ECX,dword ptr [0xbf6858] */
    s3_instruction(c, 0x0051c8d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c8d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c8d7u, 5u, 0xffffe82be8ull, 0x0ull);
    {   /* 0051c8d7 CALL 0x51b107 */
        c->r[4] -= 4; wr32(c->r[4], 0x51c8dcu);
        CALL_FN(0051b107);
    }
    s3_verify_return(c, 0x0051c8dcu);
L_0051c8dc: ;
    s3_instruction(c, 0x0051c8dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051c8dc MOV EAX,ESI */
    s3_instruction(c, 0x0051c8deu, 1u, 0x5eull, 0x0ull);
    {   /* 0051c8de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051c8dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051c8df RET 0x4 */
}
void fn_0051c8e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c8e2u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c8e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c8e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051c8e3 MOV ESI,ECX */
    s3_instruction(c, 0x0051c8e5u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0051c8e5 CALL 0x51c903 */
        c->r[4] -= 4; wr32(c->r[4], 0x51c8eau);
        CALL_FN(0051c903);
    }
    s3_verify_return(c, 0x0051c8eau);
    s3_instruction(c, 0x0051c8eau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051c8ea TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c8efu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051c8fd; }  /* 0051c8ef JE 0x51c8fd */
    s3_instruction(c, 0x0051c8f1u, 6u, 0xbf68580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6858u);  /* 0051c8f1 MOV ECX,dword ptr [0xbf6858] */
    s3_instruction(c, 0x0051c8f7u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c8f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c8f8u, 5u, 0xffffe80ae8ull, 0x0ull);
    {   /* 0051c8f8 CALL 0x51b107 */
        c->r[4] -= 4; wr32(c->r[4], 0x51c8fdu);
        CALL_FN(0051b107);
    }
    s3_verify_return(c, 0x0051c8fdu);
L_0051c8fd: ;
    s3_instruction(c, 0x0051c8fdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051c8fd MOV EAX,ESI */
    s3_instruction(c, 0x0051c8ffu, 1u, 0x5eull, 0x0ull);
    {   /* 0051c8ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051c900u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051c900 RET 0x4 */
}
void fn_0051c903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c903u, 5u, 0xa89218b8ull, 0x0ull);
    c->r[0] = 0xa89218u;  /* 0051c903 MOV EAX,0xa89218 */
    s3_instruction(c, 0x0051c908u, 5u, 0x54428be8ull, 0x0ull);
    {   /* 0051c908 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51c90du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051c90du);
    s3_instruction(c, 0x0051c90du, 1u, 0x51ull, 0x0ull);
    {   /* 0051c90d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c90eu, 1u, 0x56ull, 0x0ull);
    {   /* 0051c90e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c90fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051c90f MOV ESI,ECX */
    s3_instruction(c, 0x0051c911u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0051c911 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051c914u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0051c914 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0051c917u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0051c917 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051c91eu, 5u, 0xffee99bce8ull, 0x0ull);
    {   /* 0051c91e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x51c923u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0051c923u);
    s3_instruction(c, 0x0051c923u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051c923 MOV EAX,ESI */
    s3_instruction(c, 0x0051c925u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051c925 NEG EAX */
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
    s3_instruction(c, 0x0051c927u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0051c927 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0051c92au, 2u, 0xc01bull, 0x0ull);
    {   /* 0051c92a SBB EAX,EAX */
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
    s3_instruction(c, 0x0051c92cu, 2u, 0xc123ull, 0x0ull);
    {   /* 0051c92c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c92eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051c92e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051c931u, 6u, 0xaf3ad800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3ad8u));  /* 0051c931 MOV dword ptr [EAX],0xaf3ad8 */
    s3_instruction(c, 0x0051c937u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0051c937 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0051c93du, 1u, 0x5eull, 0x0ull);
    {   /* 0051c93d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051c93eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051c93e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051c945u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051c945 LEAVE */
    s3_instruction(c, 0x0051c946u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051c946 RET */
}
void fn_0051c969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c969u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c969 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c96au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051c96a MOV ESI,ECX */
    s3_instruction(c, 0x0051c96cu, 5u, 0x58e8ull, 0x0ull);
    {   /* 0051c96c CALL 0x51c9c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x51c971u);
        CALL_FN(0051c9c9);
    }
    s3_verify_return(c, 0x0051c971u);
    s3_instruction(c, 0x0051c971u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051c971 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c976u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051c983; }  /* 0051c976 JE 0x51c983 */
    s3_instruction(c, 0x0051c978u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c978 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c979u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051c979 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051c97eu, 5u, 0xffee686ae8ull, 0x0ull);
    {   /* 0051c97e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x51c983u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0051c983u);
L_0051c983: ;
    s3_instruction(c, 0x0051c983u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051c983 MOV EAX,ESI */
    s3_instruction(c, 0x0051c985u, 1u, 0x5eull, 0x0ull);
    {   /* 0051c985 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051c986u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051c986 RET 0x4 */
}
void fn_0051c9c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c9c9u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0051c9c9 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0051c9cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051c9cf RET */
}
void fn_0051e448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e448u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e448 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e449u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051e449 MOV ESI,ECX */
    s3_instruction(c, 0x0051e44bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0051e44b CALL 0x51e468 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e450u);
        CALL_FN(0051e468);
    }
    s3_verify_return(c, 0x0051e450u);
    s3_instruction(c, 0x0051e450u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051e450 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e455u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e462; }  /* 0051e455 JE 0x51e462 */
    s3_instruction(c, 0x0051e457u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e457 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e458u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051e458 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051e45du, 5u, 0xffee4d8be8ull, 0x0ull);
    {   /* 0051e45d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x51e462u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0051e462u);
L_0051e462: ;
    s3_instruction(c, 0x0051e462u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051e462 MOV EAX,ESI */
    s3_instruction(c, 0x0051e464u, 1u, 0x5eull, 0x0ull);
    {   /* 0051e464 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e465u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e465 RET 0x4 */
}
void fn_0051e468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e468u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0051e468 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0051e46eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051e46e RET */
}
void fn_0051e4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e4b4u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e4b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e4b5u, 1u, 0x57ull, 0x0ull);
    {   /* 0051e4b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e4b6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0051e4b6 MOV EDI,ECX */
    s3_instruction(c, 0x0051e4b8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0051e4b8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0051e4bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051e4bb MOV ECX,ESI */
    s3_instruction(c, 0x0051e4bdu, 5u, 0xffee4ca4e8ull, 0x0ull);
    {   /* 0051e4bd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e4c2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0051e4c2u);
    s3_instruction(c, 0x0051e4c2u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0051e4c2 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0051e4c5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0051e4c5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0051e4c9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0051e4c9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0051e4cbu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0051e4cb MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0051e4ceu, 3u, 0x44effull, 0x0ull);
    {   /* 0051e4ce DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0051e4d1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051e4d6; }  /* 0051e4d1 JNE 0x51e4d6 */
    s3_instruction(c, 0x0051e4d3u, 3u, 0x2683ull, 0x0ull);
    {   /* 0051e4d3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051e4d6: ;
    s3_instruction(c, 0x0051e4d6u, 1u, 0x5full, 0x0ull);
    {   /* 0051e4d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051e4d7u, 1u, 0x5eull, 0x0ull);
    {   /* 0051e4d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e4d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e4d8 RET 0x4 */
}
void fn_0051e5ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e5efu, 1u, 0x56ull, 0x0ull);
    {   /* 0051e5ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e5f0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051e5f0 MOV ESI,ECX */
    s3_instruction(c, 0x0051e5f2u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0051e5f2 CALL 0x51e631 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e5f7u);
        CALL_FN(0051e631);
    }
    s3_verify_return(c, 0x0051e5f7u);
    s3_instruction(c, 0x0051e5f7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051e5f7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e5fcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e60a; }  /* 0051e5fc JE 0x51e60a */
    s3_instruction(c, 0x0051e5feu, 6u, 0xbf69a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a0u);  /* 0051e5fe MOV ECX,dword ptr [0xbf69a0] */
    s3_instruction(c, 0x0051e604u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e604 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e605u, 5u, 0xfffffeaae8ull, 0x0ull);
    {   /* 0051e605 CALL 0x51e4b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e60au);
        CALL_FN(0051e4b4);
    }
    s3_verify_return(c, 0x0051e60au);
L_0051e60a: ;
    s3_instruction(c, 0x0051e60au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051e60a MOV EAX,ESI */
    s3_instruction(c, 0x0051e60cu, 1u, 0x5eull, 0x0ull);
    {   /* 0051e60c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e60du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e60d RET 0x4 */
}
void fn_0051e631(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e631u, 5u, 0xa892a8b8ull, 0x0ull);
    c->r[0] = 0xa892a8u;  /* 0051e631 MOV EAX,0xa892a8 */
    s3_instruction(c, 0x0051e636u, 5u, 0x54255de8ull, 0x0ull);
    {   /* 0051e636 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e63bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051e63bu);
    s3_instruction(c, 0x0051e63bu, 1u, 0x51ull, 0x0ull);
    {   /* 0051e63b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e63cu, 1u, 0x56ull, 0x0ull);
    {   /* 0051e63c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e63du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051e63d MOV ESI,ECX */
    s3_instruction(c, 0x0051e63fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0051e63f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051e642u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0051e642 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0051e645u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0051e645 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051e64cu, 5u, 0xffee7c8ee8ull, 0x0ull);
    {   /* 0051e64c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x51e651u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0051e651u);
    s3_instruction(c, 0x0051e651u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051e651 MOV EAX,ESI */
    s3_instruction(c, 0x0051e653u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051e653 NEG EAX */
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
    s3_instruction(c, 0x0051e655u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0051e655 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0051e658u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051e658 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051e65au, 2u, 0xc123ull, 0x0ull);
    {   /* 0051e65a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e65cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051e65c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051e65fu, 6u, 0xaf3ae800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3ae8u));  /* 0051e65f MOV dword ptr [EAX],0xaf3ae8 */
    s3_instruction(c, 0x0051e665u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0051e665 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0051e66bu, 1u, 0x5eull, 0x0ull);
    {   /* 0051e66b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e66cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051e66c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051e673u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051e673 LEAVE */
    s3_instruction(c, 0x0051e674u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051e674 RET */
}
void fn_0051e779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e779u, 3u, 0xce983ull, 0x0ull);
    {   /* 0051e779 SUB ECX,0xc */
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
    s3_instruction(c, 0x0051e77cu, 5u, 0xffffe161e9ull, 0x0ull);
    TAIL_FN(0051c8e2); return;  /* 0051e77c JMP 0x51c8e2 */
}
void fn_0051e781(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e781u, 3u, 0xce983ull, 0x0ull);
    {   /* 0051e781 SUB ECX,0xc */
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
    s3_instruction(c, 0x0051e784u, 5u, 0xfffffe66e9ull, 0x0ull);
    TAIL_FN(0051e5ef); return;  /* 0051e784 JMP 0x51e5ef */
}
