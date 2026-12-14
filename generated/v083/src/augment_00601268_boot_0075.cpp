#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00751718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751718u, 1u, 0x56ull, 0x0ull);
    {   /* 00751718 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751719u, 1u, 0x57ull, 0x0ull);
    {   /* 00751719 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075171au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0075171a MOV EDI,ECX */
    s3_instruction(c, 0x0075171cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0075171c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0075171fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075171f MOV ECX,ESI */
    s3_instruction(c, 0x00751721u, 5u, 0xffcb1a40e8ull, 0x0ull);
    {   /* 00751721 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x751726u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00751726u);
    s3_instruction(c, 0x00751726u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00751726 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00751729u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00751729 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0075172du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0075172d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0075172fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0075172f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00751732u, 3u, 0x44effull, 0x0ull);
    {   /* 00751732 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00751735u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075173a; }  /* 00751735 JNE 0x75173a */
    s3_instruction(c, 0x00751737u, 3u, 0x2683ull, 0x0ull);
    {   /* 00751737 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075173a: ;
    s3_instruction(c, 0x0075173au, 1u, 0x5full, 0x0ull);
    {   /* 0075173a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0075173bu, 1u, 0x5eull, 0x0ull);
    {   /* 0075173b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075173cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0075173c RET 0x4 */
}
void fn_00751784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751784u, 1u, 0x56ull, 0x0ull);
    {   /* 00751784 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751785u, 1u, 0x57ull, 0x0ull);
    {   /* 00751785 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751786u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00751786 MOV EDI,ECX */
    s3_instruction(c, 0x00751788u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00751788 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0075178bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075178b MOV ECX,ESI */
    s3_instruction(c, 0x0075178du, 5u, 0xffcb19d4e8ull, 0x0ull);
    {   /* 0075178d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x751792u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00751792u);
    s3_instruction(c, 0x00751792u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00751792 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00751795u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00751795 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00751799u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00751799 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0075179bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0075179b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0075179eu, 3u, 0x44effull, 0x0ull);
    {   /* 0075179e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007517a1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007517a6; }  /* 007517a1 JNE 0x7517a6 */
    s3_instruction(c, 0x007517a3u, 3u, 0x2683ull, 0x0ull);
    {   /* 007517a3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007517a6: ;
    s3_instruction(c, 0x007517a6u, 1u, 0x5full, 0x0ull);
    {   /* 007517a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007517a7u, 1u, 0x5eull, 0x0ull);
    {   /* 007517a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007517a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007517a8 RET 0x4 */
}
void fn_0075184f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075184fu, 1u, 0x56ull, 0x0ull);
    {   /* 0075184f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751850u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00751850 MOV ESI,ECX */
    s3_instruction(c, 0x00751852u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00751852 CALL 0x751891 */
        c->r[4] -= 4; wr32(c->r[4], 0x751857u);
        CALL_FN(00751891);
    }
    s3_verify_return(c, 0x00751857u);
    s3_instruction(c, 0x00751857u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00751857 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075185cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075186a; }  /* 0075185c JE 0x75186a */
    s3_instruction(c, 0x0075185eu, 6u, 0xbf68e80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e8u);  /* 0075185e MOV ECX,dword ptr [0xbf68e8] */
    s3_instruction(c, 0x00751864u, 1u, 0x56ull, 0x0ull);
    {   /* 00751864 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751865u, 5u, 0xfffffeaee8ull, 0x0ull);
    {   /* 00751865 CALL 0x751718 */
        c->r[4] -= 4; wr32(c->r[4], 0x75186au);
        CALL_FN(00751718);
    }
    s3_verify_return(c, 0x0075186au);
L_0075186a: ;
    s3_instruction(c, 0x0075186au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0075186a MOV EAX,ESI */
    s3_instruction(c, 0x0075186cu, 1u, 0x5eull, 0x0ull);
    {   /* 0075186c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075186du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0075186d RET 0x4 */
}
void fn_00751870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751870u, 1u, 0x56ull, 0x0ull);
    {   /* 00751870 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751871u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00751871 MOV ESI,ECX */
    s3_instruction(c, 0x00751873u, 5u, 0x31e8ull, 0x0ull);
    {   /* 00751873 CALL 0x7518a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x751878u);
        CALL_FN(007518a9);
    }
    s3_verify_return(c, 0x00751878u);
    s3_instruction(c, 0x00751878u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00751878 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075187du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075188b; }  /* 0075187d JE 0x75188b */
    s3_instruction(c, 0x0075187fu, 6u, 0xbf68e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e4u);  /* 0075187f MOV ECX,dword ptr [0xbf68e4] */
    s3_instruction(c, 0x00751885u, 1u, 0x56ull, 0x0ull);
    {   /* 00751885 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751886u, 5u, 0xfffffef9e8ull, 0x0ull);
    {   /* 00751886 CALL 0x751784 */
        c->r[4] -= 4; wr32(c->r[4], 0x75188bu);
        CALL_FN(00751784);
    }
    s3_verify_return(c, 0x0075188bu);
L_0075188b: ;
    s3_instruction(c, 0x0075188bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0075188b MOV EAX,ESI */
    s3_instruction(c, 0x0075188du, 1u, 0x5eull, 0x0ull);
    {   /* 0075188d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075188eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0075188e RET 0x4 */
}
void fn_00751891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751891u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00751891 MOV EAX,ECX */
    s3_instruction(c, 0x00751893u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00751893 NEG EAX */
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
    s3_instruction(c, 0x00751895u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00751895 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00751898u, 2u, 0xc01bull, 0x0ull);
    {   /* 00751898 SBB EAX,EAX */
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
    s3_instruction(c, 0x0075189au, 2u, 0xc223ull, 0x0ull);
    {   /* 0075189a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075189cu, 6u, 0xafe07400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe074u));  /* 0075189c MOV dword ptr [EAX],0xafe074 */
    s3_instruction(c, 0x007518a2u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 007518a2 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x007518a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007518a8 RET */
}
void fn_007518a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007518a9u, 5u, 0xab30f0b8ull, 0x0ull);
    c->r[0] = 0xab30f0u;  /* 007518a9 MOV EAX,0xab30f0 */
    s3_instruction(c, 0x007518aeu, 5u, 0x30f2e5e8ull, 0x0ull);
    {   /* 007518ae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7518b3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007518b3u);
    s3_instruction(c, 0x007518b3u, 1u, 0x51ull, 0x0ull);
    {   /* 007518b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007518b4u, 1u, 0x56ull, 0x0ull);
    {   /* 007518b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007518b5u, 1u, 0x57ull, 0x0ull);
    {   /* 007518b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007518b6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007518b6 MOV EDI,ECX */
    s3_instruction(c, 0x007518b8u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007518b8 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007518bbu, 4u, 0x147f83ull, 0x0ull);
    {   /* 007518bb CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x007518bfu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 007518bf LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x007518c2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007518c2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007518c9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007518d8; }  /* 007518c9 JE 0x7518d8 */
    s3_instruction(c, 0x007518cbu, 2u, 0x6aull, 0x0ull);
    {   /* 007518cb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007518cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007518cd MOV ECX,ESI */
    s3_instruction(c, 0x007518cfu, 5u, 0xffffc7f2e8ull, 0x0ull);
    {   /* 007518cf CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7518d4u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x007518d4u);
    s3_instruction(c, 0x007518d4u, 4u, 0x46683ull, 0x0ull);
    {   /* 007518d4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007518d8: ;
    s3_instruction(c, 0x007518d8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007518d8 MOV EAX,EDI */
    s3_instruction(c, 0x007518dau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007518da NEG EAX */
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
    s3_instruction(c, 0x007518dcu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 007518dc LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007518dfu, 2u, 0xc01bull, 0x0ull);
    {   /* 007518df SBB EAX,EAX */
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
    s3_instruction(c, 0x007518e1u, 2u, 0xc123ull, 0x0ull);
    {   /* 007518e1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007518e3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007518e3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007518e6u, 6u, 0xafe08000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe080u));  /* 007518e6 MOV dword ptr [EAX],0xafe080 */
    s3_instruction(c, 0x007518ecu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 007518ec MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x007518f2u, 1u, 0x5full, 0x0ull);
    {   /* 007518f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007518f3u, 1u, 0x5eull, 0x0ull);
    {   /* 007518f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007518f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007518f4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007518fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007518fb LEAVE */
    s3_instruction(c, 0x007518fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007518fc RET */
}
void fn_00753248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753248u, 5u, 0xab3220b8ull, 0x0ull);
    c->r[0] = 0xab3220u;  /* 00753248 MOV EAX,0xab3220 */
    s3_instruction(c, 0x0075324du, 5u, 0x30d946e8ull, 0x0ull);
    {   /* 0075324d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x753252u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00753252u);
    s3_instruction(c, 0x00753252u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00753252 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00753255u, 1u, 0x56ull, 0x0ull);
    {   /* 00753255 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753256u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00753256 MOV ESI,ECX */
    s3_instruction(c, 0x00753258u, 2u, 0x3d6aull, 0x0ull);
    {   /* 00753258 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075325au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0075325a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0075325du, 5u, 0xfff9976ce8ull, 0x0ull);
    {   /* 0075325d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x753262u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00753262u);
    s3_instruction(c, 0x00753262u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00753262 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753266u, 2u, 0x36aull, 0x0ull);
    {   /* 00753266 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753268u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00753268 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0075326bu, 5u, 0xffcb32d9e8ull, 0x0ull);
    {   /* 0075326b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x753270u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00753270u);
    s3_instruction(c, 0x00753270u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00753270 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00753276u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00753276 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00753279u, 1u, 0x50ull, 0x0ull);
    {   /* 00753279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075327au, 5u, 0xffd430fce8ull, 0x0ull);
    {   /* 0075327a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x75327fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0075327fu);
    s3_instruction(c, 0x0075327fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0075327f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753282u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00753282 MOV ECX,ESI */
    s3_instruction(c, 0x00753284u, 5u, 0xffcd1228e8ull, 0x0ull);
    {   /* 00753284 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x753289u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x00753289u);
    s3_instruction(c, 0x00753289u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00753289 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075328du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0075328d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00753290u, 5u, 0xffcd5a5ce8ull, 0x0ull);
    {   /* 00753290 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x753295u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00753295u);
    s3_instruction(c, 0x00753295u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00753295 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00753298u, 1u, 0x5eull, 0x0ull);
    {   /* 00753298 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00753299u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00753299 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007532a0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007532a0 LEAVE */
    s3_instruction(c, 0x007532a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007532a1 RET 0x4 */
}
void fn_007532a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007532a4u, 1u, 0x56ull, 0x0ull);
    {   /* 007532a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007532a5 MOV ESI,ECX */
    s3_instruction(c, 0x007532a7u, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 007532a7 LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007532adu, 1u, 0x50ull, 0x0ull);
    {   /* 007532ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532aeu, 2u, 0x6aull, 0x0ull);
    {   /* 007532ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532b0u, 5u, 0x1140e8ull, 0x0ull);
    {   /* 007532b0 CALL 0x7543f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7532b5u);
        recomp_call(c, 0x7543f5u);
    }
    s3_verify_return(c, 0x007532b5u);
    s3_instruction(c, 0x007532b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007532b5 MOV ECX,ESI */
    s3_instruction(c, 0x007532b7u, 5u, 0x143ce8ull, 0x0ull);
    {   /* 007532b7 CALL 0x7546f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7532bcu);
        recomp_call(c, 0x7546f8u);
    }
    s3_verify_return(c, 0x007532bcu);
    s3_instruction(c, 0x007532bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007532bc MOV ECX,ESI */
    s3_instruction(c, 0x007532beu, 5u, 0x14b6e8ull, 0x0ull);
    {   /* 007532be CALL 0x754779 */
        c->r[4] -= 4; wr32(c->r[4], 0x7532c3u);
        recomp_call(c, 0x754779u);
    }
    s3_verify_return(c, 0x007532c3u);
    s3_instruction(c, 0x007532c3u, 2u, 0x6aull, 0x0ull);
    {   /* 007532c3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007532c5 MOV ECX,ESI */
    s3_instruction(c, 0x007532c7u, 5u, 0x28d1fde8ull, 0x0ull);
    {   /* 007532c7 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7532ccu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007532ccu);
    s3_instruction(c, 0x007532ccu, 1u, 0x5eull, 0x0ull);
    {   /* 007532cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007532cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007532cd RET */
}
void fn_007532ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007532ceu, 5u, 0xab3411b8ull, 0x0ull);
    c->r[0] = 0xab3411u;  /* 007532ce MOV EAX,0xab3411 */
    s3_instruction(c, 0x007532d3u, 5u, 0x30d8c0e8ull, 0x0ull);
    {   /* 007532d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7532d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007532d8u);
    s3_instruction(c, 0x007532d8u, 6u, 0xc8ec81ull, 0x0ull);
    {   /* 007532d8 SUB ESP,0xc8 */
        uint32_t a_ = c->r[4], b_ = 0xc8u;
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
    s3_instruction(c, 0x007532deu, 1u, 0x53ull, 0x0ull);
    {   /* 007532de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532dfu, 1u, 0x56ull, 0x0ull);
    {   /* 007532df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007532e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007532e1 MOV ESI,ECX */
    s3_instruction(c, 0x007532e3u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007532e3 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007532e8u, 1u, 0x57ull, 0x0ull);
    {   /* 007532e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532e9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007532e9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007532ecu, 5u, 0xffcafc94e8ull, 0x0ull);
    {   /* 007532ec CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7532f1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007532f1u);
    s3_instruction(c, 0x007532f1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007532f1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007532f3u, 1u, 0x57ull, 0x0ull);
    {   /* 007532f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007532f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007532f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007532f7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007532f7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007532fau, 5u, 0xffcafc86e8ull, 0x0ull);
    {   /* 007532fa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7532ffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007532ffu);
    s3_instruction(c, 0x007532ffu, 1u, 0x53ull, 0x0ull);
    {   /* 007532ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753300u, 1u, 0x53ull, 0x0ull);
    {   /* 00753300 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753301u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753301 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753304u, 1u, 0x50ull, 0x0ull);
    {   /* 00753304 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753305u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753305 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753308u, 1u, 0x50ull, 0x0ull);
    {   /* 00753308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753309u, 1u, 0x51ull, 0x0ull);
    {   /* 00753309 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075330au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0075330a MOV EAX,ESP */
    s3_instruction(c, 0x0075330cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0075330c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0075330fu, 5u, 0x60668ull, 0x0ull);
    {   /* 0075330f PUSH 0x606 */
        uint32_t v_ = 0x606u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753314u, 1u, 0x50ull, 0x0ull);
    {   /* 00753314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753315u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00753315 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00753319u, 5u, 0x4b4e7e8ull, 0x0ull);
    {   /* 00753319 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x75331eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0075331eu);
    s3_instruction(c, 0x0075331eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075331e MOV ECX,EAX */
    s3_instruction(c, 0x00753320u, 5u, 0xffcb2f6de8ull, 0x0ull);
    {   /* 00753320 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x753325u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00753325u);
    s3_instruction(c, 0x00753325u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00753325 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00753328u, 1u, 0x50ull, 0x0ull);
    {   /* 00753328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753329u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00753329 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0075332du, 5u, 0xffcb3140e8ull, 0x0ull);
    {   /* 0075332d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x753332u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00753332u);
    s3_instruction(c, 0x00753332u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753332 MOV ECX,EAX */
    s3_instruction(c, 0x00753334u, 5u, 0xffcaf347e8ull, 0x0ull);
    {   /* 00753334 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x753339u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00753339u);
    s3_instruction(c, 0x00753339u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753339 MOV ECX,EAX */
    s3_instruction(c, 0x0075333bu, 5u, 0xffcb0753e8ull, 0x0ull);
    {   /* 0075333b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x753340u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00753340u);
    s3_instruction(c, 0x00753340u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753340 MOV ECX,EAX */
    s3_instruction(c, 0x00753342u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00753342 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00753346u, 5u, 0xffcaff67e8ull, 0x0ull);
    {   /* 00753346 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75334bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0075334bu);
    s3_instruction(c, 0x0075334bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0075334b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0075334eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0075334e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00753351u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00753351 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00753357u, 1u, 0x50ull, 0x0ull);
    {   /* 00753357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753358u, 5u, 0xffccb1cae8ull, 0x0ull);
    {   /* 00753358 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x75335du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0075335du);
    s3_instruction(c, 0x0075335du, 2u, 0xc33bull, 0x0ull);
    {   /* 0075335d CMP EAX,EBX */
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
    s3_instruction(c, 0x0075335fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075336e; }  /* 0075335f JGE 0x75336e */
    s3_instruction(c, 0x00753361u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00753361 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00753366u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075336e; }  /* 00753366 JE 0x75336e */
    s3_instruction(c, 0x00753368u, 1u, 0x50ull, 0x0ull);
    {   /* 00753368 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753369u, 5u, 0x30ca76e8ull, 0x0ull);
    {   /* 00753369 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75336eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075336eu);
L_0075336e: ;
    s3_instruction(c, 0x0075336eu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0075336e LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00753371u, 1u, 0x50ull, 0x0ull);
    {   /* 00753371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753372u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00753372 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00753376u, 5u, 0xffcaf5a2e8ull, 0x0ull);
    {   /* 00753376 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75337bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075337bu);
    s3_instruction(c, 0x0075337bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0075337b CMP EAX,EBX */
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
    s3_instruction(c, 0x0075337du, 1u, 0x59ull, 0x0ull);
    {   /* 0075337d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075337eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753386; }  /* 0075337e JGE 0x753386 */
    s3_instruction(c, 0x00753380u, 1u, 0x50ull, 0x0ull);
    {   /* 00753380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753381u, 5u, 0x30ca5ee8ull, 0x0ull);
    {   /* 00753381 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753386u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753386u);
L_00753386: ;
    s3_instruction(c, 0x00753386u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753386 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753389u, 1u, 0x50ull, 0x0ull);
    {   /* 00753389 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075338au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0075338a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0075338du, 5u, 0xffcaf58be8ull, 0x0ull);
    {   /* 0075338d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753392u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753392u);
    s3_instruction(c, 0x00753392u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753392 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753394u, 1u, 0x59ull, 0x0ull);
    {   /* 00753394 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753395u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075339d; }  /* 00753395 JGE 0x75339d */
    s3_instruction(c, 0x00753397u, 1u, 0x50ull, 0x0ull);
    {   /* 00753397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753398u, 5u, 0x30ca47e8ull, 0x0ull);
    {   /* 00753398 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75339du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075339du);
L_0075339d: ;
    s3_instruction(c, 0x0075339du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075339d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007533a1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007533a1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007533a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007533a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533a5u, 5u, 0xffcaf573e8ull, 0x0ull);
    {   /* 007533a5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7533aau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007533aau);
    s3_instruction(c, 0x007533aau, 2u, 0xc33bull, 0x0ull);
    {   /* 007533aa CMP EAX,EBX */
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
    s3_instruction(c, 0x007533acu, 1u, 0x59ull, 0x0ull);
    {   /* 007533ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007533adu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007533b5; }  /* 007533ad JGE 0x7533b5 */
    s3_instruction(c, 0x007533afu, 1u, 0x50ull, 0x0ull);
    {   /* 007533af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533b0u, 5u, 0x30ca2fe8ull, 0x0ull);
    {   /* 007533b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7533b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007533b5u);
L_007533b5: ;
    s3_instruction(c, 0x007533b5u, 1u, 0x57ull, 0x0ull);
    {   /* 007533b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533b6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007533b6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007533b9u, 5u, 0xffcafbc7e8ull, 0x0ull);
    {   /* 007533b9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7533beu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007533beu);
    s3_instruction(c, 0x007533beu, 1u, 0x57ull, 0x0ull);
    {   /* 007533be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007533bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007533c2u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007533c2 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007533c9u, 5u, 0xffcafbb7e8ull, 0x0ull);
    {   /* 007533c9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7533ceu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007533ceu);
    s3_instruction(c, 0x007533ceu, 1u, 0x53ull, 0x0ull);
    {   /* 007533ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533cfu, 1u, 0x53ull, 0x0ull);
    {   /* 007533cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533d0u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007533d0 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007533d3u, 1u, 0x50ull, 0x0ull);
    {   /* 007533d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533d4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007533d4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007533d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007533d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533d8u, 1u, 0x51ull, 0x0ull);
    {   /* 007533d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533d9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007533d9 MOV EAX,ESP */
    s3_instruction(c, 0x007533dbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007533db MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007533deu, 5u, 0x60768ull, 0x0ull);
    {   /* 007533de PUSH 0x607 */
        uint32_t v_ = 0x607u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007533e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533e4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007533e4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007533e8u, 5u, 0x4b418e8ull, 0x0ull);
    {   /* 007533e8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7533edu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007533edu);
    s3_instruction(c, 0x007533edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007533ed MOV ECX,EAX */
    s3_instruction(c, 0x007533efu, 5u, 0xffcb2e9ee8ull, 0x0ull);
    {   /* 007533ef CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7533f4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007533f4u);
    s3_instruction(c, 0x007533f4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 007533f4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007533f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007533f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007533f8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007533f8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007533fcu, 5u, 0xffcb3071e8ull, 0x0ull);
    {   /* 007533fc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x753401u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00753401u);
    s3_instruction(c, 0x00753401u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753401 MOV ECX,EAX */
    s3_instruction(c, 0x00753403u, 5u, 0xffcaf278e8ull, 0x0ull);
    {   /* 00753403 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x753408u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00753408u);
    s3_instruction(c, 0x00753408u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753408 MOV ECX,EAX */
    s3_instruction(c, 0x0075340au, 5u, 0xffcb0684e8ull, 0x0ull);
    {   /* 0075340a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x75340fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0075340fu);
    s3_instruction(c, 0x0075340fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075340f MOV ECX,EAX */
    s3_instruction(c, 0x00753411u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00753411 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00753415u, 5u, 0xffcafe98e8ull, 0x0ull);
    {   /* 00753415 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75341au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0075341au);
    s3_instruction(c, 0x0075341au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0075341a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0075341du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0075341d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00753420u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 00753420 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00753426u, 1u, 0x50ull, 0x0ull);
    {   /* 00753426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753427u, 5u, 0xffccb0fbe8ull, 0x0ull);
    {   /* 00753427 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x75342cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0075342cu);
    s3_instruction(c, 0x0075342cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0075342c CMP EAX,EBX */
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
    s3_instruction(c, 0x0075342eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075343d; }  /* 0075342e JGE 0x75343d */
    s3_instruction(c, 0x00753430u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00753430 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00753435u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075343d; }  /* 00753435 JE 0x75343d */
    s3_instruction(c, 0x00753437u, 1u, 0x50ull, 0x0ull);
    {   /* 00753437 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753438u, 5u, 0x30c9a7e8ull, 0x0ull);
    {   /* 00753438 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75343du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075343du);
L_0075343d: ;
    s3_instruction(c, 0x0075343du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0075343d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00753440u, 1u, 0x50ull, 0x0ull);
    {   /* 00753440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753441u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00753441 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00753445u, 5u, 0xffcaf4d3e8ull, 0x0ull);
    {   /* 00753445 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75344au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075344au);
    s3_instruction(c, 0x0075344au, 2u, 0xc33bull, 0x0ull);
    {   /* 0075344a CMP EAX,EBX */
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
    s3_instruction(c, 0x0075344cu, 1u, 0x59ull, 0x0ull);
    {   /* 0075344c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075344du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753455; }  /* 0075344d JGE 0x753455 */
    s3_instruction(c, 0x0075344fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075344f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753450u, 5u, 0x30c98fe8ull, 0x0ull);
    {   /* 00753450 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753455u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753455u);
L_00753455: ;
    s3_instruction(c, 0x00753455u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753455 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753458u, 1u, 0x50ull, 0x0ull);
    {   /* 00753458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753459u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00753459 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0075345du, 5u, 0xffcaf4bbe8ull, 0x0ull);
    {   /* 0075345d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753462u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753462u);
    s3_instruction(c, 0x00753462u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753462 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753464u, 1u, 0x59ull, 0x0ull);
    {   /* 00753464 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753465u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075346d; }  /* 00753465 JGE 0x75346d */
    s3_instruction(c, 0x00753467u, 1u, 0x50ull, 0x0ull);
    {   /* 00753467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753468u, 5u, 0x30c977e8ull, 0x0ull);
    {   /* 00753468 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75346du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075346du);
L_0075346d: ;
    s3_instruction(c, 0x0075346du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075346d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753471u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753471 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753474u, 1u, 0x50ull, 0x0ull);
    {   /* 00753474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753475u, 5u, 0xffcaf4a3e8ull, 0x0ull);
    {   /* 00753475 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75347au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075347au);
    s3_instruction(c, 0x0075347au, 2u, 0xc33bull, 0x0ull);
    {   /* 0075347a CMP EAX,EBX */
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
    s3_instruction(c, 0x0075347cu, 1u, 0x59ull, 0x0ull);
    {   /* 0075347c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075347du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753485; }  /* 0075347d JGE 0x753485 */
    s3_instruction(c, 0x0075347fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075347f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753480u, 5u, 0x30c95fe8ull, 0x0ull);
    {   /* 00753480 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753485u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753485u);
L_00753485: ;
    s3_instruction(c, 0x00753485u, 1u, 0x57ull, 0x0ull);
    {   /* 00753485 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753486u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00753486 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753489u, 5u, 0xffcafaf7e8ull, 0x0ull);
    {   /* 00753489 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x75348eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0075348eu);
    s3_instruction(c, 0x0075348eu, 1u, 0x57ull, 0x0ull);
    {   /* 0075348e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075348fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0075348f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753492u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00753492 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00753499u, 5u, 0xffcafae7e8ull, 0x0ull);
    {   /* 00753499 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x75349eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0075349eu);
    s3_instruction(c, 0x0075349eu, 1u, 0x53ull, 0x0ull);
    {   /* 0075349e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075349fu, 1u, 0x53ull, 0x0ull);
    {   /* 0075349f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534a0u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007534a0 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007534a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007534a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534a4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007534a4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007534a7u, 1u, 0x50ull, 0x0ull);
    {   /* 007534a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534a8u, 1u, 0x51ull, 0x0ull);
    {   /* 007534a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534a9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007534a9 MOV EAX,ESP */
    s3_instruction(c, 0x007534abu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007534ab MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007534aeu, 5u, 0x60868ull, 0x0ull);
    {   /* 007534ae PUSH 0x608 */
        uint32_t v_ = 0x608u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007534b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534b4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007534b4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007534b8u, 5u, 0x4b348e8ull, 0x0ull);
    {   /* 007534b8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7534bdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007534bdu);
    s3_instruction(c, 0x007534bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007534bd MOV ECX,EAX */
    s3_instruction(c, 0x007534bfu, 5u, 0xffcb2dcee8ull, 0x0ull);
    {   /* 007534bf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7534c4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007534c4u);
    s3_instruction(c, 0x007534c4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 007534c4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007534c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007534c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534c8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007534c8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007534ccu, 5u, 0xffcb2fa1e8ull, 0x0ull);
    {   /* 007534cc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7534d1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007534d1u);
    s3_instruction(c, 0x007534d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007534d1 MOV ECX,EAX */
    s3_instruction(c, 0x007534d3u, 5u, 0xffcaf1a8e8ull, 0x0ull);
    {   /* 007534d3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7534d8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007534d8u);
    s3_instruction(c, 0x007534d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007534d8 MOV ECX,EAX */
    s3_instruction(c, 0x007534dau, 5u, 0xffcb05b4e8ull, 0x0ull);
    {   /* 007534da CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7534dfu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007534dfu);
    s3_instruction(c, 0x007534dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007534df MOV ECX,EAX */
    s3_instruction(c, 0x007534e1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007534e1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007534e5u, 5u, 0xffcafdc8e8ull, 0x0ull);
    {   /* 007534e5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7534eau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007534eau);
    s3_instruction(c, 0x007534eau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007534ea MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007534edu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007534ed LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007534f0u, 6u, 0xec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xecu);  /* 007534f0 LEA ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x007534f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007534f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007534f7u, 5u, 0xffccb02be8ull, 0x0ull);
    {   /* 007534f7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7534fcu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007534fcu);
    s3_instruction(c, 0x007534fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 007534fc CMP EAX,EBX */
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
    s3_instruction(c, 0x007534feu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075350d; }  /* 007534fe JGE 0x75350d */
    s3_instruction(c, 0x00753500u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00753500 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00753505u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075350d; }  /* 00753505 JE 0x75350d */
    s3_instruction(c, 0x00753507u, 1u, 0x50ull, 0x0ull);
    {   /* 00753507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753508u, 5u, 0x30c8d7e8ull, 0x0ull);
    {   /* 00753508 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75350du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075350du);
L_0075350d: ;
    s3_instruction(c, 0x0075350du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0075350d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00753510u, 1u, 0x50ull, 0x0ull);
    {   /* 00753510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753511u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00753511 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00753515u, 5u, 0xffcaf403e8ull, 0x0ull);
    {   /* 00753515 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75351au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075351au);
    s3_instruction(c, 0x0075351au, 2u, 0xc33bull, 0x0ull);
    {   /* 0075351a CMP EAX,EBX */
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
    s3_instruction(c, 0x0075351cu, 1u, 0x59ull, 0x0ull);
    {   /* 0075351c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075351du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753525; }  /* 0075351d JGE 0x753525 */
    s3_instruction(c, 0x0075351fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075351f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753520u, 5u, 0x30c8bfe8ull, 0x0ull);
    {   /* 00753520 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753525u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753525u);
L_00753525: ;
    s3_instruction(c, 0x00753525u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753525 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753528u, 1u, 0x50ull, 0x0ull);
    {   /* 00753528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753529u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00753529 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0075352du, 5u, 0xffcaf3ebe8ull, 0x0ull);
    {   /* 0075352d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753532u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753532u);
    s3_instruction(c, 0x00753532u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753532 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753534u, 1u, 0x59ull, 0x0ull);
    {   /* 00753534 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753535u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075353d; }  /* 00753535 JGE 0x75353d */
    s3_instruction(c, 0x00753537u, 1u, 0x50ull, 0x0ull);
    {   /* 00753537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753538u, 5u, 0x30c8a7e8ull, 0x0ull);
    {   /* 00753538 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75353du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075353du);
L_0075353d: ;
    s3_instruction(c, 0x0075353du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075353d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753541u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753541 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753544u, 1u, 0x50ull, 0x0ull);
    {   /* 00753544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753545u, 5u, 0xffcaf3d3e8ull, 0x0ull);
    {   /* 00753545 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75354au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075354au);
    s3_instruction(c, 0x0075354au, 2u, 0xc33bull, 0x0ull);
    {   /* 0075354a CMP EAX,EBX */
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
    s3_instruction(c, 0x0075354cu, 1u, 0x59ull, 0x0ull);
    {   /* 0075354c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075354du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753555; }  /* 0075354d JGE 0x753555 */
    s3_instruction(c, 0x0075354fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075354f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753550u, 5u, 0x30c88fe8ull, 0x0ull);
    {   /* 00753550 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753555u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753555u);
L_00753555: ;
    s3_instruction(c, 0x00753555u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00753555 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x00753558u, 7u, 0x1a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x1u));  /* 00753558 MOV dword ptr [EBP + -0x5c],0x1 */
    s3_instruction(c, 0x0075355fu, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 0075355f MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x00753562u, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 00753562 MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x00753565u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00753565 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00753568u, 5u, 0xa3768ull, 0x0ull);
    {   /* 00753568 PUSH 0xa37 */
        uint32_t v_ = 0xa37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075356du, 1u, 0x50ull, 0x0ull);
    {   /* 0075356d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075356eu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0075356e MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00753575u, 5u, 0x4b28be8ull, 0x0ull);
    {   /* 00753575 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x75357au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0075357au);
    s3_instruction(c, 0x0075357au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075357a MOV ECX,EAX */
    s3_instruction(c, 0x0075357cu, 5u, 0xffcb2cf5e8ull, 0x0ull);
    {   /* 0075357c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x753581u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00753581u);
    s3_instruction(c, 0x00753581u, 1u, 0x50ull, 0x0ull);
    {   /* 00753581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753582u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00753582 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00753585u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00753585 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00753589u, 5u, 0xffcc9a05e8ull, 0x0ull);
    {   /* 00753589 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x75358eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0075358eu);
    s3_instruction(c, 0x0075358eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0075358e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00753591u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00753591 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00753595u, 5u, 0xffcaf0c4e8ull, 0x0ull);
    {   /* 00753595 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x75359au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0075359au);
    s3_instruction(c, 0x0075359au, 5u, 0x5a468ull, 0x0ull);
    {   /* 0075359a PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075359fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0075359f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007535a4u, 5u, 0xffcafabce8ull, 0x0ull);
    {   /* 007535a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7535a9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007535a9u);
    TAIL_FN(007535a9); return;
}
void fn_007535a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007535a9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007535a9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007535acu, 2u, 0xc33bull, 0x0ull);
    {   /* 007535ac CMP EAX,EBX */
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
    s3_instruction(c, 0x007535aeu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007535ae MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007535b2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007535bd; }  /* 007535b2 JE 0x7535bd */
    s3_instruction(c, 0x007535b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007535b4 MOV ECX,EAX */
    s3_instruction(c, 0x007535b6u, 5u, 0xffcd2329e8ull, 0x0ull);
    {   /* 007535b6 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7535bbu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007535bbu);
    s3_instruction(c, 0x007535bbu, 2u, 0x2ebull, 0x0ull);
    goto L_007535bf;  /* 007535bb JMP 0x7535bf */
L_007535bd: ;
    s3_instruction(c, 0x007535bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007535bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007535bf: ;
    s3_instruction(c, 0x007535bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007535bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535c0u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007535c0 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007535c6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007535c6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007535cau, 5u, 0xffcd4f30e8ull, 0x0ull);
    {   /* 007535ca CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7535cfu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007535cfu);
    s3_instruction(c, 0x007535cfu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007535cf MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007535d5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007535d5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007535d7u, 3u, 0xa4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 007535d7 LEA EDX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007535dau, 1u, 0x52ull, 0x0ull);
    {   /* 007535da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535dbu, 1u, 0x53ull, 0x0ull);
    {   /* 007535db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535dcu, 2u, 0xf6aull, 0x0ull);
    {   /* 007535dc PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535deu, 5u, 0x8e68ull, 0x0ull);
    {   /* 007535de PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535e3u, 2u, 0x26aull, 0x0ull);
    {   /* 007535e3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535e5u, 1u, 0x56ull, 0x0ull);
    {   /* 007535e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535e6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007535e6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7535e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007535e9u);
    s3_instruction(c, 0x007535e9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007535e9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007535ecu, 5u, 0x60b68ull, 0x0ull);
    {   /* 007535ec PUSH 0x60b */
        uint32_t v_ = 0x60bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007535f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535f2u, 5u, 0x4b20ee8ull, 0x0ull);
    {   /* 007535f2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7535f7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007535f7u);
    s3_instruction(c, 0x007535f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007535f7 MOV ECX,EAX */
    s3_instruction(c, 0x007535f9u, 5u, 0xffcb2c78e8ull, 0x0ull);
    {   /* 007535f9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7535feu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007535feu);
    s3_instruction(c, 0x007535feu, 1u, 0x50ull, 0x0ull);
    {   /* 007535fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007535ffu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007535ff LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00753602u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00753602 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00753606u, 5u, 0xffcc9988e8ull, 0x0ull);
    {   /* 00753606 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x75360bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0075360bu);
    s3_instruction(c, 0x0075360bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0075360b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0075360eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0075360e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00753612u, 5u, 0xffcaf047e8ull, 0x0ull);
    {   /* 00753612 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x753617u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00753617u);
    s3_instruction(c, 0x00753617u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00753617 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075361cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0075361c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00753621u, 5u, 0xffcafa3fe8ull, 0x0ull);
    {   /* 00753621 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x753626u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00753626u);
    s3_instruction(c, 0x00753626u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00753626 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00753629u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753629 CMP EAX,EBX */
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
    s3_instruction(c, 0x0075362bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0075362b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0075362fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075363a; }  /* 0075362f JE 0x75363a */
    s3_instruction(c, 0x00753631u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753631 MOV ECX,EAX */
    s3_instruction(c, 0x00753633u, 5u, 0xffcd22ace8ull, 0x0ull);
    {   /* 00753633 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753638u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00753638u);
    s3_instruction(c, 0x00753638u, 2u, 0x2ebull, 0x0ull);
    goto L_0075363c;  /* 00753638 JMP 0x75363c */
L_0075363a: ;
    s3_instruction(c, 0x0075363au, 2u, 0xc033ull, 0x0ull);
    {   /* 0075363a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075363c: ;
    s3_instruction(c, 0x0075363cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075363c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075363du, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0075363d LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00753643u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00753643 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00753647u, 5u, 0xffcd4eb3e8ull, 0x0ull);
    {   /* 00753647 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x75364cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0075364cu);
    s3_instruction(c, 0x0075364cu, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 0075364c MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00753652u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00753652 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00753654u, 3u, 0xa4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 00753654 LEA EDX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00753657u, 1u, 0x52ull, 0x0ull);
    {   /* 00753657 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753658u, 1u, 0x53ull, 0x0ull);
    {   /* 00753658 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753659u, 2u, 0x236aull, 0x0ull);
    {   /* 00753659 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075365bu, 5u, 0x8e68ull, 0x0ull);
    {   /* 0075365b PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753660u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00753660 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753665u, 1u, 0x56ull, 0x0ull);
    {   /* 00753665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753666u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00753666 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x753669u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753669u);
    TAIL_FN(00753669); return;
}
void fn_00753669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753669u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00753669 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0075366cu, 5u, 0x60c68ull, 0x0ull);
    {   /* 0075366c PUSH 0x60c */
        uint32_t v_ = 0x60cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753671u, 1u, 0x50ull, 0x0ull);
    {   /* 00753671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753672u, 5u, 0x4b18ee8ull, 0x0ull);
    {   /* 00753672 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x753677u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00753677u);
    s3_instruction(c, 0x00753677u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753677 MOV ECX,EAX */
    s3_instruction(c, 0x00753679u, 5u, 0xffcb2bf8e8ull, 0x0ull);
    {   /* 00753679 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x75367eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0075367eu);
    s3_instruction(c, 0x0075367eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075367e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075367fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0075367f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00753682u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00753682 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00753686u, 5u, 0xffcc9908e8ull, 0x0ull);
    {   /* 00753686 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x75368bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0075368bu);
    s3_instruction(c, 0x0075368bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0075368b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0075368eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0075368e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00753692u, 5u, 0xffcaefc7e8ull, 0x0ull);
    {   /* 00753692 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x753697u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00753697u);
    s3_instruction(c, 0x00753697u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00753697 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075369cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0075369c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007536a1u, 5u, 0xffcaf9bfe8ull, 0x0ull);
    {   /* 007536a1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7536a6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007536a6u);
    s3_instruction(c, 0x007536a6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007536a6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007536a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007536a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007536abu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007536ab MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007536afu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007536ba; }  /* 007536af JE 0x7536ba */
    s3_instruction(c, 0x007536b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007536b1 MOV ECX,EAX */
    s3_instruction(c, 0x007536b3u, 5u, 0xffcd222ce8ull, 0x0ull);
    {   /* 007536b3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7536b8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007536b8u);
    s3_instruction(c, 0x007536b8u, 2u, 0x2ebull, 0x0ull);
    goto L_007536bc;  /* 007536b8 JMP 0x7536bc */
L_007536ba: ;
    s3_instruction(c, 0x007536bau, 2u, 0xc033ull, 0x0ull);
    {   /* 007536ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007536bc: ;
    s3_instruction(c, 0x007536bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007536bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536bdu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007536bd LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007536c3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007536c3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007536c7u, 5u, 0xffcd4e33e8ull, 0x0ull);
    {   /* 007536c7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7536ccu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007536ccu);
    s3_instruction(c, 0x007536ccu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 007536cc MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007536d2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007536d2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007536d4u, 3u, 0xa4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 007536d4 LEA EDX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007536d7u, 1u, 0x52ull, 0x0ull);
    {   /* 007536d7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536d8u, 1u, 0x53ull, 0x0ull);
    {   /* 007536d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536d9u, 2u, 0x236aull, 0x0ull);
    {   /* 007536d9 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536dbu, 5u, 0x17468ull, 0x0ull);
    {   /* 007536db PUSH 0x174 */
        uint32_t v_ = 0x174u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536e0u, 5u, 0x3e968ull, 0x0ull);
    {   /* 007536e0 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536e5u, 1u, 0x56ull, 0x0ull);
    {   /* 007536e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536e6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007536e6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7536e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007536e9u);
    s3_instruction(c, 0x007536e9u, 2u, 0x686aull, 0x0ull);
    {   /* 007536e9 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007536ebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007536eb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007536f0u, 5u, 0xffcaf970e8ull, 0x0ull);
    {   /* 007536f0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7536f5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007536f5u);
    s3_instruction(c, 0x007536f5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007536f5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007536f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007536f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007536fau, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007536fa MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007536feu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753709; }  /* 007536fe JE 0x753709 */
    s3_instruction(c, 0x00753700u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753700 MOV ECX,EAX */
    s3_instruction(c, 0x00753702u, 5u, 0xffd89df8e8ull, 0x0ull);
    {   /* 00753702 CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x753707u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x00753707u);
    s3_instruction(c, 0x00753707u, 2u, 0x2ebull, 0x0ull);
    goto L_0075370b;  /* 00753707 JMP 0x75370b */
L_00753709: ;
    s3_instruction(c, 0x00753709u, 2u, 0xc033ull, 0x0ull);
    {   /* 00753709 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075370b: ;
    s3_instruction(c, 0x0075370bu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0075370b LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00753711u, 1u, 0x50ull, 0x0ull);
    {   /* 00753711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753712u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00753712 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00753716u, 5u, 0xffcd4e32e8ull, 0x0ull);
    {   /* 00753716 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x75371bu);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x0075371bu);
    s3_instruction(c, 0x0075371bu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 0075371b MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00753721u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00753721 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00753723u, 1u, 0x53ull, 0x0ull);
    {   /* 00753723 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753724u, 5u, 0xde68ull, 0x0ull);
    {   /* 00753724 PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00753729); return;
}
void fn_00753729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753729u, 2u, 0x5f6aull, 0x0ull);
    {   /* 00753729 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075372bu, 2u, 0x56aull, 0x0ull);
    {   /* 0075372b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075372du, 2u, 0x26aull, 0x0ull);
    {   /* 0075372d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075372fu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0075372f PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753734u, 1u, 0x56ull, 0x0ull);
    {   /* 00753734 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753735u, 3u, 0x850ffull, 0x0ull);
    {   /* 00753735 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x753738u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753738u);
    s3_instruction(c, 0x00753738u, 1u, 0x57ull, 0x0ull);
    {   /* 00753738 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753739u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00753739 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0075373fu, 5u, 0xffcaf841e8ull, 0x0ull);
    {   /* 0075373f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x753744u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00753744u);
    s3_instruction(c, 0x00753744u, 1u, 0x57ull, 0x0ull);
    {   /* 00753744 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753745u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00753745 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0075374bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0075374b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0075374fu, 5u, 0xffcaf831e8ull, 0x0ull);
    {   /* 0075374f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x753754u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00753754u);
    s3_instruction(c, 0x00753754u, 1u, 0x53ull, 0x0ull);
    {   /* 00753754 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753755u, 1u, 0x53ull, 0x0ull);
    {   /* 00753755 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753756u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00753756 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0075375cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075375c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075375du, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0075375d LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00753763u, 1u, 0x50ull, 0x0ull);
    {   /* 00753763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753764u, 1u, 0x51ull, 0x0ull);
    {   /* 00753764 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753765u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00753765 MOV EAX,ESP */
    s3_instruction(c, 0x00753767u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00753767 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0075376au, 5u, 0xa7668ull, 0x0ull);
    {   /* 0075376a PUSH 0xa76 */
        uint32_t v_ = 0xa76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075376fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075376f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753770u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00753770 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00753774u, 5u, 0x4b08ce8ull, 0x0ull);
    {   /* 00753774 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x753779u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00753779u);
    s3_instruction(c, 0x00753779u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753779 MOV ECX,EAX */
    s3_instruction(c, 0x0075377bu, 5u, 0xffcb2b12e8ull, 0x0ull);
    {   /* 0075377b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x753780u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00753780u);
    s3_instruction(c, 0x00753780u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00753780 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00753786u, 1u, 0x50ull, 0x0ull);
    {   /* 00753786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753787u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00753787 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0075378bu, 5u, 0xffcb2ce2e8ull, 0x0ull);
    {   /* 0075378b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x753790u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00753790u);
    s3_instruction(c, 0x00753790u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753790 MOV ECX,EAX */
    s3_instruction(c, 0x00753792u, 5u, 0xffcaeee9e8ull, 0x0ull);
    {   /* 00753792 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x753797u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00753797u);
    s3_instruction(c, 0x00753797u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753797 MOV ECX,EAX */
    s3_instruction(c, 0x00753799u, 5u, 0xffcb02f5e8ull, 0x0ull);
    {   /* 00753799 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x75379eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0075379eu);
    s3_instruction(c, 0x0075379eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075379e MOV ECX,EAX */
    s3_instruction(c, 0x007537a0u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007537a0 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007537a4u, 5u, 0xffcafb09e8ull, 0x0ull);
    {   /* 007537a4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7537a9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007537a9u);
    s3_instruction(c, 0x007537a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007537a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007537abu, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 007537ab MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x007537b1u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 007537b1 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x007537b4u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007537d6; }  /* 007537b4 JE 0x7537d6 */
    s3_instruction(c, 0x007537b6u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007537b6 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007537bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007537bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007537bdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007537bd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007537c0u, 5u, 0xffcb1ae8e8ull, 0x0ull);
    {   /* 007537c0 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7537c5u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007537c5u);
    s3_instruction(c, 0x007537c5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007537c5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007537c7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007537d6; }  /* 007537c7 JGE 0x7537d6 */
    s3_instruction(c, 0x007537c9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007537c9 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007537ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007537d6; }  /* 007537ce JE 0x7537d6 */
    s3_instruction(c, 0x007537d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007537d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007537d1u, 5u, 0x30c60ee8ull, 0x0ull);
    {   /* 007537d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7537d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007537d6u);
L_007537d6: ;
    s3_instruction(c, 0x007537d6u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 007537d6 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x007537dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007537dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007537ddu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007537dd MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007537e1u, 5u, 0xffcaf137e8ull, 0x0ull);
    {   /* 007537e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7537e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007537e6u);
    s3_instruction(c, 0x007537e6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007537e6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007537e8u, 1u, 0x59ull, 0x0ull);
    {   /* 007537e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(007537e9); return;
}
void fn_007537e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007537e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007537f1; }  /* 007537e9 JGE 0x7537f1 */
    s3_instruction(c, 0x007537ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007537eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007537ecu, 5u, 0x30c5f3e8ull, 0x0ull);
    {   /* 007537ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7537f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007537f1u);
L_007537f1: ;
    s3_instruction(c, 0x007537f1u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 007537f1 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x007537f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007537f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007537f8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007537f8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007537fcu, 5u, 0xffcaf11ce8ull, 0x0ull);
    {   /* 007537fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753801u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753801u);
    s3_instruction(c, 0x00753801u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753801 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753803u, 1u, 0x59ull, 0x0ull);
    {   /* 00753803 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753804u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075380c; }  /* 00753804 JGE 0x75380c */
    s3_instruction(c, 0x00753806u, 1u, 0x50ull, 0x0ull);
    {   /* 00753806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753807u, 5u, 0x30c5d8e8ull, 0x0ull);
    {   /* 00753807 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75380cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075380cu);
L_0075380c: ;
    s3_instruction(c, 0x0075380cu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0075380c LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00753812u, 1u, 0x50ull, 0x0ull);
    {   /* 00753812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753813u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00753813 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00753817u, 5u, 0xffcaf101e8ull, 0x0ull);
    {   /* 00753817 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75381cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075381cu);
    s3_instruction(c, 0x0075381cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0075381c CMP EAX,EBX */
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
    s3_instruction(c, 0x0075381eu, 1u, 0x59ull, 0x0ull);
    {   /* 0075381e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075381fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753827; }  /* 0075381f JGE 0x753827 */
    s3_instruction(c, 0x00753821u, 1u, 0x50ull, 0x0ull);
    {   /* 00753821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753822u, 5u, 0x30c5bde8ull, 0x0ull);
    {   /* 00753822 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753827u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753827u);
L_00753827: ;
    s3_instruction(c, 0x00753827u, 1u, 0x57ull, 0x0ull);
    {   /* 00753827 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753828u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00753828 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0075382bu, 5u, 0xffcaf755e8ull, 0x0ull);
    {   /* 0075382b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x753830u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00753830u);
    s3_instruction(c, 0x00753830u, 1u, 0x57ull, 0x0ull);
    {   /* 00753830 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753831u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00753831 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00753837u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00753837 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0075383bu, 5u, 0xffcaf745e8ull, 0x0ull);
    {   /* 0075383b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x753840u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00753840u);
    s3_instruction(c, 0x00753840u, 1u, 0x53ull, 0x0ull);
    {   /* 00753840 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753841u, 1u, 0x53ull, 0x0ull);
    {   /* 00753841 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753842u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00753842 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00753845u, 1u, 0x50ull, 0x0ull);
    {   /* 00753845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753846u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00753846 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0075384cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075384c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075384du, 1u, 0x51ull, 0x0ull);
    {   /* 0075384d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075384eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0075384e MOV EAX,ESP */
    s3_instruction(c, 0x00753850u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00753850 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00753853u, 5u, 0xa7768ull, 0x0ull);
    {   /* 00753853 PUSH 0xa77 */
        uint32_t v_ = 0xa77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753858u, 1u, 0x50ull, 0x0ull);
    {   /* 00753858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753859u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00753859 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0075385du, 5u, 0x4afa3e8ull, 0x0ull);
    {   /* 0075385d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x753862u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00753862u);
    s3_instruction(c, 0x00753862u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753862 MOV ECX,EAX */
    s3_instruction(c, 0x00753864u, 5u, 0xffcb2a29e8ull, 0x0ull);
    {   /* 00753864 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x753869u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00753869u);
    s3_instruction(c, 0x00753869u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00753869 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0075386fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075386f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753870u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00753870 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00753874u, 5u, 0xffcb2bf9e8ull, 0x0ull);
    {   /* 00753874 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x753879u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00753879u);
    s3_instruction(c, 0x00753879u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753879 MOV ECX,EAX */
    s3_instruction(c, 0x0075387bu, 5u, 0xffcaee00e8ull, 0x0ull);
    {   /* 0075387b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x753880u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00753880u);
    s3_instruction(c, 0x00753880u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753880 MOV ECX,EAX */
    s3_instruction(c, 0x00753882u, 5u, 0xffcb020ce8ull, 0x0ull);
    {   /* 00753882 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x753887u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00753887u);
    s3_instruction(c, 0x00753887u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753887 MOV ECX,EAX */
    s3_instruction(c, 0x00753889u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00753889 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0075388du, 5u, 0xffcafa20e8ull, 0x0ull);
    {   /* 0075388d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753892u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753892u);
    s3_instruction(c, 0x00753892u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753892 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753894u, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 00753894 MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x00753897u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00753897 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0075389au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007538b9); return; }  /* 0075389a JE 0x7538b9 */
    s3_instruction(c, 0x0075389cu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0075389c LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0075389fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075389f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007538a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007538a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007538a3u, 5u, 0xffcb1a05e8ull, 0x0ull);
    {   /* 007538a3 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7538a8u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007538a8u);
    TAIL_FN(007538a8); return;
}
static void body_007538a8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7538b9u: goto L_007538b9;
    default: break;
    }
    s3_instruction(c, 0x007538a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007538a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007538aau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007538b9; }  /* 007538aa JGE 0x7538b9 */
    s3_instruction(c, 0x007538acu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007538ac CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007538b1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007538b9; }  /* 007538b1 JE 0x7538b9 */
    s3_instruction(c, 0x007538b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007538b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007538b4u, 5u, 0x30c52be8ull, 0x0ull);
    {   /* 007538b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7538b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007538b9u);
L_007538b9: ;
    s3_instruction(c, 0x007538b9u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 007538b9 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x007538bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007538bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007538c0u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007538c0 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007538c4u, 5u, 0xffcaf054e8ull, 0x0ull);
    {   /* 007538c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7538c9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007538c9u);
    s3_instruction(c, 0x007538c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007538c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007538cbu, 1u, 0x59ull, 0x0ull);
    {   /* 007538cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007538ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007538d4; }  /* 007538cc JGE 0x7538d4 */
    s3_instruction(c, 0x007538ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007538ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007538cfu, 5u, 0x30c510e8ull, 0x0ull);
    {   /* 007538cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7538d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007538d4u);
L_007538d4: ;
    s3_instruction(c, 0x007538d4u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 007538d4 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x007538dau, 1u, 0x50ull, 0x0ull);
    {   /* 007538da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007538dbu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 007538db MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x007538dfu, 5u, 0xffcaf039e8ull, 0x0ull);
    {   /* 007538df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7538e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007538e4u);
    s3_instruction(c, 0x007538e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007538e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007538e6u, 1u, 0x59ull, 0x0ull);
    {   /* 007538e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007538e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007538ef; }  /* 007538e7 JGE 0x7538ef */
    s3_instruction(c, 0x007538e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007538e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007538eau, 5u, 0x30c4f5e8ull, 0x0ull);
    {   /* 007538ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7538efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007538efu);
L_007538ef: ;
    s3_instruction(c, 0x007538efu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 007538ef LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007538f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007538f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007538f3u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 007538f3 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x007538f7u, 5u, 0xffcaf021e8ull, 0x0ull);
    {   /* 007538f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7538fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007538fcu);
    s3_instruction(c, 0x007538fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 007538fc CMP EAX,EBX */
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
    s3_instruction(c, 0x007538feu, 1u, 0x59ull, 0x0ull);
    {   /* 007538fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007538ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753907; }  /* 007538ff JGE 0x753907 */
    s3_instruction(c, 0x00753901u, 1u, 0x50ull, 0x0ull);
    {   /* 00753901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753902u, 5u, 0x30c4dde8ull, 0x0ull);
    {   /* 00753902 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753907u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753907u);
L_00753907: ;
    s3_instruction(c, 0x00753907u, 2u, 0x206aull, 0x0ull);
    {   /* 00753907 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753909u, 1u, 0x58ull, 0x0ull);
    {   /* 00753909 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0075390au, 5u, 0x30d881e8ull, 0x0ull);
    {   /* 0075390a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x75390fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0075390fu);
    s3_instruction(c, 0x0075390fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0075390f MOV EAX,ESP */
    s3_instruction(c, 0x00753911u, 1u, 0x53ull, 0x0ull);
    {   /* 00753911 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753912u, 1u, 0x53ull, 0x0ull);
    {   /* 00753912 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753913u, 1u, 0x50ull, 0x0ull);
    {   /* 00753913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753914u, 1u, 0x53ull, 0x0ull);
    {   /* 00753914 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753915u, 5u, 0xffcd4d88e8ull, 0x0ull);
    {   /* 00753915 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75391au);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0075391au);
    s3_instruction(c, 0x0075391au, 1u, 0x59ull, 0x0ull);
    {   /* 0075391a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075391bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0075391b MOV ECX,ESP */
    s3_instruction(c, 0x0075391du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0075391d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00753920u, 1u, 0x50ull, 0x0ull);
    {   /* 00753920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753921u, 5u, 0xffcd21b7e8ull, 0x0ull);
    {   /* 00753921 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x753926u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00753926u);
    s3_instruction(c, 0x00753926u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753926 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753929u, 1u, 0x50ull, 0x0ull);
    {   /* 00753929 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075392au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0075392a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0075392du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0075392d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753931u, 5u, 0xffcaed05e8ull, 0x0ull);
    {   /* 00753931 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x753936u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00753936u);
    s3_instruction(c, 0x00753936u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753936 MOV ECX,EAX */
    s3_instruction(c, 0x00753938u, 5u, 0xffcafff8e8ull, 0x0ull);
    {   /* 00753938 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x75393du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0075393du);
    s3_instruction(c, 0x0075393du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075393d MOV ECX,EAX */
    s3_instruction(c, 0x0075393fu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0075393f MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00753943u, 5u, 0xffcaf96ae8ull, 0x0ull);
    {   /* 00753943 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753948u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753948u);
    s3_instruction(c, 0x00753948u, 2u, 0x206aull, 0x0ull);
    {   /* 00753948 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075394au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0075394a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0075394du, 1u, 0x58ull, 0x0ull);
    {   /* 0075394d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0075394eu, 5u, 0x30d83de8ull, 0x0ull);
    {   /* 0075394e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x753953u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00753953u);
    s3_instruction(c, 0x00753953u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00753953 MOV EAX,ESP */
    s3_instruction(c, 0x00753955u, 1u, 0x53ull, 0x0ull);
    {   /* 00753955 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753956u, 1u, 0x53ull, 0x0ull);
    {   /* 00753956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753957u, 1u, 0x50ull, 0x0ull);
    {   /* 00753957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753958u, 1u, 0x53ull, 0x0ull);
    {   /* 00753958 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753959u, 5u, 0xffcd4d44e8ull, 0x0ull);
    {   /* 00753959 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75395eu);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0075395eu);
    s3_instruction(c, 0x0075395eu, 1u, 0x59ull, 0x0ull);
    {   /* 0075395e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075395fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0075395f MOV ECX,ESP */
    s3_instruction(c, 0x00753961u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00753961 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00753964u, 1u, 0x50ull, 0x0ull);
    {   /* 00753964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00753965); return;
}
void fn_007538a8(X86 *RECOMP_CTX c) { body_007538a8(c, 0u); }
void fn_007538b9(X86 *RECOMP_CTX c) { body_007538a8(c, 0x7538b9u); }
void fn_00753965(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753965u, 5u, 0xffcd2173e8ull, 0x0ull);
    {   /* 00753965 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x75396au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0075396au);
    s3_instruction(c, 0x0075396au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0075396a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0075396du, 1u, 0x50ull, 0x0ull);
    {   /* 0075396d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075396eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0075396e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00753971u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00753971 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00753975u, 5u, 0xffcaecc1e8ull, 0x0ull);
    {   /* 00753975 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x75397au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0075397au);
    s3_instruction(c, 0x0075397au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075397a MOV ECX,EAX */
    s3_instruction(c, 0x0075397cu, 5u, 0xffcaffb4e8ull, 0x0ull);
    {   /* 0075397c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x753981u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00753981u);
    s3_instruction(c, 0x00753981u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753981 MOV ECX,EAX */
    s3_instruction(c, 0x00753983u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00753983 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00753987u, 5u, 0xffcaf926e8ull, 0x0ull);
    {   /* 00753987 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75398cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0075398cu);
    s3_instruction(c, 0x0075398cu, 2u, 0x16aull, 0x0ull);
    {   /* 0075398c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075398eu, 1u, 0x51ull, 0x0ull);
    {   /* 0075398e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075398fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0075398f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00753992u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00753992 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00753995u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00753995 MOV ECX,ESP */
    s3_instruction(c, 0x00753997u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00753997 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0075399au, 1u, 0x50ull, 0x0ull);
    {   /* 0075399a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075399bu, 5u, 0xffcd542ce8ull, 0x0ull);
    {   /* 0075399b CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x7539a0u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x007539a0u);
    s3_instruction(c, 0x007539a0u, 1u, 0x51ull, 0x0ull);
    {   /* 007539a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007539a1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007539a1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007539a4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007539a4 MOV ECX,ESP */
    s3_instruction(c, 0x007539a6u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007539a6 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007539a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007539a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007539aau, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 007539aa MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x007539aeu, 5u, 0xffcd5419e8ull, 0x0ull);
    {   /* 007539ae CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x7539b3u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x007539b3u);
    s3_instruction(c, 0x007539b3u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007539b3 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007539b9u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 007539b9 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x007539bdu, 5u, 0xffcd4b87e8ull, 0x0ull);
    {   /* 007539bd CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7539c2u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x007539c2u);
    s3_instruction(c, 0x007539c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007539c2 MOV ECX,EAX */
    s3_instruction(c, 0x007539c4u, 5u, 0xffd8a719e8ull, 0x0ull);
    {   /* 007539c4 CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7539c9u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x007539c9u);
    s3_instruction(c, 0x007539c9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007539c9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007539ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007539cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007539cdu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 007539cd MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x007539d1u, 5u, 0xffcaef47e8ull, 0x0ull);
    {   /* 007539d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7539d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007539d6u);
    s3_instruction(c, 0x007539d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007539d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007539d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007539d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007539d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007539e1; }  /* 007539d9 JGE 0x7539e1 */
    s3_instruction(c, 0x007539dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007539db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007539dcu, 5u, 0x30c403e8ull, 0x0ull);
    {   /* 007539dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7539e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007539e1u);
L_007539e1: ;
    s3_instruction(c, 0x007539e1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007539e1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007539e4u, 1u, 0x50ull, 0x0ull);
    {   /* 007539e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007539e5u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 007539e5 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x007539e9u, 5u, 0xffcaef2fe8ull, 0x0ull);
    {   /* 007539e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7539eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007539eeu);
    s3_instruction(c, 0x007539eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 007539ee CMP EAX,EBX */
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
    s3_instruction(c, 0x007539f0u, 1u, 0x59ull, 0x0ull);
    {   /* 007539f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007539f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007539f9; }  /* 007539f1 JGE 0x7539f9 */
    s3_instruction(c, 0x007539f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007539f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007539f4u, 5u, 0x30c3ebe8ull, 0x0ull);
    {   /* 007539f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7539f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007539f9u);
L_007539f9: ;
    s3_instruction(c, 0x007539f9u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 007539f9 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007539ffu, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 007539ff MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x00753a06u, 7u, 0x323840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x32u));  /* 00753a06 MOV dword ptr [EAX + 0x38],0x32 */
    s3_instruction(c, 0x00753a0du, 2u, 0x86aull, 0x0ull);
    {   /* 00753a0d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a0fu, 6u, 0x108868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x108u);  /* 00753a0f LEA EAX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x00753a15u, 1u, 0x53ull, 0x0ull);
    {   /* 00753a15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a16u, 1u, 0x50ull, 0x0ull);
    {   /* 00753a16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a17u, 6u, 0x1049e89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 00753a17 MOV dword ptr [ESI + 0x104],EBX */
    s3_instruction(c, 0x00753a1du, 5u, 0x30d61ee8ull, 0x0ull);
    {   /* 00753a1d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x753a22u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00753a22u);
    s3_instruction(c, 0x00753a22u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00753a22 ADD ESP,0xc */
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
    TAIL_FN(00753a25); return;
}
void fn_00753a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753a25u, 2u, 0x686aull, 0x0ull);
    {   /* 00753a25 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a27u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00753a27 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00753a2cu, 5u, 0xffcaf634e8ull, 0x0ull);
    {   /* 00753a2c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x753a31u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00753a31u);
    s3_instruction(c, 0x00753a31u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00753a31 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00753a34u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753a34 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753a36u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00753a36 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00753a3au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753a45; }  /* 00753a3a JE 0x753a45 */
    s3_instruction(c, 0x00753a3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753a3c MOV ECX,EAX */
    s3_instruction(c, 0x00753a3eu, 5u, 0xffd89abce8ull, 0x0ull);
    {   /* 00753a3e CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x753a43u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x00753a43u);
    s3_instruction(c, 0x00753a43u, 2u, 0x2ebull, 0x0ull);
    goto L_00753a47;  /* 00753a43 JMP 0x753a47 */
L_00753a45: ;
    s3_instruction(c, 0x00753a45u, 2u, 0xc033ull, 0x0ull);
    {   /* 00753a45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00753a47: ;
    s3_instruction(c, 0x00753a47u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00753a47 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00753a4du, 1u, 0x50ull, 0x0ull);
    {   /* 00753a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a4eu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753a4e MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753a52u, 5u, 0xffcd4af6e8ull, 0x0ull);
    {   /* 00753a52 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x753a57u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x00753a57u);
    s3_instruction(c, 0x00753a57u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00753a57 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00753a5du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00753a5d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00753a5fu, 1u, 0x53ull, 0x0ull);
    {   /* 00753a5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a60u, 5u, 0xde68ull, 0x0ull);
    {   /* 00753a60 PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a65u, 2u, 0x5f6aull, 0x0ull);
    {   /* 00753a65 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a67u, 5u, 0xeb68ull, 0x0ull);
    {   /* 00753a67 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a6cu, 2u, 0x26aull, 0x0ull);
    {   /* 00753a6c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a6eu, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00753a6e PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a73u, 1u, 0x56ull, 0x0ull);
    {   /* 00753a73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a74u, 3u, 0x850ffull, 0x0ull);
    {   /* 00753a74 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x753a77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753a77u);
    s3_instruction(c, 0x00753a77u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753a77 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753a7au, 1u, 0x50ull, 0x0ull);
    {   /* 00753a7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a7bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00753a7b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x753a81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753a81u);
    s3_instruction(c, 0x00753a81u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753a81 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753a84u, 1u, 0x57ull, 0x0ull);
    {   /* 00753a84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00753a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a86u, 5u, 0xffcaf101e8ull, 0x0ull);
    {   /* 00753a86 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x753a8bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00753a8bu);
    s3_instruction(c, 0x00753a8bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753a8b CMP EAX,EBX */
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
    s3_instruction(c, 0x00753a8du, 1u, 0x59ull, 0x0ull);
    {   /* 00753a8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753a8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00753a8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753a8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753a97; }  /* 00753a8f JGE 0x753a97 */
    s3_instruction(c, 0x00753a91u, 1u, 0x50ull, 0x0ull);
    {   /* 00753a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a92u, 5u, 0x30c34de8ull, 0x0ull);
    {   /* 00753a92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753a97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753a97u);
L_00753a97: ;
    s3_instruction(c, 0x00753a97u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753a97 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753a9au, 1u, 0x50ull, 0x0ull);
    {   /* 00753a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753a9bu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00753a9b MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00753a9fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00753a9f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x753aa5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753aa5u);
    s3_instruction(c, 0x00753aa5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753aa5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753aa8u, 1u, 0x57ull, 0x0ull);
    {   /* 00753aa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753aa9u, 1u, 0x50ull, 0x0ull);
    {   /* 00753aa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753aaau, 5u, 0xffcaf0dde8ull, 0x0ull);
    {   /* 00753aaa CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x753aafu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00753aafu);
    s3_instruction(c, 0x00753aafu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753aaf CMP EAX,EBX */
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
    s3_instruction(c, 0x00753ab1u, 1u, 0x59ull, 0x0ull);
    {   /* 00753ab1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753ab2u, 1u, 0x59ull, 0x0ull);
    {   /* 00753ab2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753ab3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753abb; }  /* 00753ab3 JGE 0x753abb */
    s3_instruction(c, 0x00753ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ab6u, 5u, 0x30c329e8ull, 0x0ull);
    {   /* 00753ab6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753abbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753abbu);
L_00753abb: ;
    s3_instruction(c, 0x00753abbu, 1u, 0x53ull, 0x0ull);
    {   /* 00753abb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753abcu, 1u, 0x53ull, 0x0ull);
    {   /* 00753abc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753abdu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753abd LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753ac0u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ac1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753ac1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753ac4u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ac4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ac5u, 1u, 0x51ull, 0x0ull);
    {   /* 00753ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ac6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00753ac6 MOV EAX,ESP */
    s3_instruction(c, 0x00753ac8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00753ac8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00753acbu, 5u, 0xa7468ull, 0x0ull);
    {   /* 00753acb PUSH 0xa74 */
        uint32_t v_ = 0xa74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ad1u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00753ad1 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00753ad5u, 5u, 0x4ad2be8ull, 0x0ull);
    {   /* 00753ad5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x753adau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00753adau);
    s3_instruction(c, 0x00753adau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753ada MOV ECX,EAX */
    s3_instruction(c, 0x00753adcu, 5u, 0xffcb27b1e8ull, 0x0ull);
    {   /* 00753adc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x753ae1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00753ae1u);
    s3_instruction(c, 0x00753ae1u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753ae1 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753ae4u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00753ae5); return;
}
void fn_00753ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753ae5u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00753ae5 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00753ae9u, 5u, 0xffcb2984e8ull, 0x0ull);
    {   /* 00753ae9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x753aeeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00753aeeu);
    s3_instruction(c, 0x00753aeeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753aee MOV ECX,EAX */
    s3_instruction(c, 0x00753af0u, 5u, 0xffcaeb8be8ull, 0x0ull);
    {   /* 00753af0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x753af5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00753af5u);
    s3_instruction(c, 0x00753af5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753af5 MOV ECX,EAX */
    s3_instruction(c, 0x00753af7u, 5u, 0xffcaff97e8ull, 0x0ull);
    {   /* 00753af7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x753afcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00753afcu);
    s3_instruction(c, 0x00753afcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753afc MOV ECX,EAX */
    s3_instruction(c, 0x00753afeu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00753afe MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00753b02u, 5u, 0xffcaf7abe8ull, 0x0ull);
    {   /* 00753b02 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753b07u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753b07u);
    s3_instruction(c, 0x00753b07u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00753b07 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00753b0au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00753b0a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00753b0du, 1u, 0x50ull, 0x0ull);
    {   /* 00753b0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b0eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00753b0e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00753b11u, 5u, 0xffcb1797e8ull, 0x0ull);
    {   /* 00753b11 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x753b16u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00753b16u);
    s3_instruction(c, 0x00753b16u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753b16 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753b18u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753b27; }  /* 00753b18 JGE 0x753b27 */
    s3_instruction(c, 0x00753b1au, 5u, 0x800040023dull, 0x0ull);
    {   /* 00753b1a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00753b1fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753b27; }  /* 00753b1f JE 0x753b27 */
    s3_instruction(c, 0x00753b21u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b22u, 5u, 0x30c2bde8ull, 0x0ull);
    {   /* 00753b22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753b27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753b27u);
L_00753b27: ;
    s3_instruction(c, 0x00753b27u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753b27 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753b2au, 1u, 0x50ull, 0x0ull);
    {   /* 00753b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b2bu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00753b2b MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00753b2fu, 5u, 0xffcaede9e8ull, 0x0ull);
    {   /* 00753b2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753b34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753b34u);
    s3_instruction(c, 0x00753b34u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753b34 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753b36u, 1u, 0x59ull, 0x0ull);
    {   /* 00753b36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753b37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753b3f; }  /* 00753b37 JGE 0x753b3f */
    s3_instruction(c, 0x00753b39u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b3au, 5u, 0x30c2a5e8ull, 0x0ull);
    {   /* 00753b3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753b3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753b3fu);
L_00753b3f: ;
    s3_instruction(c, 0x00753b3fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753b3f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753b42u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b43u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00753b43 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00753b47u, 5u, 0xffcaedd1e8ull, 0x0ull);
    {   /* 00753b47 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753b4cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753b4cu);
    s3_instruction(c, 0x00753b4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753b4c CMP EAX,EBX */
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
    s3_instruction(c, 0x00753b4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00753b4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753b4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753b57; }  /* 00753b4f JGE 0x753b57 */
    s3_instruction(c, 0x00753b51u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b52u, 5u, 0x30c28de8ull, 0x0ull);
    {   /* 00753b52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753b57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753b57u);
L_00753b57: ;
    s3_instruction(c, 0x00753b57u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753b57 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753b5au, 1u, 0x50ull, 0x0ull);
    {   /* 00753b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b5bu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753b5b MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753b5fu, 5u, 0xffcaedb9e8ull, 0x0ull);
    {   /* 00753b5f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753b64u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753b64u);
    s3_instruction(c, 0x00753b64u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753b64 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753b66u, 1u, 0x59ull, 0x0ull);
    {   /* 00753b66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753b67u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753b6f; }  /* 00753b67 JGE 0x753b6f */
    s3_instruction(c, 0x00753b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b6au, 5u, 0x30c275e8ull, 0x0ull);
    {   /* 00753b6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753b6fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753b6fu);
L_00753b6f: ;
    s3_instruction(c, 0x00753b6fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753b6f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753b72u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b73u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00753b73 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x753b79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753b79u);
    s3_instruction(c, 0x00753b79u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753b79 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753b7cu, 1u, 0x57ull, 0x0ull);
    {   /* 00753b7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b7du, 1u, 0x50ull, 0x0ull);
    {   /* 00753b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b7eu, 5u, 0xffcaf009e8ull, 0x0ull);
    {   /* 00753b7e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x753b83u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00753b83u);
    s3_instruction(c, 0x00753b83u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753b83 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753b85u, 1u, 0x59ull, 0x0ull);
    {   /* 00753b85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753b86u, 1u, 0x59ull, 0x0ull);
    {   /* 00753b86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753b87u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753b8f; }  /* 00753b87 JGE 0x753b8f */
    s3_instruction(c, 0x00753b89u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b8au, 5u, 0x30c255e8ull, 0x0ull);
    {   /* 00753b8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753b8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753b8fu);
L_00753b8f: ;
    s3_instruction(c, 0x00753b8fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753b8f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753b92u, 1u, 0x50ull, 0x0ull);
    {   /* 00753b92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753b93u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00753b93 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00753b97u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00753b97 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x753b9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753b9du);
    s3_instruction(c, 0x00753b9du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753b9d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753ba0u, 1u, 0x57ull, 0x0ull);
    {   /* 00753ba0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ba1u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ba1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00753ba2); return;
}
void fn_00753ba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753ba2u, 5u, 0xffcaefe5e8ull, 0x0ull);
    {   /* 00753ba2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x753ba7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00753ba7u);
    s3_instruction(c, 0x00753ba7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753ba7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753ba9u, 1u, 0x59ull, 0x0ull);
    {   /* 00753ba9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753baau, 1u, 0x59ull, 0x0ull);
    {   /* 00753baa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753babu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753bb3; }  /* 00753bab JGE 0x753bb3 */
    s3_instruction(c, 0x00753badu, 1u, 0x50ull, 0x0ull);
    {   /* 00753bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753baeu, 5u, 0x30c231e8ull, 0x0ull);
    {   /* 00753bae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753bb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753bb3u);
L_00753bb3: ;
    s3_instruction(c, 0x00753bb3u, 1u, 0x53ull, 0x0ull);
    {   /* 00753bb3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bb4u, 1u, 0x53ull, 0x0ull);
    {   /* 00753bb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bb5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753bb5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00753bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bb9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753bb9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00753bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bbdu, 1u, 0x51ull, 0x0ull);
    {   /* 00753bbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bbeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00753bbe MOV EAX,ESP */
    s3_instruction(c, 0x00753bc0u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00753bc0 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00753bc3u, 5u, 0xa7568ull, 0x0ull);
    {   /* 00753bc3 PUSH 0xa75 */
        uint32_t v_ = 0xa75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00753bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bc9u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00753bc9 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00753bcdu, 5u, 0x4ac33e8ull, 0x0ull);
    {   /* 00753bcd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x753bd2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00753bd2u);
    s3_instruction(c, 0x00753bd2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753bd2 MOV ECX,EAX */
    s3_instruction(c, 0x00753bd4u, 5u, 0xffcb26b9e8ull, 0x0ull);
    {   /* 00753bd4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x753bd9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00753bd9u);
    s3_instruction(c, 0x00753bd9u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753bd9 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00753bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753bddu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00753bdd MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00753be1u, 5u, 0xffcb288ce8ull, 0x0ull);
    {   /* 00753be1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x753be6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00753be6u);
    s3_instruction(c, 0x00753be6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753be6 MOV ECX,EAX */
    s3_instruction(c, 0x00753be8u, 5u, 0xffcaea93e8ull, 0x0ull);
    {   /* 00753be8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x753bedu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00753bedu);
    s3_instruction(c, 0x00753bedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753bed MOV ECX,EAX */
    s3_instruction(c, 0x00753befu, 5u, 0xffcafe9fe8ull, 0x0ull);
    {   /* 00753bef CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x753bf4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00753bf4u);
    s3_instruction(c, 0x00753bf4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753bf4 MOV ECX,EAX */
    s3_instruction(c, 0x00753bf6u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00753bf6 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00753bfau, 5u, 0xffcaf6b3e8ull, 0x0ull);
    {   /* 00753bfa CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753bffu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753bffu);
    s3_instruction(c, 0x00753bffu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00753bff MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00753c02u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00753c02 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00753c05u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c06u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00753c06 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00753c09u, 5u, 0xffcb169fe8ull, 0x0ull);
    {   /* 00753c09 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x753c0eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00753c0eu);
    s3_instruction(c, 0x00753c0eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753c0e CMP EAX,EBX */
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
    s3_instruction(c, 0x00753c10u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753c1f; }  /* 00753c10 JGE 0x753c1f */
    s3_instruction(c, 0x00753c12u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00753c12 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00753c17u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753c1f; }  /* 00753c17 JE 0x753c1f */
    s3_instruction(c, 0x00753c19u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c1au, 5u, 0x30c1c5e8ull, 0x0ull);
    {   /* 00753c1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753c1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753c1fu);
L_00753c1f: ;
    s3_instruction(c, 0x00753c1fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753c1f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753c22u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c23u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00753c23 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00753c27u, 5u, 0xffcaecf1e8ull, 0x0ull);
    {   /* 00753c27 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753c2cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753c2cu);
    s3_instruction(c, 0x00753c2cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753c2c CMP EAX,EBX */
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
    s3_instruction(c, 0x00753c2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00753c2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753c2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753c37; }  /* 00753c2f JGE 0x753c37 */
    s3_instruction(c, 0x00753c31u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c32u, 5u, 0x30c1ade8ull, 0x0ull);
    {   /* 00753c32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753c37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753c37u);
L_00753c37: ;
    s3_instruction(c, 0x00753c37u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753c37 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753c3au, 1u, 0x50ull, 0x0ull);
    {   /* 00753c3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c3bu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00753c3b MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00753c3fu, 5u, 0xffcaecd9e8ull, 0x0ull);
    {   /* 00753c3f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753c44u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753c44u);
    s3_instruction(c, 0x00753c44u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753c44 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753c46u, 1u, 0x59ull, 0x0ull);
    {   /* 00753c46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753c47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753c4f; }  /* 00753c47 JGE 0x753c4f */
    s3_instruction(c, 0x00753c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c4au, 5u, 0x30c195e8ull, 0x0ull);
    {   /* 00753c4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753c4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753c4fu);
L_00753c4f: ;
    s3_instruction(c, 0x00753c4fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753c4f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753c52u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c53u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753c53 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753c57u, 5u, 0xffcaecc1e8ull, 0x0ull);
    {   /* 00753c57 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753c5cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753c5cu);
    s3_instruction(c, 0x00753c5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753c5c CMP EAX,EBX */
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
    s3_instruction(c, 0x00753c5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00753c5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753c5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00753c67); return; }  /* 00753c5f JGE 0x753c67 */
    s3_instruction(c, 0x00753c61u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00753c62); return;
}
static void body_00753c62(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x753c67u: goto L_00753c67;
    case 0x753c6au: goto L_00753c6a;
    default: break;
    }
    s3_instruction(c, 0x00753c62u, 5u, 0x30c17de8ull, 0x0ull);
    {   /* 00753c62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753c67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753c67u);
L_00753c67: ;
    s3_instruction(c, 0x00753c67u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00753c67 MOV dword ptr [EBP + -0x10],EBX */
L_00753c6a: ;
    s3_instruction(c, 0x00753c6au, 2u, 0x206aull, 0x0ull);
    {   /* 00753c6a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c6cu, 1u, 0x58ull, 0x0ull);
    {   /* 00753c6c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00753c6du, 5u, 0x30d51ee8ull, 0x0ull);
    {   /* 00753c6d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x753c72u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00753c72u);
    s3_instruction(c, 0x00753c72u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00753c72 MOV EAX,ESP */
    s3_instruction(c, 0x00753c74u, 1u, 0x53ull, 0x0ull);
    {   /* 00753c74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c75u, 1u, 0x53ull, 0x0ull);
    {   /* 00753c75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c77u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00753c77 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c7au, 5u, 0xffcd4a23e8ull, 0x0ull);
    {   /* 00753c7a CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753c7fu);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00753c7fu);
    s3_instruction(c, 0x00753c7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00753c7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753c80u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00753c80 MOV ECX,ESP */
    s3_instruction(c, 0x00753c82u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00753c82 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00753c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00753c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c86u, 5u, 0xffcd1e52e8ull, 0x0ull);
    {   /* 00753c86 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x753c8bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00753c8bu);
    s3_instruction(c, 0x00753c8bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753c8b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753c8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00753c8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753c8fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00753c8f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00753c92u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753c92 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753c96u, 5u, 0xffcae9a0e8ull, 0x0ull);
    {   /* 00753c96 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x753c9bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00753c9bu);
    s3_instruction(c, 0x00753c9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753c9b MOV ECX,EAX */
    s3_instruction(c, 0x00753c9du, 5u, 0xffcafc93e8ull, 0x0ull);
    {   /* 00753c9d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x753ca2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00753ca2u);
    s3_instruction(c, 0x00753ca2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753ca2 MOV ECX,EAX */
    s3_instruction(c, 0x00753ca4u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00753ca4 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00753ca8u, 5u, 0xffcaf605e8ull, 0x0ull);
    {   /* 00753ca8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753cadu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753cadu);
    s3_instruction(c, 0x00753cadu, 2u, 0x206aull, 0x0ull);
    {   /* 00753cad PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cafu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00753caf MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00753cb2u, 1u, 0x58ull, 0x0ull);
    {   /* 00753cb2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00753cb3u, 5u, 0x30d4d8e8ull, 0x0ull);
    {   /* 00753cb3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x753cb8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00753cb8u);
    s3_instruction(c, 0x00753cb8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00753cb8 MOV EAX,ESP */
    s3_instruction(c, 0x00753cbau, 1u, 0x53ull, 0x0ull);
    {   /* 00753cba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cbbu, 1u, 0x53ull, 0x0ull);
    {   /* 00753cbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00753cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cbdu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00753cbd PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cc0u, 5u, 0xffcd49dde8ull, 0x0ull);
    {   /* 00753cc0 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753cc5u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00753cc5u);
    s3_instruction(c, 0x00753cc5u, 1u, 0x59ull, 0x0ull);
    {   /* 00753cc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753cc6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00753cc6 MOV ECX,ESP */
    s3_instruction(c, 0x00753cc8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00753cc8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00753ccbu, 1u, 0x50ull, 0x0ull);
    {   /* 00753ccb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cccu, 5u, 0xffcd1e0ce8ull, 0x0ull);
    {   /* 00753ccc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x753cd1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00753cd1u);
    s3_instruction(c, 0x00753cd1u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753cd1 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00753cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cd5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00753cd5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00753cd8u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00753cd8 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00753cdcu, 5u, 0xffcae95ae8ull, 0x0ull);
    {   /* 00753cdc CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x753ce1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00753ce1u);
    s3_instruction(c, 0x00753ce1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753ce1 MOV ECX,EAX */
    s3_instruction(c, 0x00753ce3u, 5u, 0xffcafc4de8ull, 0x0ull);
    {   /* 00753ce3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x753ce8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00753ce8u);
    s3_instruction(c, 0x00753ce8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753ce8 MOV ECX,EAX */
    s3_instruction(c, 0x00753ceau, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00753cea MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00753ceeu, 5u, 0xffcaf5bfe8ull, 0x0ull);
    {   /* 00753cee CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753cf3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753cf3u);
    s3_instruction(c, 0x00753cf3u, 2u, 0x16aull, 0x0ull);
    {   /* 00753cf3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cf5u, 1u, 0x51ull, 0x0ull);
    {   /* 00753cf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753cf6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00753cf6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00753cf9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00753cf9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00753cfcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00753cfc MOV ECX,ESP */
    s3_instruction(c, 0x00753cfeu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00753cfe MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00753d01u, 1u, 0x50ull, 0x0ull);
    {   /* 00753d01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d02u, 5u, 0xffcd50c5e8ull, 0x0ull);
    {   /* 00753d02 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x753d07u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00753d07u);
    s3_instruction(c, 0x00753d07u, 1u, 0x51ull, 0x0ull);
    {   /* 00753d07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d08u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00753d08 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00753d0bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00753d0b MOV ECX,ESP */
    s3_instruction(c, 0x00753d0du, 3u, 0xb86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[4]));  /* 00753d0d MOV dword ptr [EBP + -0x48],ESP */
    s3_instruction(c, 0x00753d10u, 1u, 0x50ull, 0x0ull);
    {   /* 00753d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d11u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00753d11 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00753d15u, 5u, 0xffcd50b2e8ull, 0x0ull);
    {   /* 00753d15 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x753d1au);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00753d1au);
    s3_instruction(c, 0x00753d1au, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00753d1a LEA ECX,dword ptr [ESI + 0xa0] */
    TAIL_FN2(00753d20); return;
}
void fn_00753c62(X86 *RECOMP_CTX c) { body_00753c62(c, 0u); }
void fn_00753c67(X86 *RECOMP_CTX c) { body_00753c62(c, 0x753c67u); }
void fn_00753c6a(X86 *RECOMP_CTX c) { body_00753c62(c, 0x753c6au); }
void fn_00753d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753d20u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00753d20 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00753d24u, 5u, 0xffcd4820e8ull, 0x0ull);
    {   /* 00753d24 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x753d29u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x00753d29u);
    s3_instruction(c, 0x00753d29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753d29 MOV ECX,EAX */
    s3_instruction(c, 0x00753d2bu, 5u, 0xffd8a3b2e8ull, 0x0ull);
    {   /* 00753d2b CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753d30u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x00753d30u);
    s3_instruction(c, 0x00753d30u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753d30 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753d33u, 1u, 0x50ull, 0x0ull);
    {   /* 00753d33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d34u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00753d34 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00753d38u, 5u, 0xffcaebe0e8ull, 0x0ull);
    {   /* 00753d38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753d3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753d3du);
    s3_instruction(c, 0x00753d3du, 1u, 0x59ull, 0x0ull);
    {   /* 00753d3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753d3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753d3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00753d40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753d48; }  /* 00753d40 JGE 0x753d48 */
    s3_instruction(c, 0x00753d42u, 1u, 0x50ull, 0x0ull);
    {   /* 00753d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d43u, 5u, 0x30c09ce8ull, 0x0ull);
    {   /* 00753d43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753d48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753d48u);
L_00753d48: ;
    s3_instruction(c, 0x00753d48u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753d48 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00753d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d4cu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753d4c MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753d50u, 5u, 0xffcaebc8e8ull, 0x0ull);
    {   /* 00753d50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753d55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753d55u);
    s3_instruction(c, 0x00753d55u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753d55 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753d57u, 1u, 0x59ull, 0x0ull);
    {   /* 00753d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753d58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753d60; }  /* 00753d58 JGE 0x753d60 */
    s3_instruction(c, 0x00753d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00753d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d5bu, 5u, 0x30c084e8ull, 0x0ull);
    {   /* 00753d5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753d60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753d60u);
L_00753d60: ;
    s3_instruction(c, 0x00753d60u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00753d60 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00753d63u, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 00753d63 CMP dword ptr [EBP + -0x10],0x5 */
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
    s3_instruction(c, 0x00753d67u, 6u, 0xfffffefd8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00753c6a); return; }  /* 00753d67 JL 0x753c6a */
    s3_instruction(c, 0x00753d6du, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 00753d6d MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00753d73u, 2u, 0x746aull, 0x0ull);
    {   /* 00753d73 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753d75u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00753d75 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00753d7au, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 00753d7a MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x00753d81u, 3u, 0x385889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[3]));  /* 00753d81 MOV dword ptr [EAX + 0x38],EBX */
    s3_instruction(c, 0x00753d84u, 5u, 0xffcaf2dce8ull, 0x0ull);
    {   /* 00753d84 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x753d89u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00753d89u);
    s3_instruction(c, 0x00753d89u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00753d89 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00753d8cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753d8c CMP EAX,EBX */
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
    s3_instruction(c, 0x00753d8eu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00753d8e MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00753d92u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753d9d; }  /* 00753d92 JE 0x753d9d */
    s3_instruction(c, 0x00753d94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753d94 MOV ECX,EAX */
    s3_instruction(c, 0x00753d96u, 5u, 0xffd82f38e8ull, 0x0ull);
    {   /* 00753d96 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x753d9bu);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00753d9bu);
    s3_instruction(c, 0x00753d9bu, 2u, 0x2ebull, 0x0ull);
    goto L_00753d9f;  /* 00753d9b JMP 0x753d9f */
L_00753d9d: ;
    s3_instruction(c, 0x00753d9du, 2u, 0xc033ull, 0x0ull);
    {   /* 00753d9d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00753d9f: ;
    s3_instruction(c, 0x00753d9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00753d9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753da0u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00753da0 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00753da6u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753da6 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753daau, 5u, 0xffcd47e8e8ull, 0x0ull);
    {   /* 00753daa CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x753dafu);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x00753dafu);
    s3_instruction(c, 0x00753dafu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 00753daf MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00753db5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00753db5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00753db7u, 1u, 0x53ull, 0x0ull);
    {   /* 00753db7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753db8u, 5u, 0xc268ull, 0x0ull);
    {   /* 00753db8 PUSH 0xc2 */
        uint32_t v_ = 0xc2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dbdu, 2u, 0x7f6aull, 0x0ull);
    {   /* 00753dbd PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dbfu, 5u, 0xd268ull, 0x0ull);
    {   /* 00753dbf PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dc4u, 2u, 0x36aull, 0x0ull);
    {   /* 00753dc4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dc6u, 2u, 0x16aull, 0x0ull);
    {   /* 00753dc6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dc8u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 00753dc8 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00753dcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dceu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00753dce CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x753dd1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753dd1u);
    s3_instruction(c, 0x00753dd1u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 00753dd1 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00753dd7u, 2u, 0x746aull, 0x0ull);
    {   /* 00753dd7 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753dd9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00753dd9 MOV ECX,0xbf0b00 */
    TAIL_FN(00753dde); return;
}
void fn_00753dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753ddeu, 7u, 0xcc3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xccu));  /* 00753dde MOV dword ptr [EAX + 0x34],0xcc */
    s3_instruction(c, 0x00753de5u, 5u, 0xffcaf27be8ull, 0x0ull);
    {   /* 00753de5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x753deau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00753deau);
    s3_instruction(c, 0x00753deau, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00753dea MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00753dedu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753ded CMP EAX,EBX */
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
    s3_instruction(c, 0x00753defu, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00753def MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00753df3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753dfe; }  /* 00753df3 JE 0x753dfe */
    s3_instruction(c, 0x00753df5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753df5 MOV ECX,EAX */
    s3_instruction(c, 0x00753df7u, 5u, 0xffd82ed7e8ull, 0x0ull);
    {   /* 00753df7 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x753dfcu);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00753dfcu);
    s3_instruction(c, 0x00753dfcu, 2u, 0x2ebull, 0x0ull);
    goto L_00753e00;  /* 00753dfc JMP 0x753e00 */
L_00753dfe: ;
    s3_instruction(c, 0x00753dfeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00753dfe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00753e00: ;
    s3_instruction(c, 0x00753e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e01u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 00753e01 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00753e07u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753e07 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753e0bu, 5u, 0xffcd4787e8ull, 0x0ull);
    {   /* 00753e0b CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x753e10u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x00753e10u);
    s3_instruction(c, 0x00753e10u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 00753e10 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00753e16u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00753e16 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00753e18u, 1u, 0x53ull, 0x0ull);
    {   /* 00753e18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e19u, 5u, 0xc268ull, 0x0ull);
    {   /* 00753e19 PUSH 0xc2 */
        uint32_t v_ = 0xc2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e1eu, 2u, 0x7f6aull, 0x0ull);
    {   /* 00753e1e PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e20u, 5u, 0x1b968ull, 0x0ull);
    {   /* 00753e20 PUSH 0x1b9 */
        uint32_t v_ = 0x1b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e25u, 2u, 0x36aull, 0x0ull);
    {   /* 00753e25 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e27u, 2u, 0x16aull, 0x0ull);
    {   /* 00753e27 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e29u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 00753e29 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00753e2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e2fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00753e2f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x753e32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753e32u);
    s3_instruction(c, 0x00753e32u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 00753e32 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00753e38u, 7u, 0xcc3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xccu));  /* 00753e38 MOV dword ptr [EAX + 0x34],0xcc */
    s3_instruction(c, 0x00753e3fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00753e3f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00753e42u, 2u, 0x126aull, 0x0ull);
    {   /* 00753e42 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e44u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e45u, 5u, 0x2368bde8ull, 0x0ull);
    {   /* 00753e45 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x753e4au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00753e4au);
    s3_instruction(c, 0x00753e4au, 1u, 0x59ull, 0x0ull);
    {   /* 00753e4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753e4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00753e4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753e4cu, 2u, 0x30ffull, 0x0ull);
    {   /* 00753e4c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e4eu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 00753e4e LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00753e54u, 5u, 0xffcd4a7ee8ull, 0x0ull);
    {   /* 00753e54 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x753e59u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00753e59u);
    s3_instruction(c, 0x00753e59u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00753e59 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00753e5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753e5c CMP EAX,EBX */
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
    s3_instruction(c, 0x00753e5eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753e66; }  /* 00753e5e JE 0x753e66 */
    s3_instruction(c, 0x00753e60u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00753e60 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00753e62u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e63u, 3u, 0x851ffull, 0x0ull);
    {   /* 00753e63 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x753e66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753e66u);
L_00753e66: ;
    s3_instruction(c, 0x00753e66u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753e66 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753e69u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e6au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00753e6a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x753e70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753e70u);
    s3_instruction(c, 0x00753e70u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753e70 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753e73u, 1u, 0x57ull, 0x0ull);
    {   /* 00753e73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e74u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e75u, 5u, 0xffcaed12e8ull, 0x0ull);
    {   /* 00753e75 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x753e7au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00753e7au);
    s3_instruction(c, 0x00753e7au, 2u, 0xc33bull, 0x0ull);
    {   /* 00753e7a CMP EAX,EBX */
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
    s3_instruction(c, 0x00753e7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00753e7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753e7du, 1u, 0x59ull, 0x0ull);
    {   /* 00753e7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753e7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753e86; }  /* 00753e7e JGE 0x753e86 */
    s3_instruction(c, 0x00753e80u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e81u, 5u, 0x30bf5ee8ull, 0x0ull);
    {   /* 00753e81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753e86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753e86u);
L_00753e86: ;
    s3_instruction(c, 0x00753e86u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753e86 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753e89u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e8au, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00753e8a MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00753e8eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00753e8e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x753e94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753e94u);
    s3_instruction(c, 0x00753e94u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753e94 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753e97u, 1u, 0x57ull, 0x0ull);
    {   /* 00753e97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e98u, 1u, 0x50ull, 0x0ull);
    {   /* 00753e98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753e99u, 5u, 0xffcaeceee8ull, 0x0ull);
    {   /* 00753e99 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x753e9eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00753e9eu);
    TAIL_FN(00753e9e); return;
}
void fn_00753e9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753e9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753e9e CMP EAX,EBX */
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
    s3_instruction(c, 0x00753ea0u, 1u, 0x59ull, 0x0ull);
    {   /* 00753ea0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753ea1u, 1u, 0x59ull, 0x0ull);
    {   /* 00753ea1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753ea2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753eaa; }  /* 00753ea2 JGE 0x753eaa */
    s3_instruction(c, 0x00753ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ea5u, 5u, 0x30bf3ae8ull, 0x0ull);
    {   /* 00753ea5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753eaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753eaau);
L_00753eaa: ;
    s3_instruction(c, 0x00753eaau, 1u, 0x53ull, 0x0ull);
    {   /* 00753eaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753eabu, 1u, 0x53ull, 0x0ull);
    {   /* 00753eab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753eacu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753eac LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753eafu, 1u, 0x50ull, 0x0ull);
    {   /* 00753eaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753eb0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753eb0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753eb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00753eb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753eb4u, 1u, 0x51ull, 0x0ull);
    {   /* 00753eb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753eb5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00753eb5 MOV EAX,ESP */
    s3_instruction(c, 0x00753eb7u, 3u, 0xb86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[4]));  /* 00753eb7 MOV dword ptr [EBP + -0x48],ESP */
    s3_instruction(c, 0x00753ebau, 5u, 0x4e568ull, 0x0ull);
    {   /* 00753eba PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ebfu, 1u, 0x50ull, 0x0ull);
    {   /* 00753ebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ec0u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00753ec0 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00753ec4u, 5u, 0x4a93ce8ull, 0x0ull);
    {   /* 00753ec4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x753ec9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00753ec9u);
    s3_instruction(c, 0x00753ec9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753ec9 MOV ECX,EAX */
    s3_instruction(c, 0x00753ecbu, 5u, 0xffcb23c2e8ull, 0x0ull);
    {   /* 00753ecb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x753ed0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00753ed0u);
    s3_instruction(c, 0x00753ed0u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753ed0 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 00753ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753ed4u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00753ed4 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00753ed8u, 5u, 0xffcb2595e8ull, 0x0ull);
    {   /* 00753ed8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x753eddu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00753eddu);
    s3_instruction(c, 0x00753eddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753edd MOV ECX,EAX */
    s3_instruction(c, 0x00753edfu, 5u, 0xffcae79ce8ull, 0x0ull);
    {   /* 00753edf CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x753ee4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00753ee4u);
    s3_instruction(c, 0x00753ee4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753ee4 MOV ECX,EAX */
    s3_instruction(c, 0x00753ee6u, 5u, 0xffcafba8e8ull, 0x0ull);
    {   /* 00753ee6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x753eebu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00753eebu);
    s3_instruction(c, 0x00753eebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753eeb MOV ECX,EAX */
    s3_instruction(c, 0x00753eedu, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00753eed MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00753ef1u, 5u, 0xffcaf3bce8ull, 0x0ull);
    {   /* 00753ef1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753ef6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753ef6u);
    s3_instruction(c, 0x00753ef6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00753ef6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00753ef9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00753ef9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00753efcu, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 00753efc LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00753f02u, 1u, 0x50ull, 0x0ull);
    {   /* 00753f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f03u, 5u, 0xffcb13a5e8ull, 0x0ull);
    {   /* 00753f03 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x753f08u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00753f08u);
    s3_instruction(c, 0x00753f08u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753f08 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753f0au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753f19; }  /* 00753f0a JGE 0x753f19 */
    s3_instruction(c, 0x00753f0cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00753f0c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00753f11u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753f19; }  /* 00753f11 JE 0x753f19 */
    s3_instruction(c, 0x00753f13u, 1u, 0x50ull, 0x0ull);
    {   /* 00753f13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f14u, 5u, 0x30becbe8ull, 0x0ull);
    {   /* 00753f14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753f19u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753f19u);
L_00753f19: ;
    s3_instruction(c, 0x00753f19u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00753f19 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00753f1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00753f1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f1du, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00753f1d MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00753f21u, 5u, 0xffcae9f7e8ull, 0x0ull);
    {   /* 00753f21 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753f26u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753f26u);
    s3_instruction(c, 0x00753f26u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753f26 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753f28u, 1u, 0x59ull, 0x0ull);
    {   /* 00753f28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753f29u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753f31; }  /* 00753f29 JGE 0x753f31 */
    s3_instruction(c, 0x00753f2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00753f2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f2cu, 5u, 0x30beb3e8ull, 0x0ull);
    {   /* 00753f2c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753f31u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753f31u);
L_00753f31: ;
    s3_instruction(c, 0x00753f31u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00753f31 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00753f34u, 1u, 0x50ull, 0x0ull);
    {   /* 00753f34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f35u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00753f35 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00753f39u, 5u, 0xffcae9dfe8ull, 0x0ull);
    {   /* 00753f39 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753f3eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753f3eu);
    s3_instruction(c, 0x00753f3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00753f3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00753f40u, 1u, 0x59ull, 0x0ull);
    {   /* 00753f40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753f41u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753f49; }  /* 00753f41 JGE 0x753f49 */
    s3_instruction(c, 0x00753f43u, 1u, 0x50ull, 0x0ull);
    {   /* 00753f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f44u, 5u, 0x30be9be8ull, 0x0ull);
    {   /* 00753f44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753f49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753f49u);
L_00753f49: ;
    s3_instruction(c, 0x00753f49u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00753f49 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00753f4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00753f4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f4du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00753f4d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00753f51u, 5u, 0xffcae9c7e8ull, 0x0ull);
    {   /* 00753f51 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753f56u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753f56u);
    s3_instruction(c, 0x00753f56u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753f56 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753f58u, 1u, 0x59ull, 0x0ull);
    {   /* 00753f58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753f59u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00753f61); return; }  /* 00753f59 JGE 0x753f61 */
    s3_instruction(c, 0x00753f5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00753f5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00753f5c); return;
}
static void body_00753f5c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x753f61u: goto L_00753f61;
    default: break;
    }
    s3_instruction(c, 0x00753f5cu, 5u, 0x30be83e8ull, 0x0ull);
    {   /* 00753f5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753f61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753f61u);
L_00753f61: ;
    s3_instruction(c, 0x00753f61u, 7u, 0xff000000f48e83ull, 0x0ull);
    {   /* 00753f61 OR dword ptr [ESI + 0xf4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753f68u, 7u, 0xff000000f08e83ull, 0x0ull);
    {   /* 00753f68 OR dword ptr [ESI + 0xf0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753f6fu, 3u, 0xb7458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb7u);  /* 00753f6f LEA EAX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x00753f72u, 1u, 0x50ull, 0x0ull);
    {   /* 00753f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f73u, 2u, 0x56aull, 0x0ull);
    {   /* 00753f73 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f75u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00753f75 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00753f7bu, 6u, 0xfc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 00753f7b MOV dword ptr [ESI + 0xfc],EBX */
    s3_instruction(c, 0x00753f81u, 5u, 0x373fe8ull, 0x0ull);
    {   /* 00753f81 CALL 0x7576c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x753f86u);
        CALL_FN(007576c5);
    }
    s3_verify_return(c, 0x00753f86u);
    s3_instruction(c, 0x00753f86u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00753f86 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00753f89u, 2u, 0xc33bull, 0x0ull);
    {   /* 00753f89 CMP EAX,EBX */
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
    s3_instruction(c, 0x00753f8bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00753f8b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00753f8fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753f97; }  /* 00753f8f JE 0x753f97 */
    s3_instruction(c, 0x00753f91u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00753f91 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00753f93u, 1u, 0x50ull, 0x0ull);
    {   /* 00753f93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753f94u, 3u, 0x851ffull, 0x0ull);
    {   /* 00753f94 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x753f97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753f97u);
L_00753f97: ;
    s3_instruction(c, 0x00753f97u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00753f97 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00753f9au, 2u, 0xc33bull, 0x0ull);
    {   /* 00753f9a CMP EAX,EBX */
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
    s3_instruction(c, 0x00753f9cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00753f9c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00753fa0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753fa8; }  /* 00753fa0 JE 0x753fa8 */
    s3_instruction(c, 0x00753fa2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00753fa2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00753fa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00753fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753fa5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00753fa5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x753fa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00753fa8u);
L_00753fa8: ;
    s3_instruction(c, 0x00753fa8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00753fa8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753facu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00753fac LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00753fafu, 5u, 0xffcae6aae8ull, 0x0ull);
    {   /* 00753faf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x753fb4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00753fb4u);
    s3_instruction(c, 0x00753fb4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00753fb4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00753fb7u, 6u, 0xffffff20a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff20u);  /* 00753fb7 LEA ESP,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00753fbdu, 1u, 0x5full, 0x0ull);
    {   /* 00753fbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00753fbeu, 1u, 0x5eull, 0x0ull);
    {   /* 00753fbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00753fbfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00753fbf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00753fc6u, 1u, 0x5bull, 0x0ull);
    {   /* 00753fc6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00753fc7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00753fc7 LEAVE */
    s3_instruction(c, 0x00753fc8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00753fc8 RET 0x4 */
}
void fn_00753f5c(X86 *RECOMP_CTX c) { body_00753f5c(c, 0u); }
void fn_00753f61(X86 *RECOMP_CTX c) { body_00753f5c(c, 0x753f61u); }
void fn_00753fd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753fd6u, 1u, 0x56ull, 0x0ull);
    {   /* 00753fd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753fd7u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00753fd7 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00753fdbu, 1u, 0x56ull, 0x0ull);
    {   /* 00753fdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753fdcu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00753fdc PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753fe0u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00753fe0 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753fe4u, 5u, 0x28c1fee8ull, 0x0ull);
    {   /* 00753fe4 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x753fe9u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00753fe9u);
    s3_instruction(c, 0x00753fe9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00753fe9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753febu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754001; }  /* 00753feb JE 0x754001 */
    s3_instruction(c, 0x00753fedu, 2u, 0xf685ull, 0x0ull);
    {   /* 00753fed TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753fefu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00753ff6; }  /* 00753fef JE 0x753ff6 */
    s3_instruction(c, 0x00753ff1u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00753ff1 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00753ff4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754001; }  /* 00753ff4 JNE 0x754001 */
L_00753ff6: ;
    s3_instruction(c, 0x00753ff6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00753ff6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753ff8u, 5u, 0x400c247c83ull, 0x0ull);
    {   /* 00753ff8 CMP dword ptr [ESP + 0xc],0x40 */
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
    s3_instruction(c, 0x00753ffdu, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00753ffd SETGE AL */
    s3_instruction(c, 0x00754000u, 1u, 0x40ull, 0x0ull);
    {   /* 00754000 INC EAX */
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
L_00754001: ;
    s3_instruction(c, 0x00754001u, 1u, 0x5eull, 0x0ull);
    {   /* 00754001 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00754002u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00754002 RET 0xc */
}
void fn_00754110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754110u, 1u, 0x55ull, 0x0ull);
    {   /* 00754110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00754111 MOV EBP,ESP */
    s3_instruction(c, 0x00754113u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 00754113 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x0075411au, 1u, 0x56ull, 0x0ull);
    {   /* 0075411a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075411bu, 1u, 0x57ull, 0x0ull);
    {   /* 0075411b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075411cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0075411c MOV ESI,ECX */
    s3_instruction(c, 0x0075411eu, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754173; }  /* 0075411e JNE 0x754173 */
    s3_instruction(c, 0x00754120u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00754120 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754123u, 1u, 0x50ull, 0x0ull);
    {   /* 00754123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754124u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00754124 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00754127u, 1u, 0x50ull, 0x0ull);
    {   /* 00754127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754128u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00754128 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075412bu, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 0075412b LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0075412eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0075412e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754131u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754131 MOV ECX,EDI */
    s3_instruction(c, 0x00754133u, 5u, 0x1ef7e8ull, 0x0ull);
    {   /* 00754133 CALL 0x75602f */
        c->r[4] -= 4; wr32(c->r[4], 0x754138u);
        CALL_FN(0075602f);
    }
    s3_verify_return(c, 0x00754138u);
    s3_instruction(c, 0x00754138u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754138 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075413au, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_007541c1; }  /* 0075413a JE 0x7541c1 */
    s3_instruction(c, 0x00754140u, 4u, 0x147d83ull, 0x0ull);
    {   /* 00754140 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00754144u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754158; }  /* 00754144 JE 0x754158 */
    s3_instruction(c, 0x00754146u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754146 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754149u, 6u, 0xec8689ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 00754149 MOV dword ptr [ESI + 0xec],EAX */
    s3_instruction(c, 0x0075414fu, 7u, 0xff000000f08e83ull, 0x0ull);
    {   /* 0075414f OR dword ptr [ESI + 0xf0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754156u, 2u, 0x10ebull, 0x0ull);
    goto L_00754168;  /* 00754156 JMP 0x754168 */
L_00754158: ;
    s3_instruction(c, 0x00754158u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754158 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0075415bu, 7u, 0xff000000ec8e83ull, 0x0ull);
    {   /* 0075415b OR dword ptr [ESI + 0xec],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754162u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 00754162 MOV dword ptr [ESI + 0xf0],EAX */
L_00754168: ;
    s3_instruction(c, 0x00754168u, 2u, 0x6aull, 0x0ull);
    {   /* 00754168 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075416au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0075416a MOV ECX,EDI */
    s3_instruction(c, 0x0075416cu, 5u, 0x28c358e8ull, 0x0ull);
    {   /* 0075416c CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x754171u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00754171u);
    s3_instruction(c, 0x00754171u, 2u, 0x4eebull, 0x0ull);
    goto L_007541c1;  /* 00754171 JMP 0x7541c1 */
L_00754173: ;
    s3_instruction(c, 0x00754173u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 00754173 CMP dword ptr [EBP + 0x8],0x203 */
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
    s3_instruction(c, 0x0075417au, 2u, 0x4575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007541c1; }  /* 0075417a JNE 0x7541c1 */
    s3_instruction(c, 0x0075417cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0075417c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0075417fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075417f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754180u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00754180 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00754183u, 1u, 0x50ull, 0x0ull);
    {   /* 00754183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754184u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00754184 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754187u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00754187 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0075418au, 3u, 0x1075ffull, 0x0ull);
    {   /* 0075418a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075418du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0075418d MOV ECX,EDI */
    s3_instruction(c, 0x0075418fu, 5u, 0x1e9be8ull, 0x0ull);
    {   /* 0075418f CALL 0x75602f */
        c->r[4] -= 4; wr32(c->r[4], 0x754194u);
        CALL_FN(0075602f);
    }
    s3_verify_return(c, 0x00754194u);
    s3_instruction(c, 0x00754194u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754194 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754196u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007541c1; }  /* 00754196 JE 0x7541c1 */
    s3_instruction(c, 0x00754198u, 4u, 0x147d83ull, 0x0ull);
    {   /* 00754198 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0075419cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0075419c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0075419fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007541b2; }  /* 0075419f JE 0x7541b2 */
    s3_instruction(c, 0x007541a1u, 6u, 0xec863bull, 0x0ull);
    {   /* 007541a1 CMP EAX,dword ptr [ESI + 0xec] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007541a7u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007541c1; }  /* 007541a7 JNE 0x7541c1 */
    s3_instruction(c, 0x007541a9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007541a9 MOV ECX,EDI */
    s3_instruction(c, 0x007541abu, 5u, 0x2011e8ull, 0x0ull);
    {   /* 007541ab CALL 0x7561c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7541b0u);
        CALL_FN(007561c1);
    }
    s3_verify_return(c, 0x007541b0u);
    s3_instruction(c, 0x007541b0u, 2u, 0xfebull, 0x0ull);
    goto L_007541c1;  /* 007541b0 JMP 0x7541c1 */
L_007541b2: ;
    s3_instruction(c, 0x007541b2u, 6u, 0xf0863bull, 0x0ull);
    {   /* 007541b2 CMP EAX,dword ptr [ESI + 0xf0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xf0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007541b8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007541c1; }  /* 007541b8 JNE 0x7541c1 */
    s3_instruction(c, 0x007541bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007541ba MOV ECX,EDI */
    s3_instruction(c, 0x007541bcu, 5u, 0x2843e8ull, 0x0ull);
    {   /* 007541bc CALL 0x756a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x7541c1u);
        CALL_FN(00756a04);
    }
    s3_verify_return(c, 0x007541c1u);
L_007541c1: ;
    s3_instruction(c, 0x007541c1u, 1u, 0x5full, 0x0ull);
    {   /* 007541c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007541c2u, 1u, 0x5eull, 0x0ull);
    {   /* 007541c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007541c3u, 1u, 0x5dull, 0x0ull);
    {   /* 007541c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007541c4u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007541c4 RET 0x10 */
}
void fn_007541c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007541c7u, 5u, 0xab3424b8ull, 0x0ull);
    c->r[0] = 0xab3424u;  /* 007541c7 MOV EAX,0xab3424 */
    s3_instruction(c, 0x007541ccu, 5u, 0x30c9c7e8ull, 0x0ull);
    {   /* 007541cc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7541d1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007541d1u);
    s3_instruction(c, 0x007541d1u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007541d1 SUB ESP,0x28 */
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
    s3_instruction(c, 0x007541d4u, 1u, 0x53ull, 0x0ull);
    {   /* 007541d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007541d5u, 1u, 0x56ull, 0x0ull);
    {   /* 007541d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007541d6u, 1u, 0x57ull, 0x0ull);
    {   /* 007541d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007541d7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007541d7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007541dau, 1u, 0x50ull, 0x0ull);
    {   /* 007541da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007541dbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007541db LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007541deu, 1u, 0x50ull, 0x0ull);
    {   /* 007541de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007541dfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007541df PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007541e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007541e2 MOV ESI,ECX */
    s3_instruction(c, 0x007541e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 007541e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007541e7u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 007541e7 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007541eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007541ea MOV ECX,EDI */
    s3_instruction(c, 0x007541ecu, 5u, 0x1e3ee8ull, 0x0ull);
    {   /* 007541ec CALL 0x75602f */
        c->r[4] -= 4; wr32(c->r[4], 0x7541f1u);
        CALL_FN(0075602f);
    }
    s3_verify_return(c, 0x007541f1u);
    s3_instruction(c, 0x007541f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007541f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007541f3u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754207; }  /* 007541f3 JNE 0x754207 */
    s3_instruction(c, 0x007541f5u, 6u, 0x1188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x118u);  /* 007541f5 LEA ECX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x007541fbu, 5u, 0x192c23e8ull, 0x0ull);
    {   /* 007541fb CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x754200u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00754200u);
    s3_instruction(c, 0x00754200u, 2u, 0xc033ull, 0x0ull);
    {   /* 00754200 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754202u, 5u, 0x195e9ull, 0x0ull);
    goto L_0075439c;  /* 00754202 JMP 0x75439c */
L_00754207: ;
    s3_instruction(c, 0x00754207u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00754207 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754209u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00754209 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0075420cu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754229; }  /* 0075420c JE 0x754229 */
    s3_instruction(c, 0x0075420eu, 6u, 0x9c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x9cu));  /* 0075420e MOV EAX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x00754214u, 3u, 0x3c5839ull, 0x0ull);
    {   /* 00754214 CMP dword ptr [EAX + 0x3c],EBX */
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
    s3_instruction(c, 0x00754217u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754221; }  /* 00754217 JE 0x754221 */
    s3_instruction(c, 0x00754219u, 6u, 0xc8c781ull, 0x0ull);
    {   /* 00754219 ADD EDI,0xc8 */
        uint32_t a_ = c->r[7], b_ = 0xc8u;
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
    s3_instruction(c, 0x0075421fu, 2u, 0xeebull, 0x0ull);
    goto L_0075422f;  /* 0075421f JMP 0x75422f */
L_00754221: ;
    s3_instruction(c, 0x00754221u, 6u, 0xc4c781ull, 0x0ull);
    {   /* 00754221 ADD EDI,0xc4 */
        uint32_t a_ = c->r[7], b_ = 0xc4u;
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
    s3_instruction(c, 0x00754227u, 2u, 0x6ebull, 0x0ull);
    goto L_0075422f;  /* 00754227 JMP 0x75422f */
L_00754229: ;
    s3_instruction(c, 0x00754229u, 6u, 0xd0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xd0u);  /* 00754229 LEA EDI,dword ptr [ESI + 0xd0] */
L_0075422f: ;
    s3_instruction(c, 0x0075422fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0075422f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00754232u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00754232 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00754234u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00754234 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00754237u, 3u, 0xc10c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 8u);  /* 00754237 LEA ECX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0075423au, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 0075423a MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x0075423du, 2u, 0xc33bull, 0x0ull);
    {   /* 0075423d CMP EAX,EBX */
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
    s3_instruction(c, 0x0075423fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0075423f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00754242u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075424c; }  /* 00754242 JE 0x75424c */
    s3_instruction(c, 0x00754244u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00754244 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00754247u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075424c; }  /* 00754247 JE 0x75424c */
    s3_instruction(c, 0x00754249u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00754249 MOV dword ptr [EBP + -0x14],EAX */
L_0075424c: ;
    s3_instruction(c, 0x0075424cu, 5u, 0xffcd44ece8ull, 0x0ull);
    {   /* 0075424c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x754251u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00754251u);
    s3_instruction(c, 0x00754251u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00754251 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00754254u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00754254 CDQ */
    s3_instruction(c, 0x00754255u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00754255 MOV ECX,0xf4240 */
    s3_instruction(c, 0x0075425au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x75425au);  /* 0075425a IDIV ECX */
    s3_instruction(c, 0x0075425cu, 1u, 0x48ull, 0x0ull);
    {   /* 0075425c DEC EAX */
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
    s3_instruction(c, 0x0075425du, 6u, 0xfd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00754360; }  /* 0075425d JNE 0x754360 */
    s3_instruction(c, 0x00754263u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00754263 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00754269u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00754269 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0075426cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075426c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075426du, 5u, 0xffcd1a99e8ull, 0x0ull);
    {   /* 0075426d CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x754272u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00754272u);
    s3_instruction(c, 0x00754272u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 00754272 CMP dword ptr [EBP + -0x30],EBX */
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
    s3_instruction(c, 0x00754275u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00754275 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00754278u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00754278 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0075427bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754289; }  /* 0075427b JE 0x754289 */
    s3_instruction(c, 0x0075427du, 1u, 0x53ull, 0x0ull);
    {   /* 0075427d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075427eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0075427e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00754281u, 5u, 0xffcd49bee8ull, 0x0ull);
    {   /* 00754281 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x754286u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00754286u);
    s3_instruction(c, 0x00754286u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00754286 MOV dword ptr [EBP + -0x30],EBX */
L_00754289: ;
    s3_instruction(c, 0x00754289u, 1u, 0x53ull, 0x0ull);
    {   /* 00754289 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075428au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0075428a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0075428du, 1u, 0x50ull, 0x0ull);
    {   /* 0075428d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075428eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0075428e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00754291u, 4u, 0x1140b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x11u)));  /* 00754291 MOVZX EAX,byte ptr [EAX + 0x11] */
    s3_instruction(c, 0x00754295u, 1u, 0x50ull, 0x0ull);
    {   /* 00754295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754296u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00754296 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754299u, 5u, 0xffd0c402e8ull, 0x0ull);
    {   /* 00754299 CALL 0x4606a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x75429eu);
        recomp_call(c, 0x4606a0u);
    }
    s3_verify_return(c, 0x0075429eu);
    s3_instruction(c, 0x0075429eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0075429e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007542a1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007542a1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007542a4u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007542a4 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007542a7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007542a7 NEG EAX */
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
    s3_instruction(c, 0x007542a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007542a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007542aau, 2u, 0x16aull, 0x0ull);
    {   /* 007542aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007542acu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007542ac LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007542afu, 1u, 0x50ull, 0x0ull);
    {   /* 007542af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007542b0u, 5u, 0xffcd4042e8ull, 0x0ull);
    {   /* 007542b0 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7542b5u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007542b5u);
    s3_instruction(c, 0x007542b5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007542b5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007542b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007542b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007542bau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007542ba MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007542bdu, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_0075434b; }  /* 007542bd JE 0x75434b */
    s3_instruction(c, 0x007542c3u, 4u, 0x5e07d83ull, 0x0ull);
    {   /* 007542c3 CMP dword ptr [EBP + -0x20],0x5 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007542c7u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007542fc; }  /* 007542c7 JNE 0x7542fc */
    s3_instruction(c, 0x007542c9u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007542c9 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007542ccu, 5u, 0xffcd446ce8ull, 0x0ull);
    {   /* 007542cc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7542d1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007542d1u);
    s3_instruction(c, 0x007542d1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007542d1 CDQ */
    s3_instruction(c, 0x007542d2u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 007542d2 MOV ECX,0x2710 */
    s3_instruction(c, 0x007542d7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7542d7u);  /* 007542d7 IDIV ECX */
    s3_instruction(c, 0x007542d9u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 007542d9 MOV EBX,0x2710 */
    s3_instruction(c, 0x007542deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007542de MOV ECX,EAX */
    s3_instruction(c, 0x007542e0u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 007542e0 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007542e3u, 3u, 0x69e983ull, 0x0ull);
    {   /* 007542e3 SUB ECX,0x69 */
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
    s3_instruction(c, 0x007542e6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007542e6 NEG ECX */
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
    s3_instruction(c, 0x007542e8u, 2u, 0xc91bull, 0x0ull);
    {   /* 007542e8 SBB ECX,ECX */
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
    s3_instruction(c, 0x007542eau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007542ea CDQ */
    s3_instruction(c, 0x007542ebu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x7542ebu);  /* 007542eb IDIV EBX */
    s3_instruction(c, 0x007542edu, 1u, 0x41ull, 0x0ull);
    {   /* 007542ed INC ECX */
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
    s3_instruction(c, 0x007542eeu, 3u, 0x69e883ull, 0x0ull);
    {   /* 007542ee SUB EAX,0x69 */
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
    s3_instruction(c, 0x007542f1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007542f1 NEG EAX */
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
    s3_instruction(c, 0x007542f3u, 2u, 0xc01bull, 0x0ull);
    {   /* 007542f3 SBB EAX,EAX */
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
    s3_instruction(c, 0x007542f5u, 1u, 0x40ull, 0x0ull);
    {   /* 007542f5 INC EAX */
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
    s3_instruction(c, 0x007542f6u, 2u, 0xc83bull, 0x0ull);
    {   /* 007542f6 CMP ECX,EAX */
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
    s3_instruction(c, 0x007542f8u, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754349; }  /* 007542f8 JNE 0x754349 */
    s3_instruction(c, 0x007542fau, 2u, 0xdb33ull, 0x0ull);
    {   /* 007542fa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007542fc: ;
    s3_instruction(c, 0x007542fcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 007542fc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007542ffu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007542ff MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00754302u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00754302 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00754304u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00754304 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00754307u, 4u, 0x40c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x40u));  /* 00754307 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x40] */
    s3_instruction(c, 0x0075430bu, 1u, 0x53ull, 0x0ull);
    {   /* 0075430b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075430cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075430c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075430du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0075430d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754310u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00754310 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00754312u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754312 MOV ECX,ESI */
    s3_instruction(c, 0x00754314u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00754314 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x754317u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754317u);
    s3_instruction(c, 0x00754317u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00754317 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0075431au, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0075431a LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0075431eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075431e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075431fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0075431f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00754321u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754321 MOV ECX,ESI */
    s3_instruction(c, 0x00754323u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00754323 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x754326u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754326u);
    s3_instruction(c, 0x00754326u, 3u, 0x84503ull, 0x0ull);
    {   /* 00754326 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x00754329u, 6u, 0x1188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x118u);  /* 00754329 LEA ECX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x0075432fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075432f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754330u, 5u, 0x197726e8ull, 0x0ull);
    {   /* 00754330 CALL 0x8eba5b */
        c->r[4] -= 4; wr32(c->r[4], 0x754335u);
        recomp_call(c, 0x8eba5bu);
    }
    s3_verify_return(c, 0x00754335u);
    s3_instruction(c, 0x00754335u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00754335 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754339u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00754339 CMP dword ptr [EBP + -0x28],EBX */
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
    s3_instruction(c, 0x0075433cu, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754399; }  /* 0075433c JE 0x754399 */
    s3_instruction(c, 0x0075433eu, 1u, 0x53ull, 0x0ull);
    {   /* 0075433e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075433fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0075433f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00754342u, 5u, 0xffcd4709e8ull, 0x0ull);
    {   /* 00754342 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x754347u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00754347u);
    s3_instruction(c, 0x00754347u, 2u, 0x50ebull, 0x0ull);
    goto L_00754399;  /* 00754347 JMP 0x754399 */
L_00754349: ;
    s3_instruction(c, 0x00754349u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00754349 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075434b: ;
    s3_instruction(c, 0x0075434bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075434b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075434fu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 0075434f CMP dword ptr [EBP + -0x28],EBX */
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
    s3_instruction(c, 0x00754352u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754360; }  /* 00754352 JE 0x754360 */
    s3_instruction(c, 0x00754354u, 1u, 0x53ull, 0x0ull);
    {   /* 00754354 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754355u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00754355 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00754358u, 5u, 0xffcd46f3e8ull, 0x0ull);
    {   /* 00754358 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x75435du);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0075435du);
    s3_instruction(c, 0x0075435du, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0075435d MOV dword ptr [EBP + -0x28],EBX */
L_00754360: ;
    s3_instruction(c, 0x00754360u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00754360 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00754363u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00754363 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00754365u, 1u, 0x53ull, 0x0ull);
    {   /* 00754365 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754366u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00754366 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754369u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00754369 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x0075436cu, 4u, 0x40c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x40u));  /* 0075436c MOV EAX,dword ptr [ECX + EAX*0x8 + 0x40] */
    s3_instruction(c, 0x00754370u, 1u, 0x53ull, 0x0ull);
    {   /* 00754370 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754371u, 1u, 0x53ull, 0x0ull);
    {   /* 00754371 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754372u, 1u, 0x53ull, 0x0ull);
    {   /* 00754372 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754373u, 1u, 0x50ull, 0x0ull);
    {   /* 00754373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754374u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00754374 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00754376u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754376 MOV ECX,ESI */
    s3_instruction(c, 0x00754378u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00754378 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x75437bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075437bu);
    s3_instruction(c, 0x0075437bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0075437b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0075437eu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0075437e LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00754382u, 1u, 0x50ull, 0x0ull);
    {   /* 00754382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754383u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00754383 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00754385u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754385 MOV ECX,ESI */
    s3_instruction(c, 0x00754387u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00754387 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x75438au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075438au);
    s3_instruction(c, 0x0075438au, 3u, 0x84503ull, 0x0ull);
    {   /* 0075438a ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0075438du, 6u, 0x1188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x118u);  /* 0075438d LEA ECX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00754393u, 1u, 0x50ull, 0x0ull);
    {   /* 00754393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754394u, 5u, 0x1a1787e8ull, 0x0ull);
    {   /* 00754394 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x754399u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x00754399u);
L_00754399: ;
    s3_instruction(c, 0x00754399u, 2u, 0x16aull, 0x0ull);
    {   /* 00754399 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075439bu, 1u, 0x58ull, 0x0ull);
    {   /* 0075439b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0075439c: ;
    s3_instruction(c, 0x0075439cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0075439c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0075439fu, 1u, 0x5full, 0x0ull);
    {   /* 0075439f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007543a0u, 1u, 0x5eull, 0x0ull);
    {   /* 007543a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007543a1u, 1u, 0x5bull, 0x0ull);
    {   /* 007543a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007543a2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007543a2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007543a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007543a9 LEAVE */
    s3_instruction(c, 0x007543aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007543aa RET 0x8 */
}
void fn_007543c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007543c8u, 1u, 0x55ull, 0x0ull);
    {   /* 007543c8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007543c9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007543c9 MOV EBP,ESP */
    s3_instruction(c, 0x007543cbu, 7u, 0xbcb983ull, 0x0ull);
    {   /* 007543cb CMP dword ptr [ECX + 0xbc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xbcu);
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
    s3_instruction(c, 0x007543d2u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007543e6; }  /* 007543d2 JE 0x7543e6 */
    s3_instruction(c, 0x007543d4u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 007543d4 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007543d8u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007543e6; }  /* 007543d8 JNE 0x7543e6 */
    s3_instruction(c, 0x007543dau, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 007543da CMP dword ptr [EBP + 0x8],0x1b */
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
    s3_instruction(c, 0x007543deu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007543f1; }  /* 007543de JE 0x7543f1 */
    s3_instruction(c, 0x007543e0u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 007543e0 CMP dword ptr [EBP + 0x8],0xd */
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
    s3_instruction(c, 0x007543e4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007543f1; }  /* 007543e4 JE 0x7543f1 */
L_007543e6: ;
    s3_instruction(c, 0x007543e6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007543e6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007543e9u, 3u, 0x875ffull, 0x0ull);
    {   /* 007543e9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007543ecu, 5u, 0xffd99930e8ull, 0x0ull);
    {   /* 007543ec CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7543f1u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007543f1u);
L_007543f1: ;
    s3_instruction(c, 0x007543f1u, 1u, 0x5dull, 0x0ull);
    {   /* 007543f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007543f2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007543f2 RET 0x8 */
}
void fn_00754da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754da0u, 5u, 0xab3524b8ull, 0x0ull);
    c->r[0] = 0xab3524u;  /* 00754da0 MOV EAX,0xab3524 */
    s3_instruction(c, 0x00754da5u, 5u, 0x30bdeee8ull, 0x0ull);
    {   /* 00754da5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x754daau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00754daau);
    s3_instruction(c, 0x00754daau, 3u, 0xcec83ull, 0x0ull);
    {   /* 00754daa SUB ESP,0xc */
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
    s3_instruction(c, 0x00754dadu, 1u, 0x56ull, 0x0ull);
    {   /* 00754dad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754daeu, 1u, 0x57ull, 0x0ull);
    {   /* 00754dae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754dafu, 3u, 0x875ffull, 0x0ull);
    {   /* 00754daf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754db2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00754db2 MOV EDI,ECX */
    s3_instruction(c, 0x00754db4u, 5u, 0x28b749e8ull, 0x0ull);
    {   /* 00754db4 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x754db9u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00754db9u);
    s3_instruction(c, 0x00754db9u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00754db9 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00754dbfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00754dbf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00754dc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00754dc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754dc3u, 5u, 0xffcd0f43e8ull, 0x0ull);
    {   /* 00754dc3 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x754dc8u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00754dc8u);
    s3_instruction(c, 0x00754dc8u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00754dc8 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x00754dccu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00754dcc MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00754dcfu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754ddf; }  /* 00754dcf JE 0x754ddf */
    s3_instruction(c, 0x00754dd1u, 2u, 0x6aull, 0x0ull);
    {   /* 00754dd1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754dd3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00754dd3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00754dd6u, 5u, 0xffcd3e69e8ull, 0x0ull);
    {   /* 00754dd6 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x754ddbu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00754ddbu);
    s3_instruction(c, 0x00754ddbu, 4u, 0xec6583ull, 0x0ull);
    {   /* 00754ddb AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00754ddf: ;
    s3_instruction(c, 0x00754ddfu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00754ddf LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754de2u, 1u, 0x50ull, 0x0ull);
    {   /* 00754de2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754de3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754de3 MOV ECX,EDI */
    s3_instruction(c, 0x00754de5u, 5u, 0xffcd0e62e8ull, 0x0ull);
    {   /* 00754de5 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x754deau);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00754deau);
    s3_instruction(c, 0x00754deau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00754dea AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754deeu, 1u, 0x51ull, 0x0ull);
    {   /* 00754dee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754defu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00754def MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754df2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00754df2 MOV EAX,ESP */
    s3_instruction(c, 0x00754df4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00754df4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00754df6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754df6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754df9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754df9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754dfbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00754dfb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00754dfeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754e06; }  /* 00754dfe JE 0x754e06 */
    s3_instruction(c, 0x00754e00u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00754e00 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00754e02u, 1u, 0x50ull, 0x0ull);
    {   /* 00754e02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e03u, 3u, 0x451ffull, 0x0ull);
    {   /* 00754e03 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x754e06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754e06u);
L_00754e06: ;
    s3_instruction(c, 0x00754e06u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754e06 MOV ECX,EDI */
    s3_instruction(c, 0x00754e08u, 5u, 0x6be8ull, 0x0ull);
    {   /* 00754e08 CALL 0x754e78 */
        c->r[4] -= 4; wr32(c->r[4], 0x754e0du);
        CALL_FN(00754e78);
    }
    s3_verify_return(c, 0x00754e0du);
    s3_instruction(c, 0x00754e0du, 1u, 0x51ull, 0x0ull);
    {   /* 00754e0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e0eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00754e0e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754e11u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00754e11 MOV EAX,ESP */
    s3_instruction(c, 0x00754e13u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00754e13 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00754e15u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754e15 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754e18u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754e18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754e1au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00754e1a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00754e1du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754e25; }  /* 00754e1d JE 0x754e25 */
    s3_instruction(c, 0x00754e1fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00754e1f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00754e21u, 1u, 0x50ull, 0x0ull);
    {   /* 00754e21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e22u, 3u, 0x451ffull, 0x0ull);
    {   /* 00754e22 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x754e25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754e25u);
L_00754e25: ;
    s3_instruction(c, 0x00754e25u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754e25 MOV ECX,EDI */
    s3_instruction(c, 0x00754e27u, 5u, 0x94ee8ull, 0x0ull);
    {   /* 00754e27 CALL 0x75577a */
        c->r[4] -= 4; wr32(c->r[4], 0x754e2cu);
        CALL_FN(0075577a);
    }
    s3_verify_return(c, 0x00754e2cu);
    s3_instruction(c, 0x00754e2cu, 6u, 0xadb6ffull, 0x0ull);
    {   /* 00754e2c PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e32u, 6u, 0xa5c681ull, 0x0ull);
    {   /* 00754e32 ADD ESI,0xa5 */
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
    s3_instruction(c, 0x00754e38u, 1u, 0x56ull, 0x0ull);
    {   /* 00754e38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e39u, 5u, 0xffcc1725e8ull, 0x0ull);
    {   /* 00754e39 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x754e3eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00754e3eu);
    s3_instruction(c, 0x00754e3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00754e3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754e3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00754e3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754e40u, 1u, 0x50ull, 0x0ull);
    {   /* 00754e40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e41u, 1u, 0x51ull, 0x0ull);
    {   /* 00754e41 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e42u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00754e42 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754e45u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00754e45 MOV ECX,ESP */
    s3_instruction(c, 0x00754e47u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00754e47 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00754e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00754e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e4bu, 5u, 0xffcd338de8ull, 0x0ull);
    {   /* 00754e4b CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x754e50u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00754e50u);
    s3_instruction(c, 0x00754e50u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754e50 MOV ECX,EDI */
    s3_instruction(c, 0x00754e52u, 5u, 0x101be8ull, 0x0ull);
    {   /* 00754e52 CALL 0x755e72 */
        c->r[4] -= 4; wr32(c->r[4], 0x754e57u);
        CALL_FN(00755e72);
    }
    s3_verify_return(c, 0x00754e57u);
    s3_instruction(c, 0x00754e57u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754e57 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754e5au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00754e5a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754e5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00754e5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754e60u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754e68; }  /* 00754e60 JE 0x754e68 */
    s3_instruction(c, 0x00754e62u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00754e62 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00754e64u, 1u, 0x50ull, 0x0ull);
    {   /* 00754e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e65u, 3u, 0x851ffull, 0x0ull);
    {   /* 00754e65 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x754e68u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754e68u);
L_00754e68: ;
    s3_instruction(c, 0x00754e68u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00754e68 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00754e6bu, 1u, 0x5full, 0x0ull);
    {   /* 00754e6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00754e6cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00754e6c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00754e73u, 1u, 0x5eull, 0x0ull);
    {   /* 00754e73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00754e74u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00754e74 LEAVE */
    s3_instruction(c, 0x00754e75u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00754e75 RET 0x4 */
}
void fn_00754e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754e78u, 5u, 0xab363cb8ull, 0x0ull);
    c->r[0] = 0xab363cu;  /* 00754e78 MOV EAX,0xab363c */
    s3_instruction(c, 0x00754e7du, 5u, 0x30bd16e8ull, 0x0ull);
    {   /* 00754e7d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x754e82u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00754e82u);
    s3_instruction(c, 0x00754e82u, 6u, 0x12cec81ull, 0x0ull);
    {   /* 00754e82 SUB ESP,0x12c */
        uint32_t a_ = c->r[4], b_ = 0x12cu;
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
    s3_instruction(c, 0x00754e88u, 1u, 0x53ull, 0x0ull);
    {   /* 00754e88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e89u, 1u, 0x56ull, 0x0ull);
    {   /* 00754e89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e8au, 1u, 0x57ull, 0x0ull);
    {   /* 00754e8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754e8bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00754e8b MOV EDI,ECX */
    s3_instruction(c, 0x00754e8du, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00754e8d MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00754e90u, 6u, 0x9c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x9cu));  /* 00754e90 MOV EAX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x00754e96u, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 00754e96 MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00754e99u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00754e99 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754e9du, 2u, 0xc985ull, 0x0ull);
    {   /* 00754e9d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754e9fu, 6u, 0xc8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc8u);  /* 00754e9f LEA EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x00754ea5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754ead; }  /* 00754ea5 JNE 0x754ead */
    s3_instruction(c, 0x00754ea7u, 6u, 0xc4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc4u);  /* 00754ea7 LEA EAX,dword ptr [EDI + 0xc4] */
L_00754ead: ;
    s3_instruction(c, 0x00754eadu, 7u, 0x1088fb48bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + c->r[1] * 4u + 0x108u));  /* 00754ead MOV ESI,dword ptr [EDI + ECX*0x4 + 0x108] */
    s3_instruction(c, 0x00754eb4u, 6u, 0xb08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xb0u));  /* 00754eb4 MOV ECX,dword ptr [EDI + 0xb0] */
    s3_instruction(c, 0x00754ebau, 1u, 0x56ull, 0x0ull);
    {   /* 00754eba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ebbu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00754ebb MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00754ebeu, 5u, 0xffd82ecfe8ull, 0x0ull);
    {   /* 00754ebe CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x754ec3u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x00754ec3u);
    s3_instruction(c, 0x00754ec3u, 3u, 0xf6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 8u);  /* 00754ec3 LEA EAX,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x00754ec6u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 00754ec6 SHL EAX,0x3 */
    s3_instruction(c, 0x00754ec9u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00754ec9 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00754eccu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00754ecc MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00754ecfu, 7u, 0x94e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x94u));  /* 00754ecf MOV dword ptr [EBP + -0x1c],0x94 */
    s3_instruction(c, 0x00754ed6u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00754ed6 MOV EBX,0xbf6300 */
L_00754edb: ;
    s3_instruction(c, 0x00754edbu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00754edb MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00754edeu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00754ede MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00754ee0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00754ee0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754ee2u, 6u, 0x856840full, 0x0ull);
    if (c->eflags_zf) { goto L_0075573e; }  /* 00754ee2 JE 0x75573e */
    s3_instruction(c, 0x00754ee8u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 00754ee8 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00754eebu, 3u, 0xfc513bull, 0x0ull);
    {   /* 00754eeb CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754eeeu, 6u, 0x84a830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0075573e; }  /* 00754eee JAE 0x75573e */
    s3_instruction(c, 0x00754ef4u, 5u, 0x18087c83ull, 0x0ull);
    {   /* 00754ef4 CMP dword ptr [EAX + ECX*0x1 + 0x18],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x18u);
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
    s3_instruction(c, 0x00754ef9u, 3u, 0x8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1]);  /* 00754ef9 LEA ESI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00754efcu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00754efc MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00754effu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754f0b; }  /* 00754eff JE 0x754f0b */
    s3_instruction(c, 0x00754f01u, 4u, 0x1c7e83ull, 0x0ull);
    {   /* 00754f01 CMP dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x00754f05u, 6u, 0x833850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0075573e; }  /* 00754f05 JNE 0x75573e */
L_00754f0b: ;
    s3_instruction(c, 0x00754f0bu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00754f0b MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00754f0eu, 6u, 0xf08739ull, 0x0ull);
    {   /* 00754f0e CMP dword ptr [EDI + 0xf0],EAX */
        uint32_t ad_ = (c->r[7] + 0xf0u);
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
    s3_instruction(c, 0x00754f14u, 6u, 0x8a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00754fa4; }  /* 00754f14 JNE 0x754fa4 */
    s3_instruction(c, 0x00754f1au, 2u, 0x36aull, 0x0ull);
    {   /* 00754f1a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f1cu, 5u, 0xff68ull, 0x0ull);
    {   /* 00754f1c PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f21u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00754f21 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00754f27u, 5u, 0xffcae07fe8ull, 0x0ull);
    {   /* 00754f27 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x754f2cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00754f2cu);
    s3_instruction(c, 0x00754f2cu, 6u, 0xe4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xe4u));  /* 00754f2c MOV EAX,dword ptr [EDI + 0xe4] */
    s3_instruction(c, 0x00754f32u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00754f32 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00754f35u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754f35 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754f38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754f38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754f3au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00754f3a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00754f3eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754f4d; }  /* 00754f3e JNE 0x754f4d */
    s3_instruction(c, 0x00754f40u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754f40 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f45u, 5u, 0x30ae9ae8ull, 0x0ull);
    {   /* 00754f45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754f4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754f4au);
    s3_instruction(c, 0x00754f4au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754f4a MOV EAX,dword ptr [EBP + 0x8] */
L_00754f4d: ;
    s3_instruction(c, 0x00754f4du, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 00754f4d MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00754f50u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00754f50 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00754f52u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00754f52 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00754f55u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00754f55 MOV EDI,ESP */
    s3_instruction(c, 0x00754f57u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00754f57 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f5au, 6u, 0xffffff38b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff38u);  /* 00754f5a LEA ESI,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00754f60u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754f60 MOVSD */
    s3_instruction(c, 0x00754f61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754f61 MOVSD */
    s3_instruction(c, 0x00754f62u, 3u, 0xebc283ull, 0x0ull);
    {   /* 00754f62 ADD EDX,-0x15 */
        uint32_t a_ = c->r[2], b_ = 0xffffffebu;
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
    s3_instruction(c, 0x00754f65u, 1u, 0x52ull, 0x0ull);
    {   /* 00754f65 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754f66 MOVSD */
    s3_instruction(c, 0x00754f67u, 2u, 0x2b6aull, 0x0ull);
    {   /* 00754f67 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f69u, 1u, 0x50ull, 0x0ull);
    {   /* 00754f69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f6au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00754f6a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00754f6du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754f6d MOVSD */
    s3_instruction(c, 0x00754f6eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00754f6e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x754f74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754f74u);
    s3_instruction(c, 0x00754f74u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754f74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754f76u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754f86; }  /* 00754f76 JGE 0x754f86 */
    s3_instruction(c, 0x00754f78u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00754f78 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f7du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00754f7d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f80u, 1u, 0x50ull, 0x0ull);
    {   /* 00754f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f81u, 5u, 0x30ae6ce8ull, 0x0ull);
    {   /* 00754f81 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x754f86u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00754f86u);
L_00754f86: ;
    s3_instruction(c, 0x00754f86u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00754f86 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754f8au, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00754f8a LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00754f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00754f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f91u, 5u, 0xffcad987e8ull, 0x0ull);
    {   /* 00754f91 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754f96u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754f96u);
    s3_instruction(c, 0x00754f96u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754f96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754f98u, 1u, 0x59ull, 0x0ull);
    {   /* 00754f98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754f99u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754fa1; }  /* 00754f99 JGE 0x754fa1 */
    s3_instruction(c, 0x00754f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00754f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754f9cu, 5u, 0x30ae43e8ull, 0x0ull);
    {   /* 00754f9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754fa1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754fa1u);
L_00754fa1: ;
    s3_instruction(c, 0x00754fa1u, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 00754fa1 MOV ESI,dword ptr [EBP + -0x28] */
L_00754fa4: ;
    s3_instruction(c, 0x00754fa4u, 2u, 0x36aull, 0x0ull);
    {   /* 00754fa4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754fa6u, 5u, 0xff68ull, 0x0ull);
    {   /* 00754fa6 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754fabu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00754fab LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00754fb1u, 5u, 0xffcadff5e8ull, 0x0ull);
    {   /* 00754fb1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x754fb6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00754fb6u);
    s3_instruction(c, 0x00754fb6u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00754fb6 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00754fb9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754fb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754fbbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00754fbb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00754fbfu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00754fbf MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00754fc2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754fce; }  /* 00754fc2 JNE 0x754fce */
    s3_instruction(c, 0x00754fc4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754fc4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754fc9u, 5u, 0x30ae16e8ull, 0x0ull);
    {   /* 00754fc9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754fceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754fceu);
L_00754fce: ;
    s3_instruction(c, 0x00754fceu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00754fce MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00754fd1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754fd1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754fd3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00754fd3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00754fd6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754fe2; }  /* 00754fd6 JNE 0x754fe2 */
    s3_instruction(c, 0x00754fd8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754fd8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754fddu, 5u, 0x30ae02e8ull, 0x0ull);
    {   /* 00754fdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754fe2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754fe2u);
L_00754fe2: ;
    s3_instruction(c, 0x00754fe2u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00754fe2 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00754fe6u, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 00754fe6 MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00754fe9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754ff5; }  /* 00754fe9 JNE 0x754ff5 */
    s3_instruction(c, 0x00754febu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754feb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ff0u, 5u, 0x30adefe8ull, 0x0ull);
    {   /* 00754ff0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754ff5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754ff5u);
L_00754ff5: ;
    s3_instruction(c, 0x00754ff5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00754ff5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754ff8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00754ff8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00754ffbu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00754ffb MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00754ffeu, 5u, 0xffcba0bfe8ull, 0x0ull);
    {   /* 00754ffe CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x755003u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00755003u);
    s3_instruction(c, 0x00755003u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755003 MOV ECX,EAX */
    s3_instruction(c, 0x00755005u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00755005 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755008u, 2u, 0xc12bull, 0x0ull);
    {   /* 00755008 SUB EAX,ECX */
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
    s3_instruction(c, 0x0075500au, 3u, 0xdc083ull, 0x0ull);
    {   /* 0075500a ADD EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x0075500du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0075500d MOV ECX,EDI */
    s3_instruction(c, 0x0075500fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0075500f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00755012u, 5u, 0xffcba084e8ull, 0x0ull);
    {   /* 00755012 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x755017u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00755017u);
    s3_instruction(c, 0x00755017u, 2u, 0x86aull, 0x0ull);
    {   /* 00755017 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755019u, 1u, 0x59ull, 0x0ull);
    {   /* 00755019 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075501au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0075501a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0075501du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0075501d MOV EDI,ESP */
    s3_instruction(c, 0x0075501fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0075501f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755022u, 2u, 0xc82bull, 0x0ull);
    {   /* 00755022 SUB ECX,EAX */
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
    s3_instruction(c, 0x00755024u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00755024 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00755026u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00755026 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755029u, 6u, 0xfffffed8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffed8u);  /* 00755029 LEA ESI,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x0075502fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0075502f MOVSD */
    s3_instruction(c, 0x00755030u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755030 MOVSD */
    s3_instruction(c, 0x00755031u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755031 MOVSD */
    s3_instruction(c, 0x00755032u, 1u, 0x51ull, 0x0ull);
    {   /* 00755032 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755033u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00755033 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755036u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755036 MOVSD */
    s3_instruction(c, 0x00755037u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00755037 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x75503du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075503du);
    s3_instruction(c, 0x0075503du, 2u, 0xc085ull, 0x0ull);
    {   /* 0075503d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075503fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075504f; }  /* 0075503f JGE 0x75504f */
    s3_instruction(c, 0x00755041u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00755041 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755046u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00755046 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755049u, 1u, 0x50ull, 0x0ull);
    {   /* 00755049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075504au, 5u, 0x30ada3e8ull, 0x0ull);
    {   /* 0075504a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75504fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0075504fu);
L_0075504f: ;
    s3_instruction(c, 0x0075504fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0075504f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755053u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00755053 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00755059u, 1u, 0x50ull, 0x0ull);
    {   /* 00755059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075505au, 5u, 0xffcad8bee8ull, 0x0ull);
    {   /* 0075505a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75505fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075505fu);
    s3_instruction(c, 0x0075505fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075505f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755061u, 1u, 0x59ull, 0x0ull);
    {   /* 00755061 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755062u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075506a; }  /* 00755062 JGE 0x75506a */
    s3_instruction(c, 0x00755064u, 1u, 0x50ull, 0x0ull);
    {   /* 00755064 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755065u, 5u, 0x30ad7ae8ull, 0x0ull);
    {   /* 00755065 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75506au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075506au);
L_0075506a: ;
    s3_instruction(c, 0x0075506au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0075506a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0075506du, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 0075506d MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00755070u, 2u, 0xc985ull, 0x0ull);
    {   /* 00755070 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755072u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075507b; }  /* 00755072 JE 0x75507b */
    s3_instruction(c, 0x00755074u, 5u, 0xffcb62b2e8ull, 0x0ull);
    {   /* 00755074 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x755079u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x00755079u);
    s3_instruction(c, 0x00755079u, 2u, 0x2ebull, 0x0ull);
    goto L_0075507d;  /* 00755079 JMP 0x75507d */
L_0075507b: ;
    s3_instruction(c, 0x0075507bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0075507b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075507d: ;
    s3_instruction(c, 0x0075507du, 4u, 0xd46583ull, 0x0ull);
    {   /* 0075507d AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755081u, 2u, 0xff6aull, 0x0ull);
    {   /* 00755081 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755083u, 1u, 0x50ull, 0x0ull);
    {   /* 00755083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755084u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00755084 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00755087u, 5u, 0xffcbf58be8ull, 0x0ull);
    {   /* 00755087 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x75508cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0075508cu);
    s3_instruction(c, 0x0075508cu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0075508c MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0075508fu, 5u, 0x9868ull, 0x0ull);
    {   /* 0075508f PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755094u, 1u, 0x51ull, 0x0ull);
    {   /* 00755094 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755095u, 6u, 0xdcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xdcu);  /* 00755095 LEA ESI,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x0075509bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0075509b MOV ECX,ESP */
    s3_instruction(c, 0x0075509du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0075509d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007550a0u, 1u, 0x56ull, 0x0ull);
    {   /* 007550a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550a1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007550a1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007550a5u, 5u, 0xffcd33d3e8ull, 0x0ull);
    {   /* 007550a5 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x7550aau);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x007550aau);
    s3_instruction(c, 0x007550aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007550aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007550adu, 1u, 0x50ull, 0x0ull);
    {   /* 007550ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550aeu, 5u, 0x233c40e8ull, 0x0ull);
    {   /* 007550ae CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7550b3u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x007550b3u);
    s3_instruction(c, 0x007550b3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007550b3 ADD ESP,0xc */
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
    s3_instruction(c, 0x007550b6u, 1u, 0x53ull, 0x0ull);
    {   /* 007550b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550b7u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 007550b7 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x007550bdu, 5u, 0xffcadec3e8ull, 0x0ull);
    {   /* 007550bd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7550c2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007550c2u);
    s3_instruction(c, 0x007550c2u, 1u, 0x53ull, 0x0ull);
    {   /* 007550c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550c3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007550c3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007550c9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007550c9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007550cdu, 5u, 0xffcadeb3e8ull, 0x0ull);
    {   /* 007550cd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7550d2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007550d2u);
    s3_instruction(c, 0x007550d2u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 007550d2 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x007550d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007550d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550d9u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 007550d9 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007550dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007550df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007550e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007550e3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007550e3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007550e7u, 5u, 0xffcd310ce8ull, 0x0ull);
    {   /* 007550e7 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7550ecu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x007550ecu);
    s3_instruction(c, 0x007550ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007550ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550edu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007550ed LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007550f0u, 5u, 0xffcd3131e8ull, 0x0ull);
    {   /* 007550f0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7550f5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007550f5u);
    s3_instruction(c, 0x007550f5u, 1u, 0x51ull, 0x0ull);
    {   /* 007550f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550f6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007550f6 MOV ECX,ESP */
    s3_instruction(c, 0x007550f8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007550f8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007550fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007550fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007550fcu, 5u, 0xffcd09dce8ull, 0x0ull);
    {   /* 007550fc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x755101u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00755101u);
    s3_instruction(c, 0x00755101u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00755101 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755104u, 3u, 0xecc083ull, 0x0ull);
    {   /* 00755104 ADD EAX,-0x14 */
        uint32_t a_ = c->r[0], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x00755107u, 1u, 0x50ull, 0x0ull);
    {   /* 00755107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755108u, 2u, 0x316aull, 0x0ull);
    {   /* 00755108 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075510au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075510a MOV ECX,ESI */
    s3_instruction(c, 0x0075510cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0075510c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00755110u, 5u, 0xffcd3393e8ull, 0x0ull);
    {   /* 00755110 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755115u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00755115u);
    s3_instruction(c, 0x00755115u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755115 MOV ECX,EAX */
    s3_instruction(c, 0x00755117u, 5u, 0xffcd201ce8ull, 0x0ull);
    {   /* 00755117 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x75511cu);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x0075511cu);
    s3_instruction(c, 0x0075511cu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0075511c LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00755122u, 1u, 0x50ull, 0x0ull);
    {   /* 00755122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755123u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00755123 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00755127u, 5u, 0xffcad7f1e8ull, 0x0ull);
    {   /* 00755127 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75512cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075512cu);
    s3_instruction(c, 0x0075512cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075512c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075512eu, 1u, 0x59ull, 0x0ull);
    {   /* 0075512e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075512fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755137; }  /* 0075512f JGE 0x755137 */
    s3_instruction(c, 0x00755131u, 1u, 0x50ull, 0x0ull);
    {   /* 00755131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755132u, 5u, 0x30acade8ull, 0x0ull);
    {   /* 00755132 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755137u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755137u);
L_00755137: ;
    s3_instruction(c, 0x00755137u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 00755137 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0075513du, 1u, 0x50ull, 0x0ull);
    {   /* 0075513d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075513eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0075513e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00755142u, 5u, 0xffcad7d6e8ull, 0x0ull);
    {   /* 00755142 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755147u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755147u);
    s3_instruction(c, 0x00755147u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755147 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755149u, 1u, 0x59ull, 0x0ull);
    {   /* 00755149 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075514au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755152; }  /* 0075514a JGE 0x755152 */
    s3_instruction(c, 0x0075514cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075514c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075514du, 5u, 0x30ac92e8ull, 0x0ull);
    {   /* 0075514d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755152u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755152u);
L_00755152: ;
    s3_instruction(c, 0x00755152u, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 00755152 MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00755155u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00755155 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00755158u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755158 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075515au, 6u, 0x413840full, 0x0ull);
    if (c->eflags_zf) { goto L_00755573; }  /* 0075515a JE 0x755573 */
    s3_instruction(c, 0x00755160u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00755160 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755164u, 2u, 0x16aull, 0x0ull);
    {   /* 00755164 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755166u, 1u, 0x50ull, 0x0ull);
    {   /* 00755166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755167u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00755167 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0075516au, 1u, 0x50ull, 0x0ull);
    {   /* 0075516a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075516bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0075516b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0075516fu, 5u, 0x23351ce8ull, 0x0ull);
    {   /* 0075516f CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x755174u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00755174u);
    s3_instruction(c, 0x00755174u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00755174 ADD ESP,0xc */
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
    s3_instruction(c, 0x00755177u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00755177 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0075517au, 5u, 0x160768ull, 0x0ull);
    {   /* 0075517a PUSH 0x1607 */
        uint32_t v_ = 0x1607u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075517fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075517f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755180u, 5u, 0x49680e8ull, 0x0ull);
    {   /* 00755180 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x755185u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00755185u);
    s3_instruction(c, 0x00755185u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755185 MOV ECX,EAX */
    s3_instruction(c, 0x00755187u, 5u, 0xffcb12c9e8ull, 0x0ull);
    {   /* 00755187 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75518cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075518cu);
    s3_instruction(c, 0x0075518cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0075518c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0075518eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075518e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755190u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00755190 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00755194u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075519b; }  /* 00755194 JE 0x75519b */
    s3_instruction(c, 0x00755196u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00755196 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00755199u, 2u, 0x2ebull, 0x0ull);
    goto L_0075519d;  /* 00755199 JMP 0x75519d */
L_0075519b: ;
    s3_instruction(c, 0x0075519bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0075519b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075519d: ;
    s3_instruction(c, 0x0075519du, 1u, 0x51ull, 0x0ull);
    {   /* 0075519d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075519eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075519e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075519fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0075519f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007551a2u, 5u, 0xffcd3b89e8ull, 0x0ull);
    {   /* 007551a2 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x7551a7u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x007551a7u);
    s3_instruction(c, 0x007551a7u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 007551a7 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007551aau, 2u, 0xc085ull, 0x0ull);
    {   /* 007551aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007551acu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007551ac MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007551b0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007551bc; }  /* 007551b0 JE 0x7551bc */
    s3_instruction(c, 0x007551b2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007551b2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007551b5u, 1u, 0x50ull, 0x0ull);
    {   /* 007551b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007551b6u, 5u, 0xffcd3b58e8ull, 0x0ull);
    {   /* 007551b6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7551bbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007551bbu);
    s3_instruction(c, 0x007551bbu, 1u, 0x59ull, 0x0ull);
    {   /* 007551bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007551bc: ;
    s3_instruction(c, 0x007551bcu, 2u, 0x36aull, 0x0ull);
    {   /* 007551bc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007551beu, 5u, 0xff68ull, 0x0ull);
    {   /* 007551be PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007551c3u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 007551c3 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x007551c9u, 5u, 0xffcadddde8ull, 0x0ull);
    {   /* 007551c9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7551ceu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007551ceu);
    s3_instruction(c, 0x007551ceu, 6u, 0xe8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xe8u));  /* 007551ce MOV EAX,dword ptr [EDI + 0xe8] */
    s3_instruction(c, 0x007551d4u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007551d4 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007551d7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007551d7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007551dau, 2u, 0xc085ull, 0x0ull);
    {   /* 007551da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007551dcu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007551dc MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007551e0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007551ef; }  /* 007551e0 JNE 0x7551ef */
    s3_instruction(c, 0x007551e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007551e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007551e7u, 5u, 0x30abf8e8ull, 0x0ull);
    {   /* 007551e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7551ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007551ecu);
    s3_instruction(c, 0x007551ecu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007551ec MOV EAX,dword ptr [EBP + 0x8] */
L_007551ef: ;
    s3_instruction(c, 0x007551efu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007551ef SUB ESP,0x10 */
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
    s3_instruction(c, 0x007551f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007551f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007551f4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007551f4 MOV EDI,ESP */
    s3_instruction(c, 0x007551f6u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007551f6 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007551f9u, 6u, 0xffffff18b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff18u);  /* 007551f9 LEA ESI,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x007551ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007551ff MOVSD */
    s3_instruction(c, 0x00755200u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755200 MOVSD */
    s3_instruction(c, 0x00755201u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755201 MOVSD */
    s3_instruction(c, 0x00755202u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755202 MOVSD */
    s3_instruction(c, 0x00755203u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00755203 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755206u, 3u, 0xff568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xffffffffu);  /* 00755206 LEA EDX,dword ptr [ESI + -0x1] */
    s3_instruction(c, 0x00755209u, 1u, 0x52ull, 0x0ull);
    {   /* 00755209 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075520au, 2u, 0x316aull, 0x0ull);
    {   /* 0075520a PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075520cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075520c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075520du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0075520d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00755210u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00755210 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x755216u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755216u);
    s3_instruction(c, 0x00755216u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755216 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755218u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755228; }  /* 00755218 JGE 0x755228 */
    s3_instruction(c, 0x0075521au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0075521a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075521fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0075521f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755222u, 1u, 0x50ull, 0x0ull);
    {   /* 00755222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755223u, 5u, 0x30abcae8ull, 0x0ull);
    {   /* 00755223 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x755228u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00755228u);
L_00755228: ;
    s3_instruction(c, 0x00755228u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00755228 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x0075522eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075522e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075522fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0075522f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00755233u, 5u, 0xffcad6e5e8ull, 0x0ull);
    {   /* 00755233 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755238u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755238u);
    s3_instruction(c, 0x00755238u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755238 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075523au, 1u, 0x59ull, 0x0ull);
    {   /* 0075523a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075523bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755243; }  /* 0075523b JGE 0x755243 */
    s3_instruction(c, 0x0075523du, 1u, 0x50ull, 0x0ull);
    {   /* 0075523d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075523eu, 5u, 0x30aba1e8ull, 0x0ull);
    {   /* 0075523e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755243u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755243u);
L_00755243: ;
    s3_instruction(c, 0x00755243u, 1u, 0x53ull, 0x0ull);
    {   /* 00755243 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755244u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00755244 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0075524au, 5u, 0xffcadd36e8ull, 0x0ull);
    {   /* 0075524a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x75524fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0075524fu);
    s3_instruction(c, 0x0075524fu, 1u, 0x53ull, 0x0ull);
    {   /* 0075524f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755250u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00755250 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00755256u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00755256 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0075525au, 5u, 0xffcadd26e8ull, 0x0ull);
    {   /* 0075525a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x75525fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0075525fu);
    s3_instruction(c, 0x0075525fu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0075525f LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00755265u, 1u, 0x50ull, 0x0ull);
    {   /* 00755265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755266u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00755266 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0075526cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075526c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075526du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0075526d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755270u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00755270 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00755274u, 5u, 0xffcd2f7fe8ull, 0x0ull);
    {   /* 00755274 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755279u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x00755279u);
    s3_instruction(c, 0x00755279u, 1u, 0x50ull, 0x0ull);
    {   /* 00755279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075527au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0075527a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0075527du, 5u, 0xffcd2fa4e8ull, 0x0ull);
    {   /* 0075527d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755282u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755282u);
    s3_instruction(c, 0x00755282u, 1u, 0x51ull, 0x0ull);
    {   /* 00755282 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755283u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755283 MOV ECX,ESP */
    s3_instruction(c, 0x00755285u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00755285 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00755288u, 1u, 0x50ull, 0x0ull);
    {   /* 00755288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755289u, 5u, 0xffcd084fe8ull, 0x0ull);
    {   /* 00755289 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x75528eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0075528eu);
    s3_instruction(c, 0x0075528eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0075528e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00755291u, 1u, 0x56ull, 0x0ull);
    {   /* 00755291 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755292u, 6u, 0xdcb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xdcu);  /* 00755292 LEA ESI,dword ptr [EAX + 0xdc] */
    s3_instruction(c, 0x00755298u, 2u, 0x406aull, 0x0ull);
    {   /* 00755298 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075529au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075529a MOV ECX,ESI */
    s3_instruction(c, 0x0075529cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0075529c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007552a0u, 5u, 0xffcd3203e8ull, 0x0ull);
    {   /* 007552a0 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7552a5u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007552a5u);
    s3_instruction(c, 0x007552a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007552a5 MOV ECX,EAX */
    s3_instruction(c, 0x007552a7u, 5u, 0xffcd1e8ce8ull, 0x0ull);
    {   /* 007552a7 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7552acu);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007552acu);
    s3_instruction(c, 0x007552acu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 007552ac LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x007552b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007552b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007552b3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007552b3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007552b7u, 5u, 0xffcad661e8ull, 0x0ull);
    {   /* 007552b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7552bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007552bcu);
    s3_instruction(c, 0x007552bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007552bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007552beu, 1u, 0x59ull, 0x0ull);
    {   /* 007552be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007552bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007552c7; }  /* 007552bf JGE 0x7552c7 */
    s3_instruction(c, 0x007552c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007552c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007552c2u, 5u, 0x30ab1de8ull, 0x0ull);
    {   /* 007552c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7552c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007552c7u);
L_007552c7: ;
    s3_instruction(c, 0x007552c7u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 007552c7 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007552cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007552cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007552ceu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007552ce MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007552d2u, 5u, 0xffcad646e8ull, 0x0ull);
    {   /* 007552d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7552d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007552d7u);
    s3_instruction(c, 0x007552d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007552d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007552d9u, 1u, 0x59ull, 0x0ull);
    {   /* 007552d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007552dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007552e2; }  /* 007552da JGE 0x7552e2 */
    s3_instruction(c, 0x007552dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007552dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007552ddu, 5u, 0x30ab02e8ull, 0x0ull);
    {   /* 007552dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7552e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007552e2u);
L_007552e2: ;
    s3_instruction(c, 0x007552e2u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 007552e2 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007552e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007552e5 MOV ECX,EDI */
    s3_instruction(c, 0x007552e7u, 5u, 0xffcd3451e8ull, 0x0ull);
    {   /* 007552e7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7552ecu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007552ecu);
    s3_instruction(c, 0x007552ecu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007552ec MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007552efu, 1u, 0x50ull, 0x0ull);
    {   /* 007552ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007552f0u, 3u, 0x1877ffull, 0x0ull);
    {   /* 007552f0 PUSH dword ptr [EDI + 0x18] */
        uint32_t v_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007552f3u, 5u, 0x22d4e8ull, 0x0ull);
    {   /* 007552f3 CALL 0x7575cc */
        c->r[4] -= 4; wr32(c->r[4], 0x7552f8u);
        CALL_FN(007575cc);
    }
    s3_verify_return(c, 0x007552f8u);
    s3_instruction(c, 0x007552f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007552f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007552fau, 6u, 0x267840full, 0x0ull);
    if (c->eflags_zf) { goto L_00755567; }  /* 007552fa JE 0x755567 */
    s3_instruction(c, 0x00755300u, 4u, 0xe86583ull, 0x0ull);
    {   /* 00755300 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755304u, 2u, 0x16aull, 0x0ull);
    {   /* 00755304 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755306u, 1u, 0x50ull, 0x0ull);
    {   /* 00755306 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755307u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00755307 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075530au, 1u, 0x50ull, 0x0ull);
    {   /* 0075530a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075530bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0075530b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0075530fu, 5u, 0x23337ce8ull, 0x0ull);
    {   /* 0075530f CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x755314u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00755314u);
    s3_instruction(c, 0x00755314u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00755314 ADD ESP,0xc */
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
    s3_instruction(c, 0x00755317u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00755317 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0075531au, 5u, 0x160768ull, 0x0ull);
    {   /* 0075531a PUSH 0x1607 */
        uint32_t v_ = 0x1607u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075531fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075531f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755320u, 5u, 0x494e0e8ull, 0x0ull);
    {   /* 00755320 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x755325u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00755325u);
    s3_instruction(c, 0x00755325u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755325 MOV ECX,EAX */
    s3_instruction(c, 0x00755327u, 5u, 0xffcb1129e8ull, 0x0ull);
    {   /* 00755327 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75532cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075532cu);
    s3_instruction(c, 0x0075532cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0075532c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0075532eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075532e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755330u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00755330 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00755334u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075533b; }  /* 00755334 JE 0x75533b */
    s3_instruction(c, 0x00755336u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00755336 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00755339u, 2u, 0x2ebull, 0x0ull);
    goto L_0075533d;  /* 00755339 JMP 0x75533d */
L_0075533b: ;
    s3_instruction(c, 0x0075533bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0075533b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075533d: ;
    s3_instruction(c, 0x0075533du, 1u, 0x51ull, 0x0ull);
    {   /* 0075533d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075533eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075533e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075533fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0075533f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00755342u, 5u, 0xffcd39e9e8ull, 0x0ull);
    {   /* 00755342 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x755347u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00755347u);
    s3_instruction(c, 0x00755347u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00755347 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0075534au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0075534a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0075534eu, 5u, 0xffcb0f8ce8ull, 0x0ull);
    {   /* 0075534e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755353u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755353u);
    s3_instruction(c, 0x00755353u, 1u, 0x53ull, 0x0ull);
    {   /* 00755353 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755354u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00755354 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x0075535au, 5u, 0xffcadc26e8ull, 0x0ull);
    {   /* 0075535a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x75535fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0075535fu);
    s3_instruction(c, 0x0075535fu, 1u, 0x53ull, 0x0ull);
    {   /* 0075535f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755360u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00755360 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00755366u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00755366 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0075536au, 5u, 0xffcadc16e8ull, 0x0ull);
    {   /* 0075536a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x75536fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0075536fu);
    s3_instruction(c, 0x0075536fu, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0075536f LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00755375u, 1u, 0x50ull, 0x0ull);
    {   /* 00755375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755376u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00755376 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00755379u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00755379 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0075537du, 5u, 0xffcd2ea4e8ull, 0x0ull);
    {   /* 0075537d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755382u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755382u);
    s3_instruction(c, 0x00755382u, 1u, 0x51ull, 0x0ull);
    {   /* 00755382 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755383u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755383 MOV ECX,ESP */
    s3_instruction(c, 0x00755385u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00755385 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00755388u, 1u, 0x50ull, 0x0ull);
    {   /* 00755388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755389u, 5u, 0xffcd074fe8ull, 0x0ull);
    {   /* 00755389 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x75538eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0075538eu);
    s3_instruction(c, 0x0075538eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075538e MOV ECX,ESI */
    s3_instruction(c, 0x00755390u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00755390 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00755394u, 5u, 0xffcd310fe8ull, 0x0ull);
    {   /* 00755394 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755399u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00755399u);
    s3_instruction(c, 0x00755399u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755399 MOV ECX,EAX */
    s3_instruction(c, 0x0075539bu, 5u, 0xffcd248ee8ull, 0x0ull);
    {   /* 0075539b CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7553a0u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007553a0u);
    s3_instruction(c, 0x007553a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007553a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007553a3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007553a3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007553a6u, 5u, 0xffcbf1cbe8ull, 0x0ull);
    {   /* 007553a6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7553abu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007553abu);
    s3_instruction(c, 0x007553abu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007553ab MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007553aeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007553ae SUB ESP,0x10 */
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
    s3_instruction(c, 0x007553b1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007553b1 MOV EDI,ESP */
    s3_instruction(c, 0x007553b3u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007553b3 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007553b5u, 6u, 0xffffff08b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff08u);  /* 007553b5 LEA ESI,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x007553bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007553bb MOVSD */
    s3_instruction(c, 0x007553bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007553bc MOVSD */
    s3_instruction(c, 0x007553bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007553bd MOVSD */
    s3_instruction(c, 0x007553beu, 5u, 0xa000000068ull, 0x0ull);
    {   /* 007553be PUSH 0xa0000000 */
        uint32_t v_ = 0xa0000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007553c3 MOVSD */
    s3_instruction(c, 0x007553c4u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 007553c4 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007553c7u, 3u, 0x5c183ull, 0x0ull);
    {   /* 007553c7 ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x007553cau, 1u, 0x51ull, 0x0ull);
    {   /* 007553ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553cbu, 3u, 0x31c683ull, 0x0ull);
    {   /* 007553cb ADD ESI,0x31 */
        uint32_t a_ = c->r[6], b_ = 0x31u;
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
    s3_instruction(c, 0x007553ceu, 1u, 0x56ull, 0x0ull);
    {   /* 007553ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553cfu, 1u, 0x51ull, 0x0ull);
    {   /* 007553cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553d0u, 2u, 0x316aull, 0x0ull);
    {   /* 007553d0 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007553d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553d3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007553d3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007553d6u, 6u, 0x9092ffull, 0x0ull);
    {   /* 007553d6 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7553dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007553dcu);
    s3_instruction(c, 0x007553dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007553dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007553deu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007553ee; }  /* 007553de JGE 0x7553ee */
    s3_instruction(c, 0x007553e0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007553e0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553e5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007553e5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007553e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553e9u, 5u, 0x30aa04e8ull, 0x0ull);
    {   /* 007553e9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7553eeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007553eeu);
L_007553ee: ;
    s3_instruction(c, 0x007553eeu, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 007553ee LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x007553f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007553f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007553f5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007553f5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007553f9u, 5u, 0xffcad51fe8ull, 0x0ull);
    {   /* 007553f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7553feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007553feu);
    s3_instruction(c, 0x007553feu, 2u, 0xc085ull, 0x0ull);
    {   /* 007553fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755400u, 1u, 0x59ull, 0x0ull);
    {   /* 00755400 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755401u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755409; }  /* 00755401 JGE 0x755409 */
    s3_instruction(c, 0x00755403u, 1u, 0x50ull, 0x0ull);
    {   /* 00755403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755404u, 5u, 0x30a9dbe8ull, 0x0ull);
    {   /* 00755404 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755409u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755409u);
L_00755409: ;
    s3_instruction(c, 0x00755409u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00755409 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x0075540fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075540f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755410u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00755410 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00755414u, 5u, 0xffcad504e8ull, 0x0ull);
    {   /* 00755414 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755419u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755419u);
    s3_instruction(c, 0x00755419u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755419 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075541bu, 1u, 0x59ull, 0x0ull);
    {   /* 0075541b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075541cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755424; }  /* 0075541c JGE 0x755424 */
    s3_instruction(c, 0x0075541eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075541e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075541fu, 5u, 0x30a9c0e8ull, 0x0ull);
    {   /* 0075541f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755424u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755424u);
L_00755424: ;
    s3_instruction(c, 0x00755424u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00755424 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0075542au, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0075542a LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0075542du, 1u, 0x50ull, 0x0ull);
    {   /* 0075542d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075542eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0075542e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x755430u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755430u);
    s3_instruction(c, 0x00755430u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00755430 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00755433u, 1u, 0x53ull, 0x0ull);
    {   /* 00755433 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755434u, 1u, 0x50ull, 0x0ull);
    {   /* 00755434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755435u, 5u, 0xffcad752e8ull, 0x0ull);
    {   /* 00755435 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x75543au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0075543au);
    s3_instruction(c, 0x0075543au, 2u, 0xc085ull, 0x0ull);
    {   /* 0075543a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075543cu, 1u, 0x59ull, 0x0ull);
    {   /* 0075543c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075543du, 1u, 0x59ull, 0x0ull);
    {   /* 0075543d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075543eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755446; }  /* 0075543e JGE 0x755446 */
    s3_instruction(c, 0x00755440u, 1u, 0x50ull, 0x0ull);
    {   /* 00755440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755441u, 5u, 0x30a99ee8ull, 0x0ull);
    {   /* 00755441 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755446u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755446u);
L_00755446: ;
    s3_instruction(c, 0x00755446u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00755446 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00755449u, 1u, 0x50ull, 0x0ull);
    {   /* 00755449 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075544au, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0075544a MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0075544eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0075544e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x755450u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755450u);
    s3_instruction(c, 0x00755450u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00755450 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00755453u, 1u, 0x53ull, 0x0ull);
    {   /* 00755453 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755454u, 1u, 0x50ull, 0x0ull);
    {   /* 00755454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755455u, 5u, 0xffcad732e8ull, 0x0ull);
    {   /* 00755455 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x75545au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0075545au);
    s3_instruction(c, 0x0075545au, 2u, 0xc085ull, 0x0ull);
    {   /* 0075545a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075545cu, 1u, 0x59ull, 0x0ull);
    {   /* 0075545c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075545du, 1u, 0x59ull, 0x0ull);
    {   /* 0075545d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075545eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755466; }  /* 0075545e JGE 0x755466 */
    s3_instruction(c, 0x00755460u, 1u, 0x50ull, 0x0ull);
    {   /* 00755460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755461u, 5u, 0x30a97ee8ull, 0x0ull);
    {   /* 00755461 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755466u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755466u);
L_00755466: ;
    s3_instruction(c, 0x00755466u, 1u, 0x53ull, 0x0ull);
    {   /* 00755466 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755467u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00755467 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x0075546du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0075546d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00755471u, 5u, 0xffcadb0fe8ull, 0x0ull);
    {   /* 00755471 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x755476u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00755476u);
    s3_instruction(c, 0x00755476u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00755476 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00755479u, 1u, 0x50ull, 0x0ull);
    {   /* 00755479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075547au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0075547a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0075547du, 1u, 0x50ull, 0x0ull);
    {   /* 0075547d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075547eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0075547e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755481u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00755481 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00755485u, 5u, 0xffcd2d6ee8ull, 0x0ull);
    {   /* 00755485 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x75548au);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x0075548au);
    s3_instruction(c, 0x0075548au, 1u, 0x50ull, 0x0ull);
    {   /* 0075548a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075548bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0075548b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075548eu, 5u, 0xffcd2d93e8ull, 0x0ull);
    {   /* 0075548e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755493u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755493u);
    s3_instruction(c, 0x00755493u, 1u, 0x51ull, 0x0ull);
    {   /* 00755493 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755494u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755494 MOV ECX,ESP */
    s3_instruction(c, 0x00755496u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00755496 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00755499u, 1u, 0x50ull, 0x0ull);
    {   /* 00755499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075549au, 5u, 0xffcd063ee8ull, 0x0ull);
    {   /* 0075549a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x75549fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0075549fu);
    s3_instruction(c, 0x0075549fu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0075549f PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007554a2u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 007554a2 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x007554a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007554a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007554a9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007554a9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007554acu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007554ac MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007554b0u, 5u, 0xffcd2d71e8ull, 0x0ull);
    {   /* 007554b0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7554b5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007554b5u);
    s3_instruction(c, 0x007554b5u, 1u, 0x51ull, 0x0ull);
    {   /* 007554b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007554b6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007554b6 MOV ECX,ESP */
    s3_instruction(c, 0x007554b8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007554b8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007554bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007554bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007554bcu, 5u, 0xffcd061ce8ull, 0x0ull);
    {   /* 007554bc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7554c1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007554c1u);
    s3_instruction(c, 0x007554c1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007554c1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007554c4u, 6u, 0xdc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xdcu);  /* 007554c4 LEA ECX,dword ptr [EAX + 0xdc] */
    s3_instruction(c, 0x007554cau, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007554ca MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007554ceu, 5u, 0xffcd2fd5e8ull, 0x0ull);
    {   /* 007554ce CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7554d3u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007554d3u);
    s3_instruction(c, 0x007554d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007554d3 MOV ECX,EAX */
    s3_instruction(c, 0x007554d5u, 5u, 0xffcd2354e8ull, 0x0ull);
    {   /* 007554d5 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7554dau);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007554dau);
    s3_instruction(c, 0x007554dau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007554da MOV ESI,EAX */
    s3_instruction(c, 0x007554dcu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007554dc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007554dfu, 2u, 0x66aull, 0x0ull);
    {   /* 007554df PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007554e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007554e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007554e2u, 5u, 0x235220e8ull, 0x0ull);
    {   /* 007554e2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7554e7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007554e7u);
    s3_instruction(c, 0x007554e7u, 1u, 0x59ull, 0x0ull);
    {   /* 007554e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007554e8u, 1u, 0x59ull, 0x0ull);
    {   /* 007554e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007554e9u, 3u, 0x36c683ull, 0x0ull);
    {   /* 007554e9 ADD ESI,0x36 */
        uint32_t a_ = c->r[6], b_ = 0x36u;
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
    s3_instruction(c, 0x007554ecu, 1u, 0x56ull, 0x0ull);
    {   /* 007554ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007554edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007554ed MOV ECX,EAX */
    s3_instruction(c, 0x007554efu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007554ef MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007554f3u, 5u, 0xffcd2fb0e8ull, 0x0ull);
    {   /* 007554f3 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7554f8u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007554f8u);
    s3_instruction(c, 0x007554f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007554f8 MOV ECX,EAX */
    s3_instruction(c, 0x007554fau, 5u, 0xffcd1c39e8ull, 0x0ull);
    {   /* 007554fa CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7554ffu);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007554ffu);
    s3_instruction(c, 0x007554ffu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 007554ff MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00755502u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755502 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755504u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00755504 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00755508u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755510; }  /* 00755508 JE 0x755510 */
    s3_instruction(c, 0x0075550au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0075550a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0075550cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075550c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075550du, 3u, 0x851ffull, 0x0ull);
    {   /* 0075550d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x755510u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755510u);
L_00755510: ;
    s3_instruction(c, 0x00755510u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00755510 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00755516u, 1u, 0x50ull, 0x0ull);
    {   /* 00755516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755517u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00755517 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0075551bu, 5u, 0xffcad3fde8ull, 0x0ull);
    {   /* 0075551b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755520u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755520u);
    s3_instruction(c, 0x00755520u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755520 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755522u, 1u, 0x59ull, 0x0ull);
    {   /* 00755522 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755523u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075552b; }  /* 00755523 JGE 0x75552b */
    s3_instruction(c, 0x00755525u, 1u, 0x50ull, 0x0ull);
    {   /* 00755525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755526u, 5u, 0x30a8b9e8ull, 0x0ull);
    {   /* 00755526 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75552bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075552bu);
L_0075552b: ;
    s3_instruction(c, 0x0075552bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0075552b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0075552eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075552e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075552fu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0075552f MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00755533u, 5u, 0xffcad3e5e8ull, 0x0ull);
    {   /* 00755533 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755538u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755538u);
    s3_instruction(c, 0x00755538u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755538 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075553au, 1u, 0x59ull, 0x0ull);
    {   /* 0075553a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075553bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755543; }  /* 0075553b JGE 0x755543 */
    s3_instruction(c, 0x0075553du, 1u, 0x50ull, 0x0ull);
    {   /* 0075553d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075553eu, 5u, 0x30a8a1e8ull, 0x0ull);
    {   /* 0075553e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755543u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755543u);
L_00755543: ;
    s3_instruction(c, 0x00755543u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00755543 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00755546u, 1u, 0x50ull, 0x0ull);
    {   /* 00755546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755547u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00755547 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0075554bu, 5u, 0xffcad3cde8ull, 0x0ull);
    {   /* 0075554b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755550u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755550u);
    s3_instruction(c, 0x00755550u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755550 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755552u, 1u, 0x59ull, 0x0ull);
    {   /* 00755552 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755553u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075555b; }  /* 00755553 JGE 0x75555b */
    s3_instruction(c, 0x00755555u, 1u, 0x50ull, 0x0ull);
    {   /* 00755555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755556u, 5u, 0x30a889e8ull, 0x0ull);
    {   /* 00755556 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75555bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075555bu);
L_0075555b: ;
    s3_instruction(c, 0x0075555bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0075555b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075555eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0075555e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00755562u, 5u, 0xffcb0d78e8ull, 0x0ull);
    {   /* 00755562 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755567u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755567u);
L_00755567: ;
    s3_instruction(c, 0x00755567u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00755567 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0075556bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0075556b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0075556eu, 5u, 0x173e9ull, 0x0ull);
    goto L_007556e6;  /* 0075556e JMP 0x7556e6 */
L_00755573: ;
    s3_instruction(c, 0x00755573u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00755573 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00755576u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755576 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755578u, 6u, 0x173840full, 0x0ull);
    if (c->eflags_zf) { goto L_007556f1; }  /* 00755578 JE 0x7556f1 */
    s3_instruction(c, 0x0075557eu, 4u, 0xcc6583ull, 0x0ull);
    {   /* 0075557e AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755582u, 2u, 0x16aull, 0x0ull);
    {   /* 00755582 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755584u, 1u, 0x50ull, 0x0ull);
    {   /* 00755584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755585u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00755585 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00755588u, 1u, 0x50ull, 0x0ull);
    {   /* 00755588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755589u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00755589 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0075558du, 5u, 0x2330fee8ull, 0x0ull);
    {   /* 0075558d CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x755592u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00755592u);
    s3_instruction(c, 0x00755592u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00755592 ADD ESP,0xc */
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
    s3_instruction(c, 0x00755595u, 2u, 0x36aull, 0x0ull);
    {   /* 00755595 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755597u, 5u, 0xff68ull, 0x0ull);
    {   /* 00755597 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075559cu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 0075559c LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x007555a2u, 5u, 0xffcada04e8ull, 0x0ull);
    {   /* 007555a2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7555a7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007555a7u);
    s3_instruction(c, 0x007555a7u, 6u, 0xec878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xecu));  /* 007555a7 MOV EAX,dword ptr [EDI + 0xec] */
    s3_instruction(c, 0x007555adu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007555ad MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007555b0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007555b0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007555b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007555b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007555b5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007555b5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007555b9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007555c8; }  /* 007555b9 JNE 0x7555c8 */
    s3_instruction(c, 0x007555bbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007555bb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555c0u, 5u, 0x30a81fe8ull, 0x0ull);
    {   /* 007555c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7555c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007555c5u);
    s3_instruction(c, 0x007555c5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007555c5 MOV EAX,dword ptr [EBP + 0x8] */
L_007555c8: ;
    s3_instruction(c, 0x007555c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007555c8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007555cbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007555cb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007555cdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007555cd MOV EDI,ESP */
    s3_instruction(c, 0x007555cfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 007555cf PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555d2u, 6u, 0xfffffec8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffec8u);  /* 007555d2 LEA ESI,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x007555d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007555d8 MOVSD */
    s3_instruction(c, 0x007555d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007555d9 MOVSD */
    s3_instruction(c, 0x007555dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007555da MOVSD */
    s3_instruction(c, 0x007555dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007555db MOVSD */
    s3_instruction(c, 0x007555dcu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 007555dc MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007555dfu, 3u, 0xff578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xffffffffu);  /* 007555df LEA EDX,dword ptr [EDI + -0x1] */
    s3_instruction(c, 0x007555e2u, 1u, 0x52ull, 0x0ull);
    {   /* 007555e2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555e3u, 2u, 0x316aull, 0x0ull);
    {   /* 007555e3 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007555e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555e6u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007555e6 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007555e9u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007555e9 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7555efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007555efu);
    s3_instruction(c, 0x007555efu, 2u, 0xc085ull, 0x0ull);
    {   /* 007555ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007555f1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755601; }  /* 007555f1 JGE 0x755601 */
    s3_instruction(c, 0x007555f3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007555f3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555f8u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007555f8 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007555fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007555fcu, 5u, 0x30a7f1e8ull, 0x0ull);
    {   /* 007555fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x755601u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00755601u);
L_00755601: ;
    s3_instruction(c, 0x00755601u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 00755601 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00755607u, 1u, 0x50ull, 0x0ull);
    {   /* 00755607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755608u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00755608 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0075560cu, 5u, 0xffcad30ce8ull, 0x0ull);
    {   /* 0075560c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755611u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755611u);
    s3_instruction(c, 0x00755611u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755611 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755613u, 1u, 0x59ull, 0x0ull);
    {   /* 00755613 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755614u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075561c; }  /* 00755614 JGE 0x75561c */
    s3_instruction(c, 0x00755616u, 1u, 0x50ull, 0x0ull);
    {   /* 00755616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755617u, 5u, 0x30a7c8e8ull, 0x0ull);
    {   /* 00755617 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75561cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075561cu);
L_0075561c: ;
    s3_instruction(c, 0x0075561cu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0075561c MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00755622u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00755622 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00755628u, 1u, 0x50ull, 0x0ull);
    {   /* 00755628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755629u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00755629 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x75562bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075562bu);
    s3_instruction(c, 0x0075562bu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0075562b LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00755631u, 1u, 0x53ull, 0x0ull);
    {   /* 00755631 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755632u, 1u, 0x50ull, 0x0ull);
    {   /* 00755632 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755633u, 5u, 0xffcad554e8ull, 0x0ull);
    {   /* 00755633 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755638u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755638u);
    s3_instruction(c, 0x00755638u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755638 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075563au, 1u, 0x59ull, 0x0ull);
    {   /* 0075563a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075563bu, 1u, 0x59ull, 0x0ull);
    {   /* 0075563b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075563cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755644; }  /* 0075563c JGE 0x755644 */
    s3_instruction(c, 0x0075563eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075563e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075563fu, 5u, 0x30a7a0e8ull, 0x0ull);
    {   /* 0075563f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755644u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755644u);
L_00755644: ;
    s3_instruction(c, 0x00755644u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00755644 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00755647u, 1u, 0x50ull, 0x0ull);
    {   /* 00755647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755648u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00755648 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0075564cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0075564c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x75564eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075564eu);
    s3_instruction(c, 0x0075564eu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0075564e LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00755651u, 1u, 0x53ull, 0x0ull);
    {   /* 00755651 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755652u, 1u, 0x50ull, 0x0ull);
    {   /* 00755652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755653u, 5u, 0xffcad534e8ull, 0x0ull);
    {   /* 00755653 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755658u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755658u);
    s3_instruction(c, 0x00755658u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755658 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075565au, 1u, 0x59ull, 0x0ull);
    {   /* 0075565a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075565bu, 1u, 0x59ull, 0x0ull);
    {   /* 0075565b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075565cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755664; }  /* 0075565c JGE 0x755664 */
    s3_instruction(c, 0x0075565eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075565e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075565fu, 5u, 0x30a780e8ull, 0x0ull);
    {   /* 0075565f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755664u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755664u);
L_00755664: ;
    s3_instruction(c, 0x00755664u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00755664 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0075566au, 1u, 0x50ull, 0x0ull);
    {   /* 0075566a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075566bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0075566b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0075566eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075566e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075566fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0075566f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755672u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00755672 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00755676u, 5u, 0xffcd2b7de8ull, 0x0ull);
    {   /* 00755676 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x75567bu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x0075567bu);
    s3_instruction(c, 0x0075567bu, 1u, 0x50ull, 0x0ull);
    {   /* 0075567b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075567cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0075567c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0075567fu, 5u, 0xffcd2ba2e8ull, 0x0ull);
    {   /* 0075567f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755684u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755684u);
    s3_instruction(c, 0x00755684u, 1u, 0x51ull, 0x0ull);
    {   /* 00755684 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755685u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755685 MOV ECX,ESP */
    s3_instruction(c, 0x00755687u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00755687 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0075568au, 1u, 0x50ull, 0x0ull);
    {   /* 0075568a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075568bu, 5u, 0xffcd044de8ull, 0x0ull);
    {   /* 0075568b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x755690u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00755690u);
    s3_instruction(c, 0x00755690u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00755690 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00755693u, 1u, 0x57ull, 0x0ull);
    {   /* 00755693 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755694u, 2u, 0x406aull, 0x0ull);
    {   /* 00755694 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755696u, 6u, 0xdc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xdcu);  /* 00755696 LEA ECX,dword ptr [EAX + 0xdc] */
    s3_instruction(c, 0x0075569cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0075569c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007556a0u, 5u, 0xffcd2e03e8ull, 0x0ull);
    {   /* 007556a0 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7556a5u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007556a5u);
    s3_instruction(c, 0x007556a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007556a5 MOV ECX,EAX */
    s3_instruction(c, 0x007556a7u, 5u, 0xffcd1a8ce8ull, 0x0ull);
    {   /* 007556a7 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7556acu);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007556acu);
    s3_instruction(c, 0x007556acu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007556ac LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007556afu, 1u, 0x50ull, 0x0ull);
    {   /* 007556af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007556b0u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007556b0 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007556b4u, 5u, 0xffcad264e8ull, 0x0ull);
    {   /* 007556b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7556b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007556b9u);
    s3_instruction(c, 0x007556b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007556b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007556bbu, 1u, 0x59ull, 0x0ull);
    {   /* 007556bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007556bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007556c4; }  /* 007556bc JGE 0x7556c4 */
    s3_instruction(c, 0x007556beu, 1u, 0x50ull, 0x0ull);
    {   /* 007556be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007556bfu, 5u, 0x30a720e8ull, 0x0ull);
    {   /* 007556bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7556c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007556c4u);
L_007556c4: ;
    s3_instruction(c, 0x007556c4u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 007556c4 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x007556cau, 1u, 0x50ull, 0x0ull);
    {   /* 007556ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007556cbu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007556cb MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007556cfu, 5u, 0xffcad249e8ull, 0x0ull);
    {   /* 007556cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7556d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007556d4u);
    s3_instruction(c, 0x007556d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007556d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007556d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007556d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007556d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007556df; }  /* 007556d7 JGE 0x7556df */
    s3_instruction(c, 0x007556d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007556d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007556dau, 5u, 0x30a705e8ull, 0x0ull);
    {   /* 007556da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7556dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007556dfu);
L_007556df: ;
    s3_instruction(c, 0x007556dfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007556df MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007556e3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007556e3 LEA ECX,dword ptr [EBP + -0x34] */
L_007556e6: ;
    s3_instruction(c, 0x007556e6u, 5u, 0xffcb0bf4e8ull, 0x0ull);
    {   /* 007556e6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7556ebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007556ebu);
    s3_instruction(c, 0x007556ebu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 007556eb MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007556eeu, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 007556ee MOV ESI,dword ptr [EBP + -0x28] */
L_007556f1: ;
    s3_instruction(c, 0x007556f1u, 4u, 0x1387e83ull, 0x0ull);
    {   /* 007556f1 CMP dword ptr [ESI + 0x38],0x1 */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x007556f5u, 2u, 0x357eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0075572c; }  /* 007556f5 JLE 0x75572c */
    s3_instruction(c, 0x007556f7u, 2u, 0x6aull, 0x0ull);
    {   /* 007556f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007556f9u, 1u, 0x51ull, 0x0ull);
    {   /* 007556f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007556fau, 6u, 0xe0c781ull, 0x0ull);
    {   /* 007556fa ADD EDI,0xe0 */
        uint32_t a_ = c->r[7], b_ = 0xe0u;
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
    s3_instruction(c, 0x00755700u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755700 MOV ECX,ESP */
    s3_instruction(c, 0x00755702u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00755702 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00755705u, 1u, 0x57ull, 0x0ull);
    {   /* 00755705 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755706u, 5u, 0xffcd2ab7e8ull, 0x0ull);
    {   /* 00755706 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75570bu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0075570bu);
    s3_instruction(c, 0x0075570bu, 3u, 0x3876ffull, 0x0ull);
    {   /* 0075570b PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075570eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0075570e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755711u, 1u, 0x48ull, 0x0ull);
    {   /* 00755711 DEC EAX */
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
    s3_instruction(c, 0x00755712u, 1u, 0x50ull, 0x0ull);
    {   /* 00755712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755713u, 2u, 0x66aull, 0x0ull);
    {   /* 00755713 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755715u, 1u, 0x51ull, 0x0ull);
    {   /* 00755715 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755716u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00755716 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755719u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755719 MOV ECX,ESP */
    s3_instruction(c, 0x0075571bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0075571b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0075571eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075571e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075571fu, 5u, 0xffcd2ab9e8ull, 0x0ull);
    {   /* 0075571f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x755724u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00755724u);
    s3_instruction(c, 0x00755724u, 5u, 0x232c1ce8ull, 0x0ull);
    {   /* 00755724 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x755729u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x00755729u);
    s3_instruction(c, 0x00755729u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00755729 ADD ESP,0x18 */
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
L_0075572c: ;
    s3_instruction(c, 0x0075572cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0075572c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755730u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00755730 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00755733u, 5u, 0xffcb0ba7e8ull, 0x0ull);
    {   /* 00755733 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755738u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755738u);
    s3_instruction(c, 0x00755738u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 00755738 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0075573bu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0075573b MOV EAX,dword ptr [EBP + -0x38] */
L_0075573e: ;
    s3_instruction(c, 0x0075573eu, 4u, 0x28e44583ull, 0x0ull);
    {   /* 0075573e ADD dword ptr [EBP + -0x1c],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00755742u, 3u, 0x48c083ull, 0x0ull);
    {   /* 00755742 ADD EAX,0x48 */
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
    s3_instruction(c, 0x00755745u, 3u, 0xd045ffull, 0x0ull);
    {   /* 00755745 INC dword ptr [EBP + -0x30] */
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
    s3_instruction(c, 0x00755748u, 7u, 0x15ce47d81ull, 0x0ull);
    {   /* 00755748 CMP dword ptr [EBP + -0x1c],0x15c */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x15cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075574fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0075574f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00755752u, 6u, 0xfffff7838c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00754edb; }  /* 00755752 JL 0x754edb */
    s3_instruction(c, 0x00755758u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00755758 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0075575bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075575b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075575fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075575f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755761u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755769; }  /* 00755761 JE 0x755769 */
    s3_instruction(c, 0x00755763u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00755763 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00755765u, 1u, 0x50ull, 0x0ull);
    {   /* 00755765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755766u, 3u, 0x851ffull, 0x0ull);
    {   /* 00755766 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x755769u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755769u);
L_00755769: ;
    s3_instruction(c, 0x00755769u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00755769 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0075576cu, 1u, 0x5full, 0x0ull);
    {   /* 0075576c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0075576du, 1u, 0x5eull, 0x0ull);
    {   /* 0075576d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075576eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0075576e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00755775u, 1u, 0x5bull, 0x0ull);
    {   /* 00755775 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00755776u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00755776 LEAVE */
    s3_instruction(c, 0x00755777u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00755777 RET 0x4 */
}
static void body_0075577a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x755b21u: goto L_00755b21;
    default: break;
    }
    s3_instruction(c, 0x0075577au, 5u, 0xab3701b8ull, 0x0ull);
    c->r[0] = 0xab3701u;  /* 0075577a MOV EAX,0xab3701 */
    s3_instruction(c, 0x0075577fu, 5u, 0x30b414e8ull, 0x0ull);
    {   /* 0075577f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x755784u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00755784u);
    s3_instruction(c, 0x00755784u, 6u, 0xb8ec81ull, 0x0ull);
    {   /* 00755784 SUB ESP,0xb8 */
        uint32_t a_ = c->r[4], b_ = 0xb8u;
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
    s3_instruction(c, 0x0075578au, 1u, 0x53ull, 0x0ull);
    {   /* 0075578a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075578bu, 1u, 0x56ull, 0x0ull);
    {   /* 0075578b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075578cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0075578c MOV ESI,ECX */
    s3_instruction(c, 0x0075578eu, 1u, 0x57ull, 0x0ull);
    {   /* 0075578e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075578fu, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 0075578f MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x00755792u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 00755792 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00755798u, 3u, 0x38588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x38u));  /* 00755798 MOV EBX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0075579bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0075579b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075579fu, 4u, 0xe86583ull, 0x0ull);
    {   /* 0075579f AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007557a3u, 3u, 0xdb3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 8u);  /* 007557a3 LEA EDI,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x007557a6u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007557a6 SHL EDI,0x3 */
    s3_instruction(c, 0x007557a9u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 007557a9 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x007557acu, 7u, 0x7d0e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x7d0u));  /* 007557ac MOV dword ptr [EBP + -0x20],0x7d0 */
    s3_instruction(c, 0x007557b3u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 007557b3 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x007557b6u, 7u, 0x92ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x92u));  /* 007557b6 MOV dword ptr [EBP + -0x14],0x92 */
L_007557bd: ;
    s3_instruction(c, 0x007557bdu, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 007557bd MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007557c3u, 2u, 0xc985ull, 0x0ull);
    {   /* 007557c3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007557c5u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007557d6; }  /* 007557c5 JE 0x7557d6 */
    s3_instruction(c, 0x007557c7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007557c7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007557cau, 7u, 0xfffff83003848dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0xfffff830u);  /* 007557ca LEA EAX,dword ptr [EBX + EAX*0x1 + -0x7d0] */
    s3_instruction(c, 0x007557d1u, 3u, 0xfc413bull, 0x0ull);
    {   /* 007557d1 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007557d4u, 2u, 0x1f72ull, 0x0ull);
    if (c->eflags_cf) { goto L_007557f5; }  /* 007557d4 JB 0x7557f5 */
L_007557d6: ;
    s3_instruction(c, 0x007557d6u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 007557d6 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007557dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007557dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007557dfu, 4u, 0x4084c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 007557df MOV ECX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x007557e3u, 2u, 0xc985ull, 0x0ull);
    {   /* 007557e3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007557e5u, 6u, 0x643840full, 0x0ull);
    if (c->eflags_zf) { goto L_00755e2e; }  /* 007557e5 JE 0x755e2e */
    s3_instruction(c, 0x007557ebu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007557eb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007557edu, 3u, 0xc50ffull, 0x0ull);
    {   /* 007557ed CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x7557f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007557f0u);
    s3_instruction(c, 0x007557f0u, 5u, 0x639e9ull, 0x0ull);
    goto L_00755e2e;  /* 007557f0 JMP 0x755e2e */
L_007557f5: ;
    s3_instruction(c, 0x007557f5u, 6u, 0xd49e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0xd4u));  /* 007557f5 MOV EBX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007557fbu, 4u, 0xe46583ull, 0x0ull);
    {   /* 007557fb AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007557ffu, 2u, 0xdf03ull, 0x0ull);
    {   /* 007557ff ADD EBX,EDI */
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
    s3_instruction(c, 0x00755801u, 6u, 0xf48639ull, 0x0ull);
    {   /* 00755801 CMP dword ptr [ESI + 0xf4],EAX */
        uint32_t ad_ = (c->r[6] + 0xf4u);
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
    s3_instruction(c, 0x00755807u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00755807 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0075580bu, 6u, 0x8d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0075589e; }  /* 0075580b JNE 0x75589e */
    s3_instruction(c, 0x00755811u, 2u, 0x36aull, 0x0ull);
    {   /* 00755811 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755813u, 5u, 0xff68ull, 0x0ull);
    {   /* 00755813 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755818u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00755818 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0075581eu, 5u, 0xffcad788e8ull, 0x0ull);
    {   /* 0075581e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x755823u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00755823u);
    s3_instruction(c, 0x00755823u, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 00755823 MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00755829u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00755829 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0075582cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0075582c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0075582fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075582f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755831u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00755831 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00755835u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00755844; }  /* 00755835 JNE 0x755844 */
    s3_instruction(c, 0x00755837u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00755837 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075583cu, 5u, 0x30a5a3e8ull, 0x0ull);
    {   /* 0075583c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755841u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755841u);
    s3_instruction(c, 0x00755841u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00755841 MOV EAX,dword ptr [EBP + 0x8] */
L_00755844: ;
    s3_instruction(c, 0x00755844u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00755844 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00755847u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00755847 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00755849u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00755849 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0075584cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0075584c MOV EDI,ESP */
    s3_instruction(c, 0x0075584eu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0075584e PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755851u, 6u, 0xffffff5cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff5cu);  /* 00755851 LEA ESI,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00755857u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755857 MOVSD */
    s3_instruction(c, 0x00755858u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755858 MOVSD */
    s3_instruction(c, 0x00755859u, 3u, 0xedc283ull, 0x0ull);
    {   /* 00755859 ADD EDX,-0x13 */
        uint32_t a_ = c->r[2], b_ = 0xffffffedu;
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
    s3_instruction(c, 0x0075585cu, 1u, 0x52ull, 0x0ull);
    {   /* 0075585c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075585du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0075585d MOVSD */
    s3_instruction(c, 0x0075585eu, 5u, 0x11168ull, 0x0ull);
    {   /* 0075585e PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755863u, 1u, 0x50ull, 0x0ull);
    {   /* 00755863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755864u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00755864 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00755867u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00755867 MOVSD */
    s3_instruction(c, 0x00755868u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00755868 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x75586eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075586eu);
    s3_instruction(c, 0x0075586eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075586e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755870u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755880; }  /* 00755870 JGE 0x755880 */
    s3_instruction(c, 0x00755872u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00755872 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755877u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00755877 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075587au, 1u, 0x50ull, 0x0ull);
    {   /* 0075587a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075587bu, 5u, 0x30a572e8ull, 0x0ull);
    {   /* 0075587b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x755880u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00755880u);
L_00755880: ;
    s3_instruction(c, 0x00755880u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00755880 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00755886u, 1u, 0x50ull, 0x0ull);
    {   /* 00755886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755887u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00755887 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0075588bu, 5u, 0xffcad08de8ull, 0x0ull);
    {   /* 0075588b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755890u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755890u);
    s3_instruction(c, 0x00755890u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755890 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755892u, 1u, 0x59ull, 0x0ull);
    {   /* 00755892 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755893u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075589b; }  /* 00755893 JGE 0x75589b */
    s3_instruction(c, 0x00755895u, 1u, 0x50ull, 0x0ull);
    {   /* 00755895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755896u, 5u, 0x30a549e8ull, 0x0ull);
    {   /* 00755896 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75589bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075589bu);
L_0075589b: ;
    s3_instruction(c, 0x0075589bu, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 0075589b MOV ESI,dword ptr [EBP + -0x34] */
L_0075589e: ;
    s3_instruction(c, 0x0075589eu, 3u, 0x40438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x40u));  /* 0075589e MOV EAX,dword ptr [EBX + 0x40] */
    s3_instruction(c, 0x007558a1u, 1u, 0x51ull, 0x0ull);
    {   /* 007558a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558a2u, 1u, 0x51ull, 0x0ull);
    {   /* 007558a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558a3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007558a3 MOV ECX,ESP */
    s3_instruction(c, 0x007558a5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007558a5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007558a8u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007558a8 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007558abu, 5u, 0xffcd2fffe8ull, 0x0ull);
    {   /* 007558ab CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x7558b0u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x007558b0u);
    s3_instruction(c, 0x007558b0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007558b0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007558b4u, 5u, 0xffcd2b3fe8ull, 0x0ull);
    {   /* 007558b4 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7558b9u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007558b9u);
    s3_instruction(c, 0x007558b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007558b9 MOV ECX,EAX */
    s3_instruction(c, 0x007558bbu, 5u, 0xffe748f8e8ull, 0x0ull);
    {   /* 007558bb CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7558c0u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x007558c0u);
    s3_instruction(c, 0x007558c0u, 2u, 0xff33ull, 0x0ull);
    {   /* 007558c0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007558c2u, 1u, 0x57ull, 0x0ull);
    {   /* 007558c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007558c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007558c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558c5u, 1u, 0x57ull, 0x0ull);
    {   /* 007558c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558c6u, 1u, 0x57ull, 0x0ull);
    {   /* 007558c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558c7u, 3u, 0x3c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3cu);  /* 007558c7 LEA ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x007558cau, 5u, 0xffcd2975e8ull, 0x0ull);
    {   /* 007558ca CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x7558cfu);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x007558cfu);
    s3_instruction(c, 0x007558cfu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007558cf MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007558d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007558d1 MOV ECX,EAX */
    s3_instruction(c, 0x007558d3u, 3u, 0x452ffull, 0x0ull);
    {   /* 007558d3 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7558d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007558d6u);
    s3_instruction(c, 0x007558d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007558d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558d7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007558d7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007558dau, 3u, 0xfc083ull, 0x0ull);
    {   /* 007558da ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x007558ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007558dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558deu, 5u, 0xee68ull, 0x0ull);
    {   /* 007558de PUSH 0xee */
        uint32_t v_ = 0xeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558e3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007558e3 MOV ECX,EBX */
    s3_instruction(c, 0x007558e5u, 5u, 0x1d92e8ull, 0x0ull);
    {   /* 007558e5 CALL 0x75767c */
        c->r[4] -= 4; wr32(c->r[4], 0x7558eau);
        CALL_FN(0075767c);
    }
    s3_verify_return(c, 0x007558eau);
    s3_instruction(c, 0x007558eau, 1u, 0x50ull, 0x0ull);
    {   /* 007558ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558ebu, 1u, 0x51ull, 0x0ull);
    {   /* 007558eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558ecu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007558ec LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007558efu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007558ef MOV ECX,ESP */
    s3_instruction(c, 0x007558f1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007558f1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007558f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007558f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007558f5u, 5u, 0xffcd28e3e8ull, 0x0ull);
    {   /* 007558f5 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7558fau);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007558fau);
    s3_instruction(c, 0x007558fau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007558fa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007558feu, 5u, 0xffcd2af5e8ull, 0x0ull);
    {   /* 007558fe CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755903u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x00755903u);
    s3_instruction(c, 0x00755903u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755903 MOV ECX,EAX */
    s3_instruction(c, 0x00755905u, 5u, 0xffe80b4ee8ull, 0x0ull);
    {   /* 00755905 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x75590au);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x0075590au);
    s3_instruction(c, 0x0075590au, 3u, 0x104b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 0075590a MOV ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0075590du, 2u, 0xcf3bull, 0x0ull);
    {   /* 0075590d CMP ECX,EDI */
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
    s3_instruction(c, 0x0075590fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755918; }  /* 0075590f JE 0x755918 */
    s3_instruction(c, 0x00755911u, 5u, 0xffcb5a15e8ull, 0x0ull);
    {   /* 00755911 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x755916u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x00755916u);
    s3_instruction(c, 0x00755916u, 2u, 0x2ebull, 0x0ull);
    goto L_0075591a;  /* 00755916 JMP 0x75591a */
L_00755918: ;
    s3_instruction(c, 0x00755918u, 2u, 0xc033ull, 0x0ull);
    {   /* 00755918 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075591a: ;
    s3_instruction(c, 0x0075591au, 2u, 0xff6aull, 0x0ull);
    {   /* 0075591a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075591cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075591c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075591du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0075591d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755920u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00755920 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00755923u, 5u, 0xffcbecefe8ull, 0x0ull);
    {   /* 00755923 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x755928u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00755928u);
    s3_instruction(c, 0x00755928u, 5u, 0x9868ull, 0x0ull);
    {   /* 00755928 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075592du, 1u, 0x51ull, 0x0ull);
    {   /* 0075592d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075592eu, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 0075592e LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00755934u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755934 MOV ECX,ESP */
    s3_instruction(c, 0x00755936u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00755936 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00755939u, 1u, 0x50ull, 0x0ull);
    {   /* 00755939 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075593au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0075593a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0075593eu, 5u, 0xffcd2b3ae8ull, 0x0ull);
    {   /* 0075593e CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x755943u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00755943u);
    s3_instruction(c, 0x00755943u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755943 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755946u, 1u, 0x50ull, 0x0ull);
    {   /* 00755946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755947u, 5u, 0x2333a7e8ull, 0x0ull);
    {   /* 00755947 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x75594cu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0075594cu);
    s3_instruction(c, 0x0075594cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0075594c ADD ESP,0xc */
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
    s3_instruction(c, 0x0075594fu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0075594f MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00755954u, 1u, 0x57ull, 0x0ull);
    {   /* 00755954 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755955u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00755955 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0075595bu, 5u, 0xffcad625e8ull, 0x0ull);
    {   /* 0075595b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x755960u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00755960u);
    s3_instruction(c, 0x00755960u, 1u, 0x57ull, 0x0ull);
    {   /* 00755960 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755961u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00755961 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00755967u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00755967 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0075596bu, 5u, 0xffcad615e8ull, 0x0ull);
    {   /* 0075596b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x755970u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00755970u);
    s3_instruction(c, 0x00755970u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00755970 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00755976u, 1u, 0x50ull, 0x0ull);
    {   /* 00755976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755977u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00755977 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0075597du, 1u, 0x50ull, 0x0ull);
    {   /* 0075597d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075597eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0075597e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755981u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00755981 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00755985u, 5u, 0xffcd286ee8ull, 0x0ull);
    {   /* 00755985 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x75598au);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x0075598au);
    s3_instruction(c, 0x0075598au, 1u, 0x50ull, 0x0ull);
    {   /* 0075598a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075598bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0075598b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0075598eu, 5u, 0xffcd2893e8ull, 0x0ull);
    {   /* 0075598e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755993u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755993u);
    s3_instruction(c, 0x00755993u, 1u, 0x51ull, 0x0ull);
    {   /* 00755993 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755994u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755994 MOV ECX,ESP */
    s3_instruction(c, 0x00755996u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00755996 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00755999u, 1u, 0x50ull, 0x0ull);
    {   /* 00755999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075599au, 5u, 0xffcd013ee8ull, 0x0ull);
    {   /* 0075599a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x75599fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0075599fu);
    s3_instruction(c, 0x0075599fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0075599f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007559a2u, 3u, 0xeec083ull, 0x0ull);
    {   /* 007559a2 ADD EAX,-0x12 */
        uint32_t a_ = c->r[0], b_ = 0xffffffeeu;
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
    s3_instruction(c, 0x007559a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007559a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007559a6u, 5u, 0x11768ull, 0x0ull);
    {   /* 007559a6 PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007559abu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 007559ab LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x007559b1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007559b1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007559b5u, 5u, 0xffcd2aeee8ull, 0x0ull);
    {   /* 007559b5 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7559bau);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007559bau);
    s3_instruction(c, 0x007559bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007559ba MOV ECX,EAX */
    s3_instruction(c, 0x007559bcu, 5u, 0xffcd1777e8ull, 0x0ull);
    {   /* 007559bc CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7559c1u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007559c1u);
    s3_instruction(c, 0x007559c1u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 007559c1 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x007559c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007559c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007559c8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007559c8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007559ccu, 5u, 0xffcacf4ce8ull, 0x0ull);
    {   /* 007559cc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7559d1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007559d1u);
    s3_instruction(c, 0x007559d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007559d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007559d3u, 1u, 0x59ull, 0x0ull);
    {   /* 007559d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007559d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007559dc; }  /* 007559d4 JGE 0x7559dc */
    s3_instruction(c, 0x007559d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007559d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007559d7u, 5u, 0x30a408e8ull, 0x0ull);
    {   /* 007559d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7559dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007559dcu);
L_007559dc: ;
    s3_instruction(c, 0x007559dcu, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 007559dc LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x007559e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007559e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007559e3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007559e3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007559e7u, 5u, 0xffcacf31e8ull, 0x0ull);
    {   /* 007559e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7559ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007559ecu);
    s3_instruction(c, 0x007559ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 007559ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007559eeu, 1u, 0x59ull, 0x0ull);
    {   /* 007559ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007559efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007559f7; }  /* 007559ef JGE 0x7559f7 */
    s3_instruction(c, 0x007559f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007559f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007559f2u, 5u, 0x30a3ede8ull, 0x0ull);
    {   /* 007559f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7559f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007559f7u);
L_007559f7: ;
    s3_instruction(c, 0x007559f7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007559f7 MOV ECX,EBX */
    s3_instruction(c, 0x007559f9u, 5u, 0xffcd2d3fe8ull, 0x0ull);
    {   /* 007559f9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7559feu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007559feu);
    s3_instruction(c, 0x007559feu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007559fe CDQ */
    s3_instruction(c, 0x007559ffu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 007559ff MOV ECX,0x2710 */
    s3_instruction(c, 0x00755a04u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x755a04u);  /* 00755a04 IDIV ECX */
    s3_instruction(c, 0x00755a06u, 5u, 0xcf3dull, 0x0ull);
    {   /* 00755a06 CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755a0bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755a18; }  /* 00755a0b JE 0x755a18 */
    s3_instruction(c, 0x00755a0du, 5u, 0xe93dull, 0x0ull);
    {   /* 00755a0d CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755a12u, 6u, 0xf3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00755b0b; }  /* 00755a12 JNE 0x755b0b */
L_00755a18: ;
    s3_instruction(c, 0x00755a18u, 3u, 0x2843ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x28u)));  /* 00755a18 FLD double ptr [EBX + 0x28] */
    s3_instruction(c, 0x00755a1bu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 00755a1b FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x00755a21u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00755a21 FNSTSW AX */
    s3_instruction(c, 0x00755a23u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00755a23 SAHF */
    s3_instruction(c, 0x00755a24u, 6u, 0xe1860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00755b0b; }  /* 00755a24 JBE 0x755b0b */
    s3_instruction(c, 0x00755a2au, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 00755a2a MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00755a30u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00755a30 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00755a33u, 4u, 0x4084c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 00755a33 MOV ECX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x00755a37u, 2u, 0xc985ull, 0x0ull);
    {   /* 00755a37 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755a39u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755a50; }  /* 00755a39 JE 0x755a50 */
    s3_instruction(c, 0x00755a3bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00755a3b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00755a3eu, 3u, 0x144139ull, 0x0ull);
    {   /* 00755a3e CMP dword ptr [ECX + 0x14],EAX */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x00755a41u, 6u, 0xda840full, 0x0ull);
    if (c->eflags_zf) { goto L_00755b21; }  /* 00755a41 JE 0x755b21 */
    s3_instruction(c, 0x00755a47u, 2u, 0xc985ull, 0x0ull);
    {   /* 00755a47 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755a49u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755a50; }  /* 00755a49 JE 0x755a50 */
    s3_instruction(c, 0x00755a4bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00755a4b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00755a4du, 3u, 0xc50ffull, 0x0ull);
    {   /* 00755a4d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x755a50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755a50u);
L_00755a50: ;
    s3_instruction(c, 0x00755a50u, 2u, 0xc033ull, 0x0ull);
    {   /* 00755a50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755a52u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00755a52 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00755a55u, 7u, 0x1ac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0x1u));  /* 00755a55 MOV dword ptr [EBP + -0x54],0x1 */
    s3_instruction(c, 0x00755a5cu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00755a5c MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00755a5fu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 00755a5f MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x00755a62u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00755a62 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00755a65u, 5u, 0x60e68ull, 0x0ull);
    {   /* 00755a65 PUSH 0x60e */
        uint32_t v_ = 0x60eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755a6au, 1u, 0x50ull, 0x0ull);
    {   /* 00755a6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755a6bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00755a6b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00755a6fu, 5u, 0x48d91e8ull, 0x0ull);
    {   /* 00755a6f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x755a74u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00755a74u);
    s3_instruction(c, 0x00755a74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755a74 MOV ECX,EAX */
    s3_instruction(c, 0x00755a76u, 5u, 0xffcb07fbe8ull, 0x0ull);
    {   /* 00755a76 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x755a7bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00755a7bu);
    s3_instruction(c, 0x00755a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00755a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755a7cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00755a7c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00755a7fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00755a7f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00755a83u, 5u, 0xffcc750be8ull, 0x0ull);
    {   /* 00755a83 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x755a88u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00755a88u);
    s3_instruction(c, 0x00755a88u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00755a88 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00755a8bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00755a8b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00755a8fu, 5u, 0xffcacbcae8ull, 0x0ull);
    {   /* 00755a8f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x755a94u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00755a94u);
    s3_instruction(c, 0x00755a94u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00755a94 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755a99u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00755a99 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00755a9eu, 5u, 0xffcad5c2e8ull, 0x0ull);
    {   /* 00755a9e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x755aa3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00755aa3u);
    TAIL_FN2(00755aa3); return;
L_00755b0b: ;
    s3_instruction(c, 0x00755b0bu, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 00755b0b MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00755b11u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00755b11 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00755b14u, 4u, 0x4084c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 00755b14 MOV ECX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x00755b18u, 2u, 0xc985ull, 0x0ull);
    {   /* 00755b18 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755b1au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755b21; }  /* 00755b1a JE 0x755b21 */
    s3_instruction(c, 0x00755b1cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00755b1c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00755b1eu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00755b1e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x755b21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755b21u);
L_00755b21: ;
    s3_instruction(c, 0x00755b21u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00755b21 MOV ECX,EBX */
    s3_instruction(c, 0x00755b23u, 5u, 0xffcd2c15e8ull, 0x0ull);
    {   /* 00755b23 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x755b28u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00755b28u);
    s3_instruction(c, 0x00755b28u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00755b28 CDQ */
    s3_instruction(c, 0x00755b29u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00755b29 MOV ECX,0x2710 */
    s3_instruction(c, 0x00755b2eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x755b2eu);  /* 00755b2e IDIV ECX */
    s3_instruction(c, 0x00755b30u, 5u, 0xcf3dull, 0x0ull);
    {   /* 00755b30 CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755b35u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755b42; }  /* 00755b35 JE 0x755b42 */
    s3_instruction(c, 0x00755b37u, 5u, 0xe93dull, 0x0ull);
    {   /* 00755b37 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755b3cu, 6u, 0x15a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00755c9c; }  /* 00755b3c JNE 0x755c9c */
L_00755b42: ;
    s3_instruction(c, 0x00755b42u, 3u, 0x2843ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x28u)));  /* 00755b42 FLD double ptr [EBX + 0x28] */
    s3_instruction(c, 0x00755b45u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 00755b45 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x00755b4bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00755b4b FNSTSW AX */
    s3_instruction(c, 0x00755b4du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00755b4d SAHF */
    s3_instruction(c, 0x00755b4eu, 6u, 0x148860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00755c9c; }  /* 00755b4e JBE 0x755c9c */
    s3_instruction(c, 0x00755b54u, 2u, 0x16aull, 0x0ull);
    {   /* 00755b54 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b56u, 3u, 0x1873ffull, 0x0ull);
    {   /* 00755b56 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b59u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00755b59 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00755b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b5du, 5u, 0x232b2ee8ull, 0x0ull);
    {   /* 00755b5d CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x755b62u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00755b62u);
    s3_instruction(c, 0x00755b62u, 4u, 0xd86583ull, 0x0ull);
    {   /* 00755b62 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755b66u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00755b66 ADD ESP,0xc */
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
    s3_instruction(c, 0x00755b69u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00755b69 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755b6cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00755b6c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00755b6fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00755b6f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00755b72u, 5u, 0x35868ull, 0x0ull);
    {   /* 00755b72 PUSH 0x358 */
        uint32_t v_ = 0x358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00755b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b78u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00755b78 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00755b7cu, 5u, 0x48c84e8ull, 0x0ull);
    {   /* 00755b7c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x755b81u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00755b81u);
    s3_instruction(c, 0x00755b81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755b81 MOV ECX,EAX */
    s3_instruction(c, 0x00755b83u, 5u, 0xffcb08cde8ull, 0x0ull);
    {   /* 00755b83 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x755b88u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00755b88u);
    s3_instruction(c, 0x00755b88u, 3u, 0x2843ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x28u)));  /* 00755b88 FLD double ptr [EBX + 0x28] */
    s3_instruction(c, 0x00755b8bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00755b8b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00755b8du, 1u, 0x51ull, 0x0ull);
    {   /* 00755b8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b8eu, 1u, 0x51ull, 0x0ull);
    {   /* 00755b8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b8fu, 3u, 0x241cddull, 0x0ull);
    {   /* 00755b8f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00755b92u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00755b92 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00755b96u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00755b96 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00755b99u, 5u, 0x30cbbce8ull, 0x0ull);
    {   /* 00755b99 CALL 0xa6275a */
        c->r[4] -= 4; wr32(c->r[4], 0x755b9eu);
        recomp_call(c, 0xa6275au);
    }
    s3_verify_return(c, 0x00755b9eu);
    s3_instruction(c, 0x00755b9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00755b9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755b9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00755b9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755ba0u, 5u, 0x30c473e8ull, 0x0ull);
    {   /* 00755ba0 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x755ba5u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00755ba5u);
    s3_instruction(c, 0x00755ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00755ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ba6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00755ba6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ba9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00755ba9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00755bacu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00755bac PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bafu, 1u, 0x50ull, 0x0ull);
    {   /* 00755baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bb0u, 5u, 0xffceff96e8ull, 0x0ull);
    {   /* 00755bb0 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x755bb5u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00755bb5u);
    s3_instruction(c, 0x00755bb5u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00755bb5 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00755bb8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00755bb8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00755bbbu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00755bbb MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00755bbfu, 5u, 0xffcb071be8ull, 0x0ull);
    {   /* 00755bbf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755bc4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755bc4u);
    s3_instruction(c, 0x00755bc4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00755bc4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00755bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00755bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bc8u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00755bc8 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x755bceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755bceu);
    s3_instruction(c, 0x00755bceu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00755bce LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00755bd1u, 1u, 0x57ull, 0x0ull);
    {   /* 00755bd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00755bd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bd3u, 5u, 0xffcacfb4e8ull, 0x0ull);
    {   /* 00755bd3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755bd8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755bd8u);
    s3_instruction(c, 0x00755bd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755bd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755bdau, 1u, 0x59ull, 0x0ull);
    {   /* 00755bda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755bdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00755bdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755bdcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755be4; }  /* 00755bdc JGE 0x755be4 */
    s3_instruction(c, 0x00755bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00755bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bdfu, 5u, 0x30a200e8ull, 0x0ull);
    {   /* 00755bdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755be4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755be4u);
L_00755be4: ;
    s3_instruction(c, 0x00755be4u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00755be4 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00755beau, 1u, 0x50ull, 0x0ull);
    {   /* 00755bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bebu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00755beb MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00755befu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00755bef CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x755bf5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755bf5u);
    s3_instruction(c, 0x00755bf5u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00755bf5 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00755bfbu, 1u, 0x57ull, 0x0ull);
    {   /* 00755bfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00755bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755bfdu, 5u, 0xffcacf8ae8ull, 0x0ull);
    {   /* 00755bfd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755c02u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755c02u);
    s3_instruction(c, 0x00755c02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755c02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755c04u, 1u, 0x59ull, 0x0ull);
    {   /* 00755c04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755c05u, 1u, 0x59ull, 0x0ull);
    {   /* 00755c05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755c06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755c0e; }  /* 00755c06 JGE 0x755c0e */
    s3_instruction(c, 0x00755c08u, 1u, 0x50ull, 0x0ull);
    {   /* 00755c08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c09u, 5u, 0x30a1d6e8ull, 0x0ull);
    {   /* 00755c09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755c0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755c0eu);
L_00755c0e: ;
    s3_instruction(c, 0x00755c0eu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00755c0e LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00755c11u, 1u, 0x50ull, 0x0ull);
    {   /* 00755c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c12u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00755c12 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00755c18u, 1u, 0x50ull, 0x0ull);
    {   /* 00755c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c19u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00755c19 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755c1cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00755c1c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00755c20u, 5u, 0xffcd25d3e8ull, 0x0ull);
    {   /* 00755c20 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755c25u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x00755c25u);
    s3_instruction(c, 0x00755c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00755c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c26u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00755c26 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00755c29u, 5u, 0xffcd25f8e8ull, 0x0ull);
    {   /* 00755c29 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755c2eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755c2eu);
    s3_instruction(c, 0x00755c2eu, 1u, 0x51ull, 0x0ull);
    {   /* 00755c2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c2fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755c2f MOV ECX,ESP */
    s3_instruction(c, 0x00755c31u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00755c31 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00755c34u, 1u, 0x50ull, 0x0ull);
    {   /* 00755c34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c35u, 5u, 0xffccfea3e8ull, 0x0ull);
    {   /* 00755c35 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x755c3au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00755c3au);
    s3_instruction(c, 0x00755c3au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00755c3a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c3du, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 00755c3d LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00755c43u, 5u, 0x11768ull, 0x0ull);
    {   /* 00755c43 PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c48u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00755c48 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00755c4cu, 5u, 0xffcd2857e8ull, 0x0ull);
    {   /* 00755c4c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755c51u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00755c51u);
    s3_instruction(c, 0x00755c51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755c51 MOV ECX,EAX */
    s3_instruction(c, 0x00755c53u, 5u, 0xffcd14e0e8ull, 0x0ull);
    {   /* 00755c53 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x755c58u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x00755c58u);
    s3_instruction(c, 0x00755c58u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00755c58 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00755c5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00755c5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c5fu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00755c5f MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00755c63u, 5u, 0xffcaccb5e8ull, 0x0ull);
    {   /* 00755c63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755c68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755c68u);
    s3_instruction(c, 0x00755c68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755c68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755c6au, 1u, 0x59ull, 0x0ull);
    {   /* 00755c6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755c6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755c73; }  /* 00755c6b JGE 0x755c73 */
    s3_instruction(c, 0x00755c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00755c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c6eu, 5u, 0x30a171e8ull, 0x0ull);
    {   /* 00755c6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755c73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755c73u);
L_00755c73: ;
    s3_instruction(c, 0x00755c73u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00755c73 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00755c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00755c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c77u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00755c77 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00755c7bu, 5u, 0xffcacc9de8ull, 0x0ull);
    {   /* 00755c7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755c80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755c80u);
    s3_instruction(c, 0x00755c80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755c80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00755c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755c83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755c8b; }  /* 00755c83 JGE 0x755c8b */
    s3_instruction(c, 0x00755c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00755c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c86u, 5u, 0x30a159e8ull, 0x0ull);
    {   /* 00755c86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755c8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755c8bu);
L_00755c8b: ;
    s3_instruction(c, 0x00755c8bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00755c8b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00755c8eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00755c8e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00755c92u, 5u, 0xffcb0648e8ull, 0x0ull);
    {   /* 00755c92 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755c97u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755c97u);
    s3_instruction(c, 0x00755c97u, 5u, 0x114e9ull, 0x0ull);
    goto L_00755db0;  /* 00755c97 JMP 0x755db0 */
L_00755c9c: ;
    s3_instruction(c, 0x00755c9cu, 2u, 0x16aull, 0x0ull);
    {   /* 00755c9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755c9eu, 3u, 0x1873ffull, 0x0ull);
    {   /* 00755c9e PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ca1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00755ca1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755ca4u, 1u, 0x50ull, 0x0ull);
    {   /* 00755ca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ca5u, 5u, 0x2329e6e8ull, 0x0ull);
    {   /* 00755ca5 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x755caau);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00755caau);
    s3_instruction(c, 0x00755caau, 3u, 0xcc483ull, 0x0ull);
    {   /* 00755caa ADD ESP,0xc */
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
    s3_instruction(c, 0x00755cadu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00755cad LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00755cb0u, 5u, 0x160768ull, 0x0ull);
    {   /* 00755cb0 PUSH 0x1607 */
        uint32_t v_ = 0x1607u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00755cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755cb6u, 5u, 0x48b4ae8ull, 0x0ull);
    {   /* 00755cb6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x755cbbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00755cbbu);
    s3_instruction(c, 0x00755cbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755cbb MOV ECX,EAX */
    s3_instruction(c, 0x00755cbdu, 5u, 0xffcb0793e8ull, 0x0ull);
    {   /* 00755cbd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x755cc2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00755cc2u);
    s3_instruction(c, 0x00755cc2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00755cc2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00755cc4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755cc4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755cc6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00755cc6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00755ccau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755cd1; }  /* 00755cca JE 0x755cd1 */
    s3_instruction(c, 0x00755cccu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00755ccc MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00755ccfu, 2u, 0x2ebull, 0x0ull);
    goto L_00755cd3;  /* 00755ccf JMP 0x755cd3 */
L_00755cd1: ;
    s3_instruction(c, 0x00755cd1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00755cd1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00755cd3: ;
    s3_instruction(c, 0x00755cd3u, 1u, 0x51ull, 0x0ull);
    {   /* 00755cd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00755cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755cd5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00755cd5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755cd8u, 5u, 0xffcd3053e8ull, 0x0ull);
    {   /* 00755cd8 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x755cddu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00755cddu);
    s3_instruction(c, 0x00755cddu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00755cdd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00755ce0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00755ce0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00755ce4u, 5u, 0xffcb05f6e8ull, 0x0ull);
    {   /* 00755ce4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755ce9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755ce9u);
    s3_instruction(c, 0x00755ce9u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00755ce9 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00755cecu, 1u, 0x50ull, 0x0ull);
    {   /* 00755cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755cedu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00755ced CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x755cf3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755cf3u);
    s3_instruction(c, 0x00755cf3u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00755cf3 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00755cf6u, 1u, 0x57ull, 0x0ull);
    {   /* 00755cf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755cf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00755cf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755cf8u, 5u, 0xffcace8fe8ull, 0x0ull);
    {   /* 00755cf8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755cfdu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755cfdu);
    s3_instruction(c, 0x00755cfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00755cfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755cffu, 1u, 0x59ull, 0x0ull);
    {   /* 00755cff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755d00u, 1u, 0x59ull, 0x0ull);
    {   /* 00755d00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755d01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755d09; }  /* 00755d01 JGE 0x755d09 */
    s3_instruction(c, 0x00755d03u, 1u, 0x50ull, 0x0ull);
    {   /* 00755d03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d04u, 5u, 0x30a0dbe8ull, 0x0ull);
    {   /* 00755d04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755d09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755d09u);
L_00755d09: ;
    s3_instruction(c, 0x00755d09u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00755d09 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00755d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00755d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d10u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00755d10 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00755d14u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00755d14 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x755d1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755d1au);
    s3_instruction(c, 0x00755d1au, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00755d1a LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00755d20u, 1u, 0x57ull, 0x0ull);
    {   /* 00755d20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d21u, 1u, 0x50ull, 0x0ull);
    {   /* 00755d21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d22u, 5u, 0xffcace65e8ull, 0x0ull);
    {   /* 00755d22 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755d27u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755d27u);
    s3_instruction(c, 0x00755d27u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755d27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755d29u, 1u, 0x59ull, 0x0ull);
    {   /* 00755d29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755d2au, 1u, 0x59ull, 0x0ull);
    {   /* 00755d2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755d2bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755d33; }  /* 00755d2b JGE 0x755d33 */
    s3_instruction(c, 0x00755d2du, 1u, 0x50ull, 0x0ull);
    {   /* 00755d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d2eu, 5u, 0x30a0b1e8ull, 0x0ull);
    {   /* 00755d2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755d33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755d33u);
L_00755d33: ;
    s3_instruction(c, 0x00755d33u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00755d33 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00755d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00755d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d37u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00755d37 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00755d3du, 1u, 0x50ull, 0x0ull);
    {   /* 00755d3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d3eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00755d3e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755d41u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00755d41 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00755d45u, 5u, 0xffcd24aee8ull, 0x0ull);
    {   /* 00755d45 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755d4au);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x00755d4au);
    s3_instruction(c, 0x00755d4au, 1u, 0x50ull, 0x0ull);
    {   /* 00755d4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d4bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00755d4b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755d4eu, 5u, 0xffcd24d3e8ull, 0x0ull);
    {   /* 00755d4e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755d53u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755d53u);
    s3_instruction(c, 0x00755d53u, 1u, 0x51ull, 0x0ull);
    {   /* 00755d53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d54u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755d54 MOV ECX,ESP */
    s3_instruction(c, 0x00755d56u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00755d56 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00755d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00755d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d5au, 5u, 0xffccfd7ee8ull, 0x0ull);
    {   /* 00755d5a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x755d5fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00755d5fu);
    s3_instruction(c, 0x00755d5fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00755d5f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d62u, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 00755d62 LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00755d68u, 5u, 0x11768ull, 0x0ull);
    {   /* 00755d68 PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d6du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00755d6d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00755d71u, 5u, 0xffcd2732e8ull, 0x0ull);
    {   /* 00755d71 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755d76u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00755d76u);
    s3_instruction(c, 0x00755d76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755d76 MOV ECX,EAX */
    s3_instruction(c, 0x00755d78u, 5u, 0xffcd13bbe8ull, 0x0ull);
    {   /* 00755d78 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x755d7du);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x00755d7du);
    s3_instruction(c, 0x00755d7du, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00755d7d LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00755d83u, 1u, 0x50ull, 0x0ull);
    {   /* 00755d83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d84u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00755d84 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00755d88u, 5u, 0xffcacb90e8ull, 0x0ull);
    {   /* 00755d88 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755d8du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755d8du);
    s3_instruction(c, 0x00755d8du, 2u, 0xc085ull, 0x0ull);
    {   /* 00755d8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755d8fu, 1u, 0x59ull, 0x0ull);
    {   /* 00755d8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755d90u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755d98; }  /* 00755d90 JGE 0x755d98 */
    s3_instruction(c, 0x00755d92u, 1u, 0x50ull, 0x0ull);
    {   /* 00755d92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d93u, 5u, 0x30a04ce8ull, 0x0ull);
    {   /* 00755d93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755d98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755d98u);
L_00755d98: ;
    s3_instruction(c, 0x00755d98u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00755d98 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00755d9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00755d9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755d9cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00755d9c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00755da0u, 5u, 0xffcacb78e8ull, 0x0ull);
    {   /* 00755da0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755da5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755da5u);
    s3_instruction(c, 0x00755da5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755da5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755da7u, 1u, 0x59ull, 0x0ull);
    {   /* 00755da7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755da8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755db0; }  /* 00755da8 JGE 0x755db0 */
    s3_instruction(c, 0x00755daau, 1u, 0x50ull, 0x0ull);
    {   /* 00755daa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755dabu, 5u, 0x30a034e8ull, 0x0ull);
    {   /* 00755dab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755db0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755db0u);
L_00755db0: ;
    s3_instruction(c, 0x00755db0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00755db0 MOV ECX,EBX */
    s3_instruction(c, 0x00755db2u, 5u, 0xffcd2986e8ull, 0x0ull);
    {   /* 00755db2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x755db7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00755db7u);
    s3_instruction(c, 0x00755db7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00755db7 CDQ */
    s3_instruction(c, 0x00755db8u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00755db8 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00755dbdu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x755dbdu);  /* 00755dbd IDIV ECX */
    s3_instruction(c, 0x00755dbfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00755dbf CMP EAX,0x2 */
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
    s3_instruction(c, 0x00755dc2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755dce; }  /* 00755dc2 JE 0x755dce */
    s3_instruction(c, 0x00755dc4u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00755dc4 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00755dc7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755dce; }  /* 00755dc7 JE 0x755dce */
    s3_instruction(c, 0x00755dc9u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00755dc9 CMP EAX,0x4 */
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
    s3_instruction(c, 0x00755dccu, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00755e10; }  /* 00755dcc JNE 0x755e10 */
L_00755dce: ;
    s3_instruction(c, 0x00755dceu, 3u, 0x405b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x40u));  /* 00755dce MOV EBX,dword ptr [EBX + 0x40] */
    s3_instruction(c, 0x00755dd1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00755dd1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00755dd3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00755dd3 MOV ECX,EBX */
    s3_instruction(c, 0x00755dd5u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00755dd5 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x755dd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755dd8u);
    s3_instruction(c, 0x00755dd8u, 2u, 0x6aull, 0x0ull);
    {   /* 00755dd8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ddau, 1u, 0x51ull, 0x0ull);
    {   /* 00755dda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ddbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00755ddb MOV EDI,EAX */
    s3_instruction(c, 0x00755dddu, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 00755ddd LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00755de3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755de3 MOV ECX,ESP */
    s3_instruction(c, 0x00755de5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00755de5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00755de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00755de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755de9u, 5u, 0xffcd23d4e8ull, 0x0ull);
    {   /* 00755de9 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x755deeu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00755deeu);
    s3_instruction(c, 0x00755deeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00755dee MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00755df1u, 1u, 0x57ull, 0x0ull);
    {   /* 00755df1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755df2u, 1u, 0x40ull, 0x0ull);
    {   /* 00755df2 INC EAX */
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
    s3_instruction(c, 0x00755df3u, 1u, 0x50ull, 0x0ull);
    {   /* 00755df3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755df4u, 5u, 0xec68ull, 0x0ull);
    {   /* 00755df4 PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755df9u, 1u, 0x51ull, 0x0ull);
    {   /* 00755df9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755dfau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00755dfa LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755dfdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755dfd MOV ECX,ESP */
    s3_instruction(c, 0x00755dffu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00755dff MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00755e02u, 1u, 0x50ull, 0x0ull);
    {   /* 00755e02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e03u, 5u, 0xffcd23d5e8ull, 0x0ull);
    {   /* 00755e03 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x755e08u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00755e08u);
    s3_instruction(c, 0x00755e08u, 5u, 0x232538e8ull, 0x0ull);
    {   /* 00755e08 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x755e0du);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x00755e0du);
    s3_instruction(c, 0x00755e0du, 3u, 0x18c483ull, 0x0ull);
    {   /* 00755e0d ADD ESP,0x18 */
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
L_00755e10: ;
    s3_instruction(c, 0x00755e10u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00755e10 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755e13u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00755e13 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00755e17u, 5u, 0xffcb04c3e8ull, 0x0ull);
    {   /* 00755e17 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755e1cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755e1cu);
    s3_instruction(c, 0x00755e1cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00755e1c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755e20u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00755e20 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00755e23u, 5u, 0xffcb04b7e8ull, 0x0ull);
    {   /* 00755e23 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x755e28u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00755e28u);
    s3_instruction(c, 0x00755e28u, 3u, 0xd07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd0u));  /* 00755e28 MOV EDI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00755e2bu, 3u, 0xc05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffc0u));  /* 00755e2b MOV EBX,dword ptr [EBP + -0x40] */
L_00755e2e: ;
    s3_instruction(c, 0x00755e2eu, 4u, 0x28ec4583ull, 0x0ull);
    {   /* 00755e2e ADD dword ptr [EBP + -0x14],0x28 */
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
    s3_instruction(c, 0x00755e32u, 4u, 0x8e84583ull, 0x0ull);
    {   /* 00755e32 ADD dword ptr [EBP + -0x18],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00755e36u, 3u, 0x48c783ull, 0x0ull);
    {   /* 00755e36 ADD EDI,0x48 */
        uint32_t a_ = c->r[7], b_ = 0x48u;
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
    s3_instruction(c, 0x00755e39u, 3u, 0xe045ffull, 0x0ull);
    {   /* 00755e39 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00755e3cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00755e3c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00755e3fu, 5u, 0xfffff83005ull, 0x0ull);
    {   /* 00755e3f ADD EAX,0xfffff830 */
        uint32_t a_ = c->r[0], b_ = 0xfffff830u;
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
    s3_instruction(c, 0x00755e44u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00755e44 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755e47u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00755e47 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x00755e4au, 6u, 0xfffff96d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007557bd; }  /* 00755e4a JL 0x7557bd */
    s3_instruction(c, 0x00755e50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00755e50 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755e53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00755e53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755e57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755e57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755e59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755e61; }  /* 00755e59 JE 0x755e61 */
    s3_instruction(c, 0x00755e5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00755e5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00755e5du, 1u, 0x50ull, 0x0ull);
    {   /* 00755e5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00755e5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x755e61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755e61u);
L_00755e61: ;
    s3_instruction(c, 0x00755e61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00755e61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00755e64u, 1u, 0x5full, 0x0ull);
    {   /* 00755e64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00755e65u, 1u, 0x5eull, 0x0ull);
    {   /* 00755e65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00755e66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00755e66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00755e6du, 1u, 0x5bull, 0x0ull);
    {   /* 00755e6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00755e6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00755e6e LEAVE */
    s3_instruction(c, 0x00755e6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00755e6f RET 0x4 */
}
void fn_0075577a(X86 *RECOMP_CTX c) { body_0075577a(c, 0u); }
void fn_00755b21(X86 *RECOMP_CTX c) { body_0075577a(c, 0x755b21u); }
void fn_00755aa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00755aa3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00755aa3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00755aa6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755aa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755aa8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00755aa8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00755aacu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755ab7; }  /* 00755aac JE 0x755ab7 */
    s3_instruction(c, 0x00755aaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755aae MOV ECX,EAX */
    s3_instruction(c, 0x00755ab0u, 5u, 0xffccfe2fe8ull, 0x0ull);
    {   /* 00755ab0 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755ab5u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00755ab5u);
    s3_instruction(c, 0x00755ab5u, 2u, 0x2ebull, 0x0ull);
    goto L_00755ab9;  /* 00755ab5 JMP 0x755ab9 */
L_00755ab7: ;
    s3_instruction(c, 0x00755ab7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00755ab7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00755ab9: ;
    s3_instruction(c, 0x00755ab9u, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 00755ab9 MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00755abfu, 3u, 0xe84d03ull, 0x0ull);
    {   /* 00755abf ADD ECX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x00755ac2u, 1u, 0x50ull, 0x0ull);
    {   /* 00755ac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ac3u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00755ac3 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00755ac7u, 5u, 0xffcd2a33e8ull, 0x0ull);
    {   /* 00755ac7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x755accu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00755accu);
    s3_instruction(c, 0x00755accu, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 00755acc MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00755ad2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00755ad2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00755ad5u, 4u, 0x4084c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 00755ad5 MOV ECX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x00755ad9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00755ad9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00755adbu, 3u, 0xac558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 00755adb LEA EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00755adeu, 1u, 0x52ull, 0x0ull);
    {   /* 00755ade PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755adfu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00755adf MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00755ae2u, 2u, 0x6aull, 0x0ull);
    {   /* 00755ae2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ae4u, 3u, 0xedc283ull, 0x0ull);
    {   /* 00755ae4 ADD EDX,-0x13 */
        uint32_t a_ = c->r[2], b_ = 0xffffffedu;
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
    s3_instruction(c, 0x00755ae7u, 1u, 0x52ull, 0x0ull);
    {   /* 00755ae7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ae8u, 5u, 0x19468ull, 0x0ull);
    {   /* 00755ae8 PUSH 0x194 */
        uint32_t v_ = 0x194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755aedu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00755aed PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755af0u, 1u, 0x56ull, 0x0ull);
    {   /* 00755af0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755af1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00755af1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x755af4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755af4u);
    s3_instruction(c, 0x00755af4u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00755af4 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00755af7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755af7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755af9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00755af9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00755afdu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00755b21); return; }  /* 00755afd JE 0x755b21 */
    s3_instruction(c, 0x00755affu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00755aff ADD EAX,-0xc */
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
    s3_instruction(c, 0x00755b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00755b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755b03u, 5u, 0xffcad89fe8ull, 0x0ull);
    {   /* 00755b03 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x755b08u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00755b08u);
    s3_instruction(c, 0x00755b08u, 1u, 0x59ull, 0x0ull);
    {   /* 00755b08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755b09u, 2u, 0x16ebull, 0x0ull);
    TAIL_FN(00755b21); return;  /* 00755b09 JMP 0x755b21 */
}
void fn_00755e72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00755e72u, 5u, 0xab3754b8ull, 0x0ull);
    c->r[0] = 0xab3754u;  /* 00755e72 MOV EAX,0xab3754 */
    s3_instruction(c, 0x00755e77u, 5u, 0x30ad1ce8ull, 0x0ull);
    {   /* 00755e77 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x755e7cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00755e7cu);
    s3_instruction(c, 0x00755e7cu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00755e7c SUB ESP,0x28 */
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
    s3_instruction(c, 0x00755e7fu, 1u, 0x53ull, 0x0ull);
    {   /* 00755e7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e80u, 1u, 0x56ull, 0x0ull);
    {   /* 00755e80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e81u, 1u, 0x57ull, 0x0ull);
    {   /* 00755e81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e82u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00755e82 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755e86u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00755e86 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755e8au, 2u, 0x16aull, 0x0ull);
    {   /* 00755e8a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e8cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00755e8c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e8fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00755e8f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00755e92u, 1u, 0x50ull, 0x0ull);
    {   /* 00755e92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755e93u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00755e93 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00755e97u, 5u, 0x2327f4e8ull, 0x0ull);
    {   /* 00755e97 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x755e9cu);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00755e9cu);
    s3_instruction(c, 0x00755e9cu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00755e9c MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00755ea2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00755ea2 ADD ESP,0xc */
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
    s3_instruction(c, 0x00755ea5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755ea5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755ea8u, 1u, 0x50ull, 0x0ull);
    {   /* 00755ea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ea9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00755ea9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x755eabu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755eabu);
    s3_instruction(c, 0x00755eabu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00755eab MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00755eb0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755eb0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755eb3u, 1u, 0x57ull, 0x0ull);
    {   /* 00755eb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00755eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755eb5u, 5u, 0xffcaccd2e8ull, 0x0ull);
    {   /* 00755eb5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755ebau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755ebau);
    s3_instruction(c, 0x00755ebau, 2u, 0xc085ull, 0x0ull);
    {   /* 00755eba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755ebcu, 1u, 0x59ull, 0x0ull);
    {   /* 00755ebc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755ebdu, 1u, 0x59ull, 0x0ull);
    {   /* 00755ebd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755ebeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755ec6; }  /* 00755ebe JGE 0x755ec6 */
    s3_instruction(c, 0x00755ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 00755ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ec1u, 5u, 0x309f1ee8ull, 0x0ull);
    {   /* 00755ec1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755ec6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755ec6u);
L_00755ec6: ;
    s3_instruction(c, 0x00755ec6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755ec6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755ec9u, 1u, 0x50ull, 0x0ull);
    {   /* 00755ec9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ecau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00755eca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00755ecdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00755ecd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00755ed1u, 5u, 0xffcd2350e8ull, 0x0ull);
    {   /* 00755ed1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755ed6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755ed6u);
    s3_instruction(c, 0x00755ed6u, 1u, 0x51ull, 0x0ull);
    {   /* 00755ed6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ed7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755ed7 MOV ECX,ESP */
    s3_instruction(c, 0x00755ed9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00755ed9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00755edcu, 1u, 0x50ull, 0x0ull);
    {   /* 00755edc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755eddu, 5u, 0xffccfbfbe8ull, 0x0ull);
    {   /* 00755edd CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x755ee2u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00755ee2u);
    s3_instruction(c, 0x00755ee2u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00755ee2 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00755ee5u, 2u, 0x186aull, 0x0ull);
    {   /* 00755ee5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ee7u, 1u, 0x50ull, 0x0ull);
    {   /* 00755ee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ee8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00755ee8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00755eecu, 5u, 0x234816e8ull, 0x0ull);
    {   /* 00755eec CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x755ef1u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00755ef1u);
    s3_instruction(c, 0x00755ef1u, 1u, 0x59ull, 0x0ull);
    {   /* 00755ef1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755ef2u, 1u, 0x59ull, 0x0ull);
    {   /* 00755ef2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755ef3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755ef3 MOV ECX,EAX */
    s3_instruction(c, 0x00755ef5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00755ef5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00755ef9u, 5u, 0xffcd25aae8ull, 0x0ull);
    {   /* 00755ef9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x755efeu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00755efeu);
    s3_instruction(c, 0x00755efeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755efe MOV ECX,EAX */
    s3_instruction(c, 0x00755f00u, 5u, 0xffcd1929e8ull, 0x0ull);
    {   /* 00755f00 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x755f05u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00755f05u);
    s3_instruction(c, 0x00755f05u, 5u, 0x1bfbbull, 0x0ull);
    c->r[3] = 0x1bfu;  /* 00755f05 MOV EBX,0x1bf */
    s3_instruction(c, 0x00755f0au, 2u, 0xd82bull, 0x0ull);
    {   /* 00755f0a SUB EBX,EAX */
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
    s3_instruction(c, 0x00755f0cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00755f0c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00755f0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00755f0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755f11u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00755f11 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00755f15u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755f1d; }  /* 00755f15 JE 0x755f1d */
    s3_instruction(c, 0x00755f17u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00755f17 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00755f19u, 1u, 0x50ull, 0x0ull);
    {   /* 00755f19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f1au, 3u, 0x851ffull, 0x0ull);
    {   /* 00755f1a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x755f1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755f1du);
L_00755f1d: ;
    s3_instruction(c, 0x00755f1du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755f1d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755f20u, 1u, 0x50ull, 0x0ull);
    {   /* 00755f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f21u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00755f21 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00755f25u, 5u, 0xffcac9f3e8ull, 0x0ull);
    {   /* 00755f25 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755f2au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755f2au);
    s3_instruction(c, 0x00755f2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00755f2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755f2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00755f2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755f2du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755f35; }  /* 00755f2d JGE 0x755f35 */
    s3_instruction(c, 0x00755f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00755f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f30u, 5u, 0x309eafe8ull, 0x0ull);
    {   /* 00755f30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755f35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755f35u);
L_00755f35: ;
    s3_instruction(c, 0x00755f35u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00755f35 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00755f38u, 1u, 0x50ull, 0x0ull);
    {   /* 00755f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f39u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00755f39 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x755f3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755f3bu);
    s3_instruction(c, 0x00755f3bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00755f3b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00755f3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00755f3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00755f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f40u, 5u, 0xffcacc47e8ull, 0x0ull);
    {   /* 00755f40 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755f45u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755f45u);
    s3_instruction(c, 0x00755f45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755f45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755f47u, 1u, 0x59ull, 0x0ull);
    {   /* 00755f47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755f48u, 1u, 0x59ull, 0x0ull);
    {   /* 00755f48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755f49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755f51; }  /* 00755f49 JGE 0x755f51 */
    s3_instruction(c, 0x00755f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00755f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f4cu, 5u, 0x309e93e8ull, 0x0ull);
    {   /* 00755f4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755f51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755f51u);
L_00755f51: ;
    s3_instruction(c, 0x00755f51u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755f51 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755f54u, 1u, 0x50ull, 0x0ull);
    {   /* 00755f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f55u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00755f55 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00755f59u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00755f59 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x755f5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755f5bu);
    s3_instruction(c, 0x00755f5bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755f5b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755f5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00755f5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00755f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f60u, 5u, 0xffcacc27e8ull, 0x0ull);
    {   /* 00755f60 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x755f65u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00755f65u);
    s3_instruction(c, 0x00755f65u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755f65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755f67u, 1u, 0x59ull, 0x0ull);
    {   /* 00755f67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755f68u, 1u, 0x59ull, 0x0ull);
    {   /* 00755f68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755f69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755f71; }  /* 00755f69 JGE 0x755f71 */
    s3_instruction(c, 0x00755f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00755f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f6cu, 5u, 0x309e73e8ull, 0x0ull);
    {   /* 00755f6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755f71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755f71u);
L_00755f71: ;
    s3_instruction(c, 0x00755f71u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00755f71 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00755f74u, 1u, 0x50ull, 0x0ull);
    {   /* 00755f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f75u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755f75 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00755f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f79u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00755f79 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00755f7cu, 2u, 0x196aull, 0x0ull);
    {   /* 00755f7c PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00755f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f7fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00755f7f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00755f83u, 5u, 0x23477fe8ull, 0x0ull);
    {   /* 00755f83 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x755f88u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00755f88u);
    s3_instruction(c, 0x00755f88u, 1u, 0x59ull, 0x0ull);
    {   /* 00755f88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755f89u, 1u, 0x59ull, 0x0ull);
    {   /* 00755f89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755f8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755f8a MOV ECX,EAX */
    s3_instruction(c, 0x00755f8cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00755f8c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00755f90u, 5u, 0xffcd2510e8ull, 0x0ull);
    {   /* 00755f90 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x755f95u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00755f95u);
    s3_instruction(c, 0x00755f95u, 1u, 0x50ull, 0x0ull);
    {   /* 00755f95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f96u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00755f96 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00755f99u, 5u, 0xffcd2288e8ull, 0x0ull);
    {   /* 00755f99 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x755f9eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00755f9eu);
    s3_instruction(c, 0x00755f9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00755f9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755f9fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00755f9f MOV ECX,ESP */
    s3_instruction(c, 0x00755fa1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00755fa1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00755fa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00755fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755fa5u, 5u, 0xffccfb33e8ull, 0x0ull);
    {   /* 00755fa5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x755faau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00755faau);
    s3_instruction(c, 0x00755faau, 2u, 0x406aull, 0x0ull);
    {   /* 00755faa PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755facu, 1u, 0x53ull, 0x0ull);
    {   /* 00755fac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755fadu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00755fad LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00755fb0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00755fb0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00755fb4u, 5u, 0xffcbe5bde8ull, 0x0ull);
    {   /* 00755fb4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x755fb9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00755fb9u);
    s3_instruction(c, 0x00755fb9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00755fb9 MOV ECX,EAX */
    s3_instruction(c, 0x00755fbbu, 5u, 0xffcd17ede8ull, 0x0ull);
    {   /* 00755fbb CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x755fc0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00755fc0u);
    s3_instruction(c, 0x00755fc0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00755fc0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00755fc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755fc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755fc5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00755fc5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00755fc9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00755fd1; }  /* 00755fc9 JE 0x755fd1 */
    s3_instruction(c, 0x00755fcbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00755fcb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00755fcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00755fcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755fceu, 3u, 0x851ffull, 0x0ull);
    {   /* 00755fce CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x755fd1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00755fd1u);
L_00755fd1: ;
    s3_instruction(c, 0x00755fd1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00755fd1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00755fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00755fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755fd5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00755fd5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00755fd9u, 5u, 0xffcac93fe8ull, 0x0ull);
    {   /* 00755fd9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755fdeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755fdeu);
    s3_instruction(c, 0x00755fdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00755fde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755fe0u, 1u, 0x59ull, 0x0ull);
    {   /* 00755fe0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755fe1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00755fe9; }  /* 00755fe1 JGE 0x755fe9 */
    s3_instruction(c, 0x00755fe3u, 1u, 0x50ull, 0x0ull);
    {   /* 00755fe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755fe4u, 5u, 0x309dfbe8ull, 0x0ull);
    {   /* 00755fe4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x755fe9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00755fe9u);
L_00755fe9: ;
    s3_instruction(c, 0x00755fe9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00755fe9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00755fecu, 1u, 0x50ull, 0x0ull);
    {   /* 00755fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755fedu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00755fed MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00755ff1u, 5u, 0xffcac927e8ull, 0x0ull);
    {   /* 00755ff1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x755ff6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00755ff6u);
    s3_instruction(c, 0x00755ff6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00755ff6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00755ff8u, 1u, 0x59ull, 0x0ull);
    {   /* 00755ff8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00755ff9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00756001; }  /* 00755ff9 JGE 0x756001 */
    s3_instruction(c, 0x00755ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 00755ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00755ffcu, 5u, 0x309de3e8ull, 0x0ull);
    {   /* 00755ffc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x756001u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00756001u);
L_00756001: ;
    s3_instruction(c, 0x00756001u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00756001 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756005u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00756005 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00756008u, 5u, 0xffcb02d2e8ull, 0x0ull);
    {   /* 00756008 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x75600du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0075600du);
    s3_instruction(c, 0x0075600du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0075600d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00756010u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00756010 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756014u, 2u, 0xc085ull, 0x0ull);
    {   /* 00756014 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756016u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075601e; }  /* 00756016 JE 0x75601e */
    s3_instruction(c, 0x00756018u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00756018 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0075601au, 1u, 0x50ull, 0x0ull);
    {   /* 0075601a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075601bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0075601b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x75601eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075601eu);
L_0075601e: ;
    s3_instruction(c, 0x0075601eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0075601e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00756021u, 1u, 0x5full, 0x0ull);
    {   /* 00756021 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00756022u, 1u, 0x5eull, 0x0ull);
    {   /* 00756022 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00756023u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00756023 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0075602au, 1u, 0x5bull, 0x0ull);
    {   /* 0075602a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0075602bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0075602b LEAVE */
    s3_instruction(c, 0x0075602cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0075602c RET 0x8 */
}
void fn_0075602f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075602fu, 1u, 0x55ull, 0x0ull);
    {   /* 0075602f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756030u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00756030 MOV EBP,ESP */
    s3_instruction(c, 0x00756032u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00756032 SUB ESP,0x1c */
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
    s3_instruction(c, 0x00756035u, 1u, 0x53ull, 0x0ull);
    {   /* 00756035 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756036u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00756036 MOV EBX,ECX */
    s3_instruction(c, 0x00756038u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 00756038 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0075603eu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0075603e MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00756041u, 1u, 0x56ull, 0x0ull);
    {   /* 00756041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756042u, 1u, 0x57ull, 0x0ull);
    {   /* 00756042 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756043u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00756043 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00756046u, 7u, 0x7ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7fu));  /* 00756046 MOV dword ptr [EBP + -0x4],0x7f */
L_0075604d: ;
    s3_instruction(c, 0x0075604du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0075604d MOV ECX,EBX */
    s3_instruction(c, 0x0075604fu, 5u, 0xffffe70ce8ull, 0x0ull);
    {   /* 0075604f CALL 0x754760 */
        c->r[4] -= 4; wr32(c->r[4], 0x756054u);
        recomp_call(c, 0x754760u);
    }
    s3_verify_return(c, 0x00756054u);
    s3_instruction(c, 0x00756054u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00756054 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00756056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00756056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756058u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007560f8; }  /* 00756058 JE 0x7560f8 */
    s3_instruction(c, 0x0075605eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0075605e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00756061u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00756061 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00756064u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007560f8; }  /* 00756064 JAE 0x7560f8 */
    s3_instruction(c, 0x0075606au, 7u, 0xe4bb83ull, 0x0ull);
    {   /* 0075606a CMP dword ptr [EBX + 0xe4],0x0 */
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
    s3_instruction(c, 0x00756071u, 6u, 0xe4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe4u);  /* 00756071 LEA ESI,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x00756077u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756083; }  /* 00756077 JNE 0x756083 */
    s3_instruction(c, 0x00756079u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00756079 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075607eu, 5u, 0x309d61e8ull, 0x0ull);
    {   /* 0075607e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x756083u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00756083u);
L_00756083: ;
    s3_instruction(c, 0x00756083u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00756083 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00756085u, 2u, 0xff85ull, 0x0ull);
    {   /* 00756085 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756087u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756093; }  /* 00756087 JNE 0x756093 */
    s3_instruction(c, 0x00756089u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00756089 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075608eu, 5u, 0x309d51e8ull, 0x0ull);
    {   /* 0075608e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x756093u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00756093u);
L_00756093: ;
    s3_instruction(c, 0x00756093u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00756093 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00756095u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00756095 MOV ECX,EDI */
    s3_instruction(c, 0x00756097u, 5u, 0xffcb58abe8ull, 0x0ull);
    {   /* 00756097 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x75609cu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0075609cu);
    s3_instruction(c, 0x0075609cu, 3u, 0xfc4503ull, 0x0ull);
    {   /* 0075609c ADD EAX,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x0075609fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075609f MOV ECX,ESI */
    s3_instruction(c, 0x007560a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007560a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560a2u, 5u, 0xffcb5879e8ull, 0x0ull);
    {   /* 007560a2 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7560a7u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007560a7u);
    s3_instruction(c, 0x007560a7u, 3u, 0x6c083ull, 0x0ull);
    {   /* 007560a7 ADD EAX,0x6 */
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
    s3_instruction(c, 0x007560aau, 1u, 0x50ull, 0x0ull);
    {   /* 007560aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560abu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 007560ab PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560aeu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007560ae LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007560b1u, 2u, 0x66aull, 0x0ull);
    {   /* 007560b1 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007560b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560b4u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007560b4 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7560bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007560bau);
    s3_instruction(c, 0x007560bau, 3u, 0xc75ffull, 0x0ull);
    {   /* 007560ba PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560bdu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007560bd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007560c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 007560c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007560c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560c4u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007560c4 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7560cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007560cau);
    s3_instruction(c, 0x007560cau, 2u, 0xc085ull, 0x0ull);
    {   /* 007560ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007560ccu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007560e3; }  /* 007560cc JNE 0x7560e3 */
    s3_instruction(c, 0x007560ceu, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 007560ce ADD dword ptr [EBP + -0x4],0x28 */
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
    s3_instruction(c, 0x007560d2u, 3u, 0xf845ffull, 0x0ull);
    {   /* 007560d2 INC dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x007560d5u, 7u, 0x147fc7d81ull, 0x0ull);
    {   /* 007560d5 CMP dword ptr [EBP + -0x4],0x147 */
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
    s3_instruction(c, 0x007560dcu, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007560f8; }  /* 007560dc JGE 0x7560f8 */
    s3_instruction(c, 0x007560deu, 5u, 0xffffff6ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0075604d;  /* 007560de JMP 0x75604d */
L_007560e3: ;
    s3_instruction(c, 0x007560e3u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007560e3 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007560e6u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 007560e6 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007560e9u, 2u, 0x16aull, 0x0ull);
    {   /* 007560e9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007560ebu, 1u, 0x58ull, 0x0ull);
    {   /* 007560eb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007560ecu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007560ec MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007560eeu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 007560ee MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007560f1u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 007560f1 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x007560f3u, 5u, 0xc2e9ull, 0x0ull);
    goto L_007561ba;  /* 007560f3 JMP 0x7561ba */
L_007560f8: ;
    s3_instruction(c, 0x007560f8u, 6u, 0xb8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb8u));  /* 007560f8 MOV EAX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x007560feu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007560fe MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00756101u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00756101 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00756104u, 7u, 0x7ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7fu));  /* 00756104 MOV dword ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x0075610bu, 5u, 0xecbfull, 0x0ull);
    c->r[7] = 0xecu;  /* 0075610b MOV EDI,0xec */
L_00756110: ;
    s3_instruction(c, 0x00756110u, 6u, 0xd4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd4u));  /* 00756110 MOV EAX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x00756116u, 2u, 0xc085ull, 0x0ull);
    {   /* 00756116 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756118u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007561b8; }  /* 00756118 JE 0x7561b8 */
    s3_instruction(c, 0x0075611eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0075611e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00756121u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00756121 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00756124u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007561b8; }  /* 00756124 JAE 0x7561b8 */
    s3_instruction(c, 0x0075612au, 7u, 0xe4bb83ull, 0x0ull);
    {   /* 0075612a CMP dword ptr [EBX + 0xe4],0x0 */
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
    s3_instruction(c, 0x00756131u, 6u, 0xe4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe4u);  /* 00756131 LEA ESI,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x00756137u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756143; }  /* 00756137 JNE 0x756143 */
    s3_instruction(c, 0x00756139u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00756139 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075613eu, 5u, 0x309ca1e8ull, 0x0ull);
    {   /* 0075613e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x756143u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00756143u);
L_00756143: ;
    s3_instruction(c, 0x00756143u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00756143 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00756145u, 2u, 0xc085ull, 0x0ull);
    {   /* 00756145 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756147u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00756147 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0075614au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756156; }  /* 0075614a JNE 0x756156 */
    s3_instruction(c, 0x0075614cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0075614c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756151u, 5u, 0x309c8ee8ull, 0x0ull);
    {   /* 00756151 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x756156u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00756156u);
L_00756156: ;
    s3_instruction(c, 0x00756156u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00756156 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00756159u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00756159 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0075615bu, 5u, 0xffcb57e7e8ull, 0x0ull);
    {   /* 0075615b CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x756160u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00756160u);
    s3_instruction(c, 0x00756160u, 3u, 0xfc4503ull, 0x0ull);
    {   /* 00756160 ADD EAX,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x00756163u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00756163 MOV ECX,ESI */
    s3_instruction(c, 0x00756165u, 1u, 0x50ull, 0x0ull);
    {   /* 00756165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756166u, 5u, 0xffcb57b5e8ull, 0x0ull);
    {   /* 00756166 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x75616bu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0075616bu);
    s3_instruction(c, 0x0075616bu, 2u, 0xc703ull, 0x0ull);
    {   /* 0075616b ADD EAX,EDI */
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
    s3_instruction(c, 0x0075616du, 1u, 0x50ull, 0x0ull);
    {   /* 0075616d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075616eu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0075616e PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756171u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00756171 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00756174u, 1u, 0x57ull, 0x0ull);
    {   /* 00756174 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756175u, 1u, 0x50ull, 0x0ull);
    {   /* 00756175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756176u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00756176 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x75617cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075617cu);
    s3_instruction(c, 0x0075617cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0075617c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075617fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0075617f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00756182u, 3u, 0x875ffull, 0x0ull);
    {   /* 00756182 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756185u, 1u, 0x50ull, 0x0ull);
    {   /* 00756185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756186u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00756186 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x75618cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075618cu);
    s3_instruction(c, 0x0075618cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075618c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075618eu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007561a5; }  /* 0075618e JNE 0x7561a5 */
    s3_instruction(c, 0x00756190u, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 00756190 ADD dword ptr [EBP + -0x4],0x28 */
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
    s3_instruction(c, 0x00756194u, 3u, 0xf845ffull, 0x0ull);
    {   /* 00756194 INC dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x00756197u, 7u, 0x147fc7d81ull, 0x0ull);
    {   /* 00756197 CMP dword ptr [EBP + -0x4],0x147 */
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
    s3_instruction(c, 0x0075619eu, 2u, 0x187dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007561b8; }  /* 0075619e JGE 0x7561b8 */
    s3_instruction(c, 0x007561a0u, 5u, 0xffffff6be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00756110;  /* 007561a0 JMP 0x756110 */
L_007561a5: ;
    s3_instruction(c, 0x007561a5u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007561a5 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007561a8u, 3u, 0x2083ull, 0x0ull);
    {   /* 007561a8 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007561abu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007561ab MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007561aeu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 007561ae MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007561b1u, 2u, 0x16aull, 0x0ull);
    {   /* 007561b1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007561b3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007561b3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007561b5u, 1u, 0x58ull, 0x0ull);
    {   /* 007561b5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007561b6u, 2u, 0x2ebull, 0x0ull);
    goto L_007561ba;  /* 007561b6 JMP 0x7561ba */
L_007561b8: ;
    s3_instruction(c, 0x007561b8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007561b8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007561ba: ;
    s3_instruction(c, 0x007561bau, 1u, 0x5full, 0x0ull);
    {   /* 007561ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007561bbu, 1u, 0x5eull, 0x0ull);
    {   /* 007561bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007561bcu, 1u, 0x5bull, 0x0ull);
    {   /* 007561bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007561bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007561bd LEAVE */
    s3_instruction(c, 0x007561beu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007561be RET 0x10 */
}
void fn_007561c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007561c1u, 5u, 0xab38a2b8ull, 0x0ull);
    c->r[0] = 0xab38a2u;  /* 007561c1 MOV EAX,0xab38a2 */
    s3_instruction(c, 0x007561c6u, 5u, 0x30a9cde8ull, 0x0ull);
    {   /* 007561c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7561cbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007561cbu);
    s3_instruction(c, 0x007561cbu, 3u, 0x4cec83ull, 0x0ull);
    {   /* 007561cb SUB ESP,0x4c */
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
    s3_instruction(c, 0x007561ceu, 1u, 0x53ull, 0x0ull);
    {   /* 007561ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007561cfu, 1u, 0x56ull, 0x0ull);
    {   /* 007561cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007561d0u, 1u, 0x57ull, 0x0ull);
    {   /* 007561d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007561d1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007561d1 MOV EDI,ECX */
    s3_instruction(c, 0x007561d3u, 6u, 0xf0978bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0xf0u));  /* 007561d3 MOV EDX,dword ptr [EDI + 0xf0] */
    s3_instruction(c, 0x007561d9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007561d9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007561dbu, 2u, 0xd33bull, 0x0ull);
    {   /* 007561db CMP EDX,EBX */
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
    s3_instruction(c, 0x007561ddu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 007561dd MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x007561e0u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007561e0 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007561e3u, 6u, 0x80c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007569f5; }  /* 007561e3 JL 0x7569f5 */
    s3_instruction(c, 0x007561e9u, 6u, 0x9c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x9cu));  /* 007561e9 MOV EAX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x007561efu, 3u, 0x3c5839ull, 0x0ull);
    {   /* 007561ef CMP dword ptr [EAX + 0x3c],EBX */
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
    s3_instruction(c, 0x007561f2u, 6u, 0xc88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc8u);  /* 007561f2 LEA ECX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x007561f8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756200; }  /* 007561f8 JNE 0x756200 */
    s3_instruction(c, 0x007561fau, 6u, 0xc48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc4u);  /* 007561fa LEA ECX,dword ptr [EDI + 0xc4] */
L_00756200: ;
    s3_instruction(c, 0x00756200u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00756200 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00756202u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00756202 CMP ECX,EBX */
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
    s3_instruction(c, 0x00756204u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075620a; }  /* 00756204 JNE 0x75620a */
    s3_instruction(c, 0x00756206u, 2u, 0xc933ull, 0x0ull);
    {   /* 00756206 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756208u, 2u, 0x3ebull, 0x0ull);
    goto L_0075620d;  /* 00756208 JMP 0x75620d */
L_0075620a: ;
    s3_instruction(c, 0x0075620au, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0075620a MOV ECX,dword ptr [ECX + -0x4] */
L_0075620d: ;
    s3_instruction(c, 0x0075620du, 2u, 0xd13bull, 0x0ull);
    {   /* 0075620d CMP EDX,ECX */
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
    s3_instruction(c, 0x0075620fu, 6u, 0x7e0830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007569f5; }  /* 0075620f JAE 0x7569f5 */
    s3_instruction(c, 0x00756215u, 6u, 0xfc9f39ull, 0x0ull);
    {   /* 00756215 CMP dword ptr [EDI + 0xfc],EBX */
        uint32_t ad_ = (c->r[7] + 0xfcu);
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
    s3_instruction(c, 0x0075621bu, 6u, 0x7d4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007569f5; }  /* 0075621b JNE 0x7569f5 */
    s3_instruction(c, 0x00756221u, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 00756221 MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00756224u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00756224 CMP ECX,EBX */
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
    s3_instruction(c, 0x00756226u, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 00756226 MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x00756229u, 6u, 0xc8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc8u);  /* 00756229 LEA EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x0075622fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756237; }  /* 0075622f JNE 0x756237 */
    s3_instruction(c, 0x00756231u, 6u, 0xc4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc4u);  /* 00756231 LEA EAX,dword ptr [EDI + 0xc4] */
L_00756237: ;
    s3_instruction(c, 0x00756237u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00756237 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00756239u, 3u, 0xd20c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[2] * 8u);  /* 00756239 LEA ECX,dword ptr [EDX + EDX*0x8] */
    s3_instruction(c, 0x0075623cu, 4u, 0x18c85c39ull, 0x0ull);
    {   /* 0075623c CMP dword ptr [EAX + ECX*0x8 + 0x18],EBX */
        uint32_t ad_ = (c->r[0] + c->r[1] * 8u + 0x18u);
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
    s3_instruction(c, 0x00756240u, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 00756240 LEA ESI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00756243u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075624e; }  /* 00756243 JE 0x75624e */
    s3_instruction(c, 0x00756245u, 3u, 0x1c5e39ull, 0x0ull);
    {   /* 00756245 CMP dword ptr [ESI + 0x1c],EBX */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x00756248u, 6u, 0x7a7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007569f5; }  /* 00756248 JNE 0x7569f5 */
L_0075624e: ;
    s3_instruction(c, 0x0075624eu, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 0075624e MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00756255u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00756255 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00756258u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00756258 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0075625bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0075625b CMP ECX,EBX */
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
    s3_instruction(c, 0x0075625du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0075625d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00756260u, 6u, 0x168840full, 0x0ull);
    if (c->eflags_zf) { goto L_007563ce; }  /* 00756260 JE 0x7563ce */
    s3_instruction(c, 0x00756266u, 6u, 0x9c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00756308; }  /* 00756266 JGE 0x756308 */
    s3_instruction(c, 0x0075626cu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0075626c MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00756271u, 6u, 0x20d0b0ffull, 0x0ull);
    {   /* 00756271 PUSH dword ptr [EAX + 0x20d0] */
        uint32_t v_ = rd32((c->r[0] + 0x20d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756277u, 5u, 0x20c805ull, 0x0ull);
    {   /* 00756277 ADD EAX,0x20c8 */
        uint32_t a_ = c->r[0], b_ = 0x20c8u;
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
    s3_instruction(c, 0x0075627cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075627c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075627du, 5u, 0xffcc02e1e8ull, 0x0ull);
    {   /* 0075627d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x756282u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00756282u);
    s3_instruction(c, 0x00756282u, 1u, 0x59ull, 0x0ull);
    {   /* 00756282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756283u, 1u, 0x59ull, 0x0ull);
    {   /* 00756283 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756284u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00756284 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00756287u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00756287 MOV EDX,ECX */
    s3_instruction(c, 0x00756289u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00756289 NEG EDX */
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
    s3_instruction(c, 0x0075628bu, 2u, 0xc23bull, 0x0ull);
    {   /* 0075628b CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075628du, 2u, 0x797eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00756308; }  /* 0075628d JLE 0x756308 */
    s3_instruction(c, 0x0075628fu, 1u, 0x53ull, 0x0ull);
    {   /* 0075628f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756290u, 1u, 0x53ull, 0x0ull);
    {   /* 00756290 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756291u, 1u, 0x53ull, 0x0ull);
    {   /* 00756291 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756292u, 1u, 0x53ull, 0x0ull);
    {   /* 00756292 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756293u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00756293 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00756296u, 5u, 0x154a68ull, 0x0ull);
    {   /* 00756296 PUSH 0x154a */
        uint32_t v_ = 0x154au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075629bu, 1u, 0x50ull, 0x0ull);
    {   /* 0075629b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075629cu, 5u, 0x48564e8ull, 0x0ull);
    {   /* 0075629c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7562a1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007562a1u);
    s3_instruction(c, 0x007562a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007562a1 MOV ECX,EAX */
    s3_instruction(c, 0x007562a3u, 5u, 0xffcb01ade8ull, 0x0ull);
    {   /* 007562a3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7562a8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007562a8u);
    s3_instruction(c, 0x007562a8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007562a8 MOV EDI,EAX */
    s3_instruction(c, 0x007562aau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007562aa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007562adu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007562ad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007562b1u, 5u, 0xffd53a28e8ull, 0x0ull);
    {   /* 007562b1 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x7562b6u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x007562b6u);
    s3_instruction(c, 0x007562b6u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007562b6 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007562b9u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 007562b9 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x007562bcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007562bc NEG EAX */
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
    s3_instruction(c, 0x007562beu, 1u, 0x50ull, 0x0ull);
    {   /* 007562be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007562bfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007562bf MOV ECX,EDI */
    s3_instruction(c, 0x007562c1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007562c1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007562c5u, 5u, 0xffcd1f5ce8ull, 0x0ull);
    {   /* 007562c5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7562cau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007562cau);
    s3_instruction(c, 0x007562cau, 1u, 0x50ull, 0x0ull);
    {   /* 007562ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007562cbu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007562cb PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007562ceu, 5u, 0xffcef878e8ull, 0x0ull);
    {   /* 007562ce CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7562d3u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007562d3u);
    s3_instruction(c, 0x007562d3u, 1u, 0x59ull, 0x0ull);
    {   /* 007562d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007562d4u, 1u, 0x59ull, 0x0ull);
    {   /* 007562d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007562d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007562d5 MOV ECX,ESP */
    s3_instruction(c, 0x007562d7u, 3u, 0xb86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[4]));  /* 007562d7 MOV dword ptr [EBP + -0x48],ESP */
    s3_instruction(c, 0x007562dau, 1u, 0x50ull, 0x0ull);
    {   /* 007562da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007562dbu, 5u, 0xffcd1f31e8ull, 0x0ull);
    {   /* 007562db CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7562e0u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007562e0u);
    s3_instruction(c, 0x007562e0u, 5u, 0x23c6f8e8ull, 0x0ull);
    {   /* 007562e0 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7562e5u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007562e5u);
    s3_instruction(c, 0x007562e5u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007562e5 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007562e8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007562e8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007562ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 007562eb CMP EAX,EBX */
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
    s3_instruction(c, 0x007562edu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007562ed MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007562f1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007562fd; }  /* 007562f1 JE 0x7562fd */
    s3_instruction(c, 0x007562f3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007562f3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007562f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007562f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007562f7u, 5u, 0xffcd2a17e8ull, 0x0ull);
    {   /* 007562f7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7562fcu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007562fcu);
    s3_instruction(c, 0x007562fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007562fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007562fd: ;
    s3_instruction(c, 0x007562fdu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007562fd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00756300u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756300 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00756303u, 5u, 0x9ae9ull, 0x0ull);
    goto L_007563a2;  /* 00756303 JMP 0x7563a2 */
L_00756308: ;
    s3_instruction(c, 0x00756308u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00756308 CMP ECX,EBX */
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
    s3_instruction(c, 0x0075630au, 6u, 0xbe8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007563ce; }  /* 0075630a JLE 0x7563ce */
    s3_instruction(c, 0x00756310u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00756310 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00756315u, 6u, 0x20d0b0ffull, 0x0ull);
    {   /* 00756315 PUSH dword ptr [EAX + 0x20d0] */
        uint32_t v_ = rd32((c->r[0] + 0x20d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075631bu, 5u, 0x20c805ull, 0x0ull);
    {   /* 0075631b ADD EAX,0x20c8 */
        uint32_t a_ = c->r[0], b_ = 0x20c8u;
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
    s3_instruction(c, 0x00756320u, 1u, 0x50ull, 0x0ull);
    {   /* 00756320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756321u, 5u, 0xffcc023de8ull, 0x0ull);
    {   /* 00756321 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x756326u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00756326u);
    s3_instruction(c, 0x00756326u, 3u, 0x24463bull, 0x0ull);
    {   /* 00756326 CMP EAX,dword ptr [ESI + 0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x24u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756329u, 1u, 0x59ull, 0x0ull);
    {   /* 00756329 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075632au, 1u, 0x59ull, 0x0ull);
    {   /* 0075632a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075632bu, 6u, 0x9d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007563ce; }  /* 0075632b JGE 0x7563ce */
    s3_instruction(c, 0x00756331u, 1u, 0x53ull, 0x0ull);
    {   /* 00756331 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756332u, 1u, 0x53ull, 0x0ull);
    {   /* 00756332 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756333u, 1u, 0x53ull, 0x0ull);
    {   /* 00756333 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756334u, 1u, 0x53ull, 0x0ull);
    {   /* 00756334 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756335u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00756335 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00756338u, 5u, 0x154968ull, 0x0ull);
    {   /* 00756338 PUSH 0x1549 */
        uint32_t v_ = 0x1549u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075633du, 1u, 0x50ull, 0x0ull);
    {   /* 0075633d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075633eu, 5u, 0x484c2e8ull, 0x0ull);
    {   /* 0075633e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756343u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756343u);
    s3_instruction(c, 0x00756343u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756343 MOV ECX,EAX */
    s3_instruction(c, 0x00756345u, 5u, 0xffcb010be8ull, 0x0ull);
    {   /* 00756345 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75634au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075634au);
    s3_instruction(c, 0x0075634au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0075634a MOV EDI,EAX */
    s3_instruction(c, 0x0075634cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0075634c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0075634fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0075634f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00756353u, 5u, 0xffd53986e8ull, 0x0ull);
    {   /* 00756353 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x756358u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x00756358u);
    s3_instruction(c, 0x00756358u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00756358 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0075635bu, 3u, 0x2476ffull, 0x0ull);
    {   /* 0075635b PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075635eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0075635e MOV ECX,EDI */
    s3_instruction(c, 0x00756360u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00756360 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00756364u, 5u, 0xffcd1ebde8ull, 0x0ull);
    {   /* 00756364 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x756369u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00756369u);
    s3_instruction(c, 0x00756369u, 1u, 0x50ull, 0x0ull);
    {   /* 00756369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075636au, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0075636a PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075636du, 5u, 0xffcef7d9e8ull, 0x0ull);
    {   /* 0075636d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x756372u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00756372u);
    s3_instruction(c, 0x00756372u, 1u, 0x59ull, 0x0ull);
    {   /* 00756372 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756373u, 1u, 0x59ull, 0x0ull);
    {   /* 00756373 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756374u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00756374 MOV ECX,ESP */
    s3_instruction(c, 0x00756376u, 3u, 0xb86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[4]));  /* 00756376 MOV dword ptr [EBP + -0x48],ESP */
    s3_instruction(c, 0x00756379u, 1u, 0x50ull, 0x0ull);
    {   /* 00756379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075637au, 5u, 0xffcd1e92e8ull, 0x0ull);
    {   /* 0075637a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x75637fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0075637fu);
    s3_instruction(c, 0x0075637fu, 5u, 0x23c659e8ull, 0x0ull);
    {   /* 0075637f CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x756384u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00756384u);
    s3_instruction(c, 0x00756384u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00756384 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756387u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756387 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0075638au, 2u, 0xc33bull, 0x0ull);
    {   /* 0075638a CMP EAX,EBX */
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
    s3_instruction(c, 0x0075638cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0075638c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00756390u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075639c; }  /* 00756390 JE 0x75639c */
    s3_instruction(c, 0x00756392u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00756392 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00756395u, 1u, 0x50ull, 0x0ull);
    {   /* 00756395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756396u, 5u, 0xffcd2978e8ull, 0x0ull);
    {   /* 00756396 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x75639bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0075639bu);
    s3_instruction(c, 0x0075639bu, 1u, 0x59ull, 0x0ull);
    {   /* 0075639b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0075639c: ;
    s3_instruction(c, 0x0075639cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0075639c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0075639fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0075639f MOV byte ptr [EBP + -0x4],BL */
L_007563a2: ;
    s3_instruction(c, 0x007563a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007563a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007563a4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007563b0; }  /* 007563a4 JE 0x7563b0 */
    s3_instruction(c, 0x007563a6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007563a6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007563a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007563a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007563aau, 5u, 0xffcd2964e8ull, 0x0ull);
    {   /* 007563aa CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7563afu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007563afu);
    s3_instruction(c, 0x007563afu, 1u, 0x59ull, 0x0ull);
    {   /* 007563af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007563b0: ;
    s3_instruction(c, 0x007563b0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007563b0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007563b3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007563b3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007563b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007563b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007563b9u, 6u, 0x636840full, 0x0ull);
    if (c->eflags_zf) { goto L_007569f5; }  /* 007563b9 JE 0x7569f5 */
    s3_instruction(c, 0x007563bfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007563bf ADD EAX,-0xc */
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
    s3_instruction(c, 0x007563c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007563c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007563c3u, 5u, 0xffcd294be8ull, 0x0ull);
    {   /* 007563c3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7563c8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007563c8u);
    s3_instruction(c, 0x007563c8u, 1u, 0x59ull, 0x0ull);
    {   /* 007563c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007563c9u, 5u, 0x627e9ull, 0x0ull);
    goto L_007569f5;  /* 007563c9 JMP 0x7569f5 */
L_007563ce: ;
    s3_instruction(c, 0x007563ceu, 3u, 0x185e39ull, 0x0ull);
    {   /* 007563ce CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x007563d1u, 6u, 0x309840full, 0x0ull);
    if (c->eflags_zf) { goto L_007566e0; }  /* 007563d1 JE 0x7566e0 */
    s3_instruction(c, 0x007563d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007563d7 MOV ECX,ESI */
    s3_instruction(c, 0x007563d9u, 5u, 0xffcd235fe8ull, 0x0ull);
    {   /* 007563d9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7563deu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007563deu);
    s3_instruction(c, 0x007563deu, 1u, 0x50ull, 0x0ull);
    {   /* 007563de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007563dfu, 3u, 0x1876ffull, 0x0ull);
    {   /* 007563df PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007563e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007563e2 MOV ECX,EDI */
    s3_instruction(c, 0x007563e4u, 5u, 0x11e3e8ull, 0x0ull);
    {   /* 007563e4 CALL 0x7575cc */
        c->r[4] -= 4; wr32(c->r[4], 0x7563e9u);
        CALL_FN(007575cc);
    }
    s3_verify_return(c, 0x007563e9u);
    s3_instruction(c, 0x007563e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007563e9 MOV ECX,ESI */
    s3_instruction(c, 0x007563ebu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 007563eb MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x007563eeu, 5u, 0xffcd234ae8ull, 0x0ull);
    {   /* 007563ee CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7563f3u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007563f3u);
    s3_instruction(c, 0x007563f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007563f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007563f4u, 5u, 0xffcd20c5e8ull, 0x0ull);
    {   /* 007563f4 CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x7563f9u);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x007563f9u);
    s3_instruction(c, 0x007563f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007563f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007563fbu, 1u, 0x59ull, 0x0ull);
    {   /* 007563fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007563fcu, 6u, 0x13e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00756540; }  /* 007563fc JNE 0x756540 */
    s3_instruction(c, 0x00756402u, 4u, 0x1387e83ull, 0x0ull);
    {   /* 00756402 CMP dword ptr [ESI + 0x38],0x1 */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x00756406u, 6u, 0x1348f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00756540; }  /* 00756406 JG 0x756540 */
    s3_instruction(c, 0x0075640cu, 3u, 0x205e39ull, 0x0ull);
    {   /* 0075640c CMP dword ptr [ESI + 0x20],EBX */
        uint32_t ad_ = (c->r[6] + 0x20u);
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
    s3_instruction(c, 0x0075640fu, 2u, 0xb6aull, 0x0ull);
    {   /* 0075640f PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756411u, 1u, 0x5full, 0x0ull);
    {   /* 00756411 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00756412u, 5u, 0x35168ull, 0x0ull);
    {   /* 00756412 PUSH 0x351 */
        uint32_t v_ = 0x351u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756417u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756436; }  /* 00756417 JNE 0x756436 */
    s3_instruction(c, 0x00756419u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00756419 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0075641cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075641c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075641du, 5u, 0x483e3e8ull, 0x0ull);
    {   /* 0075641d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756422u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756422u);
    s3_instruction(c, 0x00756422u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756422 MOV ECX,EAX */
    s3_instruction(c, 0x00756424u, 5u, 0xffcb002ce8ull, 0x0ull);
    {   /* 00756424 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756429u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756429u);
    s3_instruction(c, 0x00756429u, 7u, 0x10ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x10u));  /* 00756429 MOV dword ptr [EBP + -0x14],0x10 */
    s3_instruction(c, 0x00756430u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00756430 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00756434u, 2u, 0x5cebull, 0x0ull);
    goto L_00756492;  /* 00756434 JMP 0x756492 */
L_00756436: ;
    s3_instruction(c, 0x00756436u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00756436 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00756439u, 1u, 0x50ull, 0x0ull);
    {   /* 00756439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075643au, 5u, 0x483c6e8ull, 0x0ull);
    {   /* 0075643a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x75643fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0075643fu);
    s3_instruction(c, 0x0075643fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075643f MOV ECX,EAX */
    s3_instruction(c, 0x00756441u, 5u, 0xffcb000fe8ull, 0x0ull);
    {   /* 00756441 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756446u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756446u);
    s3_instruction(c, 0x00756446u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00756446 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00756449u, 7u, 0x20ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x20u));  /* 00756449 MOV dword ptr [EBP + -0x14],0x20 */
    s3_instruction(c, 0x00756450u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00756450 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00756453u, 5u, 0x154b68ull, 0x0ull);
    {   /* 00756453 PUSH 0x154b */
        uint32_t v_ = 0x154bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756458u, 1u, 0x50ull, 0x0ull);
    {   /* 00756458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756459u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00756459 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00756460u, 5u, 0x483a0e8ull, 0x0ull);
    {   /* 00756460 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756465u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756465u);
    s3_instruction(c, 0x00756465u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756465 MOV ECX,EAX */
    s3_instruction(c, 0x00756467u, 5u, 0xffcaffe9e8ull, 0x0ull);
    {   /* 00756467 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75646cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075646cu);
    s3_instruction(c, 0x0075646cu, 7u, 0x60ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x60u));  /* 0075646c MOV dword ptr [EBP + -0x14],0x60 */
    s3_instruction(c, 0x00756473u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00756473 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756476u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00756476 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00756479u, 1u, 0x51ull, 0x0ull);
    {   /* 00756479 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075647au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075647a MOV ECX,EAX */
    s3_instruction(c, 0x0075647cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0075647c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0075647fu, 5u, 0xffd1d2d8e8ull, 0x0ull);
    {   /* 0075647f CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x756484u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00756484u);
    s3_instruction(c, 0x00756484u, 7u, 0xe0ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xe0u));  /* 00756484 MOV dword ptr [EBP + -0x14],0xe0 */
    s3_instruction(c, 0x0075648bu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0075648b MOV dword ptr [EBP + -0x4],0xc */
L_00756492: ;
    s3_instruction(c, 0x00756492u, 1u, 0x50ull, 0x0ull);
    {   /* 00756492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756493u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00756493 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00756496u, 5u, 0xffcc1d2ee8ull, 0x0ull);
    {   /* 00756496 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x75649bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0075649bu);
    s3_instruction(c, 0x0075649bu, 4u, 0x80ec45f6ull, 0x0ull);
    {   /* 0075649b TEST byte ptr [EBP + -0x14],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075649fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0075649f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007564a2u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007564b9; }  /* 007564a2 JE 0x7564b9 */
    s3_instruction(c, 0x007564a4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007564a4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007564a7u, 4u, 0x7fec6580ull, 0x0ull);
    {   /* 007564a7 AND byte ptr [EBP + -0x14],0x7f */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd8(ad_) & 0x7fu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007564abu, 2u, 0xc33bull, 0x0ull);
    {   /* 007564ab CMP EAX,EBX */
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
    s3_instruction(c, 0x007564adu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007564b9; }  /* 007564ad JE 0x7564b9 */
    s3_instruction(c, 0x007564afu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007564af ADD EAX,-0xc */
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
    s3_instruction(c, 0x007564b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007564b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007564b3u, 5u, 0xffcd285be8ull, 0x0ull);
    {   /* 007564b3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7564b8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007564b8u);
    s3_instruction(c, 0x007564b8u, 1u, 0x59ull, 0x0ull);
    {   /* 007564b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007564b9: ;
    s3_instruction(c, 0x007564b9u, 4u, 0x40ec45f6ull, 0x0ull);
    {   /* 007564b9 TEST byte ptr [EBP + -0x14],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007564bdu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 007564bd MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007564c4u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007564db; }  /* 007564c4 JE 0x7564db */
    s3_instruction(c, 0x007564c6u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007564c6 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007564c9u, 4u, 0xbfec6583ull, 0x0ull);
    {   /* 007564c9 AND dword ptr [EBP + -0x14],0xffffffbf */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xffffffbfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007564cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 007564cd CMP EAX,EBX */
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
    s3_instruction(c, 0x007564cfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007564db; }  /* 007564cf JE 0x7564db */
    s3_instruction(c, 0x007564d1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007564d1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007564d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007564d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007564d5u, 5u, 0xffcd2839e8ull, 0x0ull);
    {   /* 007564d5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7564dau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007564dau);
    s3_instruction(c, 0x007564dau, 1u, 0x59ull, 0x0ull);
    {   /* 007564da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007564db: ;
    s3_instruction(c, 0x007564dbu, 4u, 0x20ec45f6ull, 0x0ull);
    {   /* 007564db TEST byte ptr [EBP + -0x14],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007564dfu, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 007564df MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007564e6u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007564fd; }  /* 007564e6 JE 0x7564fd */
    s3_instruction(c, 0x007564e8u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007564e8 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007564ebu, 4u, 0xdfec6583ull, 0x0ull);
    {   /* 007564eb AND dword ptr [EBP + -0x14],0xffffffdf */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xffffffdfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007564efu, 2u, 0xc33bull, 0x0ull);
    {   /* 007564ef CMP EAX,EBX */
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
    s3_instruction(c, 0x007564f1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007564fd; }  /* 007564f1 JE 0x7564fd */
    s3_instruction(c, 0x007564f3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007564f3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007564f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007564f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007564f7u, 5u, 0xffcd2817e8ull, 0x0ull);
    {   /* 007564f7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7564fcu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007564fcu);
    s3_instruction(c, 0x007564fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007564fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007564fd: ;
    s3_instruction(c, 0x007564fdu, 4u, 0x10ec45f6ull, 0x0ull);
    {   /* 007564fd TEST byte ptr [EBP + -0x14],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756501u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00756501 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00756504u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756517; }  /* 00756504 JE 0x756517 */
    s3_instruction(c, 0x00756506u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00756506 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00756509u, 2u, 0xc33bull, 0x0ull);
    {   /* 00756509 CMP EAX,EBX */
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
    s3_instruction(c, 0x0075650bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756517; }  /* 0075650b JE 0x756517 */
    s3_instruction(c, 0x0075650du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0075650d ADD EAX,-0xc */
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
    s3_instruction(c, 0x00756510u, 1u, 0x50ull, 0x0ull);
    {   /* 00756510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756511u, 5u, 0xffcd27fde8ull, 0x0ull);
    {   /* 00756511 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x756516u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00756516u);
    s3_instruction(c, 0x00756516u, 1u, 0x59ull, 0x0ull);
    {   /* 00756516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00756517: ;
    s3_instruction(c, 0x00756517u, 3u, 0x3076ffull, 0x0ull);
    {   /* 00756517 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075651au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0075651a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0075651du, 2u, 0x16aull, 0x0ull);
    {   /* 0075651d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075651fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0075651f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756522u, 5u, 0xf11e8ull, 0x0ull);
    {   /* 00756522 CALL 0x757438 */
        c->r[4] -= 4; wr32(c->r[4], 0x756527u);
        CALL_FN(00757438);
    }
    s3_verify_return(c, 0x00756527u);
    s3_instruction(c, 0x00756527u, 2u, 0xc33bull, 0x0ull);
    {   /* 00756527 CMP EAX,EBX */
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
    s3_instruction(c, 0x00756529u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00756529 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0075652cu, 6u, 0x4b78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007569e9; }  /* 0075652c JLE 0x7569e9 */
    s3_instruction(c, 0x00756532u, 3u, 0x30463bull, 0x0ull);
    {   /* 00756532 CMP EAX,dword ptr [ESI + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756535u, 6u, 0x10b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00756646; }  /* 00756535 JLE 0x756646 */
    s3_instruction(c, 0x0075653bu, 5u, 0x4a9e9ull, 0x0ull);
    goto L_007569e9;  /* 0075653b JMP 0x7569e9 */
L_00756540: ;
    s3_instruction(c, 0x00756540u, 3u, 0x205e39ull, 0x0ull);
    {   /* 00756540 CMP dword ptr [ESI + 0x20],EBX */
        uint32_t ad_ = (c->r[6] + 0x20u);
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
    s3_instruction(c, 0x00756543u, 2u, 0x66aull, 0x0ull);
    {   /* 00756543 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756545u, 1u, 0x5full, 0x0ull);
    {   /* 00756545 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00756546u, 5u, 0x35068ull, 0x0ull);
    {   /* 00756546 PUSH 0x350 */
        uint32_t v_ = 0x350u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075654bu, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075656a; }  /* 0075654b JNE 0x75656a */
    s3_instruction(c, 0x0075654du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0075654d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756550u, 1u, 0x50ull, 0x0ull);
    {   /* 00756550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756551u, 5u, 0x482afe8ull, 0x0ull);
    {   /* 00756551 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756556u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756556u);
    s3_instruction(c, 0x00756556u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756556 MOV ECX,EAX */
    s3_instruction(c, 0x00756558u, 5u, 0xffcafef8e8ull, 0x0ull);
    {   /* 00756558 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75655du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075655du);
    s3_instruction(c, 0x0075655du, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0075655d MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x00756564u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00756564 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00756568u, 2u, 0x58ebull, 0x0ull);
    goto L_007565c2;  /* 00756568 JMP 0x7565c2 */
L_0075656a: ;
    s3_instruction(c, 0x0075656au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0075656a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0075656du, 1u, 0x50ull, 0x0ull);
    {   /* 0075656d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075656eu, 5u, 0x48292e8ull, 0x0ull);
    {   /* 0075656e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756573u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756573u);
    s3_instruction(c, 0x00756573u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756573 MOV ECX,EAX */
    s3_instruction(c, 0x00756575u, 5u, 0xffcafedbe8ull, 0x0ull);
    {   /* 00756575 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75657au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075657au);
    s3_instruction(c, 0x0075657au, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0075657a MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0075657du, 7u, 0x2ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0075657d MOV dword ptr [EBP + -0x14],0x2 */
    s3_instruction(c, 0x00756584u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00756584 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00756587u, 5u, 0x154b68ull, 0x0ull);
    {   /* 00756587 PUSH 0x154b */
        uint32_t v_ = 0x154bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075658cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075658c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075658du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0075658d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00756590u, 5u, 0x48270e8ull, 0x0ull);
    {   /* 00756590 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756595u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756595u);
    s3_instruction(c, 0x00756595u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756595 MOV ECX,EAX */
    s3_instruction(c, 0x00756597u, 5u, 0xffcafeb9e8ull, 0x0ull);
    {   /* 00756597 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75659cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075659cu);
    s3_instruction(c, 0x0075659cu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0075659c MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0075659fu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0075659f PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007565a2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007565a2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007565a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007565a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007565a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007565a6 MOV ECX,EAX */
    s3_instruction(c, 0x007565a8u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007565a8 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007565afu, 5u, 0xffd1d1a8e8ull, 0x0ull);
    {   /* 007565af CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x7565b4u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x007565b4u);
    s3_instruction(c, 0x007565b4u, 7u, 0xeec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xeu));  /* 007565b4 MOV dword ptr [EBP + -0x14],0xe */
    s3_instruction(c, 0x007565bbu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 007565bb MOV dword ptr [EBP + -0x4],0x8 */
L_007565c2: ;
    s3_instruction(c, 0x007565c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007565c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007565c3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007565c3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007565c6u, 5u, 0xffcc1bfee8ull, 0x0ull);
    {   /* 007565c6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7565cbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007565cbu);
    s3_instruction(c, 0x007565cbu, 4u, 0x8ec45f6ull, 0x0ull);
    {   /* 007565cb TEST byte ptr [EBP + -0x14],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007565cfu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007565cf MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007565d6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007565e4; }  /* 007565d6 JE 0x7565e4 */
    s3_instruction(c, 0x007565d8u, 4u, 0xf7ec6583ull, 0x0ull);
    {   /* 007565d8 AND dword ptr [EBP + -0x14],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007565dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007565dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007565dfu, 5u, 0xffcafcfbe8ull, 0x0ull);
    {   /* 007565df CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7565e4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007565e4u);
L_007565e4: ;
    s3_instruction(c, 0x007565e4u, 4u, 0x4ec45f6ull, 0x0ull);
    {   /* 007565e4 TEST byte ptr [EBP + -0x14],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007565e8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007565e8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007565ebu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007565f9; }  /* 007565eb JE 0x7565f9 */
    s3_instruction(c, 0x007565edu, 4u, 0xfbec6583ull, 0x0ull);
    {   /* 007565ed AND dword ptr [EBP + -0x14],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007565f1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007565f1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007565f4u, 5u, 0xffcafce6e8ull, 0x0ull);
    {   /* 007565f4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7565f9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007565f9u);
L_007565f9: ;
    s3_instruction(c, 0x007565f9u, 4u, 0x2ec45f6ull, 0x0ull);
    {   /* 007565f9 TEST byte ptr [EBP + -0x14],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007565fdu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 007565fd MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00756604u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756612; }  /* 00756604 JE 0x756612 */
    s3_instruction(c, 0x00756606u, 4u, 0xfdec6583ull, 0x0ull);
    {   /* 00756606 AND dword ptr [EBP + -0x14],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075660au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0075660a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0075660du, 5u, 0xffcafccde8ull, 0x0ull);
    {   /* 0075660d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756612u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756612u);
L_00756612: ;
    s3_instruction(c, 0x00756612u, 4u, 0x1ec45f6ull, 0x0ull);
    {   /* 00756612 TEST byte ptr [EBP + -0x14],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756616u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00756616 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00756619u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756623; }  /* 00756619 JE 0x756623 */
    s3_instruction(c, 0x0075661bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0075661b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0075661eu, 5u, 0xffcafcbce8ull, 0x0ull);
    {   /* 0075661e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756623u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756623u);
L_00756623: ;
    s3_instruction(c, 0x00756623u, 1u, 0x53ull, 0x0ull);
    {   /* 00756623 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756624u, 1u, 0x53ull, 0x0ull);
    {   /* 00756624 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756625u, 1u, 0x53ull, 0x0ull);
    {   /* 00756625 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756626u, 1u, 0x53ull, 0x0ull);
    {   /* 00756626 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756627u, 1u, 0x51ull, 0x0ull);
    {   /* 00756627 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756628u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00756628 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075662bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0075662b MOV ECX,ESP */
    s3_instruction(c, 0x0075662du, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0075662d MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00756630u, 1u, 0x50ull, 0x0ull);
    {   /* 00756630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756631u, 5u, 0xffcd1bdbe8ull, 0x0ull);
    {   /* 00756631 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x756636u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00756636u);
    s3_instruction(c, 0x00756636u, 5u, 0x23c5c2e8ull, 0x0ull);
    {   /* 00756636 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x75663bu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0075663bu);
    s3_instruction(c, 0x0075663bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0075663b ADD ESP,0x14 */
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
    s3_instruction(c, 0x0075663eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0075663e CMP EAX,EDI */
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
    s3_instruction(c, 0x00756640u, 6u, 0x3a3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007569e9; }  /* 00756640 JNE 0x7569e9 */
L_00756646: ;
    s3_instruction(c, 0x00756646u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00756646 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756649u, 2u, 0xc33bull, 0x0ull);
    {   /* 00756649 CMP EAX,EBX */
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
    s3_instruction(c, 0x0075664bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756650; }  /* 0075664b JNE 0x756650 */
    s3_instruction(c, 0x0075664du, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0075664d MOV EAX,dword ptr [ESI + 0x18] */
L_00756650: ;
    s3_instruction(c, 0x00756650u, 3u, 0xdc6df7ull, 0x0ull);
    imul32(c, (uint32_t)(rd32((c->r[5] + 0xffffffdcu))));  /* 00756650 IMUL dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00756653u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00756653 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00756659u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00756659 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0075665cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0075665c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0075665fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075665f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756660u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00756660 MOV EDI,EDX */
    s3_instruction(c, 0x00756662u, 5u, 0xffccf6a4e8ull, 0x0ull);
    {   /* 00756662 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x756667u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00756667u);
    s3_instruction(c, 0x00756667u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00756667 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0075666au, 6u, 0xadb0ffull, 0x0ull);
    {   /* 0075666a PUSH dword ptr [EAX + 0xad] */
        uint32_t v_ = rd32((c->r[0] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756670u, 5u, 0xa505ull, 0x0ull);
    {   /* 00756670 ADD EAX,0xa5 */
        uint32_t a_ = c->r[0], b_ = 0xa5u;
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
    s3_instruction(c, 0x00756675u, 1u, 0x50ull, 0x0ull);
    {   /* 00756675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756676u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00756676 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0075667au, 5u, 0xffcbfee4e8ull, 0x0ull);
    {   /* 0075667a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x75667fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0075667fu);
    s3_instruction(c, 0x0075667fu, 3u, 0xc85d39ull, 0x0ull);
    {   /* 0075667f CMP dword ptr [EBP + -0x38],EBX */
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
    s3_instruction(c, 0x00756682u, 1u, 0x59ull, 0x0ull);
    {   /* 00756682 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756683u, 1u, 0x59ull, 0x0ull);
    {   /* 00756683 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756684u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00756684 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00756687u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756687 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0075668au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756695; }  /* 0075668a JE 0x756695 */
    s3_instruction(c, 0x0075668cu, 1u, 0x53ull, 0x0ull);
    {   /* 0075668c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075668du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0075668d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00756690u, 5u, 0xffcd25afe8ull, 0x0ull);
    {   /* 00756690 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x756695u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00756695u);
L_00756695: ;
    s3_instruction(c, 0x00756695u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00756695 CMP EDI,EBX */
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
    s3_instruction(c, 0x00756697u, 2u, 0x1e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007566b7; }  /* 00756697 JL 0x7566b7 */
    s3_instruction(c, 0x00756699u, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007566a0; }  /* 00756699 JG 0x7566a0 */
    s3_instruction(c, 0x0075669bu, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 0075669b CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x0075669eu, 2u, 0x1776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007566b7; }  /* 0075669e JBE 0x7566b7 */
L_007566a0: ;
    s3_instruction(c, 0x007566a0u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 007566a0 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007566a3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007566a3 CDQ */
    s3_instruction(c, 0x007566a4u, 2u, 0xd73bull, 0x0ull);
    {   /* 007566a4 CMP EDX,EDI */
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
    s3_instruction(c, 0x007566a6u, 6u, 0x2988f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00756944; }  /* 007566a6 JG 0x756944 */
    s3_instruction(c, 0x007566acu, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007566b7; }  /* 007566ac JL 0x7566b7 */
    s3_instruction(c, 0x007566aeu, 3u, 0xcc453bull, 0x0ull);
    {   /* 007566ae CMP EAX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007566b1u, 6u, 0x28d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00756944; }  /* 007566b1 JAE 0x756944 */
L_007566b7: ;
    s3_instruction(c, 0x007566b7u, 1u, 0x53ull, 0x0ull);
    {   /* 007566b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007566b8u, 1u, 0x53ull, 0x0ull);
    {   /* 007566b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007566b9u, 1u, 0x53ull, 0x0ull);
    {   /* 007566b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007566bau, 1u, 0x53ull, 0x0ull);
    {   /* 007566ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007566bbu, 1u, 0x51ull, 0x0ull);
    {   /* 007566bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007566bcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007566bc MOV EAX,ESP */
    s3_instruction(c, 0x007566beu, 3u, 0xb86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[4]));  /* 007566be MOV dword ptr [EBP + -0x48],ESP */
    s3_instruction(c, 0x007566c1u, 5u, 0x15df68ull, 0x0ull);
    {   /* 007566c1 PUSH 0x15df */
        uint32_t v_ = 0x15dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007566c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007566c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007566c7u, 5u, 0x48139e8ull, 0x0ull);
    {   /* 007566c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7566ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007566ccu);
    s3_instruction(c, 0x007566ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007566cc MOV ECX,EAX */
    s3_instruction(c, 0x007566ceu, 5u, 0xffcafd82e8ull, 0x0ull);
    {   /* 007566ce CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7566d3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007566d3u);
    s3_instruction(c, 0x007566d3u, 5u, 0x23c305e8ull, 0x0ull);
    {   /* 007566d3 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7566d8u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007566d8u);
    s3_instruction(c, 0x007566d8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007566d8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007566dbu, 5u, 0x309e9ull, 0x0ull);
    goto L_007569e9;  /* 007566db JMP 0x7569e9 */
L_007566e0: ;
    s3_instruction(c, 0x007566e0u, 3u, 0x1c5e39ull, 0x0ull);
    {   /* 007566e0 CMP dword ptr [ESI + 0x1c],EBX */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x007566e3u, 6u, 0x25b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00756944; }  /* 007566e3 JE 0x756944 */
    s3_instruction(c, 0x007566e9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007566e9 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007566ecu, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 007566ec MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x007566f3u, 5u, 0x41c3f0bfull, 0x0ull);
    c->r[7] = 0x41c3f0u;  /* 007566f3 MOV EDI,0x41c3f0 */
L_007566f8: ;
    s3_instruction(c, 0x007566f8u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007566f8 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007566feu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007566fe LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00756701u, 1u, 0x50ull, 0x0ull);
    {   /* 00756701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756702u, 5u, 0xffccf604e8ull, 0x0ull);
    {   /* 00756702 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x756707u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00756707u);
    s3_instruction(c, 0x00756707u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00756707 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0075670au, 6u, 0x457808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x457u));  /* 0075670a MOV EAX,dword ptr [EAX + 0x457] */
    s3_instruction(c, 0x00756710u, 2u, 0xc33bull, 0x0ull);
    {   /* 00756710 CMP EAX,EBX */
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
    s3_instruction(c, 0x00756712u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756718; }  /* 00756712 JNE 0x756718 */
    s3_instruction(c, 0x00756714u, 2u, 0xc033ull, 0x0ull);
    {   /* 00756714 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756716u, 2u, 0x3ebull, 0x0ull);
    goto L_0075671b;  /* 00756716 JMP 0x75671b */
L_00756718: ;
    s3_instruction(c, 0x00756718u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00756718 MOV EAX,dword ptr [EAX + -0x4] */
L_0075671b: ;
    s3_instruction(c, 0x0075671bu, 1u, 0x48ull, 0x0ull);
    {   /* 0075671b DEC EAX */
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
    s3_instruction(c, 0x0075671cu, 3u, 0xe44539ull, 0x0ull);
    {   /* 0075671c CMP dword ptr [EBP + -0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0075671fu, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 0075671f SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00756723u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00756723 CMP dword ptr [EBP + -0x38],EBX */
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
    s3_instruction(c, 0x00756726u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756734; }  /* 00756726 JE 0x756734 */
    s3_instruction(c, 0x00756728u, 1u, 0x53ull, 0x0ull);
    {   /* 00756728 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756729u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00756729 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0075672cu, 5u, 0xffcd2513e8ull, 0x0ull);
    {   /* 0075672c CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x756731u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00756731u);
    s3_instruction(c, 0x00756731u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00756731 MOV dword ptr [EBP + -0x38],EBX */
L_00756734: ;
    s3_instruction(c, 0x00756734u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 00756734 CMP byte ptr [EBP + -0xd],BL */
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
    s3_instruction(c, 0x00756737u, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007567ae; }  /* 00756737 JE 0x7567ae */
    s3_instruction(c, 0x00756739u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00756739 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0075673fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0075673f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00756742u, 1u, 0x50ull, 0x0ull);
    {   /* 00756742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756743u, 5u, 0xffccf5c3e8ull, 0x0ull);
    {   /* 00756743 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x756748u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00756748u);
    s3_instruction(c, 0x00756748u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00756748 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075674bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0075674b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0075674eu, 2u, 0x46aull, 0x0ull);
    {   /* 0075674e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756750u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00756750 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00756753u, 1u, 0x51ull, 0x0ull);
    {   /* 00756753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756754u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756754 MOV ECX,EAX */
    s3_instruction(c, 0x00756756u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00756756 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0075675au, 5u, 0xffcd1b98e8ull, 0x0ull);
    {   /* 0075675a CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x75675fu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0075675fu);
    s3_instruction(c, 0x0075675fu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 0075675f CMP dword ptr [EBP + -0x30],EBX */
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
    s3_instruction(c, 0x00756762u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00756762 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00756766u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756774; }  /* 00756766 JE 0x756774 */
    s3_instruction(c, 0x00756768u, 1u, 0x53ull, 0x0ull);
    {   /* 00756768 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756769u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00756769 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0075676cu, 5u, 0xffcd24d3e8ull, 0x0ull);
    {   /* 0075676c CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x756771u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00756771u);
    s3_instruction(c, 0x00756771u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00756771 MOV dword ptr [EBP + -0x30],EBX */
L_00756774: ;
    s3_instruction(c, 0x00756774u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00756774 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756777u, 2u, 0xc33bull, 0x0ull);
    {   /* 00756777 CMP EAX,EBX */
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
    s3_instruction(c, 0x00756779u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756792; }  /* 00756779 JE 0x756792 */
    s3_instruction(c, 0x0075677bu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 0075677b LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0075677eu, 5u, 0xffcd1fbae8ull, 0x0ull);
    {   /* 0075677e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x756783u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00756783u);
    s3_instruction(c, 0x00756783u, 2u, 0xc73bull, 0x0ull);
    {   /* 00756783 CMP EAX,EDI */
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
    s3_instruction(c, 0x00756785u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756792; }  /* 00756785 JNE 0x756792 */
    s3_instruction(c, 0x00756787u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00756787 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0075678au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0075678a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0075678cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0075678c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x75678fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075678fu);
    s3_instruction(c, 0x0075678fu, 3u, 0xec4501ull, 0x0ull);
    {   /* 0075678f ADD dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
L_00756792: ;
    s3_instruction(c, 0x00756792u, 3u, 0xc05d39ull, 0x0ull);
    {   /* 00756792 CMP dword ptr [EBP + -0x40],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x00756795u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756795 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00756798u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007567a6; }  /* 00756798 JE 0x7567a6 */
    s3_instruction(c, 0x0075679au, 1u, 0x53ull, 0x0ull);
    {   /* 0075679a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075679bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0075679b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0075679eu, 5u, 0xffcd22ade8ull, 0x0ull);
    {   /* 0075679e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7567a3u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007567a3u);
    s3_instruction(c, 0x007567a3u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 007567a3 MOV dword ptr [EBP + -0x40],EBX */
L_007567a6: ;
    s3_instruction(c, 0x007567a6u, 3u, 0xe445ffull, 0x0ull);
    {   /* 007567a6 INC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x007567a9u, 5u, 0xffffff4ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007566f8;  /* 007567a9 JMP 0x7566f8 */
L_007567ae: ;
    s3_instruction(c, 0x007567aeu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007567ae MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007567b4u, 1u, 0x57ull, 0x0ull);
    {   /* 007567b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567b5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007567b5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007567b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007567b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567b9u, 5u, 0xffe78e80e8ull, 0x0ull);
    {   /* 007567b9 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x7567beu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x007567beu);
    s3_instruction(c, 0x007567beu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007567be MOV EDI,EAX */
    s3_instruction(c, 0x007567c0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007567c0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007567c3u, 5u, 0x154c68ull, 0x0ull);
    {   /* 007567c3 PUSH 0x154c */
        uint32_t v_ = 0x154cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007567c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567c9u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007567c9 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007567cdu, 5u, 0x48033e8ull, 0x0ull);
    {   /* 007567cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7567d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007567d2u);
    s3_instruction(c, 0x007567d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007567d2 MOV ECX,EAX */
    s3_instruction(c, 0x007567d4u, 5u, 0xffcafc7ce8ull, 0x0ull);
    {   /* 007567d4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7567d9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007567d9u);
    s3_instruction(c, 0x007567d9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007567d9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007567dbu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007567db MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007567deu, 2u, 0x37ffull, 0x0ull);
    {   /* 007567de PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567e0u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007567e0 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007567e4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007567e4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007567e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567e8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007567e8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007567ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007567eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567ecu, 5u, 0xffcef35ae8ull, 0x0ull);
    {   /* 007567ec CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7567f1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007567f1u);
    s3_instruction(c, 0x007567f1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007567f1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007567f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007567f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007567f5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007567f5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007567f8u, 5u, 0xffcc19cce8ull, 0x0ull);
    {   /* 007567f8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7567fdu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007567fdu);
    s3_instruction(c, 0x007567fdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007567fd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00756800u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00756800 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00756804u, 5u, 0xffcafad6e8ull, 0x0ull);
    {   /* 00756804 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756809u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756809u);
    s3_instruction(c, 0x00756809u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00756809 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0075680cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0075680c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00756810u, 5u, 0xffcafacae8ull, 0x0ull);
    {   /* 00756810 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756815u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756815u);
    s3_instruction(c, 0x00756815u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00756815 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756818u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756818 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0075681bu, 5u, 0xffcafabfe8ull, 0x0ull);
    {   /* 0075681b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756820u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756820u);
    s3_instruction(c, 0x00756820u, 3u, 0x205e39ull, 0x0ull);
    {   /* 00756820 CMP dword ptr [ESI + 0x20],EBX */
        uint32_t ad_ = (c->r[6] + 0x20u);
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
    s3_instruction(c, 0x00756823u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756871; }  /* 00756823 JE 0x756871 */
    s3_instruction(c, 0x00756825u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00756825 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756828u, 5u, 0x154b68ull, 0x0ull);
    {   /* 00756828 PUSH 0x154b */
        uint32_t v_ = 0x154bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075682du, 1u, 0x50ull, 0x0ull);
    {   /* 0075682d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075682eu, 5u, 0x47fd2e8ull, 0x0ull);
    {   /* 0075682e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756833u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756833u);
    s3_instruction(c, 0x00756833u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756833 MOV ECX,EAX */
    s3_instruction(c, 0x00756835u, 5u, 0xffcafc1be8ull, 0x0ull);
    {   /* 00756835 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x75683au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0075683au);
    s3_instruction(c, 0x0075683au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0075683a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075683du, 1u, 0x51ull, 0x0ull);
    {   /* 0075683d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075683eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0075683e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756841u, 1u, 0x51ull, 0x0ull);
    {   /* 00756841 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756842u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756842 MOV ECX,EAX */
    s3_instruction(c, 0x00756844u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00756844 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00756848u, 5u, 0xffd1cf0fe8ull, 0x0ull);
    {   /* 00756848 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x75684du);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x0075684du);
    s3_instruction(c, 0x0075684du, 1u, 0x50ull, 0x0ull);
    {   /* 0075684d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075684eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0075684e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00756851u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00756851 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00756855u, 5u, 0xffcc196fe8ull, 0x0ull);
    {   /* 00756855 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x75685au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0075685au);
    s3_instruction(c, 0x0075685au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0075685a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0075685du, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0075685d MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00756861u, 5u, 0xffcafa79e8ull, 0x0ull);
    {   /* 00756861 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756866u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756866u);
    s3_instruction(c, 0x00756866u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00756866 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756869u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756869 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0075686cu, 5u, 0xffcafa6ee8ull, 0x0ull);
    {   /* 0075686c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756871u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756871u);
L_00756871: ;
    s3_instruction(c, 0x00756871u, 1u, 0x53ull, 0x0ull);
    {   /* 00756871 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756872u, 1u, 0x53ull, 0x0ull);
    {   /* 00756872 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756873u, 1u, 0x53ull, 0x0ull);
    {   /* 00756873 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756874u, 1u, 0x53ull, 0x0ull);
    {   /* 00756874 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756875u, 1u, 0x51ull, 0x0ull);
    {   /* 00756875 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756876u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00756876 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00756879u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00756879 MOV ECX,ESP */
    s3_instruction(c, 0x0075687bu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 0075687b MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x0075687eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075687e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075687fu, 5u, 0xffcd198de8ull, 0x0ull);
    {   /* 0075687f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x756884u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00756884u);
    s3_instruction(c, 0x00756884u, 5u, 0x23c374e8ull, 0x0ull);
    {   /* 00756884 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x756889u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00756889u);
    s3_instruction(c, 0x00756889u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756889 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0075688cu, 3u, 0x6f883ull, 0x0ull);
    {   /* 0075688c CMP EAX,0x6 */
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
    s3_instruction(c, 0x0075688fu, 6u, 0x154850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007569e9; }  /* 0075688f JNE 0x7569e9 */
    s3_instruction(c, 0x00756895u, 3u, 0x1c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 00756895 MOV EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00756898u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00756898 CMP EDI,EBX */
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
    s3_instruction(c, 0x0075689au, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007568a5; }  /* 0075689a JLE 0x7568a5 */
    s3_instruction(c, 0x0075689cu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0075689c CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x0075689fu, 6u, 0x9f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00756944; }  /* 0075689f JGE 0x756944 */
L_007568a5: ;
    s3_instruction(c, 0x007568a5u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a6u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a7u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a8u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007568a9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007568acu, 5u, 0x41c3f068ull, 0x0ull);
    {   /* 007568ac PUSH 0x41c3f0 */
        uint32_t v_ = 0x41c3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007568b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568b2u, 5u, 0xffcd1b41e8ull, 0x0ull);
    {   /* 007568b2 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568b7u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007568b7u);
    s3_instruction(c, 0x007568b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007568b7 MOV ECX,EAX */
    s3_instruction(c, 0x007568b9u, 5u, 0xffe78d80e8ull, 0x0ull);
    {   /* 007568b9 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x7568beu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x007568beu);
    s3_instruction(c, 0x007568beu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007568be MOV ESI,EAX */
    s3_instruction(c, 0x007568c0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007568c0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007568c3u, 5u, 0x153968ull, 0x0ull);
    {   /* 007568c3 PUSH 0x1539 */
        uint32_t v_ = 0x1539u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007568c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568c9u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007568c9 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007568cdu, 5u, 0x47f33e8ull, 0x0ull);
    {   /* 007568cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007568d2u);
    s3_instruction(c, 0x007568d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007568d2 MOV ECX,EAX */
    s3_instruction(c, 0x007568d4u, 5u, 0xffcafb7ce8ull, 0x0ull);
    {   /* 007568d4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568d9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007568d9u);
    s3_instruction(c, 0x007568d9u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 007568d9 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x007568dcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007568dc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007568dfu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007568df MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007568e3u, 5u, 0xffd533f6e8ull, 0x0ull);
    {   /* 007568e3 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x7568e8u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x007568e8u);
    s3_instruction(c, 0x007568e8u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 007568e8 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x007568ebu, 2u, 0x36ffull, 0x0ull);
    {   /* 007568eb PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568edu, 3u, 0xec7d2bull, 0x0ull);
    {   /* 007568ed SUB EDI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x007568f0u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 007568f0 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007568f3u, 1u, 0x57ull, 0x0ull);
    {   /* 007568f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568f4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007568f4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007568f8u, 5u, 0xffcd1929e8ull, 0x0ull);
    {   /* 007568f8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568fdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007568fdu);
    s3_instruction(c, 0x007568fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007568fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568feu, 3u, 0xc875ffull, 0x0ull);
    {   /* 007568fe PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756901u, 5u, 0xffcef245e8ull, 0x0ull);
    {   /* 00756901 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x756906u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00756906u);
    s3_instruction(c, 0x00756906u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00756906 ADD ESP,0xc */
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
    s3_instruction(c, 0x00756909u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00756909 MOV ECX,ESP */
    s3_instruction(c, 0x0075690bu, 3u, 0xb86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[4]));  /* 0075690b MOV dword ptr [EBP + -0x48],ESP */
    s3_instruction(c, 0x0075690eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075690e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075690fu, 5u, 0xffcd18fde8ull, 0x0ull);
    {   /* 0075690f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x756914u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00756914u);
    s3_instruction(c, 0x00756914u, 5u, 0x23c0c4e8ull, 0x0ull);
    {   /* 00756914 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x756919u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00756919u);
    s3_instruction(c, 0x00756919u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756919 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0075691cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0075691c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0075691fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0075691f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00756923u, 5u, 0xffcaf9b7e8ull, 0x0ull);
    {   /* 00756923 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756928u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756928u);
    s3_instruction(c, 0x00756928u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00756928 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0075692bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0075692b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0075692fu, 5u, 0xffcaf9abe8ull, 0x0ull);
    {   /* 0075692f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756934u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756934u);
    s3_instruction(c, 0x00756934u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00756934 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00756937u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756937 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0075693au, 5u, 0xffcaf9a0e8ull, 0x0ull);
    {   /* 0075693a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x75693fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0075693fu);
    s3_instruction(c, 0x0075693fu, 5u, 0xa5e9ull, 0x0ull);
    goto L_007569e9;  /* 0075693f JMP 0x7569e9 */
L_00756944: ;
    s3_instruction(c, 0x00756944u, 2u, 0x3d6aull, 0x0ull);
    {   /* 00756944 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756946u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756946 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756949u, 5u, 0xfff96080e8ull, 0x0ull);
    {   /* 00756949 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x75694eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0075694eu);
    s3_instruction(c, 0x0075694eu, 1u, 0x53ull, 0x0ull);
    {   /* 0075694e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075694fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0075694f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756952u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00756952 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00756956u, 5u, 0xffcafbeee8ull, 0x0ull);
    {   /* 00756956 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x75695bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0075695bu);
    s3_instruction(c, 0x0075695bu, 3u, 0xb85d39ull, 0x0ull);
    {   /* 0075695b CMP dword ptr [EBP + -0x48],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x0075695eu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0075695e MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756961u, 6u, 0xf0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xf0u));  /* 00756961 MOV EAX,dword ptr [EDI + 0xf0] */
    s3_instruction(c, 0x00756967u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756972; }  /* 00756967 JE 0x756972 */
    s3_instruction(c, 0x00756969u, 6u, 0xcc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xccu));  /* 00756969 MOV ECX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x0075696fu, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 0075696f MOV EAX,dword ptr [ECX + EAX*0x4] */
L_00756972: ;
    s3_instruction(c, 0x00756972u, 1u, 0x50ull, 0x0ull);
    {   /* 00756972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756973u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756973 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756976u, 5u, 0xffcd15f9e8ull, 0x0ull);
    {   /* 00756976 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x75697bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0075697bu);
    s3_instruction(c, 0x0075697bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075697b MOV ECX,ESI */
    s3_instruction(c, 0x0075697du, 5u, 0xffcd1dbbe8ull, 0x0ull);
    {   /* 0075697d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x756982u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00756982u);
    s3_instruction(c, 0x00756982u, 1u, 0x50ull, 0x0ull);
    {   /* 00756982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756983u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756983 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756986u, 5u, 0xffcafc1be8ull, 0x0ull);
    {   /* 00756986 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x75698bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0075698bu);
    s3_instruction(c, 0x0075698bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0075698b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075698eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0075698e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756991u, 5u, 0xffcd15dee8ull, 0x0ull);
    {   /* 00756991 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x756996u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00756996u);
    s3_instruction(c, 0x00756996u, 3u, 0x1876ffull, 0x0ull);
    {   /* 00756996 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756999u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756999 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0075699cu, 5u, 0xffcafc05e8ull, 0x0ull);
    {   /* 0075699c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7569a1u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007569a1u);
    s3_instruction(c, 0x007569a1u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007569a1 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007569a7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007569a7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007569aau, 1u, 0x50ull, 0x0ull);
    {   /* 007569aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007569abu, 5u, 0xffd3f9cbe8ull, 0x0ull);
    {   /* 007569ab CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7569b0u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007569b0u);
    s3_instruction(c, 0x007569b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007569b0 MOV ECX,ESI */
    s3_instruction(c, 0x007569b2u, 10u, 0x1000000fc87c7ull, 0x0ull);
    wr32((c->r[7] + 0xfcu), (uint32_t)(0x1u));  /* 007569b2 MOV dword ptr [EDI + 0xfc],0x1 */
    s3_instruction(c, 0x007569bcu, 5u, 0xffcd1d7ce8ull, 0x0ull);
    {   /* 007569bc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7569c1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007569c1u);
    s3_instruction(c, 0x007569c1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007569c1 CDQ */
    s3_instruction(c, 0x007569c2u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 007569c2 MOV ECX,0xf4240 */
    s3_instruction(c, 0x007569c7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7569c7u);  /* 007569c7 IDIV ECX */
    s3_instruction(c, 0x007569c9u, 6u, 0xd88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd8u);  /* 007569c9 LEA ECX,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x007569cfu, 1u, 0x51ull, 0x0ull);
    {   /* 007569cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007569d0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007569d0 MOV ECX,EDI */
    s3_instruction(c, 0x007569d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007569d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007569d3u, 6u, 0xf88789ull, 0x0ull);
    wr32((c->r[7] + 0xf8u), (uint32_t)(c->r[0]));  /* 007569d3 MOV dword ptr [EDI + 0xf8],EAX */
    s3_instruction(c, 0x007569d9u, 5u, 0xffffda17e8ull, 0x0ull);
    {   /* 007569d9 CALL 0x7543f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7569deu);
        recomp_call(c, 0x7543f5u);
    }
    s3_verify_return(c, 0x007569deu);
    s3_instruction(c, 0x007569deu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007569de LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007569e1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007569e1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007569e4u, 5u, 0xffcd2308e8ull, 0x0ull);
    {   /* 007569e4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7569e9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007569e9u);
L_007569e9: ;
    s3_instruction(c, 0x007569e9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007569e9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007569edu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007569ed LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007569f0u, 5u, 0xffcaf8eae8ull, 0x0ull);
    {   /* 007569f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7569f5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007569f5u);
L_007569f5: ;
    s3_instruction(c, 0x007569f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007569f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007569f8u, 1u, 0x5full, 0x0ull);
    {   /* 007569f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007569f9u, 1u, 0x5eull, 0x0ull);
    {   /* 007569f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007569fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007569fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00756a01u, 1u, 0x5bull, 0x0ull);
    {   /* 00756a01 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00756a02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00756a02 LEAVE */
    s3_instruction(c, 0x00756a03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00756a03 RET */
}
void fn_00756a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00756a04u, 5u, 0xab38c4b8ull, 0x0ull);
    c->r[0] = 0xab38c4u;  /* 00756a04 MOV EAX,0xab38c4 */
    s3_instruction(c, 0x00756a09u, 5u, 0x30a18ae8ull, 0x0ull);
    {   /* 00756a09 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x756a0eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00756a0eu);
    s3_instruction(c, 0x00756a0eu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00756a0e SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00756a11u, 1u, 0x53ull, 0x0ull);
    {   /* 00756a11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756a12u, 1u, 0x56ull, 0x0ull);
    {   /* 00756a12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756a13u, 1u, 0x57ull, 0x0ull);
    {   /* 00756a13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756a14u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00756a14 MOV EDI,ECX */
    s3_instruction(c, 0x00756a16u, 6u, 0xf4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xf4u));  /* 00756a16 MOV EAX,dword ptr [EDI + 0xf4] */
    s3_instruction(c, 0x00756a1cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00756a1c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756a1eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00756a1e CMP EAX,EBX */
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
    s3_instruction(c, 0x00756a20u, 6u, 0x1f38c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00756c19; }  /* 00756a20 JL 0x756c19 */
    s3_instruction(c, 0x00756a26u, 6u, 0xd48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xd4u));  /* 00756a26 MOV ECX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x00756a2cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00756a2c CMP ECX,EBX */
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
    s3_instruction(c, 0x00756a2eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756a34; }  /* 00756a2e JNE 0x756a34 */
    s3_instruction(c, 0x00756a30u, 2u, 0xc933ull, 0x0ull);
    {   /* 00756a30 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756a32u, 2u, 0x3ebull, 0x0ull);
    goto L_00756a37;  /* 00756a32 JMP 0x756a37 */
L_00756a34: ;
    s3_instruction(c, 0x00756a34u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00756a34 MOV ECX,dword ptr [ECX + -0x4] */
L_00756a37: ;
    s3_instruction(c, 0x00756a37u, 2u, 0xc13bull, 0x0ull);
    {   /* 00756a37 CMP EAX,ECX */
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
    s3_instruction(c, 0x00756a39u, 6u, 0x1da830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00756c19; }  /* 00756a39 JAE 0x756c19 */
    s3_instruction(c, 0x00756a3fu, 6u, 0xfc9f39ull, 0x0ull);
    {   /* 00756a3f CMP dword ptr [EDI + 0xfc],EBX */
        uint32_t ad_ = (c->r[7] + 0xfcu);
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
    s3_instruction(c, 0x00756a45u, 6u, 0x1ce850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00756c19; }  /* 00756a45 JNE 0x756c19 */
    s3_instruction(c, 0x00756a4bu, 6u, 0xd48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xd4u));  /* 00756a4b MOV ECX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x00756a51u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00756a51 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00756a54u, 3u, 0xc1348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 8u);  /* 00756a54 LEA ESI,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x00756a57u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 00756a57 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00756a5au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00756a5a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00756a5du, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00756a5d MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00756a60u, 5u, 0xffcd1e4ae8ull, 0x0ull);
    {   /* 00756a60 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x756a65u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00756a65u);
    s3_instruction(c, 0x00756a65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00756a65 MOV ECX,ESI */
    s3_instruction(c, 0x00756a67u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00756a67 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00756a6au, 5u, 0xffcd1ccee8ull, 0x0ull);
    {   /* 00756a6a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x756a6fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00756a6fu);
    s3_instruction(c, 0x00756a6fu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00756a6f MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00756a72u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00756a72 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00756a75u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00756a75 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00756a78u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00756a78 CDQ */
    s3_instruction(c, 0x00756a79u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00756a79 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00756a7eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x756a7eu);  /* 00756a7e IDIV ECX */
    s3_instruction(c, 0x00756a80u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00756a80 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00756a83u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00756a83 CMP ECX,EBX */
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
    s3_instruction(c, 0x00756a85u, 3u, 0x34768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x34u));  /* 00756a85 MOV ESI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00756a88u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 00756a88 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x00756a8fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00756a8f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00756a92u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756ad2; }  /* 00756a92 JE 0x756ad2 */
    s3_instruction(c, 0x00756a94u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00756a94 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00756a96u, 3u, 0x450ffull, 0x0ull);
    {   /* 00756a96 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x756a99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00756a99u);
    s3_instruction(c, 0x00756a99u, 2u, 0xc085ull, 0x0ull);
    {   /* 00756a99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756a9bu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756ad2; }  /* 00756a9b JE 0x756ad2 */
    s3_instruction(c, 0x00756a9du, 1u, 0x53ull, 0x0ull);
    {   /* 00756a9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756a9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00756a9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756a9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00756a9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756aa0u, 1u, 0x53ull, 0x0ull);
    {   /* 00756aa0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756aa1u, 1u, 0x51ull, 0x0ull);
    {   /* 00756aa1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756aa2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756aa2 MOV EAX,ESP */
    s3_instruction(c, 0x00756aa4u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00756aa4 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00756aa7u, 5u, 0xd5868ull, 0x0ull);
    {   /* 00756aa7 PUSH 0xd58 */
        uint32_t v_ = 0xd58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756aacu, 1u, 0x50ull, 0x0ull);
    {   /* 00756aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756aadu, 5u, 0x47d53e8ull, 0x0ull);
    {   /* 00756aad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756ab2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756ab2u);
    s3_instruction(c, 0x00756ab2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756ab2 MOV ECX,EAX */
    s3_instruction(c, 0x00756ab4u, 5u, 0xffcaf99ce8ull, 0x0ull);
    {   /* 00756ab4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756ab9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756ab9u);
    s3_instruction(c, 0x00756ab9u, 5u, 0x23bf1fe8ull, 0x0ull);
    {   /* 00756ab9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x756abeu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00756abeu);
    s3_instruction(c, 0x00756abeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00756abe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756ac2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756ac2 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00756ac5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00756ac5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00756ac8u, 5u, 0xffcd1df4e8ull, 0x0ull);
    {   /* 00756ac8 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x756acdu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00756acdu);
    s3_instruction(c, 0x00756acdu, 5u, 0x147e9ull, 0x0ull);
    goto L_00756c19;  /* 00756acd JMP 0x756c19 */
L_00756ad2: ;
    s3_instruction(c, 0x00756ad2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00756ad2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ad5u, 5u, 0xffcd19e4e8ull, 0x0ull);
    {   /* 00756ad5 CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x756adau);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x00756adau);
    s3_instruction(c, 0x00756adau, 2u, 0xc085ull, 0x0ull);
    {   /* 00756ada TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756adcu, 1u, 0x59ull, 0x0ull);
    {   /* 00756adc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756addu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756b0d; }  /* 00756add JE 0x756b0d */
    s3_instruction(c, 0x00756adfu, 1u, 0x53ull, 0x0ull);
    {   /* 00756adf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ae0u, 1u, 0x53ull, 0x0ull);
    {   /* 00756ae0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ae1u, 1u, 0x53ull, 0x0ull);
    {   /* 00756ae1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ae2u, 1u, 0x53ull, 0x0ull);
    {   /* 00756ae2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ae3u, 1u, 0x51ull, 0x0ull);
    {   /* 00756ae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ae4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756ae4 MOV EAX,ESP */
    s3_instruction(c, 0x00756ae6u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00756ae6 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00756ae9u, 5u, 0x35268ull, 0x0ull);
    {   /* 00756ae9 PUSH 0x352 */
        uint32_t v_ = 0x352u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756aeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00756aee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756aefu, 5u, 0x47d11e8ull, 0x0ull);
    {   /* 00756aef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756af4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756af4u);
    s3_instruction(c, 0x00756af4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756af4 MOV ECX,EAX */
    s3_instruction(c, 0x00756af6u, 5u, 0xffcaf95ae8ull, 0x0ull);
    {   /* 00756af6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756afbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756afbu);
    s3_instruction(c, 0x00756afbu, 5u, 0x23c0fde8ull, 0x0ull);
    {   /* 00756afb CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x756b00u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00756b00u);
    s3_instruction(c, 0x00756b00u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756b00 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00756b03u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00756b03 CMP EAX,0x6 */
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
    s3_instruction(c, 0x00756b06u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756b52; }  /* 00756b06 JE 0x756b52 */
    s3_instruction(c, 0x00756b08u, 5u, 0xfae9ull, 0x0ull);
    goto L_00756c07;  /* 00756b08 JMP 0x756c07 */
L_00756b0d: ;
    s3_instruction(c, 0x00756b0du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00756b0d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756b10u, 5u, 0x35368ull, 0x0ull);
    {   /* 00756b10 PUSH 0x353 */
        uint32_t v_ = 0x353u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00756b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b16u, 5u, 0x47ceae8ull, 0x0ull);
    {   /* 00756b16 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756b1bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756b1bu);
    s3_instruction(c, 0x00756b1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756b1b MOV ECX,EAX */
    s3_instruction(c, 0x00756b1du, 5u, 0xffcaf933e8ull, 0x0ull);
    {   /* 00756b1d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756b22u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756b22u);
    s3_instruction(c, 0x00756b22u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00756b22 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00756b24u, 1u, 0x56ull, 0x0ull);
    {   /* 00756b24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b25u, 1u, 0x56ull, 0x0ull);
    {   /* 00756b25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b26u, 1u, 0x50ull, 0x0ull);
    {   /* 00756b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b27u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00756b27 MOV ECX,EDI */
    s3_instruction(c, 0x00756b29u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00756b29 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00756b2du, 5u, 0x906e8ull, 0x0ull);
    {   /* 00756b2d CALL 0x757438 */
        c->r[4] -= 4; wr32(c->r[4], 0x756b32u);
        CALL_FN(00757438);
    }
    s3_verify_return(c, 0x00756b32u);
    s3_instruction(c, 0x00756b32u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00756b32 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756b35u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00756b35 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00756b38u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756b38 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00756b3bu, 5u, 0xffcaf79fe8ull, 0x0ull);
    {   /* 00756b3b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756b40u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756b40u);
    s3_instruction(c, 0x00756b40u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00756b40 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00756b43u, 6u, 0xbe8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00756c07; }  /* 00756b43 JLE 0x756c07 */
    s3_instruction(c, 0x00756b49u, 3u, 0xec7539ull, 0x0ull);
    {   /* 00756b49 CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00756b4cu, 6u, 0xb58f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00756c07; }  /* 00756b4c JG 0x756c07 */
L_00756b52: ;
    s3_instruction(c, 0x00756b52u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00756b52 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00756b58u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00756b58 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00756b5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00756b5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b5cu, 5u, 0xffccf1aae8ull, 0x0ull);
    {   /* 00756b5c CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x756b61u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00756b61u);
    s3_instruction(c, 0x00756b61u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00756b61 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x00756b64u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00756b64 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00756b67u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756b72; }  /* 00756b67 JE 0x756b72 */
    s3_instruction(c, 0x00756b69u, 1u, 0x53ull, 0x0ull);
    {   /* 00756b69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b6au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00756b6a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00756b6du, 5u, 0xffcd20d2e8ull, 0x0ull);
    {   /* 00756b6d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x756b72u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00756b72u);
L_00756b72: ;
    s3_instruction(c, 0x00756b72u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 00756b72 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00756b75u, 6u, 0x8c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00756c07; }  /* 00756b75 JE 0x756c07 */
    s3_instruction(c, 0x00756b7bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00756b7b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b7eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00756b7e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00756b81u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00756b81 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00756b84 MOV ECX,ESI */
    s3_instruction(c, 0x00756b86u, 1u, 0x50ull, 0x0ull);
    {   /* 00756b86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b87u, 5u, 0xffcd176be8ull, 0x0ull);
    {   /* 00756b87 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x756b8cu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00756b8cu);
    s3_instruction(c, 0x00756b8cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00756b8c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00756b8fu, 3u, 0xd4453bull, 0x0ull);
    {   /* 00756b8f CMP EAX,dword ptr [EBP + -0x2c] */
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
    s3_instruction(c, 0x00756b92u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00756b92 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00756b96u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00756b96 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x00756b99u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756ba7; }  /* 00756b99 JE 0x756ba7 */
    s3_instruction(c, 0x00756b9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00756b9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756b9cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00756b9c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00756b9fu, 5u, 0xffcd1eace8ull, 0x0ull);
    {   /* 00756b9f CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x756ba4u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00756ba4u);
    s3_instruction(c, 0x00756ba4u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00756ba4 MOV dword ptr [EBP + -0x20],EBX */
L_00756ba7: ;
    s3_instruction(c, 0x00756ba7u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 00756ba7 CMP byte ptr [EBP + -0xd],BL */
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
    s3_instruction(c, 0x00756baau, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756c07; }  /* 00756baa JNE 0x756c07 */
    s3_instruction(c, 0x00756bacu, 2u, 0x3d6aull, 0x0ull);
    {   /* 00756bac PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756baeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00756bae LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756bb1u, 5u, 0xfff95e18e8ull, 0x0ull);
    {   /* 00756bb1 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x756bb6u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00756bb6u);
    s3_instruction(c, 0x00756bb6u, 2u, 0x16aull, 0x0ull);
    {   /* 00756bb6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756bb8u, 1u, 0x5eull, 0x0ull);
    {   /* 00756bb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00756bb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00756bb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756bbau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00756bba LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756bbdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00756bbd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00756bc1u, 5u, 0xffcaf983e8ull, 0x0ull);
    {   /* 00756bc1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x756bc6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00756bc6u);
    s3_instruction(c, 0x00756bc6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00756bc6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756bc9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00756bc9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756bccu, 5u, 0xffcd13a3e8ull, 0x0ull);
    {   /* 00756bcc CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x756bd1u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00756bd1u);
    s3_instruction(c, 0x00756bd1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00756bd1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756bd4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00756bd4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756bd7u, 5u, 0xffcaf9cae8ull, 0x0ull);
    {   /* 00756bd7 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x756bdcu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00756bdcu);
    s3_instruction(c, 0x00756bdcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00756bdc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756bdfu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00756bdf LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756be2u, 5u, 0xffcd138de8ull, 0x0ull);
    {   /* 00756be2 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x756be7u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00756be7u);
    s3_instruction(c, 0x00756be7u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00756be7 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00756bedu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00756bed LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00756bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00756bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756bf1u, 5u, 0xffd3f785e8ull, 0x0ull);
    {   /* 00756bf1 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x756bf6u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00756bf6u);
    s3_instruction(c, 0x00756bf6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00756bf6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00756bf9u, 6u, 0xfcb789ull, 0x0ull);
    wr32((c->r[7] + 0xfcu), (uint32_t)(c->r[6]));  /* 00756bf9 MOV dword ptr [EDI + 0xfc],ESI */
    s3_instruction(c, 0x00756bffu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756bff MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00756c02u, 5u, 0xffcd20eae8ull, 0x0ull);
    {   /* 00756c02 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x756c07u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00756c07u);
L_00756c07: ;
    s3_instruction(c, 0x00756c07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00756c07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756c0bu, 3u, 0xd45d39ull, 0x0ull);
    {   /* 00756c0b CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00756c0eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756c19; }  /* 00756c0e JE 0x756c19 */
    s3_instruction(c, 0x00756c10u, 1u, 0x53ull, 0x0ull);
    {   /* 00756c10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756c11u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00756c11 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00756c14u, 5u, 0xffcd1e37e8ull, 0x0ull);
    {   /* 00756c14 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x756c19u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00756c19u);
L_00756c19: ;
    s3_instruction(c, 0x00756c19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00756c19 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00756c1cu, 1u, 0x5full, 0x0ull);
    {   /* 00756c1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00756c1du, 1u, 0x5eull, 0x0ull);
    {   /* 00756c1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00756c1eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00756c1e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00756c25u, 1u, 0x5bull, 0x0ull);
    {   /* 00756c25 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00756c26u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00756c26 LEAVE */
    s3_instruction(c, 0x00756c27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00756c27 RET */
}
void fn_00757265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757265u, 1u, 0x56ull, 0x0ull);
    {   /* 00757265 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757266u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00757266 MOV ESI,ECX */
    s3_instruction(c, 0x00757268u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00757268 CALL 0x757289 */
        c->r[4] -= 4; wr32(c->r[4], 0x75726du);
        CALL_FN(00757289);
    }
    s3_verify_return(c, 0x0075726du);
    s3_instruction(c, 0x0075726du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0075726d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757272u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757282; }  /* 00757272 JE 0x757282 */
    s3_instruction(c, 0x00757274u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00757274 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00757277u, 1u, 0x50ull, 0x0ull);
    {   /* 00757277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757278u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00757278 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0075727du, 5u, 0xffcabf6be8ull, 0x0ull);
    {   /* 0075727d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x757282u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00757282u);
L_00757282: ;
    s3_instruction(c, 0x00757282u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00757282 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00757285u, 1u, 0x5eull, 0x0ull);
    {   /* 00757285 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00757286u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00757286 RET 0x4 */
}
void fn_00757289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757289u, 5u, 0xab3bb7b8ull, 0x0ull);
    c->r[0] = 0xab3bb7u;  /* 00757289 MOV EAX,0xab3bb7 */
    s3_instruction(c, 0x0075728eu, 5u, 0x309905e8ull, 0x0ull);
    {   /* 0075728e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x757293u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00757293u);
    s3_instruction(c, 0x00757293u, 1u, 0x51ull, 0x0ull);
    {   /* 00757293 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757294u, 1u, 0x56ull, 0x0ull);
    {   /* 00757294 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757295u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00757295 MOV ESI,ECX */
    s3_instruction(c, 0x00757297u, 7u, 0xafe110f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafe110u));  /* 00757297 MOV dword ptr [ESI + -0x8],0xafe110 */
    s3_instruction(c, 0x0075729eu, 7u, 0xafe0c4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafe0c4u));  /* 0075729e MOV dword ptr [ESI + -0x4],0xafe0c4 */
    s3_instruction(c, 0x007572a5u, 1u, 0x57ull, 0x0ull);
    {   /* 007572a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007572a6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007572a6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007572a9u, 6u, 0xafe0c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe0c0u));  /* 007572a9 MOV dword ptr [ESI],0xafe0c0 */
    s3_instruction(c, 0x007572afu, 6u, 0x1148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x114u);  /* 007572af LEA ECX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x007572b5u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 007572b5 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007572bcu, 5u, 0x18f8e2e8ull, 0x0ull);
    {   /* 007572bc CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7572c1u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x007572c1u);
    s3_instruction(c, 0x007572c1u, 6u, 0x1108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x110u);  /* 007572c1 LEA ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x007572c7u, 5u, 0xffcbe3f9e8ull, 0x0ull);
    {   /* 007572c7 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7572ccu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007572ccu);
    s3_instruction(c, 0x007572ccu, 7u, 0x10cbe83ull, 0x0ull);
    {   /* 007572cc CMP dword ptr [ESI + 0x10c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10cu);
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
    s3_instruction(c, 0x007572d3u, 6u, 0x108be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x108u);  /* 007572d3 LEA EDI,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x007572d9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007572d9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007572ddu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007572ec; }  /* 007572dd JE 0x7572ec */
    s3_instruction(c, 0x007572dfu, 2u, 0x6aull, 0x0ull);
    {   /* 007572df PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007572e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007572e1 MOV ECX,EDI */
    s3_instruction(c, 0x007572e3u, 5u, 0xffcd192de8ull, 0x0ull);
    {   /* 007572e3 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7572e8u);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x007572e8u);
    s3_instruction(c, 0x007572e8u, 4u, 0x46783ull, 0x0ull);
    {   /* 007572e8 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007572ec: ;
    s3_instruction(c, 0x007572ecu, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 007572ec MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x007572f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007572f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007572f4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007572f4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007572f8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757300; }  /* 007572f8 JE 0x757300 */
    s3_instruction(c, 0x007572fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007572fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007572fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007572fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007572fdu, 3u, 0x851ffull, 0x0ull);
    {   /* 007572fd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x757300u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00757300u);
L_00757300: ;
    s3_instruction(c, 0x00757300u, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 00757300 MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00757306u, 2u, 0xc085ull, 0x0ull);
    {   /* 00757306 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757308u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00757308 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0075730cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757314; }  /* 0075730c JE 0x757314 */
    s3_instruction(c, 0x0075730eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0075730e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00757310u, 1u, 0x50ull, 0x0ull);
    {   /* 00757310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757311u, 3u, 0x851ffull, 0x0ull);
    {   /* 00757311 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x757314u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00757314u);
L_00757314: ;
    s3_instruction(c, 0x00757314u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 00757314 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0075731au, 2u, 0xc085ull, 0x0ull);
    {   /* 0075731a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075731cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0075731c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00757320u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757328; }  /* 00757320 JE 0x757328 */
    s3_instruction(c, 0x00757322u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00757322 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00757324u, 1u, 0x50ull, 0x0ull);
    {   /* 00757324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757325u, 3u, 0x851ffull, 0x0ull);
    {   /* 00757325 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x757328u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00757328u);
L_00757328: ;
    s3_instruction(c, 0x00757328u, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 00757328 MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0075732eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075732e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757330u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00757330 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00757334u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075733c; }  /* 00757334 JE 0x75733c */
    s3_instruction(c, 0x00757336u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00757336 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00757338u, 1u, 0x50ull, 0x0ull);
    {   /* 00757338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757339u, 3u, 0x851ffull, 0x0ull);
    {   /* 00757339 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x75733cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075733cu);
L_0075733c: ;
    s3_instruction(c, 0x0075733cu, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 0075733c MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00757342u, 2u, 0xc085ull, 0x0ull);
    {   /* 00757342 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757344u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00757344 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00757348u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757350; }  /* 00757348 JE 0x757350 */
    s3_instruction(c, 0x0075734au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0075734a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0075734cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075734c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075734du, 3u, 0x851ffull, 0x0ull);
    {   /* 0075734d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x757350u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00757350u);
L_00757350: ;
    s3_instruction(c, 0x00757350u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 00757350 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00757356u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00757356 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0075735au, 5u, 0x3b7e8ull, 0x0ull);
    {   /* 0075735a CALL 0x757716 */
        c->r[4] -= 4; wr32(c->r[4], 0x75735fu);
        recomp_call(c, 0x757716u);
    }
    s3_verify_return(c, 0x0075735fu);
    s3_instruction(c, 0x0075735fu, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 0075735f LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00757365u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00757365 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00757369u, 5u, 0x3a8e8ull, 0x0ull);
    {   /* 00757369 CALL 0x757716 */
        c->r[4] -= 4; wr32(c->r[4], 0x75736eu);
        recomp_call(c, 0x757716u);
    }
    s3_verify_return(c, 0x0075736eu);
    s3_instruction(c, 0x0075736eu, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 0075736e LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00757374u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00757374 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00757378u, 5u, 0x399e8ull, 0x0ull);
    {   /* 00757378 CALL 0x757716 */
        c->r[4] -= 4; wr32(c->r[4], 0x75737du);
        recomp_call(c, 0x757716u);
    }
    s3_verify_return(c, 0x0075737du);
    s3_instruction(c, 0x0075737du, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0075737d LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00757383u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00757383 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00757387u, 5u, 0xffcffeb9e8ull, 0x0ull);
    {   /* 00757387 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x75738cu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0075738cu);
    s3_instruction(c, 0x0075738cu, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0075738c LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00757392u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00757392 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00757396u, 5u, 0x37be8ull, 0x0ull);
    {   /* 00757396 CALL 0x757716 */
        c->r[4] -= 4; wr32(c->r[4], 0x75739bu);
        recomp_call(c, 0x757716u);
    }
    s3_verify_return(c, 0x0075739bu);
    s3_instruction(c, 0x0075739bu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0075739b LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007573a1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007573a1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007573a5u, 5u, 0x36ce8ull, 0x0ull);
    {   /* 007573a5 CALL 0x757716 */
        c->r[4] -= 4; wr32(c->r[4], 0x7573aau);
        recomp_call(c, 0x757716u);
    }
    s3_verify_return(c, 0x007573aau);
    s3_instruction(c, 0x007573aau, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 007573aa LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007573b0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007573b0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007573b4u, 5u, 0xffcd1598e8ull, 0x0ull);
    {   /* 007573b4 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x7573b9u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x007573b9u);
    s3_instruction(c, 0x007573b9u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007573b9 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007573bfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007573bf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007573c3u, 5u, 0xffcd1589e8ull, 0x0ull);
    {   /* 007573c3 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x7573c8u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x007573c8u);
    s3_instruction(c, 0x007573c8u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007573c8 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007573ceu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007573ce MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007573d2u, 5u, 0x2b4e8ull, 0x0ull);
    {   /* 007573d2 CALL 0x75768b */
        c->r[4] -= 4; wr32(c->r[4], 0x7573d7u);
        recomp_call(c, 0x75768bu);
    }
    s3_verify_return(c, 0x007573d7u);
    s3_instruction(c, 0x007573d7u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007573d7 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007573ddu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007573dd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007573e1u, 5u, 0xffcd1555e8ull, 0x0ull);
    {   /* 007573e1 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x7573e6u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x007573e6u);
    s3_instruction(c, 0x007573e6u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007573e6 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007573ecu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007573ec MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007573f0u, 5u, 0xffcd1546e8ull, 0x0ull);
    {   /* 007573f0 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x7573f5u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x007573f5u);
    s3_instruction(c, 0x007573f5u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007573f5 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007573fbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007573fb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007573ffu, 5u, 0xffcd1521e8ull, 0x0ull);
    {   /* 007573ff CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x757404u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00757404u);
    s3_instruction(c, 0x00757404u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00757404 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0075740au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0075740a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0075740eu, 5u, 0xffcd1512e8ull, 0x0ull);
    {   /* 0075740e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x757413u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00757413u);
    s3_instruction(c, 0x00757413u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00757413 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757417u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00757417 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0075741au, 5u, 0xffcd1506e8ull, 0x0ull);
    {   /* 0075741a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x75741fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0075741fu);
    s3_instruction(c, 0x0075741fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075741f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757423u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00757423 MOV ECX,ESI */
    s3_instruction(c, 0x00757425u, 5u, 0xffcccff9e8ull, 0x0ull);
    {   /* 00757425 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x75742au);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0075742au);
    s3_instruction(c, 0x0075742au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0075742a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0075742du, 1u, 0x5full, 0x0ull);
    {   /* 0075742d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0075742eu, 1u, 0x5eull, 0x0ull);
    {   /* 0075742e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075742fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0075742f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00757436u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00757436 LEAVE */
    s3_instruction(c, 0x00757437u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00757437 RET */
}
void fn_00757438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757438u, 5u, 0xab3bdeb8ull, 0x0ull);
    c->r[0] = 0xab3bdeu;  /* 00757438 MOV EAX,0xab3bde */
    s3_instruction(c, 0x0075743du, 5u, 0x309756e8ull, 0x0ull);
    {   /* 0075743d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x757442u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00757442u);
    s3_instruction(c, 0x00757442u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00757442 SUB ESP,0xc */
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
    s3_instruction(c, 0x00757445u, 1u, 0x53ull, 0x0ull);
    {   /* 00757445 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757446u, 1u, 0x56ull, 0x0ull);
    {   /* 00757446 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757447u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00757447 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075744cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0075744c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00757451u, 5u, 0xffcabc0fe8ull, 0x0ull);
    {   /* 00757451 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x757456u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00757456u);
    TAIL_FN(00757456); return;
}
void fn_00757456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757456u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00757456 MOV ECX,EAX */
    s3_instruction(c, 0x00757458u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00757458 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0075745bu, 2u, 0xf633ull, 0x0ull);
    {   /* 0075745b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075745du, 2u, 0xce3bull, 0x0ull);
    {   /* 0075745d CMP ECX,ESI */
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
    s3_instruction(c, 0x0075745fu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0075745f MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00757462u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075746b; }  /* 00757462 JE 0x75746b */
    s3_instruction(c, 0x00757464u, 5u, 0x24bd44e8ull, 0x0ull);
    {   /* 00757464 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x757469u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00757469u);
    s3_instruction(c, 0x00757469u, 2u, 0x2ebull, 0x0ull);
    goto L_0075746d;  /* 00757469 JMP 0x75746d */
L_0075746b: ;
    s3_instruction(c, 0x0075746bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0075746b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075746d: ;
    s3_instruction(c, 0x0075746du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075746d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757471u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00757471 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00757474u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00757474 NEG EAX */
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
    s3_instruction(c, 0x00757476u, 2u, 0xc01bull, 0x0ull);
    {   /* 00757476 SBB EAX,EAX */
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
    s3_instruction(c, 0x00757478u, 2u, 0xc123ull, 0x0ull);
    {   /* 00757478 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075747au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075747a MOV ECX,EAX */
    s3_instruction(c, 0x0075747cu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0075747c ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0075747fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0075747f NEG ECX */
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
    s3_instruction(c, 0x00757481u, 2u, 0xc91bull, 0x0ull);
    {   /* 00757481 SBB ECX,ECX */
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
    s3_instruction(c, 0x00757483u, 2u, 0xc823ull, 0x0ull);
    {   /* 00757483 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757485u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00757485 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00757488u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00757488 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075748bu, 5u, 0xffcd153de8ull, 0x0ull);
    {   /* 0075748b CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x757490u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00757490u);
    s3_instruction(c, 0x00757490u, 2u, 0x16aull, 0x0ull);
    {   /* 00757490 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757492u, 1u, 0x5bull, 0x0ull);
    {   /* 00757492 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00757493u, 1u, 0x56ull, 0x0ull);
    {   /* 00757493 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757494u, 1u, 0x53ull, 0x0ull);
    {   /* 00757494 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757495u, 1u, 0x51ull, 0x0ull);
    {   /* 00757495 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757496u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00757496 MOV ECX,ESP */
    s3_instruction(c, 0x00757498u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00757498 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0075749bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0075749b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075749du, 3u, 0x875ffull, 0x0ull);
    {   /* 0075749d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574a0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007574a0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007574a3u, 5u, 0xffcd190be8ull, 0x0ull);
    {   /* 007574a3 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7574a8u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x007574a8u);
    s3_instruction(c, 0x007574a8u, 1u, 0x56ull, 0x0ull);
    {   /* 007574a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574a9u, 2u, 0x26aull, 0x0ull);
    {   /* 007574a9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574abu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007574ab LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007574aeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007574ae MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007574b1u, 5u, 0xffcd11d2e8ull, 0x0ull);
    {   /* 007574b1 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7574b6u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007574b6u);
    s3_instruction(c, 0x007574b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007574b6 MOV ECX,EAX */
    s3_instruction(c, 0x007574b8u, 5u, 0x255095e8ull, 0x0ull);
    {   /* 007574b8 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7574bdu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007574bdu);
    s3_instruction(c, 0x007574bdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007574bd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007574c0u, 1u, 0x56ull, 0x0ull);
    {   /* 007574c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574c1u, 2u, 0xa6aull, 0x0ull);
    {   /* 007574c1 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574c3u, 1u, 0x56ull, 0x0ull);
    {   /* 007574c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574c4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007574c4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574c7u, 1u, 0x53ull, 0x0ull);
    {   /* 007574c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574c8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007574c8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007574cbu, 5u, 0x255262e8ull, 0x0ull);
    {   /* 007574cb CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x7574d0u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x007574d0u);
    s3_instruction(c, 0x007574d0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007574d0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007574d3u, 5u, 0x24c960e8ull, 0x0ull);
    {   /* 007574d3 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7574d8u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x007574d8u);
    s3_instruction(c, 0x007574d8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007574d8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007574dbu, 5u, 0xffd966c1e8ull, 0x0ull);
    {   /* 007574db CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7574e0u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007574e0u);
    s3_instruction(c, 0x007574e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007574e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007574e2u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007574ed; }  /* 007574e2 JNE 0x7574ed */
    s3_instruction(c, 0x007574e4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007574e4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007574e7u, 6u, 0xd8b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xd8u));  /* 007574e7 MOV ESI,dword ptr [EAX + 0xd8] */
L_007574ed: ;
    s3_instruction(c, 0x007574edu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007574ed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007574f1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007574f1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007574f4u, 5u, 0xffcd14f1e8ull, 0x0ull);
    {   /* 007574f4 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7574f9u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007574f9u);
    s3_instruction(c, 0x007574f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007574f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007574fcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007574fc MOV EAX,ESI */
    s3_instruction(c, 0x007574feu, 1u, 0x5eull, 0x0ull);
    {   /* 007574fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007574ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007574ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00757506u, 1u, 0x5bull, 0x0ull);
    {   /* 00757506 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00757507u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00757507 LEAVE */
    s3_instruction(c, 0x00757508u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00757508 RET 0xc */
}
void fn_007575cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007575ccu, 1u, 0x55ull, 0x0ull);
    {   /* 007575cc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007575cdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007575cd MOV EBP,ESP */
    s3_instruction(c, 0x007575cfu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 007575cf MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007575d4u, 6u, 0x355c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x355cu));  /* 007575d4 MOV ECX,dword ptr [EAX + 0x355c] */
    s3_instruction(c, 0x007575dau, 2u, 0xc985ull, 0x0ull);
    {   /* 007575da TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007575dcu, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075763d; }  /* 007575dc JE 0x75763d */
    s3_instruction(c, 0x007575deu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007575de MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007575e1u, 1u, 0x56ull, 0x0ull);
    {   /* 007575e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007575e2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007575e2 CDQ */
    s3_instruction(c, 0x007575e3u, 5u, 0x2710beull, 0x0ull);
    c->r[6] = 0x2710u;  /* 007575e3 MOV ESI,0x2710 */
    s3_instruction(c, 0x007575e8u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x7575e8u);  /* 007575e8 IDIV ESI */
    s3_instruction(c, 0x007575eau, 1u, 0x5eull, 0x0ull);
    {   /* 007575ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007575ebu, 5u, 0xc83dull, 0x0ull);
    {   /* 007575eb CMP EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007575f0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757600; }  /* 007575f0 JE 0x757600 */
    s3_instruction(c, 0x007575f2u, 5u, 0xc93dull, 0x0ull);
    {   /* 007575f2 CMP EAX,0xc9 */
        uint32_t a_ = c->r[0], b_ = 0xc9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007575f7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757600; }  /* 007575f7 JE 0x757600 */
    s3_instruction(c, 0x007575f9u, 5u, 0xca3dull, 0x0ull);
    {   /* 007575f9 CMP EAX,0xca */
        uint32_t a_ = c->r[0], b_ = 0xcau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007575feu, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075763d; }  /* 007575fe JNE 0x75763d */
L_00757600: ;
    s3_instruction(c, 0x00757600u, 2u, 0x646aull, 0x0ull);
    {   /* 00757600 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757602u, 1u, 0x58ull, 0x0ull);
    {   /* 00757602 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00757603u, 2u, 0xc12bull, 0x0ull);
    {   /* 00757603 SUB EAX,ECX */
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
    s3_instruction(c, 0x00757605u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00757605 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00757608u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 00757608 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0075760bu, 3u, 0x84ddaull, 0x0ull);
    {   /* 0075760b FIMUL dword ptr [EBP + 0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0075760eu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 0075760e FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00757614u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00757614 FLD ST0 */
    s3_instruction(c, 0x00757616u, 6u, 0xaf82a00ddcull, 0x0ull);
    {   /* 00757616 FMUL double ptr [0xaf82a0] */
        double v_ = rdf64(0xaf82a0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0075761cu, 5u, 0x30a9f7e8ull, 0x0ull);
    {   /* 0075761c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x757621u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00757621u);
    s3_instruction(c, 0x00757621u, 2u, 0xa6aull, 0x0ull);
    {   /* 00757621 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757623u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00757623 CDQ */
    s3_instruction(c, 0x00757624u, 1u, 0x59ull, 0x0ull);
    {   /* 00757624 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00757625u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x757625u);  /* 00757625 IDIV ECX */
    s3_instruction(c, 0x00757627u, 3u, 0x5fa83ull, 0x0ull);
    {   /* 00757627 CMP EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075762au, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00757636; }  /* 0075762a JL 0x757636 */
    s3_instruction(c, 0x0075762cu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 0075762c FLD ST0 */
    s3_instruction(c, 0x0075762eu, 6u, 0xaf0de005dcull, 0x0ull);
    {   /* 0075762e FADD double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00757634u, 2u, 0xd9ddull, 0x0ull);
    {   /* 00757634 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
L_00757636: ;
    s3_instruction(c, 0x00757636u, 5u, 0x30a9dde8ull, 0x0ull);
    {   /* 00757636 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x75763bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0075763bu);
    s3_instruction(c, 0x0075763bu, 2u, 0x2ebull, 0x0ull);
    goto L_0075763f;  /* 0075763b JMP 0x75763f */
L_0075763d: ;
    s3_instruction(c, 0x0075763du, 2u, 0xc033ull, 0x0ull);
    {   /* 0075763d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075763f: ;
    s3_instruction(c, 0x0075763fu, 1u, 0x5dull, 0x0ull);
    {   /* 0075763f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00757640u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00757640 RET 0x8 */
}
void fn_0075767c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075767cu, 5u, 0xffcd10bce9ull, 0x0ull);
    c->eip = 0x75767cu; recomp_jump(c, 0x42873du); return;  /* 0075767c JMP 0x42873d */
}
static void body_007576c5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x757711u: goto L_00757711;
    default: break;
    }
    s3_instruction(c, 0x007576c5u, 1u, 0x53ull, 0x0ull);
    {   /* 007576c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007576c6u, 1u, 0x57ull, 0x0ull);
    {   /* 007576c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007576c7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007576c7 MOV EDI,ECX */
    s3_instruction(c, 0x007576c9u, 5u, 0xffffffbde8ull, 0x0ull);
    {   /* 007576c9 CALL 0x75768b */
        c->r[4] -= 4; wr32(c->r[4], 0x7576ceu);
        recomp_call(c, 0x75768bu);
    }
    s3_verify_return(c, 0x007576ceu);
    s3_instruction(c, 0x007576ceu, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 007576ce MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007576d2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007576d2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007576d4u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007576da; }  /* 007576d4 JNE 0x7576da */
    s3_instruction(c, 0x007576d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007576d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007576d8u, 2u, 0x37ebull, 0x0ull);
    goto L_00757711;  /* 007576d8 JMP 0x757711 */
L_007576da: ;
    s3_instruction(c, 0x007576dau, 1u, 0x56ull, 0x0ull);
    {   /* 007576da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007576dbu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 007576db MOV ESI,EBX */
    s3_instruction(c, 0x007576ddu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007576dd SHL ESI,0x3 */
    s3_instruction(c, 0x007576e0u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 007576e0 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007576e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007576e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007576e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007576e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007576e9u, 5u, 0xffcab977e8ull, 0x0ull);
    {   /* 007576e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7576eeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007576eeu);
    TAIL_FN2(007576ee); return;
L_00757711: ;
    s3_instruction(c, 0x00757711u, 1u, 0x5full, 0x0ull);
    {   /* 00757711 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00757712u, 1u, 0x5bull, 0x0ull);
    {   /* 00757712 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00757713u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00757713 RET 0x8 */
}
void fn_007576c5(X86 *RECOMP_CTX c) { body_007576c5(c, 0u); }
void fn_00757711(X86 *RECOMP_CTX c) { body_007576c5(c, 0x757711u); }
void fn_007576ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007576eeu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007576ee ADD EAX,0x4 */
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
    s3_instruction(c, 0x007576f1u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 007576f1 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x007576f3u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007576f3 MOV dword ptr [EAX + -0x4],EBX */
    s3_instruction(c, 0x007576f6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007576f6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007576f8u, 2u, 0xf003ull, 0x0ull);
    {   /* 007576f8 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x007576fau, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007576fa MOV EBX,EAX */
L_007576fc: ;
    s3_instruction(c, 0x007576fcu, 2u, 0xde3bull, 0x0ull);
    {   /* 007576fc CMP EBX,ESI */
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
    s3_instruction(c, 0x007576feu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0075770e; }  /* 007576fe JAE 0x75770e */
    s3_instruction(c, 0x00757700u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00757700 MOV EAX,EBX */
    s3_instruction(c, 0x00757702u, 1u, 0x50ull, 0x0ull);
    {   /* 00757702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757703u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00757703 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00757706u, 5u, 0x1655e8ull, 0x0ull);
    {   /* 00757706 CALL 0x758d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x75770bu);
        CALL_FN(00758d60);
    }
    s3_verify_return(c, 0x0075770bu);
    s3_instruction(c, 0x0075770bu, 1u, 0x59ull, 0x0ull);
    {   /* 0075770b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075770cu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007576fc;  /* 0075770c JMP 0x7576fc */
L_0075770e: ;
    s3_instruction(c, 0x0075770eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0075770e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00757710u, 1u, 0x5eull, 0x0ull);
    {   /* 00757710 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(00757711); return;
}
void fn_00758d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00758d60u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00758d60 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00758d64u, 2u, 0xc085ull, 0x0ull);
    {   /* 00758d64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758d66u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00758d6d; }  /* 00758d66 JE 0x758d6d */
    s3_instruction(c, 0x00758d68u, 4u, 0x46083ull, 0x0ull);
    {   /* 00758d68 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758d6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00758d6c RET */
L_00758d6d: ;
    s3_instruction(c, 0x00758d6du, 2u, 0xc033ull, 0x0ull);
    {   /* 00758d6d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758d6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00758d6f RET */
}
void fn_0075a5ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075a5ceu, 1u, 0x56ull, 0x0ull);
    {   /* 0075a5ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075a5cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0075a5cf MOV ESI,ECX */
    s3_instruction(c, 0x0075a5d1u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0075a5d1 CALL 0x75a5ee */
        c->r[4] -= 4; wr32(c->r[4], 0x75a5d6u);
        recomp_call(c, 0x75a5eeu);
    }
    s3_verify_return(c, 0x0075a5d6u);
    s3_instruction(c, 0x0075a5d6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0075a5d6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075a5dbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075a5e8; }  /* 0075a5db JE 0x75a5e8 */
    s3_instruction(c, 0x0075a5ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0075a5dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075a5deu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0075a5de MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0075a5e3u, 5u, 0xffca8c05e8ull, 0x0ull);
    {   /* 0075a5e3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x75a5e8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0075a5e8u);
L_0075a5e8: ;
    s3_instruction(c, 0x0075a5e8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0075a5e8 MOV EAX,ESI */
    s3_instruction(c, 0x0075a5eau, 1u, 0x5eull, 0x0ull);
    {   /* 0075a5ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075a5ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0075a5eb RET 0x4 */
}
