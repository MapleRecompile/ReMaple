#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00746559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746559u, 1u, 0x56ull, 0x0ull);
    {   /* 00746559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074655au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074655a MOV ESI,ECX */
    s3_instruction(c, 0x0074655cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074655c CALL 0x746579 */
        c->r[4] -= 4; wr32(c->r[4], 0x746561u);
        CALL_FN(00746579);
    }
    s3_verify_return(c, 0x00746561u);
    s3_instruction(c, 0x00746561u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00746561 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746566u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746573; }  /* 00746566 JE 0x746573 */
    s3_instruction(c, 0x00746568u, 1u, 0x56ull, 0x0ull);
    {   /* 00746568 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746569u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00746569 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074656eu, 5u, 0xffcbcc7ae8ull, 0x0ull);
    {   /* 0074656e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x746573u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00746573u);
L_00746573: ;
    s3_instruction(c, 0x00746573u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00746573 MOV EAX,ESI */
    s3_instruction(c, 0x00746575u, 1u, 0x5eull, 0x0ull);
    {   /* 00746575 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746576u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00746576 RET 0x4 */
}
void fn_00746579(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746579u, 5u, 0xab26b3b8ull, 0x0ull);
    c->r[0] = 0xab26b3u;  /* 00746579 MOV EAX,0xab26b3 */
    s3_instruction(c, 0x0074657eu, 5u, 0x31a615e8ull, 0x0ull);
    {   /* 0074657e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x746583u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00746583u);
    s3_instruction(c, 0x00746583u, 1u, 0x51ull, 0x0ull);
    {   /* 00746583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746584u, 1u, 0x56ull, 0x0ull);
    {   /* 00746584 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746585u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00746585 MOV ESI,ECX */
    s3_instruction(c, 0x00746587u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00746587 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074658au, 6u, 0xafded806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafded8u));  /* 0074658a MOV dword ptr [ESI],0xafded8 */
    s3_instruction(c, 0x00746590u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00746590 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00746593u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00746593 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074659au, 5u, 0x161be8ull, 0x0ull);
    {   /* 0074659a CALL 0x747bba */
        c->r[4] -= 4; wr32(c->r[4], 0x74659fu);
        recomp_call(c, 0x747bbau);
    }
    s3_verify_return(c, 0x0074659fu);
    s3_instruction(c, 0x0074659fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0074659f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007465a3u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 007465a3 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007465a6u, 5u, 0xffce243fe8ull, 0x0ull);
    {   /* 007465a6 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7465abu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007465abu);
    s3_instruction(c, 0x007465abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007465ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007465aeu, 7u, 0xbed7702583ull, 0x0ull);
    {   /* 007465ae AND dword ptr [0xbed770],0x0 */
        uint32_t ad_ = 0xbed770u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007465b5u, 1u, 0x5eull, 0x0ull);
    {   /* 007465b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007465b6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007465b6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007465bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007465bd LEAVE */
    s3_instruction(c, 0x007465beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007465be RET */
}
void fn_0074aaba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074aabau, 1u, 0x56ull, 0x0ull);
    {   /* 0074aaba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074aabbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074aabb MOV ESI,ECX */
    s3_instruction(c, 0x0074aabdu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074aabd CALL 0x74aada */
        c->r[4] -= 4; wr32(c->r[4], 0x74aac2u);
        CALL_FN(0074aada);
    }
    s3_verify_return(c, 0x0074aac2u);
    s3_instruction(c, 0x0074aac2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074aac2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074aac7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074aad4; }  /* 0074aac7 JE 0x74aad4 */
    s3_instruction(c, 0x0074aac9u, 1u, 0x56ull, 0x0ull);
    {   /* 0074aac9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074aacau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074aaca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074aacfu, 5u, 0xffcb8719e8ull, 0x0ull);
    {   /* 0074aacf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74aad4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074aad4u);
L_0074aad4: ;
    s3_instruction(c, 0x0074aad4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074aad4 MOV EAX,ESI */
    s3_instruction(c, 0x0074aad6u, 1u, 0x5eull, 0x0ull);
    {   /* 0074aad6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074aad7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074aad7 RET 0x4 */
}
void fn_0074aada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074aadau, 5u, 0xab2995b8ull, 0x0ull);
    c->r[0] = 0xab2995u;  /* 0074aada MOV EAX,0xab2995 */
    s3_instruction(c, 0x0074aadfu, 5u, 0x3160b4e8ull, 0x0ull);
    {   /* 0074aadf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74aae4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074aae4u);
    s3_instruction(c, 0x0074aae4u, 1u, 0x51ull, 0x0ull);
    {   /* 0074aae4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074aae5u, 1u, 0x56ull, 0x0ull);
    {   /* 0074aae5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074aae6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074aae6 MOV ESI,ECX */
    s3_instruction(c, 0x0074aae8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074aae8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074aaebu, 6u, 0xafdee806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdee8u));  /* 0074aaeb MOV dword ptr [ESI],0xafdee8 */
    s3_instruction(c, 0x0074aaf1u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0074aaf1 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0074aaf4u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0074aaf4 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074aafbu, 6u, 0xafdeec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdeecu));  /* 0074aafb MOV dword ptr [ECX],0xafdeec */
    s3_instruction(c, 0x0074ab01u, 5u, 0x3af7e8ull, 0x0ull);
    {   /* 0074ab01 CALL 0x74e5fd */
        c->r[4] -= 4; wr32(c->r[4], 0x74ab06u);
        CALL_FN(0074e5fd);
    }
    s3_verify_return(c, 0x0074ab06u);
    s3_instruction(c, 0x0074ab06u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0074ab06 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0074ab09u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074ab09 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0074ab0du, 6u, 0xafdef001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdef0u));  /* 0074ab0d MOV dword ptr [ECX],0xafdef0 */
    s3_instruction(c, 0x0074ab13u, 5u, 0x395be8ull, 0x0ull);
    {   /* 0074ab13 CALL 0x74e473 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ab18u);
        recomp_call(c, 0x74e473u);
    }
    s3_verify_return(c, 0x0074ab18u);
    s3_instruction(c, 0x0074ab18u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0074ab18 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0074ab1bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074ab1b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074ab1fu, 5u, 0xffd0c721e8ull, 0x0ull);
    {   /* 0074ab1f CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ab24u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0074ab24u);
    s3_instruction(c, 0x0074ab24u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0074ab24 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ab28u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0074ab28 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074ab2bu, 6u, 0xafdef401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdef4u));  /* 0074ab2b MOV dword ptr [ECX],0xafdef4 */
    s3_instruction(c, 0x0074ab31u, 5u, 0x3759e8ull, 0x0ull);
    {   /* 0074ab31 CALL 0x74e28f */
        c->r[4] -= 4; wr32(c->r[4], 0x74ab36u);
        recomp_call(c, 0x74e28fu);
    }
    s3_verify_return(c, 0x0074ab36u);
    s3_instruction(c, 0x0074ab36u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074ab36 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074ab39u, 7u, 0xbec1f82583ull, 0x0ull);
    {   /* 0074ab39 AND dword ptr [0xbec1f8],0x0 */
        uint32_t ad_ = 0xbec1f8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ab40u, 1u, 0x5eull, 0x0ull);
    {   /* 0074ab40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074ab41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074ab41 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074ab48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074ab48 LEAVE */
    s3_instruction(c, 0x0074ab49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074ab49 RET */
}
void fn_0074c622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c622u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0074c622 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0074c625u, 4u, 0x424443bull, 0x0ull);
    {   /* 0074c625 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0074c629u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074c639; }  /* 0074c629 JNE 0x74c639 */
    s3_instruction(c, 0x0074c62bu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 0074c62b MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x0074c62eu, 4u, 0x824443bull, 0x0ull);
    {   /* 0074c62e CMP EAX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c632u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074c639; }  /* 0074c632 JNE 0x74c639 */
    s3_instruction(c, 0x0074c634u, 2u, 0x16aull, 0x0ull);
    {   /* 0074c634 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c636u, 1u, 0x58ull, 0x0ull);
    {   /* 0074c636 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074c637u, 2u, 0x2ebull, 0x0ull);
    goto L_0074c63b;  /* 0074c637 JMP 0x74c63b */
L_0074c639: ;
    s3_instruction(c, 0x0074c639u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074c639 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074c63b: ;
    s3_instruction(c, 0x0074c63bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074c63b RET 0x8 */
}
void fn_0074c643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c643u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 0074c643 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x0074c648u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c660; }  /* 0074c648 JE 0x74c660 */
    s3_instruction(c, 0x0074c64au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0074c64a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c64eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074c64e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074c650u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0074c650 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c654u, 3u, 0x450ffull, 0x0ull);
    {   /* 0074c654 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x74c657u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c657u);
    s3_instruction(c, 0x0074c657u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074c657 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c659u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c660; }  /* 0074c659 JE 0x74c660 */
    s3_instruction(c, 0x0074c65bu, 2u, 0x16aull, 0x0ull);
    {   /* 0074c65b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c65du, 1u, 0x58ull, 0x0ull);
    {   /* 0074c65d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074c65eu, 2u, 0x2ebull, 0x0ull);
    goto L_0074c662;  /* 0074c65e JMP 0x74c662 */
L_0074c660: ;
    s3_instruction(c, 0x0074c660u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074c660 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074c662: ;
    s3_instruction(c, 0x0074c662u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074c662 RET 0x8 */
}
void fn_0074c665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c665u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074c665 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c667u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074c667 RET */
}
void fn_0074c668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c668u, 2u, 0x16aull, 0x0ull);
    {   /* 0074c668 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c66au, 1u, 0x58ull, 0x0ull);
    {   /* 0074c66a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074c66bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c66b RET 0x4 */
}
void fn_0074c66e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c66eu, 5u, 0x3e8b8ull, 0x0ull);
    c->r[0] = 0x3e8u;  /* 0074c66e MOV EAX,0x3e8 */
    s3_instruction(c, 0x0074c673u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074c673 RET */
}
void fn_0074c6f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c6f5u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 0074c6f5 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x0074c6fau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c70d; }  /* 0074c6fa JE 0x74c70d */
    s3_instruction(c, 0x0074c6fcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0074c6fc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c700u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074c700 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074c702u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0074c702 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c706u, 3u, 0x450ffull, 0x0ull);
    {   /* 0074c706 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x74c709u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c709u);
    s3_instruction(c, 0x0074c709u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074c709 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c70bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c710; }  /* 0074c70b JE 0x74c710 */
L_0074c70d: ;
    s3_instruction(c, 0x0074c70du, 2u, 0x16aull, 0x0ull);
    {   /* 0074c70d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c70fu, 1u, 0x58ull, 0x0ull);
    {   /* 0074c70f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0074c710: ;
    s3_instruction(c, 0x0074c710u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074c710 RET 0x8 */
}
static void body_0074d51a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74d607u: goto L_0074d607;
    default: break;
    }
    s3_instruction(c, 0x0074d51au, 5u, 0xab2fa2b8ull, 0x0ull);
    c->r[0] = 0xab2fa2u;  /* 0074d51a MOV EAX,0xab2fa2 */
    s3_instruction(c, 0x0074d51fu, 5u, 0x313674e8ull, 0x0ull);
    {   /* 0074d51f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d524u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d524u);
    s3_instruction(c, 0x0074d524u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0074d524 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0074d527u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d527 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d528u, 6u, 0xbebf981d8bull, 0x0ull);
    c->r[3] = rd32(0xbebf98u);  /* 0074d528 MOV EBX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074d52eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d52e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d52fu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d52f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d530u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0074d530 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074d533u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0074d533 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0074d536u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074d536 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074d53cu, 1u, 0x50ull, 0x0ull);
    {   /* 0074d53c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d53du, 5u, 0xffcd87c9e8ull, 0x0ull);
    {   /* 0074d53d CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74d542u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074d542u);
    s3_instruction(c, 0x0074d542u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0074d542 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074d545u, 2u, 0xf633ull, 0x0ull);
    {   /* 0074d545 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d547u, 3u, 0xe87539ull, 0x0ull);
    {   /* 0074d547 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0074d54au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d558; }  /* 0074d54a JE 0x74d558 */
    s3_instruction(c, 0x0074d54cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d54c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d54du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0074d54d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074d550u, 5u, 0xffcdb6efe8ull, 0x0ull);
    {   /* 0074d550 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d555u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074d555u);
    s3_instruction(c, 0x0074d555u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0074d555 MOV dword ptr [EBP + -0x18],ESI */
L_0074d558: ;
    s3_instruction(c, 0x0074d558u, 6u, 0x3220838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3220u));  /* 0074d558 MOV EAX,dword ptr [EBX + 0x3220] */
    s3_instruction(c, 0x0074d55eu, 5u, 0x1424407beull, 0x0ull);
    c->r[6] = 0x1424407u;  /* 0074d55e MOV ESI,0x1424407 */
    s3_instruction(c, 0x0074d563u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d563 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d564u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074d564 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0074d567u, 5u, 0x1941ae8ull, 0x0ull);
    {   /* 0074d567 CALL 0x766986 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d56cu);
        recomp_call(c, 0x766986u);
    }
    s3_verify_return(c, 0x0074d56cu);
    s3_instruction(c, 0x0074d56cu, 3u, 0xf04539ull, 0x0ull);
    {   /* 0074d56c CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0074d56fu, 1u, 0x59ull, 0x0ull);
    {   /* 0074d56f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d570u, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074d585; }  /* 0074d570 JL 0x74d585 */
    s3_instruction(c, 0x0074d572u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d572 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d578u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d578 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d57au, 1u, 0x56ull, 0x0ull);
    {   /* 0074d57a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d57bu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d57b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d57cu, 5u, 0x14175e8ull, 0x0ull);
    {   /* 0074d57c CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d581u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d581u);
    s3_instruction(c, 0x0074d581u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d581 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d583u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074d5a9; }  /* 0074d583 JNE 0x74d5a9 */
L_0074d585: ;
    s3_instruction(c, 0x0074d585u, 5u, 0x141f5e5beull, 0x0ull);
    c->r[6] = 0x141f5e5u;  /* 0074d585 MOV ESI,0x141f5e5 */
    s3_instruction(c, 0x0074d58au, 1u, 0x56ull, 0x0ull);
    {   /* 0074d58a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d58bu, 5u, 0x193f6e8ull, 0x0ull);
    {   /* 0074d58b CALL 0x766986 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d590u);
        recomp_call(c, 0x766986u);
    }
    s3_verify_return(c, 0x0074d590u);
    s3_instruction(c, 0x0074d590u, 3u, 0xf04539ull, 0x0ull);
    {   /* 0074d590 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0074d593u, 1u, 0x59ull, 0x0ull);
    {   /* 0074d593 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d594u, 2u, 0x717cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074d607; }  /* 0074d594 JL 0x74d607 */
    s3_instruction(c, 0x0074d596u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d596 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d59cu, 2u, 0x6aull, 0x0ull);
    {   /* 0074d59c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d59eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d59e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d59fu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d59f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5a0u, 5u, 0x14151e8ull, 0x0ull);
    {   /* 0074d5a0 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d5a5u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d5a5u);
    s3_instruction(c, 0x0074d5a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d5a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d5a7u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d607; }  /* 0074d5a7 JE 0x74d607 */
L_0074d5a9: ;
    s3_instruction(c, 0x0074d5a9u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074d5a9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d5abu, 3u, 0x87d39ull, 0x0ull);
    {   /* 0074d5ab CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x0074d5aeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d5bc; }  /* 0074d5ae JE 0x74d5bc */
    s3_instruction(c, 0x0074d5b0u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d5b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5b1u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d5b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d5b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5b3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0074d5b3 MOV ECX,EBX */
    s3_instruction(c, 0x0074d5b5u, 5u, 0x2199c0e8ull, 0x0ull);
    {   /* 0074d5b5 CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d5bau);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074d5bau);
    s3_instruction(c, 0x0074d5bau, 2u, 0x4debull, 0x0ull);
    goto L_0074d609;  /* 0074d5ba JMP 0x74d609 */
L_0074d5bc: ;
    s3_instruction(c, 0x0074d5bcu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074d5bc PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5beu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d5be MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d5c3u, 5u, 0xffcb5a9de8ull, 0x0ull);
    {   /* 0074d5c3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d5c8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074d5c8u);
    TAIL_FN2(0074d5c8); return;
L_0074d607: ;
    s3_instruction(c, 0x0074d607u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d607 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d609: ;
    s3_instruction(c, 0x0074d609u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d609 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d60cu, 1u, 0x5full, 0x0ull);
    {   /* 0074d60c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074d60du, 1u, 0x5eull, 0x0ull);
    {   /* 0074d60d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d60eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d60e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d615u, 1u, 0x5bull, 0x0ull);
    {   /* 0074d615 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074d616u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d616 LEAVE */
    s3_instruction(c, 0x0074d617u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d617 RET 0x4 */
}
void fn_0074d51a(X86 *RECOMP_CTX c) { body_0074d51a(c, 0u); }
void fn_0074d607(X86 *RECOMP_CTX c) { body_0074d51a(c, 0x74d607u); }
void fn_0074d5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d5c8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074d5c8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074d5cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0074d5cb CMP EAX,EDI */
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
    s3_instruction(c, 0x0074d5cdu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0074d5cd MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0074d5d0u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d5e1; }  /* 0074d5d0 JE 0x74d5e1 */
    s3_instruction(c, 0x0074d5d2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0074d5d2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074d5d5u, 3u, 0xc71ffull, 0x0ull);
    {   /* 0074d5d5 PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d5d8 MOV ECX,EAX */
    s3_instruction(c, 0x0074d5dau, 5u, 0x3be8ull, 0x0ull);
    {   /* 0074d5da CALL 0x74d61a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d5dfu);
        CALL_FN(0074d61a);
    }
    s3_verify_return(c, 0x0074d5dfu);
    s3_instruction(c, 0x0074d5dfu, 2u, 0x2ebull, 0x0ull);
    goto L_0074d5e3;  /* 0074d5df JMP 0x74d5e3 */
L_0074d5e1: ;
    s3_instruction(c, 0x0074d5e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d5e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d5e3: ;
    s3_instruction(c, 0x0074d5e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d5e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d5e7u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d5e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5e8u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d5e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5e9u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d5e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074d5ea MOV ECX,ESP */
    s3_instruction(c, 0x0074d5ecu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074d5ec MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074d5efu, 2u, 0x16aull, 0x0ull);
    {   /* 0074d5ef PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d5f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d5f2u, 5u, 0x968e8ull, 0x0ull);
    {   /* 0074d5f2 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74d5f7u);
        CALL_FN(0074df5f);
    }
    s3_verify_return(c, 0x0074d5f7u);
    s3_instruction(c, 0x0074d5f7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d5f7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d5fbu, 5u, 0x943e8ull, 0x0ull);
    {   /* 0074d5fb CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d600u);
        CALL_FN(0074df43);
    }
    s3_verify_return(c, 0x0074d600u);
    s3_instruction(c, 0x0074d600u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d600 MOV ECX,EAX */
    s3_instruction(c, 0x0074d602u, 5u, 0x76ae8ull, 0x0ull);
    {   /* 0074d602 CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d607u);
        CALL_FN(0074dd71);
    }
    s3_verify_return(c, 0x0074d607u);
    TAIL_FN(0074d607); return;
}
void fn_0074d61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d61au, 5u, 0xab2fb4b8ull, 0x0ull);
    c->r[0] = 0xab2fb4u;  /* 0074d61a MOV EAX,0xab2fb4 */
    s3_instruction(c, 0x0074d61fu, 5u, 0x313574e8ull, 0x0ull);
    {   /* 0074d61f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d624u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d624u);
    s3_instruction(c, 0x0074d624u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d624 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d625u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d625 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d626u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d626 MOV ESI,ECX */
    s3_instruction(c, 0x0074d628u, 2u, 0xc6aull, 0x0ull);
    {   /* 0074d628 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d62au, 2u, 0x6aull, 0x0ull);
    {   /* 0074d62a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d62cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d62c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d62du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074d62d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074d630u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074d630 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074d636u, 5u, 0x313a05e8ull, 0x0ull);
    {   /* 0074d636 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d63bu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074d63bu);
    s3_instruction(c, 0x0074d63bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074d63b ADD ESP,0xc */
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
    s3_instruction(c, 0x0074d63eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d63e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074d641u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074d641 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d645u, 4u, 0x146683ull, 0x0ull);
    {   /* 0074d645 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d649u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074d649 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074d64cu, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074d64c MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074d653u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074d653 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74d659u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d659u);
    s3_instruction(c, 0x0074d659u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d659 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d65cu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074d65c MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074d65fu, 6u, 0xafdf3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdf30u));  /* 0074d65f MOV dword ptr [ESI],0xafdf30 */
    s3_instruction(c, 0x0074d665u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d665 MOV EAX,ESI */
    s3_instruction(c, 0x0074d667u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d667 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d668u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d668 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d66fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d66f LEAVE */
    s3_instruction(c, 0x0074d670u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d670 RET 0x4 */
}
void fn_0074d673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d673u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d673 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d674u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d674 MOV ESI,ECX */
    s3_instruction(c, 0x0074d676u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074d676 CALL 0x74d693 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d67bu);
        CALL_FN(0074d693);
    }
    s3_verify_return(c, 0x0074d67bu);
    s3_instruction(c, 0x0074d67bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074d67b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d680u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d68d; }  /* 0074d680 JE 0x74d68d */
    s3_instruction(c, 0x0074d682u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d682 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d683u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d683 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d688u, 5u, 0xffcb5b60e8ull, 0x0ull);
    {   /* 0074d688 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74d68du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074d68du);
L_0074d68d: ;
    s3_instruction(c, 0x0074d68du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d68d MOV EAX,ESI */
    s3_instruction(c, 0x0074d68fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074d68f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d690u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d690 RET 0x4 */
}
void fn_0074d693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d693u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074d693 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074d699u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074d699 RET */
}
static void body_0074d69a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74d7a9u: goto L_0074d7a9;
    default: break;
    }
    s3_instruction(c, 0x0074d69au, 5u, 0xab2fd2b8ull, 0x0ull);
    c->r[0] = 0xab2fd2u;  /* 0074d69a MOV EAX,0xab2fd2 */
    s3_instruction(c, 0x0074d69fu, 5u, 0x3134f4e8ull, 0x0ull);
    {   /* 0074d69f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d6a4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d6a4u);
    s3_instruction(c, 0x0074d6a4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0074d6a4 SUB ESP,0xc */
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
    s3_instruction(c, 0x0074d6a7u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d6a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6a8u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d6a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6a9u, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 0074d6a9 MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074d6afu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d6af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6b0u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0074d6b0 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074d6b6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0074d6b6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074d6b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0074d6b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0074d6bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0074d6bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074d6bd MOV ECX,EDI */
    s3_instruction(c, 0x0074d6bfu, 5u, 0xffcd8647e8ull, 0x0ull);
    {   /* 0074d6bf CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74d6c4u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074d6c4u);
    s3_instruction(c, 0x0074d6c4u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0074d6c4 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0074d6c8u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0074d6c8 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074d6cbu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d6db; }  /* 0074d6cb JE 0x74d6db */
    s3_instruction(c, 0x0074d6cdu, 2u, 0x6aull, 0x0ull);
    {   /* 0074d6cd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6cfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074d6cf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074d6d2u, 5u, 0xffcdb56de8ull, 0x0ull);
    {   /* 0074d6d2 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d6d7u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074d6d7u);
    s3_instruction(c, 0x0074d6d7u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0074d6d7 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d6db: ;
    s3_instruction(c, 0x0074d6dbu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d6db MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d6e1u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d6e1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6e3u, 5u, 0x140732968ull, 0x0ull);
    {   /* 0074d6e3 PUSH 0x1407329 */
        uint32_t v_ = 0x1407329u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6e8u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d6e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d6e9u, 5u, 0x14008e8ull, 0x0ull);
    {   /* 0074d6e9 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d6eeu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d6eeu);
    s3_instruction(c, 0x0074d6eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d6ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d6f0u, 6u, 0xb88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074d7ae; }  /* 0074d6f0 JLE 0x74d7ae */
    s3_instruction(c, 0x0074d6f6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074d6f6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d6f8u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0074d6f8 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0074d6fbu, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d75e; }  /* 0074d6fb JE 0x74d75e */
    s3_instruction(c, 0x0074d6fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0074d6fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074d700u, 4u, 0x4b0c7883ull, 0x0ull);
    {   /* 0074d700 CMP dword ptr [EAX + 0xc],0x4b */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d704u, 6u, 0x2910b7ffull, 0x0ull);
    {   /* 0074d704 PUSH dword ptr [EDI + 0x2910] */
        uint32_t v_ = rd32((c->r[7] + 0x2910u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d70au, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074d70a SETE BL */
    s3_instruction(c, 0x0074d70du, 6u, 0x2908c781ull, 0x0ull);
    {   /* 0074d70d ADD EDI,0x2908 */
        uint32_t a_ = c->r[7], b_ = 0x2908u;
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
    s3_instruction(c, 0x0074d713u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d713 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d714u, 5u, 0xffcc8e4ae8ull, 0x0ull);
    {   /* 0074d714 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d719u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0074d719u);
    s3_instruction(c, 0x0074d719u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d719 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d71bu, 1u, 0x59ull, 0x0ull);
    {   /* 0074d71b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d71cu, 1u, 0x59ull, 0x0ull);
    {   /* 0074d71c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d71du, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074d728; }  /* 0074d71d JLE 0x74d728 */
    s3_instruction(c, 0x0074d71fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d71f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d721u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0074d721 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d723u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074d723 SETE AL */
    s3_instruction(c, 0x0074d726u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0074d726 MOV EBX,EAX */
L_0074d728: ;
    s3_instruction(c, 0x0074d728u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0074d728 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d72au, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0074d72a MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0074d730u, 6u, 0x570968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x570u));  /* 0074d730 MOV EDX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x0074d736u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0074d736 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0074d73cu, 2u, 0x16aull, 0x0ull);
    {   /* 0074d73c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d73eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d745; }  /* 0074d73e JE 0x74d745 */
    s3_instruction(c, 0x0074d740u, 3u, 0x1ca83ull, 0x0ull);
    {   /* 0074d740 OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d743u, 2u, 0x3ebull, 0x0ull);
    goto L_0074d748;  /* 0074d743 JMP 0x74d748 */
L_0074d745: ;
    s3_instruction(c, 0x0074d745u, 3u, 0xfee283ull, 0x0ull);
    {   /* 0074d745 AND EDX,0xfffffffe */
        uint32_t r_ = (c->r[2] & 0xfffffffeu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d748: ;
    s3_instruction(c, 0x0074d748u, 1u, 0x52ull, 0x0ull);
    {   /* 0074d748 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d749u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074d749 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74d74cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d74cu);
    s3_instruction(c, 0x0074d74cu, 2u, 0x6aull, 0x0ull);
    {   /* 0074d74c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d74eu, 2u, 0x6aull, 0x0ull);
    {   /* 0074d74e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d750u, 5u, 0x140732968ull, 0x0ull);
    {   /* 0074d750 PUSH 0x1407329 */
        uint32_t v_ = 0x1407329u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d755u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074d755 MOV ECX,ESI */
    s3_instruction(c, 0x0074d757u, 5u, 0x21981ee8ull, 0x0ull);
    {   /* 0074d757 CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d75cu);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074d75cu);
    s3_instruction(c, 0x0074d75cu, 2u, 0x4bebull, 0x0ull);
    goto L_0074d7a9;  /* 0074d75c JMP 0x74d7a9 */
L_0074d75e: ;
    s3_instruction(c, 0x0074d75eu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074d75e PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d760u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d760 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d765u, 5u, 0xffcb58fbe8ull, 0x0ull);
    {   /* 0074d765 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d76au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074d76au);
    TAIL_FN2(0074d76a); return;
L_0074d7a9: ;
    s3_instruction(c, 0x0074d7a9u, 2u, 0x16aull, 0x0ull);
    {   /* 0074d7a9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d7abu, 1u, 0x58ull, 0x0ull);
    {   /* 0074d7ab POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074d7acu, 2u, 0x2ebull, 0x0ull);
    goto L_0074d7b0;  /* 0074d7ac JMP 0x74d7b0 */
L_0074d7ae: ;
    s3_instruction(c, 0x0074d7aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d7ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d7b0: ;
    s3_instruction(c, 0x0074d7b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d7b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d7b3u, 1u, 0x5full, 0x0ull);
    {   /* 0074d7b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074d7b4u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d7b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d7b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d7b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d7bcu, 1u, 0x5bull, 0x0ull);
    {   /* 0074d7bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074d7bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d7bd LEAVE */
    s3_instruction(c, 0x0074d7beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d7be RET 0x4 */
}
void fn_0074d69a(X86 *RECOMP_CTX c) { body_0074d69a(c, 0u); }
void fn_0074d7a9(X86 *RECOMP_CTX c) { body_0074d69a(c, 0x74d7a9u); }
void fn_0074d76a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d76au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074d76a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074d76du, 2u, 0xc33bull, 0x0ull);
    {   /* 0074d76d CMP EAX,EBX */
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
    s3_instruction(c, 0x0074d76fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074d76f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074d772u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d783; }  /* 0074d772 JE 0x74d783 */
    s3_instruction(c, 0x0074d774u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074d774 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074d777u, 3u, 0xc71ffull, 0x0ull);
    {   /* 0074d777 PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d77au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d77a MOV ECX,EAX */
    s3_instruction(c, 0x0074d77cu, 5u, 0x40e8ull, 0x0ull);
    {   /* 0074d77c CALL 0x74d7c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d781u);
        CALL_FN(0074d7c1);
    }
    s3_verify_return(c, 0x0074d781u);
    s3_instruction(c, 0x0074d781u, 2u, 0x2ebull, 0x0ull);
    goto L_0074d785;  /* 0074d781 JMP 0x74d785 */
L_0074d783: ;
    s3_instruction(c, 0x0074d783u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d783 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d785: ;
    s3_instruction(c, 0x0074d785u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d785 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d789u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d78au, 1u, 0x51ull, 0x0ull);
    {   /* 0074d78a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d78bu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d78b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d78cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074d78c MOV ECX,ESP */
    s3_instruction(c, 0x0074d78eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074d78e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074d791u, 2u, 0x16aull, 0x0ull);
    {   /* 0074d791 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d793u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d794u, 5u, 0x7c6e8ull, 0x0ull);
    {   /* 0074d794 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74d799u);
        CALL_FN(0074df5f);
    }
    s3_verify_return(c, 0x0074d799u);
    s3_instruction(c, 0x0074d799u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d799 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d79du, 5u, 0x7a1e8ull, 0x0ull);
    {   /* 0074d79d CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d7a2u);
        CALL_FN(0074df43);
    }
    s3_verify_return(c, 0x0074d7a2u);
    s3_instruction(c, 0x0074d7a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d7a2 MOV ECX,EAX */
    s3_instruction(c, 0x0074d7a4u, 5u, 0x5c8e8ull, 0x0ull);
    {   /* 0074d7a4 CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d7a9u);
        CALL_FN(0074dd71);
    }
    s3_verify_return(c, 0x0074d7a9u);
    TAIL_FN(0074d7a9); return;
}
void fn_0074d7c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d7c1u, 5u, 0xab2fe4b8ull, 0x0ull);
    c->r[0] = 0xab2fe4u;  /* 0074d7c1 MOV EAX,0xab2fe4 */
    s3_instruction(c, 0x0074d7c6u, 5u, 0x3133cde8ull, 0x0ull);
    {   /* 0074d7c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d7cbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d7cbu);
    s3_instruction(c, 0x0074d7cbu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d7cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d7ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d7cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d7cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d7cd MOV ESI,ECX */
    s3_instruction(c, 0x0074d7cfu, 2u, 0xc6aull, 0x0ull);
    {   /* 0074d7cf PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d7d1u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d7d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d7d3u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d7d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d7d4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074d7d4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074d7d7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074d7d7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074d7ddu, 5u, 0x31385ee8ull, 0x0ull);
    {   /* 0074d7dd CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d7e2u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074d7e2u);
    s3_instruction(c, 0x0074d7e2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074d7e2 ADD ESP,0xc */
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
    s3_instruction(c, 0x0074d7e5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d7e5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074d7e8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074d7e8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d7ecu, 4u, 0x146683ull, 0x0ull);
    {   /* 0074d7ec AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d7f0u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074d7f0 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074d7f3u, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074d7f3 MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074d7fau, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074d7fa CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74d800u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d800u);
    s3_instruction(c, 0x0074d800u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d800 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d803u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074d803 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074d806u, 6u, 0xafdf1406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdf14u));  /* 0074d806 MOV dword ptr [ESI],0xafdf14 */
    s3_instruction(c, 0x0074d80cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d80c MOV EAX,ESI */
    s3_instruction(c, 0x0074d80eu, 1u, 0x5eull, 0x0ull);
    {   /* 0074d80e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d80fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d80f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d816u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d816 LEAVE */
    s3_instruction(c, 0x0074d817u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d817 RET 0x4 */
}
void fn_0074d81a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d81au, 1u, 0x56ull, 0x0ull);
    {   /* 0074d81a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d81bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d81b MOV ESI,ECX */
    s3_instruction(c, 0x0074d81du, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074d81d CALL 0x74d83a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d822u);
        CALL_FN(0074d83a);
    }
    s3_verify_return(c, 0x0074d822u);
    s3_instruction(c, 0x0074d822u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074d822 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d827u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d834; }  /* 0074d827 JE 0x74d834 */
    s3_instruction(c, 0x0074d829u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d829 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d82au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d82a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d82fu, 5u, 0xffcb59b9e8ull, 0x0ull);
    {   /* 0074d82f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74d834u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074d834u);
L_0074d834: ;
    s3_instruction(c, 0x0074d834u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d834 MOV EAX,ESI */
    s3_instruction(c, 0x0074d836u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d836 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d837u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d837 RET 0x4 */
}
void fn_0074d83a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d83au, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074d83a MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074d840u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074d840 RET */
}
void fn_0074d841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d841u, 5u, 0xab3002b8ull, 0x0ull);
    c->r[0] = 0xab3002u;  /* 0074d841 MOV EAX,0xab3002 */
    s3_instruction(c, 0x0074d846u, 5u, 0x31334de8ull, 0x0ull);
    {   /* 0074d846 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d84bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d84bu);
    s3_instruction(c, 0x0074d84bu, 1u, 0x53ull, 0x0ull);
    {   /* 0074d84b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d84cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d84c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d84du, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 0074d84d MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074d853u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074d853 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074d855u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0074d855 MOV EBX,ECX */
    s3_instruction(c, 0x0074d857u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d857 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d858u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074d858 MOV ECX,ESI */
    s3_instruction(c, 0x0074d85au, 3u, 0x4050ffull, 0x0ull);
    {   /* 0074d85a CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x74d85du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d85du);
    s3_instruction(c, 0x0074d85du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074d85d MOV EDI,EAX */
    s3_instruction(c, 0x0074d85fu, 2u, 0x646aull, 0x0ull);
    {   /* 0074d85f PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d861u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0074d861 CDQ */
    s3_instruction(c, 0x0074d862u, 1u, 0x59ull, 0x0ull);
    {   /* 0074d862 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d863u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x74d863u);  /* 0074d863 IDIV ECX */
    s3_instruction(c, 0x0074d865u, 5u, 0x7d1b9ull, 0x0ull);
    c->r[1] = 0x7d1u;  /* 0074d865 MOV ECX,0x7d1 */
    s3_instruction(c, 0x0074d86au, 3u, 0x16f883ull, 0x0ull);
    {   /* 0074d86a CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d86du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d873; }  /* 0074d86d JE 0x74d873 */
    s3_instruction(c, 0x0074d86fu, 2u, 0xf93bull, 0x0ull);
    {   /* 0074d86f CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d871u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074d877; }  /* 0074d871 JNE 0x74d877 */
L_0074d873: ;
    s3_instruction(c, 0x0074d873u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0074d873 MOV EAX,ECX */
    s3_instruction(c, 0x0074d875u, 2u, 0x10ebull, 0x0ull);
    goto L_0074d887;  /* 0074d875 JMP 0x74d887 */
L_0074d877: ;
    s3_instruction(c, 0x0074d877u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0074d877 MOV EAX,EDI */
    s3_instruction(c, 0x0074d879u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0074d879 CDQ */
    s3_instruction(c, 0x0074d87au, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0074d87a MOV ECX,0x3e8 */
    s3_instruction(c, 0x0074d87fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x74d87fu);  /* 0074d87f IDIV ECX */
    s3_instruction(c, 0x0074d881u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 0074d881 IMUL EAX,EAX,0x3e8 */
L_0074d887: ;
    s3_instruction(c, 0x0074d887u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074d887 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074d88du, 6u, 0x2710c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2710u);  /* 0074d88d IMUL EAX,EAX,0x2710 */
    s3_instruction(c, 0x0074d893u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074d893 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d895u, 5u, 0x3fc05ull, 0x0ull);
    {   /* 0074d895 ADD EAX,0x3fc */
        uint32_t a_ = c->r[0], b_ = 0x3fcu;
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
    s3_instruction(c, 0x0074d89au, 6u, 0x38b0b939ull, 0x0ull);
    {   /* 0074d89a CMP dword ptr [ECX + 0x38b0],EDI */
        uint32_t ad_ = (c->r[1] + 0x38b0u);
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
    s3_instruction(c, 0x0074d8a0u, 2u, 0x5e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(0074d900); return; }  /* 0074d8a0 JLE 0x74d900 */
    s3_instruction(c, 0x0074d8a2u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0074d8a2 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x0074d8a5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d8b3; }  /* 0074d8a5 JE 0x74d8b3 */
    s3_instruction(c, 0x0074d8a7u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d8a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d8a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d8a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074d8aa MOV ECX,ESI */
    s3_instruction(c, 0x0074d8acu, 5u, 0x2196c9e8ull, 0x0ull);
    {   /* 0074d8ac CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d8b1u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074d8b1u);
    s3_instruction(c, 0x0074d8b1u, 2u, 0x4febull, 0x0ull);
    TAIL_FN(0074d902); return;  /* 0074d8b1 JMP 0x74d902 */
L_0074d8b3: ;
    s3_instruction(c, 0x0074d8b3u, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074d8b3 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d8b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d8bau, 5u, 0xffcb57a6e8ull, 0x0ull);
    {   /* 0074d8ba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d8bfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074d8bfu);
    s3_instruction(c, 0x0074d8bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d8bf MOV ECX,EAX */
    s3_instruction(c, 0x0074d8c1u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0074d8c1 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0074d8c4u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0074d8c4 CMP ECX,EDI */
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
    s3_instruction(c, 0x0074d8c6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0074d8c6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0074d8c9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d8d5; }  /* 0074d8c9 JE 0x74d8d5 */
    s3_instruction(c, 0x0074d8cbu, 3u, 0xc73ffull, 0x0ull);
    {   /* 0074d8cb PUSH dword ptr [EBX + 0xc] */
        uint32_t v_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8ceu, 5u, 0x40e8ull, 0x0ull);
    {   /* 0074d8ce CALL 0x74d913 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d8d3u);
        CALL_FN(0074d913);
    }
    s3_verify_return(c, 0x0074d8d3u);
    s3_instruction(c, 0x0074d8d3u, 2u, 0x2ebull, 0x0ull);
    goto L_0074d8d7;  /* 0074d8d3 JMP 0x74d8d7 */
L_0074d8d5: ;
    s3_instruction(c, 0x0074d8d5u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d8d5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d8d7: ;
    s3_instruction(c, 0x0074d8d7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d8d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d8dbu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d8db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8dcu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d8dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8ddu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d8dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8deu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074d8de MOV ECX,ESP */
    s3_instruction(c, 0x0074d8e0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074d8e0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074d8e3u, 2u, 0x16aull, 0x0ull);
    {   /* 0074d8e3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d8e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8e6u, 5u, 0x674e8ull, 0x0ull);
    {   /* 0074d8e6 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74d8ebu);
        CALL_FN(0074df5f);
    }
    s3_verify_return(c, 0x0074d8ebu);
    s3_instruction(c, 0x0074d8ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d8eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d8efu, 5u, 0x64fe8ull, 0x0ull);
    {   /* 0074d8ef CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d8f4u);
        CALL_FN(0074df43);
    }
    s3_verify_return(c, 0x0074d8f4u);
    s3_instruction(c, 0x0074d8f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d8f4 MOV ECX,EAX */
    s3_instruction(c, 0x0074d8f6u, 5u, 0x476e8ull, 0x0ull);
    {   /* 0074d8f6 CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d8fbu);
        CALL_FN(0074dd71);
    }
    s3_verify_return(c, 0x0074d8fbu);
    s3_instruction(c, 0x0074d8fbu, 2u, 0x16aull, 0x0ull);
    {   /* 0074d8fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d8fdu, 1u, 0x58ull, 0x0ull);
    {   /* 0074d8fd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074d8feu, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(0074d902); return;  /* 0074d8fe JMP 0x74d902 */
}
static void body_0074d900(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74d902u: goto L_0074d902;
    default: break;
    }
    s3_instruction(c, 0x0074d900u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d900 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d902: ;
    s3_instruction(c, 0x0074d902u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d902 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d905u, 1u, 0x5full, 0x0ull);
    {   /* 0074d905 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074d906u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d906 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d907u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d907 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d90eu, 1u, 0x5bull, 0x0ull);
    {   /* 0074d90e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074d90fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d90f LEAVE */
    s3_instruction(c, 0x0074d910u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d910 RET 0x4 */
}
void fn_0074d900(X86 *RECOMP_CTX c) { body_0074d900(c, 0u); }
void fn_0074d902(X86 *RECOMP_CTX c) { body_0074d900(c, 0x74d902u); }
void fn_0074d913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d913u, 5u, 0xab3014b8ull, 0x0ull);
    c->r[0] = 0xab3014u;  /* 0074d913 MOV EAX,0xab3014 */
    s3_instruction(c, 0x0074d918u, 5u, 0x31327be8ull, 0x0ull);
    {   /* 0074d918 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d91du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d91du);
    s3_instruction(c, 0x0074d91du, 1u, 0x51ull, 0x0ull);
    {   /* 0074d91d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d91eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d91e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d91fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d91f MOV ESI,ECX */
    s3_instruction(c, 0x0074d921u, 2u, 0xc6aull, 0x0ull);
    {   /* 0074d921 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d923u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d923 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d925u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d925 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d926u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074d926 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074d929u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074d929 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074d92fu, 5u, 0x31370ce8ull, 0x0ull);
    {   /* 0074d92f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d934u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074d934u);
    s3_instruction(c, 0x0074d934u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074d934 ADD ESP,0xc */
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
    s3_instruction(c, 0x0074d937u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d937 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074d93au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074d93a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d93eu, 4u, 0x146683ull, 0x0ull);
    {   /* 0074d93e AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d942u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074d942 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074d945u, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074d945 MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074d94cu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074d94c CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74d952u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d952u);
    s3_instruction(c, 0x0074d952u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d952 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d955u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074d955 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074d958u, 6u, 0xafdef806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdef8u));  /* 0074d958 MOV dword ptr [ESI],0xafdef8 */
    s3_instruction(c, 0x0074d95eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d95e MOV EAX,ESI */
    s3_instruction(c, 0x0074d960u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d960 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d961u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d961 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d968u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d968 LEAVE */
    s3_instruction(c, 0x0074d969u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d969 RET 0x4 */
}
void fn_0074d96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d96cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d96c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d96du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d96d MOV ESI,ECX */
    s3_instruction(c, 0x0074d96fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074d96f CALL 0x74d98c */
        c->r[4] -= 4; wr32(c->r[4], 0x74d974u);
        CALL_FN(0074d98c);
    }
    s3_verify_return(c, 0x0074d974u);
    s3_instruction(c, 0x0074d974u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074d974 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d979u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d986; }  /* 0074d979 JE 0x74d986 */
    s3_instruction(c, 0x0074d97bu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d97b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d97cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d97c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d981u, 5u, 0xffcb5867e8ull, 0x0ull);
    {   /* 0074d981 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74d986u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074d986u);
L_0074d986: ;
    s3_instruction(c, 0x0074d986u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d986 MOV EAX,ESI */
    s3_instruction(c, 0x0074d988u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d988 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d989u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d989 RET 0x4 */
}
void fn_0074d98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d98cu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074d98c MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074d992u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074d992 RET */
}
void fn_0074dd71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074dd71u, 5u, 0xab305cb8ull, 0x0ull);
    c->r[0] = 0xab305cu;  /* 0074dd71 MOV EAX,0xab305c */
    s3_instruction(c, 0x0074dd76u, 5u, 0x312e1de8ull, 0x0ull);
    {   /* 0074dd76 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dd7bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074dd7bu);
    s3_instruction(c, 0x0074dd7bu, 1u, 0x51ull, 0x0ull);
    {   /* 0074dd7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dd7cu, 1u, 0x51ull, 0x0ull);
    {   /* 0074dd7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dd7du, 1u, 0x53ull, 0x0ull);
    {   /* 0074dd7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dd7eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074dd7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dd7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074dd7f MOV ESI,ECX */
    s3_instruction(c, 0x0074dd81u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074dd81 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dd83u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074dd83 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074dd86u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0074dd86 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0074dd89u, 3u, 0x3c5e39ull, 0x0ull);
    {   /* 0074dd89 CMP dword ptr [ESI + 0x3c],EBX */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x0074dd8cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074dd8c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074dd90u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dd9d; }  /* 0074dd90 JE 0x74dd9d */
    s3_instruction(c, 0x0074dd92u, 3u, 0x4476ffull, 0x0ull);
    {   /* 0074dd92 PUSH dword ptr [ESI + 0x44] */
        uint32_t v_ = rd32((c->r[6] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dd95u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0074dd95 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074dd98u, 5u, 0x1e7e8ull, 0x0ull);
    {   /* 0074dd98 CALL 0x74df84 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dd9du);
        recomp_call(c, 0x74df84u);
    }
    s3_verify_return(c, 0x0074dd9du);
L_0074dd9d: ;
    s3_instruction(c, 0x0074dd9du, 3u, 0x105d39ull, 0x0ull);
    {   /* 0074dd9d CMP dword ptr [EBP + 0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0074dda0u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074ddc0; }  /* 0074dda0 JNE 0x74ddc0 */
    s3_instruction(c, 0x0074dda2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074dda2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074dda5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0074dda5 CMP ECX,EBX */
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
    s3_instruction(c, 0x0074dda7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ddb0; }  /* 0074dda7 JE 0x74ddb0 */
    s3_instruction(c, 0x0074dda9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074dda9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074ddabu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074ddab CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74ddaeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074ddaeu);
    s3_instruction(c, 0x0074ddaeu, 2u, 0x3ebull, 0x0ull);
    goto L_0074ddb3;  /* 0074ddae JMP 0x74ddb3 */
L_0074ddb0: ;
    s3_instruction(c, 0x0074ddb0u, 3u, 0xffc883ull, 0x0ull);
    {   /* 0074ddb0 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074ddb3: ;
    s3_instruction(c, 0x0074ddb3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0074ddb3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0074ddb6u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0074ddb6 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0074ddb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0074ddb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ddb9u, 3u, 0x1452ffull, 0x0ull);
    {   /* 0074ddb9 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x74ddbcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074ddbcu);
    s3_instruction(c, 0x0074ddbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074ddbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ddbeu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ddd3; }  /* 0074ddbe JE 0x74ddd3 */
L_0074ddc0: ;
    s3_instruction(c, 0x0074ddc0u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0074ddc0 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0074ddc3u, 5u, 0x6e5e8ull, 0x0ull);
    {   /* 0074ddc3 CALL 0x74e4ad */
        c->r[4] -= 4; wr32(c->r[4], 0x74ddc8u);
        CALL_FN(0074e4ad);
    }
    s3_verify_return(c, 0x0074ddc8u);
    s3_instruction(c, 0x0074ddc8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0074ddc8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074ddcbu, 1u, 0x51ull, 0x0ull);
    {   /* 0074ddcb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ddccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074ddcc MOV ECX,EAX */
    s3_instruction(c, 0x0074ddceu, 5u, 0x1b1e8ull, 0x0ull);
    {   /* 0074ddce CALL 0x74df84 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ddd3u);
        recomp_call(c, 0x74df84u);
    }
    s3_verify_return(c, 0x0074ddd3u);
L_0074ddd3: ;
    s3_instruction(c, 0x0074ddd3u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0074ddd3 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0074ddd6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0074ddd6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0074ddd9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dde7; }  /* 0074ddd9 JE 0x74dde7 */
    s3_instruction(c, 0x0074dddbu, 1u, 0x53ull, 0x0ull);
    {   /* 0074dddb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dddcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0074dddc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074dddfu, 5u, 0x2e2e8ull, 0x0ull);
    {   /* 0074dddf CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dde4u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074dde4u);
    s3_instruction(c, 0x0074dde4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0074dde4 MOV dword ptr [EBP + -0x10],EBX */
L_0074dde7: ;
    s3_instruction(c, 0x0074dde7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074dde7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ddebu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0074ddeb CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x0074ddeeu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ddf9; }  /* 0074ddee JE 0x74ddf9 */
    s3_instruction(c, 0x0074ddf0u, 1u, 0x53ull, 0x0ull);
    {   /* 0074ddf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ddf1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0074ddf1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074ddf4u, 5u, 0x2cde8ull, 0x0ull);
    {   /* 0074ddf4 CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ddf9u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074ddf9u);
L_0074ddf9: ;
    s3_instruction(c, 0x0074ddf9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074ddf9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074ddfcu, 1u, 0x5eull, 0x0ull);
    {   /* 0074ddfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074ddfdu, 1u, 0x5bull, 0x0ull);
    {   /* 0074ddfd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074ddfeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074ddfe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074de05u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074de05 LEAVE */
    s3_instruction(c, 0x0074de06u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0074de06 RET 0xc */
}
void fn_0074df43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074df43u, 5u, 0xbec1f8a1ull, 0x0ull);
    c->r[0] = rd32(0xbec1f8u);  /* 0074df43 MOV EAX,dword ptr [0xbec1f8] */
    s3_instruction(c, 0x0074df48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074df48 RET */
}
void fn_0074df5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074df5fu, 5u, 0x8247c83ull, 0x0ull);
    {   /* 0074df5f CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x0074df64u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0074df64 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0074df68u, 1u, 0x56ull, 0x0ull);
    {   /* 0074df68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074df69u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074df69 MOV ESI,ECX */
    s3_instruction(c, 0x0074df6bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0074df6b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0074df6eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074df7e; }  /* 0074df6e JE 0x74df7e */
    s3_instruction(c, 0x0074df70u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074df70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074df72u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074df7e; }  /* 0074df72 JE 0x74df7e */
    s3_instruction(c, 0x0074df74u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0074df74 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0074df77u, 1u, 0x50ull, 0x0ull);
    {   /* 0074df77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074df78u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0074df78 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x74df7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074df7eu);
L_0074df7e: ;
    s3_instruction(c, 0x0074df7eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074df7e MOV EAX,ESI */
    s3_instruction(c, 0x0074df80u, 1u, 0x5eull, 0x0ull);
    {   /* 0074df80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074df81u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074df81 RET 0x8 */
}
void fn_0074e019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e019u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e01au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e01a MOV ESI,ECX */
    s3_instruction(c, 0x0074e01cu, 6u, 0xafdef406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdef4u));  /* 0074e01c MOV dword ptr [ESI],0xafdef4 */
    s3_instruction(c, 0x0074e022u, 5u, 0x268e8ull, 0x0ull);
    {   /* 0074e022 CALL 0x74e28f */
        c->r[4] -= 4; wr32(c->r[4], 0x74e027u);
        recomp_call(c, 0x74e28fu);
    }
    s3_verify_return(c, 0x0074e027u);
    s3_instruction(c, 0x0074e027u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074e027 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e02cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074e039; }  /* 0074e02c JE 0x74e039 */
    s3_instruction(c, 0x0074e02eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074e02e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e02fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074e02f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074e034u, 5u, 0xffcb51b4e8ull, 0x0ull);
    {   /* 0074e034 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74e039u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074e039u);
L_0074e039: ;
    s3_instruction(c, 0x0074e039u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074e039 MOV EAX,ESI */
    s3_instruction(c, 0x0074e03bu, 1u, 0x5eull, 0x0ull);
    {   /* 0074e03b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e03cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e03c RET 0x4 */
}
void fn_0074e03f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e03fu, 1u, 0x56ull, 0x0ull);
    {   /* 0074e03f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e040u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e040 MOV ESI,ECX */
    s3_instruction(c, 0x0074e042u, 6u, 0xafdef006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdef0u));  /* 0074e042 MOV dword ptr [ESI],0xafdef0 */
    s3_instruction(c, 0x0074e048u, 5u, 0x426e8ull, 0x0ull);
    {   /* 0074e048 CALL 0x74e473 */
        c->r[4] -= 4; wr32(c->r[4], 0x74e04du);
        recomp_call(c, 0x74e473u);
    }
    s3_verify_return(c, 0x0074e04du);
    s3_instruction(c, 0x0074e04du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074e04d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e052u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074e05f; }  /* 0074e052 JE 0x74e05f */
    s3_instruction(c, 0x0074e054u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e054 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e055u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074e055 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074e05au, 5u, 0xffcb518ee8ull, 0x0ull);
    {   /* 0074e05a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74e05fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074e05fu);
L_0074e05f: ;
    s3_instruction(c, 0x0074e05fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074e05f MOV EAX,ESI */
    s3_instruction(c, 0x0074e061u, 1u, 0x5eull, 0x0ull);
    {   /* 0074e061 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e062u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e062 RET 0x4 */
}
void fn_0074e065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e065u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e065 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e066u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e066 MOV ESI,ECX */
    s3_instruction(c, 0x0074e068u, 6u, 0xafdeec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdeecu));  /* 0074e068 MOV dword ptr [ESI],0xafdeec */
    s3_instruction(c, 0x0074e06eu, 5u, 0x58ae8ull, 0x0ull);
    {   /* 0074e06e CALL 0x74e5fd */
        c->r[4] -= 4; wr32(c->r[4], 0x74e073u);
        CALL_FN(0074e5fd);
    }
    s3_verify_return(c, 0x0074e073u);
    s3_instruction(c, 0x0074e073u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074e073 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e078u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074e085; }  /* 0074e078 JE 0x74e085 */
    s3_instruction(c, 0x0074e07au, 1u, 0x56ull, 0x0ull);
    {   /* 0074e07a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e07bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074e07b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074e080u, 5u, 0xffcb5168e8ull, 0x0ull);
    {   /* 0074e080 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74e085u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074e085u);
L_0074e085: ;
    s3_instruction(c, 0x0074e085u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074e085 MOV EAX,ESI */
    s3_instruction(c, 0x0074e087u, 1u, 0x5eull, 0x0ull);
    {   /* 0074e087 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e088u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e088 RET 0x4 */
}
void fn_0074e4ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e4adu, 1u, 0x56ull, 0x0ull);
    {   /* 0074e4ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e4aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e4ae MOV ESI,ECX */
    s3_instruction(c, 0x0074e4b0u, 2u, 0x6aull, 0x0ull);
    {   /* 0074e4b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e4b2u, 3u, 0x1076ffull, 0x0ull);
    {   /* 0074e4b2 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e4b5u, 5u, 0x1ad9e8ull, 0x0ull);
    {   /* 0074e4b5 CALL 0x74ff93 */
        c->r[4] -= 4; wr32(c->r[4], 0x74e4bau);
        CALL_FN(0074ff93);
    }
    s3_verify_return(c, 0x0074e4bau);
    s3_instruction(c, 0x0074e4bau, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0074e4ba MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0074e4bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 0074e4bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e4bfu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e4c6; }  /* 0074e4bf JNE 0x74e4c6 */
    s3_instruction(c, 0x0074e4c1u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074e4c1 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074e4c4u, 2u, 0x20ebull, 0x0ull);
    goto L_0074e4e6;  /* 0074e4c4 JMP 0x74e4e6 */
L_0074e4c6: ;
    s3_instruction(c, 0x0074e4c6u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0074e4c6 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0074e4c9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e4c9 NEG EAX */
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
    s3_instruction(c, 0x0074e4cbu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e4cb SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e4cdu, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e4cd AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e4cfu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0074e4cf MOV EDX,ECX */
    s3_instruction(c, 0x0074e4d1u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0074e4d1 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0074e4d4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e4d4 NEG EDX */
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
    s3_instruction(c, 0x0074e4d6u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e4d6 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e4d8u, 2u, 0xd123ull, 0x0ull);
    {   /* 0074e4d8 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e4dau, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0074e4da MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0074e4ddu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0074e4dd LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e4e0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e4e0 NEG EAX */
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
    s3_instruction(c, 0x0074e4e2u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e4e2 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e4e4u, 2u, 0xc123ull, 0x0ull);
    {   /* 0074e4e4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074e4e6: ;
    s3_instruction(c, 0x0074e4e6u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0074e4e6 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0074e4e9u, 1u, 0x5eull, 0x0ull);
    {   /* 0074e4e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e4eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074e4ea RET */
}
void fn_0074e5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e5fdu, 1u, 0x56ull, 0x0ull);
    {   /* 0074e5fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e5feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e5fe MOV ESI,ECX */
    s3_instruction(c, 0x0074e600u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0074e600 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0074e603u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074e603 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e605u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074e629; }  /* 0074e605 JE 0x74e629 */
    s3_instruction(c, 0x0074e607u, 1u, 0x57ull, 0x0ull);
    {   /* 0074e607 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0074e608: ;
    s3_instruction(c, 0x0074e608u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0074e608 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0074e60bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e60b NEG EAX */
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
    s3_instruction(c, 0x0074e60du, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e60d SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e60fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0074e60f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e611u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0074e611 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074e614u, 1u, 0x50ull, 0x0ull);
    {   /* 0074e614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e615u, 5u, 0xffcb4714e8ull, 0x0ull);
    {   /* 0074e615 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x74e61au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0074e61au);
    s3_instruction(c, 0x0074e61au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0074e61a MOV EAX,EDI */
    s3_instruction(c, 0x0074e61cu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0074e61c ADD EDI,0x10 */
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
    s3_instruction(c, 0x0074e61fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e61f NEG EAX */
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
    s3_instruction(c, 0x0074e621u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e621 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e623u, 2u, 0xc723ull, 0x0ull);
    {   /* 0074e623 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e625u, 1u, 0x59ull, 0x0ull);
    {   /* 0074e625 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074e626u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074e608; }  /* 0074e626 JNE 0x74e608 */
    s3_instruction(c, 0x0074e628u, 1u, 0x5full, 0x0ull);
    {   /* 0074e628 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0074e629: ;
    s3_instruction(c, 0x0074e629u, 4u, 0x106683ull, 0x0ull);
    {   /* 0074e629 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e62du, 4u, 0xc6683ull, 0x0ull);
    {   /* 0074e62d AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e631u, 4u, 0x86683ull, 0x0ull);
    {   /* 0074e631 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e635u, 1u, 0x5eull, 0x0ull);
    {   /* 0074e635 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e636u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074e636 RET */
}
void fn_0074ff93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074ff93u, 1u, 0x56ull, 0x0ull);
    {   /* 0074ff93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ff94u, 2u, 0x6aull, 0x0ull);
    {   /* 0074ff94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ff96u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074ff96 MOV ESI,ECX */
    s3_instruction(c, 0x0074ff98u, 5u, 0x17a2e8ull, 0x0ull);
    {   /* 0074ff98 CALL 0x75173f */
        c->r[4] -= 4; wr32(c->r[4], 0x74ff9du);
        CALL_FN(0075173f);
    }
    s3_verify_return(c, 0x0074ff9du);
    s3_instruction(c, 0x0074ff9du, 1u, 0x59ull, 0x0ull);
    {   /* 0074ff9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074ff9eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0074ff9e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0074ffa2u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0074ffa2 MOV EDX,ECX */
    s3_instruction(c, 0x0074ffa4u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0074ffa4 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0074ffa7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074ffa7 NEG EDX */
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
    s3_instruction(c, 0x0074ffa9u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074ffa9 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074ffabu, 2u, 0xd123ull, 0x0ull);
    {   /* 0074ffab AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ffadu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0074ffad MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0074ffb1u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0074ffb1 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0074ffb4u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0074ffb4 MOV EDX,ECX */
    s3_instruction(c, 0x0074ffb6u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0074ffb6 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0074ffb9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074ffb9 NEG EDX */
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
    s3_instruction(c, 0x0074ffbbu, 2u, 0xd21bull, 0x0ull);
    {   /* 0074ffbb SBB EDX,EDX */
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
    s3_instruction(c, 0x0074ffbdu, 2u, 0xd123ull, 0x0ull);
    {   /* 0074ffbd AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ffbfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0074ffbf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0074ffc2u, 3u, 0x846ffull, 0x0ull);
    {   /* 0074ffc2 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0074ffc5u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0074ffc5 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074ffc8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074ffc8 NEG EAX */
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
    s3_instruction(c, 0x0074ffcau, 2u, 0xc01bull, 0x0ull);
    {   /* 0074ffca SBB EAX,EAX */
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
    s3_instruction(c, 0x0074ffccu, 2u, 0xc123ull, 0x0ull);
    {   /* 0074ffcc AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ffceu, 1u, 0x5eull, 0x0ull);
    {   /* 0074ffce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074ffcfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074ffcf RET 0x8 */
}
