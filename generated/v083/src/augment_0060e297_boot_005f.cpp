#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005fa477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fa477u, 5u, 0xa97d22b8ull, 0x0ull);
    c->r[0] = 0xa97d22u;  /* 005fa477 MOV EAX,0xa97d22 */
    s3_instruction(c, 0x005fa47cu, 5u, 0x466717e8ull, 0x0ull);
    {   /* 005fa47c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa481u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fa481u);
    s3_instruction(c, 0x005fa481u, 1u, 0x51ull, 0x0ull);
    {   /* 005fa481 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa482u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa482 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa483u, 1u, 0x57ull, 0x0ull);
    {   /* 005fa483 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa484u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fa484 MOV ESI,ECX */
    s3_instruction(c, 0x005fa486u, 5u, 0x9068ull, 0x0ull);
    {   /* 005fa486 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa48bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fa48b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fa490u, 5u, 0xffe08bd0e8ull, 0x0ull);
    {   /* 005fa490 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa495u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005fa495u);
    TAIL_FN(005fa495); return;
}
void fn_005fa495(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fa495u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005fa495 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005fa498u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fa498 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa49cu, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa49c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa49eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fa4aa; }  /* 005fa49e JE 0x5fa4aa */
    s3_instruction(c, 0x005fa4a0u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa4a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa4a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa4a1 MOV ECX,EAX */
    s3_instruction(c, 0x005fa4a3u, 5u, 0x56e8ull, 0x0ull);
    {   /* 005fa4a3 CALL 0x5fa4fe */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa4a8u);
        CALL_FN(005fa4fe);
    }
    s3_verify_return(c, 0x005fa4a8u);
    s3_instruction(c, 0x005fa4a8u, 2u, 0x2ebull, 0x0ull);
    goto L_005fa4ac;  /* 005fa4a8 JMP 0x5fa4ac */
L_005fa4aa: ;
    s3_instruction(c, 0x005fa4aau, 2u, 0xc033ull, 0x0ull);
    {   /* 005fa4aa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fa4ac: ;
    s3_instruction(c, 0x005fa4acu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fa4ac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa4b0u, 1u, 0x53ull, 0x0ull);
    {   /* 005fa4b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa4b1u, 6u, 0x114be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x114u);  /* 005fa4b1 LEA EDI,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x005fa4b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa4b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa4b8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fa4b8 MOV ECX,EDI */
    s3_instruction(c, 0x005fa4bau, 5u, 0x32b9e8ull, 0x0ull);
    {   /* 005fa4ba CALL 0x5fd778 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa4bfu);
        CALL_FN(005fd778);
    }
    s3_verify_return(c, 0x005fa4bfu);
    s3_instruction(c, 0x005fa4bfu, 6u, 0x1188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x118u));  /* 005fa4bf MOV ECX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x005fa4c5u, 5u, 0xffef36d7e8ull, 0x0ull);
    {   /* 005fa4c5 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa4cau);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005fa4cau);
    s3_instruction(c, 0x005fa4cau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fa4ca MOV ECX,EDI */
    s3_instruction(c, 0x005fa4ccu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005fa4cc MOV EBX,EAX */
    s3_instruction(c, 0x005fa4ceu, 5u, 0x34f9e8ull, 0x0ull);
    {   /* 005fa4ce CALL 0x5fd9cc */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa4d3u);
        recomp_call(c, 0x5fd9ccu);
    }
    s3_verify_return(c, 0x005fa4d3u);
    s3_instruction(c, 0x005fa4d3u, 2u, 0xff33ull, 0x0ull);
    {   /* 005fa4d3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa4d5u, 2u, 0xdf3bull, 0x0ull);
    {   /* 005fa4d5 CMP EBX,EDI */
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
    s3_instruction(c, 0x005fa4d7u, 1u, 0x5bull, 0x0ull);
    {   /* 005fa4d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fa4d8u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fa4f0; }  /* 005fa4d8 JNE 0x5fa4f0 */
    s3_instruction(c, 0x005fa4dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fa4da MOV ECX,ESI */
    s3_instruction(c, 0x005fa4dcu, 6u, 0x11cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[7]));  /* 005fa4dc MOV dword ptr [ESI + 0x11c],EDI */
    s3_instruction(c, 0x005fa4e2u, 5u, 0xc6ee8ull, 0x0ull);
    {   /* 005fa4e2 CALL 0x5fb155 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa4e7u);
        recomp_call(c, 0x5fb155u);
    }
    s3_verify_return(c, 0x005fa4e7u);
    s3_instruction(c, 0x005fa4e7u, 1u, 0x57ull, 0x0ull);
    {   /* 005fa4e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa4e8u, 1u, 0x57ull, 0x0ull);
    {   /* 005fa4e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa4e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fa4e9 MOV ECX,ESI */
    s3_instruction(c, 0x005fa4ebu, 5u, 0x1c52e8ull, 0x0ull);
    {   /* 005fa4eb CALL 0x5fc142 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa4f0u);
        recomp_call(c, 0x5fc142u);
    }
    s3_verify_return(c, 0x005fa4f0u);
L_005fa4f0: ;
    s3_instruction(c, 0x005fa4f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fa4f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fa4f3u, 1u, 0x5full, 0x0ull);
    {   /* 005fa4f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fa4f4u, 1u, 0x5eull, 0x0ull);
    {   /* 005fa4f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fa4f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fa4f5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fa4fcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fa4fc LEAVE */
    s3_instruction(c, 0x005fa4fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fa4fd RET */
}
void fn_005fa4fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fa4feu, 5u, 0xa97d66b8ull, 0x0ull);
    c->r[0] = 0xa97d66u;  /* 005fa4fe MOV EAX,0xa97d66 */
    s3_instruction(c, 0x005fa503u, 5u, 0x466690e8ull, 0x0ull);
    {   /* 005fa503 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa508u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fa508u);
    s3_instruction(c, 0x005fa508u, 1u, 0x51ull, 0x0ull);
    {   /* 005fa508 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa509u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa509 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa50au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fa50a MOV ESI,ECX */
    s3_instruction(c, 0x005fa50cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005fa50c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005fa50fu, 5u, 0xffef34e8e8ull, 0x0ull);
    {   /* 005fa50f CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa514u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x005fa514u);
    s3_instruction(c, 0x005fa514u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fa514 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa518u, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 005fa518 LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x005fa51bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa51b MOV ECX,EAX */
    s3_instruction(c, 0x005fa51du, 3u, 0x83c083ull, 0x0ull);
    {   /* 005fa51d ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x005fa520u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005fa520 NEG ECX */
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
    s3_instruction(c, 0x005fa522u, 2u, 0xc91bull, 0x0ull);
    {   /* 005fa522 SBB ECX,ECX */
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
    s3_instruction(c, 0x005fa524u, 2u, 0xc823ull, 0x0ull);
    {   /* 005fa524 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa526u, 6u, 0xbeda740d89ull, 0x0ull);
    wr32(0xbeda74u, (uint32_t)(c->r[1]));  /* 005fa526 MOV dword ptr [0xbeda74],ECX */
    s3_instruction(c, 0x005fa52cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005fa52c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fa52fu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 005fa52f MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x005fa535u, 7u, 0x88a683ull, 0x0ull);
    {   /* 005fa535 AND dword ptr [ESI + 0x88],0x0 */
        uint32_t ad_ = (c->r[6] + 0x88u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa53cu, 7u, 0x8ca683ull, 0x0ull);
    {   /* 005fa53c AND dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa543u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005fa543 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fa546u, 5u, 0x55b68ull, 0x0ull);
    {   /* 005fa546 PUSH 0x55b */
        uint32_t v_ = 0x55bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa54bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa54b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa54cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005fa54c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005fa550u, 6u, 0xaf6be806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6be8u));  /* 005fa550 MOV dword ptr [ESI],0xaf6be8 */
    s3_instruction(c, 0x005fa556u, 7u, 0xaf6b9c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf6b9cu));  /* 005fa556 MOV dword ptr [ESI + 0x4],0xaf6b9c */
    s3_instruction(c, 0x005fa55du, 7u, 0xaf6b980846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf6b98u));  /* 005fa55d MOV dword ptr [ESI + 0x8],0xaf6b98 */
    s3_instruction(c, 0x005fa564u, 5u, 0x1a429ce8ull, 0x0ull);
    {   /* 005fa564 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa569u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005fa569u);
    s3_instruction(c, 0x005fa569u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa569 MOV ECX,EAX */
    s3_instruction(c, 0x005fa56bu, 5u, 0xffe0bd06e8ull, 0x0ull);
    {   /* 005fa56b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa570u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005fa570u);
    s3_instruction(c, 0x005fa570u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fa570 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fa572u, 2u, 0x6aull, 0x0ull);
    {   /* 005fa572 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa574u, 2u, 0x16aull, 0x0ull);
    {   /* 005fa574 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa576u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa577u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fa577 MOV ECX,ESI */
    s3_instruction(c, 0x005fa579u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005fa579 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005fa57du, 5u, 0xffef356de8ull, 0x0ull);
    {   /* 005fa57d CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa582u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x005fa582u);
    s3_instruction(c, 0x005fa582u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005fa582 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fa585u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005fa585 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005fa589u, 5u, 0xffe080d0e8ull, 0x0ull);
    {   /* 005fa589 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa58eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005fa58eu);
    s3_instruction(c, 0x005fa58eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fa58e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fa591u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005fa591 MOV EAX,ESI */
    s3_instruction(c, 0x005fa593u, 1u, 0x5eull, 0x0ull);
    {   /* 005fa593 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fa594u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fa594 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fa59bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fa59b LEAVE */
    s3_instruction(c, 0x005fa59cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fa59c RET 0x4 */
}
void fn_005fac34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fac34u, 5u, 0xa97e8cb8ull, 0x0ull);
    c->r[0] = 0xa97e8cu;  /* 005fac34 MOV EAX,0xa97e8c */
    s3_instruction(c, 0x005fac39u, 5u, 0x465f5ae8ull, 0x0ull);
    {   /* 005fac39 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac3eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fac3eu);
    s3_instruction(c, 0x005fac3eu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 005fac3e SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x005fac41u, 1u, 0x56ull, 0x0ull);
    {   /* 005fac41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fac42u, 1u, 0x57ull, 0x0ull);
    {   /* 005fac42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fac43u, 2u, 0x16aull, 0x0ull);
    {   /* 005fac43 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fac45u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fac45 MOV ESI,ECX */
    s3_instruction(c, 0x005fac47u, 1u, 0x5full, 0x0ull);
    {   /* 005fac47 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fac48u, 6u, 0x168be39ull, 0x0ull);
    {   /* 005fac48 CMP dword ptr [ESI + 0x168],EDI */
        uint32_t ad_ = (c->r[6] + 0x168u);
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
    s3_instruction(c, 0x005fac4eu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fac79; }  /* 005fac4e JE 0x5fac79 */
    s3_instruction(c, 0x005fac50u, 2u, 0xc6aull, 0x0ull);
    {   /* 005fac50 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fac52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fac52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fac55u, 5u, 0xf1d74e8ull, 0x0ull);
    {   /* 005fac55 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac5au);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005fac5au);
    s3_instruction(c, 0x005fac5au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005fac5a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fac60u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fac60 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fac64u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005fac64 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fac67u, 1u, 0x50ull, 0x0ull);
    {   /* 005fac67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fac68u, 5u, 0xffe9b70ee8ull, 0x0ull);
    {   /* 005fac68 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac6du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005fac6du);
    s3_instruction(c, 0x005fac6du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fac6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fac71u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fac71 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fac74u, 5u, 0xffe2e078e8ull, 0x0ull);
    {   /* 005fac74 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac79u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005fac79u);
L_005fac79: ;
    s3_instruction(c, 0x005fac79u, 2u, 0xd6aull, 0x0ull);
    {   /* 005fac79 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fac7bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005fac7b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005fac7eu, 5u, 0xf1d4be8ull, 0x0ull);
    {   /* 005fac7e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac83u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005fac83u);
    s3_instruction(c, 0x005fac83u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005fac83 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fac89u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005fac89 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005fac8cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fac8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fac8du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005fac8d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005fac90u, 5u, 0xffe9b6e6e8ull, 0x0ull);
    {   /* 005fac90 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac95u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005fac95u);
    s3_instruction(c, 0x005fac95u, 6u, 0x11cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[7]));  /* 005fac95 MOV dword ptr [ESI + 0x11c],EDI */
    s3_instruction(c, 0x005fac9bu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 005fac9b MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x005faca0u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 005faca0 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x005faca3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005faca3 MOV ECX,ESI */
    s3_instruction(c, 0x005faca5u, 6u, 0x1248689ull, 0x0ull);
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[0]));  /* 005faca5 MOV dword ptr [ESI + 0x124],EAX */
    s3_instruction(c, 0x005facabu, 5u, 0xfffff7c7e8ull, 0x0ull);
    {   /* 005facab CALL 0x5fa477 */
        c->r[4] -= 4; wr32(c->r[4], 0x5facb0u);
        CALL_FN(005fa477);
    }
    s3_verify_return(c, 0x005facb0u);
    s3_instruction(c, 0x005facb0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005facb0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005facb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005facb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005facb7u, 5u, 0xffe2e035e8ull, 0x0ull);
    {   /* 005facb7 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5facbcu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005facbcu);
    s3_instruction(c, 0x005facbcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005facbc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005facbfu, 1u, 0x5full, 0x0ull);
    {   /* 005facbf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005facc0u, 1u, 0x5eull, 0x0ull);
    {   /* 005facc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005facc1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005facc1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005facc8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005facc8 LEAVE */
    s3_instruction(c, 0x005facc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005facc9 RET */
}
void fn_005fd778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd778u, 1u, 0x55ull, 0x0ull);
    {   /* 005fd778 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd779u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005fd779 MOV EBP,ESP */
    s3_instruction(c, 0x005fd77bu, 1u, 0x51ull, 0x0ull);
    {   /* 005fd77b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd77cu, 1u, 0x51ull, 0x0ull);
    {   /* 005fd77c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd77du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005fd77d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd780u, 1u, 0x56ull, 0x0ull);
    {   /* 005fd780 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd781u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fd781 MOV ESI,ECX */
    s3_instruction(c, 0x005fd783u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005fd783 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005fd786u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005fd786 NEG EAX */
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
    s3_instruction(c, 0x005fd788u, 2u, 0xc01bull, 0x0ull);
    {   /* 005fd788 SBB EAX,EAX */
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
    s3_instruction(c, 0x005fd78au, 2u, 0xc123ull, 0x0ull);
    {   /* 005fd78a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd78cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd78c MOV ECX,EAX */
    s3_instruction(c, 0x005fd78eu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005fd78e ADD EAX,-0x8 */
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
    s3_instruction(c, 0x005fd791u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005fd791 NEG ECX */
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
    s3_instruction(c, 0x005fd793u, 2u, 0xc91bull, 0x0ull);
    {   /* 005fd793 SBB ECX,ECX */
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
    s3_instruction(c, 0x005fd795u, 2u, 0xc823ull, 0x0ull);
    {   /* 005fd795 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd797u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 005fd797 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x005fd79au, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 005fd79a LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005fd79du, 5u, 0x2b5e8ull, 0x0ull);
    {   /* 005fd79d CALL 0x5fda57 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd7a2u);
        CALL_FN(005fda57);
    }
    s3_verify_return(c, 0x005fd7a2u);
    s3_instruction(c, 0x005fd7a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 005fd7a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x005fd7a5u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005fd7a5 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005fd7a8u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 005fd7a8 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x005fd7abu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 005fd7ab LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005fd7aeu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005fd7ae MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005fd7b1u, 5u, 0x216e8ull, 0x0ull);
    {   /* 005fd7b1 CALL 0x5fd9cc */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd7b6u);
        recomp_call(c, 0x5fd9ccu);
    }
    s3_verify_return(c, 0x005fd7b6u);
    s3_instruction(c, 0x005fd7b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005fd7b6 MOV EAX,ESI */
    s3_instruction(c, 0x005fd7b8u, 1u, 0x5eull, 0x0ull);
    {   /* 005fd7b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fd7b9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fd7b9 LEAVE */
    s3_instruction(c, 0x005fd7bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fd7ba RET 0x4 */
}
void fn_005fda57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fda57u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005fda57 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005fda5au, 2u, 0xc085ull, 0x0ull);
    {   /* 005fda5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fda5cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fda73; }  /* 005fda5c JE 0x5fda73 */
    s3_instruction(c, 0x005fda5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fda5e MOV ECX,EAX */
    s3_instruction(c, 0x005fda60u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005fda60 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005fda63u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005fda63 NEG ECX */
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
    s3_instruction(c, 0x005fda65u, 2u, 0xc91bull, 0x0ull);
    {   /* 005fda65 SBB ECX,ECX */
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
    s3_instruction(c, 0x005fda67u, 2u, 0xc823ull, 0x0ull);
    {   /* 005fda67 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fda69u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005fda69 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005fda6cu, 1u, 0x51ull, 0x0ull);
    {   /* 005fda6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fda6du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005fda6d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5fda73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fda73u);
L_005fda73: ;
    s3_instruction(c, 0x005fda73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fda73 RET */
}
