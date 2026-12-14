#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009722a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009722a9u, 1u, 0x56ull, 0x0ull);
    {   /* 009722a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009722aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009722aa MOV ESI,ECX */
    s3_instruction(c, 0x009722acu, 5u, 0x18e8ull, 0x0ull);
    {   /* 009722ac CALL 0x9722c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9722b1u);
        CALL_FN(009722c9);
    }
    s3_verify_return(c, 0x009722b1u);
    s3_instruction(c, 0x009722b1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009722b1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009722b6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009722c3; }  /* 009722b6 JE 0x9722c3 */
    s3_instruction(c, 0x009722b8u, 1u, 0x56ull, 0x0ull);
    {   /* 009722b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009722b9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009722b9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009722beu, 5u, 0xffa90f2ae8ull, 0x0ull);
    {   /* 009722be CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9722c3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009722c3u);
L_009722c3: ;
    s3_instruction(c, 0x009722c3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009722c3 MOV EAX,ESI */
    s3_instruction(c, 0x009722c5u, 1u, 0x5eull, 0x0ull);
    {   /* 009722c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009722c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009722c6 RET 0x4 */
}
void fn_009722c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009722c9u, 5u, 0xadfd90b8ull, 0x0ull);
    c->r[0] = 0xadfd90u;  /* 009722c9 MOV EAX,0xadfd90 */
    s3_instruction(c, 0x009722ceu, 5u, 0xee8c5e8ull, 0x0ull);
    {   /* 009722ce CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9722d3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009722d3u);
    s3_instruction(c, 0x009722d3u, 1u, 0x51ull, 0x0ull);
    {   /* 009722d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009722d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009722d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009722d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009722d5 MOV ESI,ECX */
    s3_instruction(c, 0x009722d7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009722d7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009722dau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009722da AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009722deu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 009722de LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009722e1u, 5u, 0x1233e8ull, 0x0ull);
    {   /* 009722e1 CALL 0x973519 */
        c->r[4] -= 4; wr32(c->r[4], 0x9722e6u);
        recomp_call(c, 0x973519u);
    }
    s3_verify_return(c, 0x009722e6u);
    s3_instruction(c, 0x009722e6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009722e6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009722e9u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009722e9 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009722efu, 1u, 0x5eull, 0x0ull);
    {   /* 009722ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009722f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009722f0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009722f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009722f7 LEAVE */
    s3_instruction(c, 0x009722f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009722f8 RET */
}
void fn_00974701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00974701u, 1u, 0x56ull, 0x0ull);
    {   /* 00974701 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00974702u, 1u, 0x57ull, 0x0ull);
    {   /* 00974702 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00974703u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00974703 MOV EDI,ECX */
    s3_instruction(c, 0x00974705u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00974705 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00974708u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00974708 MOV ECX,ESI */
    s3_instruction(c, 0x0097470au, 5u, 0xffa8ea57e8ull, 0x0ull);
    {   /* 0097470a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x97470fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0097470fu);
    s3_instruction(c, 0x0097470fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0097470f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00974712u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00974712 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00974716u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00974716 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00974718u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00974718 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0097471bu, 3u, 0x44effull, 0x0ull);
    {   /* 0097471b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0097471eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00974723; }  /* 0097471e JNE 0x974723 */
    s3_instruction(c, 0x00974720u, 3u, 0x2683ull, 0x0ull);
    {   /* 00974720 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00974723: ;
    s3_instruction(c, 0x00974723u, 1u, 0x5full, 0x0ull);
    {   /* 00974723 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00974724u, 1u, 0x5eull, 0x0ull);
    {   /* 00974724 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00974725u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00974725 RET 0x4 */
}
void fn_00974728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00974728u, 1u, 0x56ull, 0x0ull);
    {   /* 00974728 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00974729u, 1u, 0x57ull, 0x0ull);
    {   /* 00974729 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097472au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0097472a MOV EDI,ECX */
    s3_instruction(c, 0x0097472cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0097472c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0097472fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097472f MOV ECX,ESI */
    s3_instruction(c, 0x00974731u, 5u, 0xffa8ea30e8ull, 0x0ull);
    {   /* 00974731 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x974736u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00974736u);
    s3_instruction(c, 0x00974736u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00974736 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00974739u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00974739 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0097473du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0097473d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0097473fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0097473f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00974742u, 3u, 0x44effull, 0x0ull);
    {   /* 00974742 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00974745u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0097474a; }  /* 00974745 JNE 0x97474a */
    s3_instruction(c, 0x00974747u, 3u, 0x2683ull, 0x0ull);
    {   /* 00974747 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0097474a: ;
    s3_instruction(c, 0x0097474au, 1u, 0x5full, 0x0ull);
    {   /* 0097474a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0097474bu, 1u, 0x5eull, 0x0ull);
    {   /* 0097474b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097474cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097474c RET 0x4 */
}
void fn_00975de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00975de3u, 1u, 0x56ull, 0x0ull);
    {   /* 00975de3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975de4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00975de4 MOV ESI,ECX */
    s3_instruction(c, 0x00975de6u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00975de6 CALL 0x975e25 */
        c->r[4] -= 4; wr32(c->r[4], 0x975debu);
        CALL_FN(00975e25);
    }
    s3_verify_return(c, 0x00975debu);
    s3_instruction(c, 0x00975debu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00975deb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00975df0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00975dfe; }  /* 00975df0 JE 0x975dfe */
    s3_instruction(c, 0x00975df2u, 6u, 0xbf69780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6978u);  /* 00975df2 MOV ECX,dword ptr [0xbf6978] */
    s3_instruction(c, 0x00975df8u, 1u, 0x56ull, 0x0ull);
    {   /* 00975df8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975df9u, 5u, 0xffffe903e8ull, 0x0ull);
    {   /* 00975df9 CALL 0x974701 */
        c->r[4] -= 4; wr32(c->r[4], 0x975dfeu);
        CALL_FN(00974701);
    }
    s3_verify_return(c, 0x00975dfeu);
L_00975dfe: ;
    s3_instruction(c, 0x00975dfeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00975dfe MOV EAX,ESI */
    s3_instruction(c, 0x00975e00u, 1u, 0x5eull, 0x0ull);
    {   /* 00975e00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00975e01u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00975e01 RET 0x4 */
}
void fn_00975e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00975e04u, 1u, 0x56ull, 0x0ull);
    {   /* 00975e04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00975e05 MOV ESI,ECX */
    s3_instruction(c, 0x00975e07u, 5u, 0x60e8ull, 0x0ull);
    {   /* 00975e07 CALL 0x975e6c */
        c->r[4] -= 4; wr32(c->r[4], 0x975e0cu);
        CALL_FN(00975e6c);
    }
    s3_verify_return(c, 0x00975e0cu);
    s3_instruction(c, 0x00975e0cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00975e0c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00975e11u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00975e1f; }  /* 00975e11 JE 0x975e1f */
    s3_instruction(c, 0x00975e13u, 6u, 0xbf69740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6974u);  /* 00975e13 MOV ECX,dword ptr [0xbf6974] */
    s3_instruction(c, 0x00975e19u, 1u, 0x56ull, 0x0ull);
    {   /* 00975e19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e1au, 5u, 0xffffe909e8ull, 0x0ull);
    {   /* 00975e1a CALL 0x974728 */
        c->r[4] -= 4; wr32(c->r[4], 0x975e1fu);
        CALL_FN(00974728);
    }
    s3_verify_return(c, 0x00975e1fu);
L_00975e1f: ;
    s3_instruction(c, 0x00975e1fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00975e1f MOV EAX,ESI */
    s3_instruction(c, 0x00975e21u, 1u, 0x5eull, 0x0ull);
    {   /* 00975e21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00975e22u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00975e22 RET 0x4 */
}
void fn_00975e25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00975e25u, 5u, 0xadfe1cb8ull, 0x0ull);
    c->r[0] = 0xadfe1cu;  /* 00975e25 MOV EAX,0xadfe1c */
    s3_instruction(c, 0x00975e2au, 5u, 0xead69e8ull, 0x0ull);
    {   /* 00975e2a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x975e2fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00975e2fu);
    s3_instruction(c, 0x00975e2fu, 1u, 0x51ull, 0x0ull);
    {   /* 00975e2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e30u, 1u, 0x56ull, 0x0ull);
    {   /* 00975e30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e31u, 1u, 0x57ull, 0x0ull);
    {   /* 00975e31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e32u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00975e32 MOV EDI,ECX */
    s3_instruction(c, 0x00975e34u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00975e34 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00975e37u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00975e37 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00975e3bu, 4u, 0x107f83ull, 0x0ull);
    {   /* 00975e3b CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00975e3fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00975e3f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00975e42u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00975e51; }  /* 00975e42 JE 0x975e51 */
    s3_instruction(c, 0x00975e44u, 2u, 0x6aull, 0x0ull);
    {   /* 00975e44 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e46u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00975e46 MOV ECX,ESI */
    s3_instruction(c, 0x00975e48u, 5u, 0xffbc9abae8ull, 0x0ull);
    {   /* 00975e48 CALL 0x53f907 */
        c->r[4] -= 4; wr32(c->r[4], 0x975e4du);
        recomp_call(c, 0x53f907u);
    }
    s3_verify_return(c, 0x00975e4du);
    s3_instruction(c, 0x00975e4du, 4u, 0x46683ull, 0x0ull);
    {   /* 00975e4d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00975e51: ;
    s3_instruction(c, 0x00975e51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00975e51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00975e54u, 6u, 0xb3d7ac07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb3d7acu));  /* 00975e54 MOV dword ptr [EDI],0xb3d7ac */
    s3_instruction(c, 0x00975e5au, 1u, 0x5full, 0x0ull);
    {   /* 00975e5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00975e5bu, 1u, 0x5eull, 0x0ull);
    {   /* 00975e5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00975e5cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00975e5c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00975e63u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00975e63 LEAVE */
    s3_instruction(c, 0x00975e64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00975e64 RET */
}
void fn_00975e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00975e6cu, 5u, 0xadfe30b8ull, 0x0ull);
    c->r[0] = 0xadfe30u;  /* 00975e6c MOV EAX,0xadfe30 */
    s3_instruction(c, 0x00975e71u, 5u, 0xead22e8ull, 0x0ull);
    {   /* 00975e71 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x975e76u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00975e76u);
    s3_instruction(c, 0x00975e76u, 1u, 0x51ull, 0x0ull);
    {   /* 00975e76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e77u, 1u, 0x56ull, 0x0ull);
    {   /* 00975e77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00975e78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00975e78 MOV ESI,ECX */
    s3_instruction(c, 0x00975e7au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00975e7a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00975e7du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00975e7d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00975e81u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00975e81 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00975e84u, 6u, 0xaf66b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66b0u));  /* 00975e84 MOV dword ptr [ECX],0xaf66b0 */
    s3_instruction(c, 0x00975e8au, 5u, 0xffc67442e8ull, 0x0ull);
    {   /* 00975e8a CALL 0x5dd2d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x975e8fu);
        recomp_call(c, 0x5dd2d1u);
    }
    s3_verify_return(c, 0x00975e8fu);
    s3_instruction(c, 0x00975e8fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00975e8f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00975e92u, 6u, 0xb3d7b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7b4u));  /* 00975e92 MOV dword ptr [ESI],0xb3d7b4 */
    s3_instruction(c, 0x00975e98u, 1u, 0x5eull, 0x0ull);
    {   /* 00975e98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00975e99u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00975e99 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00975ea0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00975ea0 LEAVE */
    s3_instruction(c, 0x00975ea1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00975ea1 RET */
}
void fn_00977b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977b39u, 1u, 0x56ull, 0x0ull);
    {   /* 00977b39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977b3au, 1u, 0x57ull, 0x0ull);
    {   /* 00977b3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977b3bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00977b3b MOV EDI,ECX */
    s3_instruction(c, 0x00977b3du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00977b3d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00977b40u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00977b40 MOV ECX,ESI */
    s3_instruction(c, 0x00977b42u, 5u, 0xffa8b61fe8ull, 0x0ull);
    {   /* 00977b42 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x977b47u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00977b47u);
    s3_instruction(c, 0x00977b47u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00977b47 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00977b4au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00977b4a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00977b4eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00977b4e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00977b50u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00977b50 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00977b53u, 3u, 0x44effull, 0x0ull);
    {   /* 00977b53 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00977b56u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00977b5b; }  /* 00977b56 JNE 0x977b5b */
    s3_instruction(c, 0x00977b58u, 3u, 0x2683ull, 0x0ull);
    {   /* 00977b58 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00977b5b: ;
    s3_instruction(c, 0x00977b5bu, 1u, 0x5full, 0x0ull);
    {   /* 00977b5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00977b5cu, 1u, 0x5eull, 0x0ull);
    {   /* 00977b5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977b5du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977b5d RET 0x4 */
}
void fn_00977ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977ba5u, 1u, 0x56ull, 0x0ull);
    {   /* 00977ba5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977ba6u, 1u, 0x57ull, 0x0ull);
    {   /* 00977ba6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977ba7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00977ba7 MOV EDI,ECX */
    s3_instruction(c, 0x00977ba9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00977ba9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00977bacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00977bac MOV ECX,ESI */
    s3_instruction(c, 0x00977baeu, 5u, 0xffa8b5b3e8ull, 0x0ull);
    {   /* 00977bae CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x977bb3u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00977bb3u);
    s3_instruction(c, 0x00977bb3u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00977bb3 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00977bb6u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00977bb6 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00977bbau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00977bba MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00977bbcu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00977bbc MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00977bbfu, 3u, 0x44effull, 0x0ull);
    {   /* 00977bbf DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00977bc2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00977bc7; }  /* 00977bc2 JNE 0x977bc7 */
    s3_instruction(c, 0x00977bc4u, 3u, 0x2683ull, 0x0ull);
    {   /* 00977bc4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00977bc7: ;
    s3_instruction(c, 0x00977bc7u, 1u, 0x5full, 0x0ull);
    {   /* 00977bc7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00977bc8u, 1u, 0x5eull, 0x0ull);
    {   /* 00977bc8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977bc9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977bc9 RET 0x4 */
}
void fn_00977c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977c11u, 1u, 0x56ull, 0x0ull);
    {   /* 00977c11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977c12u, 1u, 0x57ull, 0x0ull);
    {   /* 00977c12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977c13u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00977c13 MOV EDI,ECX */
    s3_instruction(c, 0x00977c15u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00977c15 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00977c18u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00977c18 MOV ECX,ESI */
    s3_instruction(c, 0x00977c1au, 5u, 0xffa8b547e8ull, 0x0ull);
    {   /* 00977c1a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x977c1fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00977c1fu);
    s3_instruction(c, 0x00977c1fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00977c1f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00977c22u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00977c22 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00977c26u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00977c26 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00977c28u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00977c28 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00977c2bu, 3u, 0x44effull, 0x0ull);
    {   /* 00977c2b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00977c2eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00977c33; }  /* 00977c2e JNE 0x977c33 */
    s3_instruction(c, 0x00977c30u, 3u, 0x2683ull, 0x0ull);
    {   /* 00977c30 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00977c33: ;
    s3_instruction(c, 0x00977c33u, 1u, 0x5full, 0x0ull);
    {   /* 00977c33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00977c34u, 1u, 0x5eull, 0x0ull);
    {   /* 00977c34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977c35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977c35 RET 0x4 */
}
void fn_00977c7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977c7du, 1u, 0x56ull, 0x0ull);
    {   /* 00977c7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977c7eu, 1u, 0x57ull, 0x0ull);
    {   /* 00977c7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977c7fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00977c7f MOV EDI,ECX */
    s3_instruction(c, 0x00977c81u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00977c81 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00977c84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00977c84 MOV ECX,ESI */
    s3_instruction(c, 0x00977c86u, 5u, 0xffa8b4dbe8ull, 0x0ull);
    {   /* 00977c86 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x977c8bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00977c8bu);
    s3_instruction(c, 0x00977c8bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00977c8b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00977c8eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00977c8e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00977c92u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00977c92 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00977c94u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00977c94 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00977c97u, 3u, 0x44effull, 0x0ull);
    {   /* 00977c97 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00977c9au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00977c9f; }  /* 00977c9a JNE 0x977c9f */
    s3_instruction(c, 0x00977c9cu, 3u, 0x2683ull, 0x0ull);
    {   /* 00977c9c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00977c9f: ;
    s3_instruction(c, 0x00977c9fu, 1u, 0x5full, 0x0ull);
    {   /* 00977c9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00977ca0u, 1u, 0x5eull, 0x0ull);
    {   /* 00977ca0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977ca1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977ca1 RET 0x4 */
}
void fn_00977ce9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977ce9u, 1u, 0x56ull, 0x0ull);
    {   /* 00977ce9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977ceau, 1u, 0x57ull, 0x0ull);
    {   /* 00977cea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977cebu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00977ceb MOV EDI,ECX */
    s3_instruction(c, 0x00977cedu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00977ced LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00977cf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00977cf0 MOV ECX,ESI */
    s3_instruction(c, 0x00977cf2u, 5u, 0xffa8b46fe8ull, 0x0ull);
    {   /* 00977cf2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x977cf7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00977cf7u);
    s3_instruction(c, 0x00977cf7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00977cf7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00977cfau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00977cfa MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00977cfeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00977cfe MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00977d00u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00977d00 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00977d03u, 3u, 0x44effull, 0x0ull);
    {   /* 00977d03 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00977d06u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00977d0b; }  /* 00977d06 JNE 0x977d0b */
    s3_instruction(c, 0x00977d08u, 3u, 0x2683ull, 0x0ull);
    {   /* 00977d08 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00977d0b: ;
    s3_instruction(c, 0x00977d0bu, 1u, 0x5full, 0x0ull);
    {   /* 00977d0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00977d0cu, 1u, 0x5eull, 0x0ull);
    {   /* 00977d0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977d0du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977d0d RET 0x4 */
}
void fn_00977d55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977d55u, 1u, 0x56ull, 0x0ull);
    {   /* 00977d55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977d56u, 1u, 0x57ull, 0x0ull);
    {   /* 00977d56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977d57u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00977d57 MOV EDI,ECX */
    s3_instruction(c, 0x00977d59u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00977d59 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00977d5cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00977d5c MOV ECX,ESI */
    s3_instruction(c, 0x00977d5eu, 5u, 0xffa8b403e8ull, 0x0ull);
    {   /* 00977d5e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x977d63u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00977d63u);
    s3_instruction(c, 0x00977d63u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00977d63 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00977d66u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00977d66 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00977d6au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00977d6a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00977d6cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00977d6c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00977d6fu, 3u, 0x44effull, 0x0ull);
    {   /* 00977d6f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00977d72u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00977d77; }  /* 00977d72 JNE 0x977d77 */
    s3_instruction(c, 0x00977d74u, 3u, 0x2683ull, 0x0ull);
    {   /* 00977d74 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00977d77: ;
    s3_instruction(c, 0x00977d77u, 1u, 0x5full, 0x0ull);
    {   /* 00977d77 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00977d78u, 1u, 0x5eull, 0x0ull);
    {   /* 00977d78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977d79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977d79 RET 0x4 */
}
void fn_00977dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977dc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00977dc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977dc2u, 1u, 0x57ull, 0x0ull);
    {   /* 00977dc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977dc3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00977dc3 MOV EDI,ECX */
    s3_instruction(c, 0x00977dc5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00977dc5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00977dc8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00977dc8 MOV ECX,ESI */
    s3_instruction(c, 0x00977dcau, 5u, 0xffa8b397e8ull, 0x0ull);
    {   /* 00977dca CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x977dcfu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00977dcfu);
    s3_instruction(c, 0x00977dcfu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00977dcf MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00977dd2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00977dd2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00977dd6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00977dd6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00977dd8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00977dd8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00977ddbu, 3u, 0x44effull, 0x0ull);
    {   /* 00977ddb DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00977ddeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00977de3; }  /* 00977dde JNE 0x977de3 */
    s3_instruction(c, 0x00977de0u, 3u, 0x2683ull, 0x0ull);
    {   /* 00977de0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00977de3: ;
    s3_instruction(c, 0x00977de3u, 1u, 0x5full, 0x0ull);
    {   /* 00977de3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00977de4u, 1u, 0x5eull, 0x0ull);
    {   /* 00977de4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977de5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977de5 RET 0x4 */
}
void fn_00978020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978020u, 1u, 0x56ull, 0x0ull);
    {   /* 00978020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978021u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00978021 MOV ESI,ECX */
    s3_instruction(c, 0x00978023u, 5u, 0xdfe8ull, 0x0ull);
    {   /* 00978023 CALL 0x978107 */
        c->r[4] -= 4; wr32(c->r[4], 0x978028u);
        CALL_FN(00978107);
    }
    s3_verify_return(c, 0x00978028u);
    s3_instruction(c, 0x00978028u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00978028 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097802du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097803b; }  /* 0097802d JE 0x97803b */
    s3_instruction(c, 0x0097802fu, 6u, 0xbf69680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6968u);  /* 0097802f MOV ECX,dword ptr [0xbf6968] */
    s3_instruction(c, 0x00978035u, 1u, 0x56ull, 0x0ull);
    {   /* 00978035 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978036u, 5u, 0xfffffafee8ull, 0x0ull);
    {   /* 00978036 CALL 0x977b39 */
        c->r[4] -= 4; wr32(c->r[4], 0x97803bu);
        CALL_FN(00977b39);
    }
    s3_verify_return(c, 0x0097803bu);
L_0097803b: ;
    s3_instruction(c, 0x0097803bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097803b MOV EAX,ESI */
    s3_instruction(c, 0x0097803du, 1u, 0x5eull, 0x0ull);
    {   /* 0097803d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097803eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097803e RET 0x4 */
}
void fn_00978041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978041u, 1u, 0x56ull, 0x0ull);
    {   /* 00978041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978042u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00978042 MOV ESI,ECX */
    s3_instruction(c, 0x00978044u, 5u, 0x119e8ull, 0x0ull);
    {   /* 00978044 CALL 0x978162 */
        c->r[4] -= 4; wr32(c->r[4], 0x978049u);
        CALL_FN(00978162);
    }
    s3_verify_return(c, 0x00978049u);
    s3_instruction(c, 0x00978049u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00978049 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097804eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097805c; }  /* 0097804e JE 0x97805c */
    s3_instruction(c, 0x00978050u, 6u, 0xbf69640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6964u);  /* 00978050 MOV ECX,dword ptr [0xbf6964] */
    s3_instruction(c, 0x00978056u, 1u, 0x56ull, 0x0ull);
    {   /* 00978056 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978057u, 5u, 0xfffffb49e8ull, 0x0ull);
    {   /* 00978057 CALL 0x977ba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x97805cu);
        CALL_FN(00977ba5);
    }
    s3_verify_return(c, 0x0097805cu);
L_0097805c: ;
    s3_instruction(c, 0x0097805cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097805c MOV EAX,ESI */
    s3_instruction(c, 0x0097805eu, 1u, 0x5eull, 0x0ull);
    {   /* 0097805e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097805fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097805f RET 0x4 */
}
void fn_00978062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978062u, 1u, 0x56ull, 0x0ull);
    {   /* 00978062 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978063u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00978063 MOV ESI,ECX */
    s3_instruction(c, 0x00978065u, 5u, 0x110e8ull, 0x0ull);
    {   /* 00978065 CALL 0x97817a */
        c->r[4] -= 4; wr32(c->r[4], 0x97806au);
        CALL_FN(0097817a);
    }
    s3_verify_return(c, 0x0097806au);
    s3_instruction(c, 0x0097806au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0097806a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097806fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097807d; }  /* 0097806f JE 0x97807d */
    s3_instruction(c, 0x00978071u, 6u, 0xbf69600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6960u);  /* 00978071 MOV ECX,dword ptr [0xbf6960] */
    s3_instruction(c, 0x00978077u, 1u, 0x56ull, 0x0ull);
    {   /* 00978077 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978078u, 5u, 0xfffffb94e8ull, 0x0ull);
    {   /* 00978078 CALL 0x977c11 */
        c->r[4] -= 4; wr32(c->r[4], 0x97807du);
        CALL_FN(00977c11);
    }
    s3_verify_return(c, 0x0097807du);
L_0097807d: ;
    s3_instruction(c, 0x0097807du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097807d MOV EAX,ESI */
    s3_instruction(c, 0x0097807fu, 1u, 0x5eull, 0x0ull);
    {   /* 0097807f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00978080u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00978080 RET 0x4 */
}
void fn_00978083(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978083u, 1u, 0x56ull, 0x0ull);
    {   /* 00978083 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978084u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00978084 MOV ESI,ECX */
    s3_instruction(c, 0x00978086u, 5u, 0x13ae8ull, 0x0ull);
    {   /* 00978086 CALL 0x9781c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x97808bu);
        CALL_FN(009781c5);
    }
    s3_verify_return(c, 0x0097808bu);
    s3_instruction(c, 0x0097808bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0097808b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978090u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097809e; }  /* 00978090 JE 0x97809e */
    s3_instruction(c, 0x00978092u, 6u, 0xbf695c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf695cu);  /* 00978092 MOV ECX,dword ptr [0xbf695c] */
    s3_instruction(c, 0x00978098u, 1u, 0x56ull, 0x0ull);
    {   /* 00978098 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978099u, 5u, 0xfffffbdfe8ull, 0x0ull);
    {   /* 00978099 CALL 0x977c7d */
        c->r[4] -= 4; wr32(c->r[4], 0x97809eu);
        CALL_FN(00977c7d);
    }
    s3_verify_return(c, 0x0097809eu);
L_0097809e: ;
    s3_instruction(c, 0x0097809eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097809e MOV EAX,ESI */
    s3_instruction(c, 0x009780a0u, 1u, 0x5eull, 0x0ull);
    {   /* 009780a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009780a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009780a1 RET 0x4 */
}
void fn_009780a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009780a4u, 1u, 0x56ull, 0x0ull);
    {   /* 009780a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009780a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009780a5 MOV ESI,ECX */
    s3_instruction(c, 0x009780a7u, 5u, 0x131e8ull, 0x0ull);
    {   /* 009780a7 CALL 0x9781dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9780acu);
        CALL_FN(009781dd);
    }
    s3_verify_return(c, 0x009780acu);
    s3_instruction(c, 0x009780acu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009780ac TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009780b1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009780bf; }  /* 009780b1 JE 0x9780bf */
    s3_instruction(c, 0x009780b3u, 6u, 0xbf69580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6958u);  /* 009780b3 MOV ECX,dword ptr [0xbf6958] */
    s3_instruction(c, 0x009780b9u, 1u, 0x56ull, 0x0ull);
    {   /* 009780b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009780bau, 5u, 0xfffffc2ae8ull, 0x0ull);
    {   /* 009780ba CALL 0x977ce9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9780bfu);
        CALL_FN(00977ce9);
    }
    s3_verify_return(c, 0x009780bfu);
L_009780bf: ;
    s3_instruction(c, 0x009780bfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009780bf MOV EAX,ESI */
    s3_instruction(c, 0x009780c1u, 1u, 0x5eull, 0x0ull);
    {   /* 009780c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009780c2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009780c2 RET 0x4 */
}
void fn_009780c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009780c5u, 1u, 0x56ull, 0x0ull);
    {   /* 009780c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009780c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009780c6 MOV ESI,ECX */
    s3_instruction(c, 0x009780c8u, 5u, 0x128e8ull, 0x0ull);
    {   /* 009780c8 CALL 0x9781f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9780cdu);
        CALL_FN(009781f5);
    }
    s3_verify_return(c, 0x009780cdu);
    s3_instruction(c, 0x009780cdu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009780cd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009780d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009780e0; }  /* 009780d2 JE 0x9780e0 */
    s3_instruction(c, 0x009780d4u, 6u, 0xbf69540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6954u);  /* 009780d4 MOV ECX,dword ptr [0xbf6954] */
    s3_instruction(c, 0x009780dau, 1u, 0x56ull, 0x0ull);
    {   /* 009780da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009780dbu, 5u, 0xfffffc75e8ull, 0x0ull);
    {   /* 009780db CALL 0x977d55 */
        c->r[4] -= 4; wr32(c->r[4], 0x9780e0u);
        CALL_FN(00977d55);
    }
    s3_verify_return(c, 0x009780e0u);
L_009780e0: ;
    s3_instruction(c, 0x009780e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009780e0 MOV EAX,ESI */
    s3_instruction(c, 0x009780e2u, 1u, 0x5eull, 0x0ull);
    {   /* 009780e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009780e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009780e3 RET 0x4 */
}
void fn_009780e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009780e6u, 1u, 0x56ull, 0x0ull);
    {   /* 009780e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009780e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009780e7 MOV ESI,ECX */
    s3_instruction(c, 0x009780e9u, 5u, 0x11fe8ull, 0x0ull);
    {   /* 009780e9 CALL 0x97820d */
        c->r[4] -= 4; wr32(c->r[4], 0x9780eeu);
        CALL_FN(0097820d);
    }
    s3_verify_return(c, 0x009780eeu);
    s3_instruction(c, 0x009780eeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009780ee TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009780f3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00978101; }  /* 009780f3 JE 0x978101 */
    s3_instruction(c, 0x009780f5u, 6u, 0xbf69500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6950u);  /* 009780f5 MOV ECX,dword ptr [0xbf6950] */
    s3_instruction(c, 0x009780fbu, 1u, 0x56ull, 0x0ull);
    {   /* 009780fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009780fcu, 5u, 0xfffffcc0e8ull, 0x0ull);
    {   /* 009780fc CALL 0x977dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x978101u);
        CALL_FN(00977dc1);
    }
    s3_verify_return(c, 0x00978101u);
L_00978101: ;
    s3_instruction(c, 0x00978101u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00978101 MOV EAX,ESI */
    s3_instruction(c, 0x00978103u, 1u, 0x5eull, 0x0ull);
    {   /* 00978103 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00978104u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00978104 RET 0x4 */
}
void fn_00978107(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978107u, 5u, 0xadff0cb8ull, 0x0ull);
    c->r[0] = 0xadff0cu;  /* 00978107 MOV EAX,0xadff0c */
    s3_instruction(c, 0x0097810cu, 5u, 0xe8a87e8ull, 0x0ull);
    {   /* 0097810c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x978111u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00978111u);
    s3_instruction(c, 0x00978111u, 1u, 0x51ull, 0x0ull);
    {   /* 00978111 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978112u, 1u, 0x56ull, 0x0ull);
    {   /* 00978112 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978113u, 1u, 0x57ull, 0x0ull);
    {   /* 00978113 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978114u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00978114 MOV EDI,ECX */
    s3_instruction(c, 0x00978116u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00978116 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00978119u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00978119 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0097811du, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0097811d LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00978120u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00978120 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00978127u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00978136; }  /* 00978127 JE 0x978136 */
    s3_instruction(c, 0x00978129u, 2u, 0x6aull, 0x0ull);
    {   /* 00978129 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097812bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097812b MOV ECX,ESI */
    s3_instruction(c, 0x0097812du, 5u, 0xffbc77d5e8ull, 0x0ull);
    {   /* 0097812d CALL 0x53f907 */
        c->r[4] -= 4; wr32(c->r[4], 0x978132u);
        recomp_call(c, 0x53f907u);
    }
    s3_verify_return(c, 0x00978132u);
    s3_instruction(c, 0x00978132u, 4u, 0x46683ull, 0x0ull);
    {   /* 00978132 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00978136: ;
    s3_instruction(c, 0x00978136u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00978136 MOV EAX,EDI */
    s3_instruction(c, 0x00978138u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00978138 NEG EAX */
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
    s3_instruction(c, 0x0097813au, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0097813a LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0097813du, 2u, 0xc01bull, 0x0ull);
    {   /* 0097813d SBB EAX,EAX */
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
    s3_instruction(c, 0x0097813fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0097813f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978141u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00978141 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00978144u, 6u, 0xb3d7c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d7c0u));  /* 00978144 MOV dword ptr [EAX],0xb3d7c0 */
    s3_instruction(c, 0x0097814au, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0097814a MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00978150u, 1u, 0x5full, 0x0ull);
    {   /* 00978150 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00978151u, 1u, 0x5eull, 0x0ull);
    {   /* 00978151 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00978152u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00978152 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00978159u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00978159 LEAVE */
    s3_instruction(c, 0x0097815au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097815a RET */
}
void fn_00978162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978162u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00978162 MOV EAX,ECX */
    s3_instruction(c, 0x00978164u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00978164 NEG EAX */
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
    s3_instruction(c, 0x00978166u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00978166 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00978169u, 2u, 0xc01bull, 0x0ull);
    {   /* 00978169 SBB EAX,EAX */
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
    s3_instruction(c, 0x0097816bu, 2u, 0xc223ull, 0x0ull);
    {   /* 0097816b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097816du, 6u, 0xb3d7cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d7ccu));  /* 0097816d MOV dword ptr [EAX],0xb3d7cc */
    s3_instruction(c, 0x00978173u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00978173 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00978179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00978179 RET */
}
void fn_0097817a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097817au, 5u, 0xadff34b8ull, 0x0ull);
    c->r[0] = 0xadff34u;  /* 0097817a MOV EAX,0xadff34 */
    s3_instruction(c, 0x0097817fu, 5u, 0xe8a14e8ull, 0x0ull);
    {   /* 0097817f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x978184u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00978184u);
    s3_instruction(c, 0x00978184u, 1u, 0x51ull, 0x0ull);
    {   /* 00978184 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978185u, 1u, 0x56ull, 0x0ull);
    {   /* 00978185 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978186u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00978186 MOV ESI,ECX */
    s3_instruction(c, 0x00978188u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00978188 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0097818bu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0097818b LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0097818eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0097818e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00978195u, 5u, 0xffffb37fe8ull, 0x0ull);
    {   /* 00978195 CALL 0x973519 */
        c->r[4] -= 4; wr32(c->r[4], 0x97819au);
        recomp_call(c, 0x973519u);
    }
    s3_verify_return(c, 0x0097819au);
    s3_instruction(c, 0x0097819au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097819a MOV EAX,ESI */
    s3_instruction(c, 0x0097819cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0097819c NEG EAX */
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
    s3_instruction(c, 0x0097819eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0097819e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009781a1u, 2u, 0xc01bull, 0x0ull);
    {   /* 009781a1 SBB EAX,EAX */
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
    s3_instruction(c, 0x009781a3u, 2u, 0xc123ull, 0x0ull);
    {   /* 009781a3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009781a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009781a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009781a8u, 6u, 0xb3d7d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d7d8u));  /* 009781a8 MOV dword ptr [EAX],0xb3d7d8 */
    s3_instruction(c, 0x009781aeu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009781ae MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009781b4u, 1u, 0x5eull, 0x0ull);
    {   /* 009781b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009781b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009781b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009781bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009781bc LEAVE */
    s3_instruction(c, 0x009781bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009781bd RET */
}
void fn_009781c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009781c5u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009781c5 MOV EAX,ECX */
    s3_instruction(c, 0x009781c7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009781c7 NEG EAX */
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
    s3_instruction(c, 0x009781c9u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 009781c9 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x009781ccu, 2u, 0xc01bull, 0x0ull);
    {   /* 009781cc SBB EAX,EAX */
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
    s3_instruction(c, 0x009781ceu, 2u, 0xc223ull, 0x0ull);
    {   /* 009781ce AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009781d0u, 6u, 0xb3d7e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d7e4u));  /* 009781d0 MOV dword ptr [EAX],0xb3d7e4 */
    s3_instruction(c, 0x009781d6u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 009781d6 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x009781dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009781dc RET */
}
void fn_009781dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009781ddu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009781dd MOV EAX,ECX */
    s3_instruction(c, 0x009781dfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009781df NEG EAX */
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
    s3_instruction(c, 0x009781e1u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 009781e1 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x009781e4u, 2u, 0xc01bull, 0x0ull);
    {   /* 009781e4 SBB EAX,EAX */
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
    s3_instruction(c, 0x009781e6u, 2u, 0xc223ull, 0x0ull);
    {   /* 009781e6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009781e8u, 6u, 0xb3d7f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d7f0u));  /* 009781e8 MOV dword ptr [EAX],0xb3d7f0 */
    s3_instruction(c, 0x009781eeu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 009781ee MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x009781f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009781f4 RET */
}
void fn_009781f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009781f5u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009781f5 MOV EAX,ECX */
    s3_instruction(c, 0x009781f7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009781f7 NEG EAX */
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
    s3_instruction(c, 0x009781f9u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 009781f9 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x009781fcu, 2u, 0xc01bull, 0x0ull);
    {   /* 009781fc SBB EAX,EAX */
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
    s3_instruction(c, 0x009781feu, 2u, 0xc223ull, 0x0ull);
    {   /* 009781fe AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978200u, 6u, 0xb3d7fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d7fcu));  /* 00978200 MOV dword ptr [EAX],0xb3d7fc */
    s3_instruction(c, 0x00978206u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00978206 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0097820cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097820c RET */
}
void fn_0097820d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097820du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0097820d MOV EAX,ECX */
    s3_instruction(c, 0x0097820fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0097820f NEG EAX */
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
    s3_instruction(c, 0x00978211u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00978211 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00978214u, 2u, 0xc01bull, 0x0ull);
    {   /* 00978214 SBB EAX,EAX */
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
    s3_instruction(c, 0x00978216u, 2u, 0xc223ull, 0x0ull);
    {   /* 00978216 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978218u, 6u, 0xb3d80800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d808u));  /* 00978218 MOV dword ptr [EAX],0xb3d808 */
    s3_instruction(c, 0x0097821eu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0097821e MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00978224u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00978224 RET */
}
