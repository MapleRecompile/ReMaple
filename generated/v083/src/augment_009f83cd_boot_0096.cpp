#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00961f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961f7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00961f7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961f7cu, 1u, 0x57ull, 0x0ull);
    {   /* 00961f7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961f7du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00961f7d MOV EDI,ECX */
    s3_instruction(c, 0x00961f7fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00961f7f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00961f82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00961f82 MOV ECX,ESI */
    s3_instruction(c, 0x00961f84u, 5u, 0xffaa11dde8ull, 0x0ull);
    {   /* 00961f84 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x961f89u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00961f89u);
    s3_instruction(c, 0x00961f89u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00961f89 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00961f8cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00961f8c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00961f90u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00961f90 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00961f92u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00961f92 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00961f95u, 3u, 0x44effull, 0x0ull);
    {   /* 00961f95 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00961f98u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00961f9d; }  /* 00961f98 JNE 0x961f9d */
    s3_instruction(c, 0x00961f9au, 3u, 0x2683ull, 0x0ull);
    {   /* 00961f9a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00961f9d: ;
    s3_instruction(c, 0x00961f9du, 1u, 0x5full, 0x0ull);
    {   /* 00961f9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00961f9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00961f9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961f9fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00961f9f RET 0x4 */
}
void fn_009646ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009646abu, 1u, 0x56ull, 0x0ull);
    {   /* 009646ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009646acu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009646ac MOV ESI,ECX */
    s3_instruction(c, 0x009646aeu, 5u, 0x19e8ull, 0x0ull);
    {   /* 009646ae CALL 0x9646cc */
        c->r[4] -= 4; wr32(c->r[4], 0x9646b3u);
        CALL_FN(009646cc);
    }
    s3_verify_return(c, 0x009646b3u);
    s3_instruction(c, 0x009646b3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009646b3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009646b8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009646c6; }  /* 009646b8 JE 0x9646c6 */
    s3_instruction(c, 0x009646bau, 6u, 0xbf696c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf696cu);  /* 009646ba MOV ECX,dword ptr [0xbf696c] */
    s3_instruction(c, 0x009646c0u, 1u, 0x56ull, 0x0ull);
    {   /* 009646c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009646c1u, 5u, 0xffffd8b5e8ull, 0x0ull);
    {   /* 009646c1 CALL 0x961f7b */
        c->r[4] -= 4; wr32(c->r[4], 0x9646c6u);
        CALL_FN(00961f7b);
    }
    s3_verify_return(c, 0x009646c6u);
L_009646c6: ;
    s3_instruction(c, 0x009646c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009646c6 MOV EAX,ESI */
    s3_instruction(c, 0x009646c8u, 1u, 0x5eull, 0x0ull);
    {   /* 009646c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009646c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009646c9 RET 0x4 */
}
void fn_009646cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009646ccu, 5u, 0xadf708b8ull, 0x0ull);
    c->r[0] = 0xadf708u;  /* 009646cc MOV EAX,0xadf708 */
    s3_instruction(c, 0x009646d1u, 5u, 0xfc4c2e8ull, 0x0ull);
    {   /* 009646d1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9646d6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009646d6u);
    s3_instruction(c, 0x009646d6u, 1u, 0x51ull, 0x0ull);
    {   /* 009646d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009646d7u, 1u, 0x56ull, 0x0ull);
    {   /* 009646d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009646d8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009646d8 MOV ESI,ECX */
    s3_instruction(c, 0x009646dau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009646da MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009646ddu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009646dd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009646e1u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 009646e1 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009646e4u, 5u, 0xfff824bae8ull, 0x0ull);
    {   /* 009646e4 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9646e9u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x009646e9u);
    s3_instruction(c, 0x009646e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009646e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009646ecu, 6u, 0xb3d61406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d614u));  /* 009646ec MOV dword ptr [ESI],0xb3d614 */
    s3_instruction(c, 0x009646f2u, 1u, 0x5eull, 0x0ull);
    {   /* 009646f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009646f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009646f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009646fau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009646fa LEAVE */
    s3_instruction(c, 0x009646fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009646fb RET */
}
void fn_009669f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009669f8u, 1u, 0x56ull, 0x0ull);
    {   /* 009669f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009669f9u, 1u, 0x57ull, 0x0ull);
    {   /* 009669f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009669fau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009669fa MOV EDI,ECX */
    s3_instruction(c, 0x009669fcu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009669fc LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009669ffu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009669ff MOV ECX,ESI */
    s3_instruction(c, 0x00966a01u, 5u, 0xffa9c760e8ull, 0x0ull);
    {   /* 00966a01 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x966a06u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00966a06u);
    s3_instruction(c, 0x00966a06u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00966a06 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00966a09u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00966a09 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00966a0du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00966a0d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00966a0fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00966a0f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00966a12u, 3u, 0x44effull, 0x0ull);
    {   /* 00966a12 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00966a15u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00966a1a; }  /* 00966a15 JNE 0x966a1a */
    s3_instruction(c, 0x00966a17u, 3u, 0x2683ull, 0x0ull);
    {   /* 00966a17 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00966a1a: ;
    s3_instruction(c, 0x00966a1au, 1u, 0x5full, 0x0ull);
    {   /* 00966a1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00966a1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00966a1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966a1cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966a1c RET 0x4 */
}
void fn_00966a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966a64u, 1u, 0x56ull, 0x0ull);
    {   /* 00966a64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966a65u, 1u, 0x57ull, 0x0ull);
    {   /* 00966a65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966a66u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00966a66 MOV EDI,ECX */
    s3_instruction(c, 0x00966a68u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00966a68 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00966a6bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00966a6b MOV ECX,ESI */
    s3_instruction(c, 0x00966a6du, 5u, 0xffa9c6f4e8ull, 0x0ull);
    {   /* 00966a6d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x966a72u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00966a72u);
    s3_instruction(c, 0x00966a72u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00966a72 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00966a75u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00966a75 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00966a79u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00966a79 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00966a7bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00966a7b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00966a7eu, 3u, 0x44effull, 0x0ull);
    {   /* 00966a7e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00966a81u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00966a86; }  /* 00966a81 JNE 0x966a86 */
    s3_instruction(c, 0x00966a83u, 3u, 0x2683ull, 0x0ull);
    {   /* 00966a83 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00966a86: ;
    s3_instruction(c, 0x00966a86u, 1u, 0x5full, 0x0ull);
    {   /* 00966a86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00966a87u, 1u, 0x5eull, 0x0ull);
    {   /* 00966a87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966a88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966a88 RET 0x4 */
}
void fn_00966ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966ad0u, 1u, 0x56ull, 0x0ull);
    {   /* 00966ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966ad1u, 1u, 0x57ull, 0x0ull);
    {   /* 00966ad1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966ad2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00966ad2 MOV EDI,ECX */
    s3_instruction(c, 0x00966ad4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00966ad4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00966ad7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00966ad7 MOV ECX,ESI */
    s3_instruction(c, 0x00966ad9u, 5u, 0xffa9c688e8ull, 0x0ull);
    {   /* 00966ad9 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x966adeu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00966adeu);
    s3_instruction(c, 0x00966adeu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00966ade MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00966ae1u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00966ae1 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00966ae5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00966ae5 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00966ae7u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00966ae7 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00966aeau, 3u, 0x44effull, 0x0ull);
    {   /* 00966aea DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00966aedu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00966af2; }  /* 00966aed JNE 0x966af2 */
    s3_instruction(c, 0x00966aefu, 3u, 0x2683ull, 0x0ull);
    {   /* 00966aef AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00966af2: ;
    s3_instruction(c, 0x00966af2u, 1u, 0x5full, 0x0ull);
    {   /* 00966af2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00966af3u, 1u, 0x5eull, 0x0ull);
    {   /* 00966af3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966af4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966af4 RET 0x4 */
}
void fn_00966c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966c2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00966c2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c30u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966c30 MOV ESI,ECX */
    s3_instruction(c, 0x00966c32u, 5u, 0x5be8ull, 0x0ull);
    {   /* 00966c32 CALL 0x966c92 */
        c->r[4] -= 4; wr32(c->r[4], 0x966c37u);
        CALL_FN(00966c92);
    }
    s3_verify_return(c, 0x00966c37u);
    s3_instruction(c, 0x00966c37u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00966c37 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966c3cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966c4a; }  /* 00966c3c JE 0x966c4a */
    s3_instruction(c, 0x00966c3eu, 6u, 0xbf692c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf692cu);  /* 00966c3e MOV ECX,dword ptr [0xbf692c] */
    s3_instruction(c, 0x00966c44u, 1u, 0x56ull, 0x0ull);
    {   /* 00966c44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c45u, 5u, 0xfffffdaee8ull, 0x0ull);
    {   /* 00966c45 CALL 0x9669f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x966c4au);
        CALL_FN(009669f8);
    }
    s3_verify_return(c, 0x00966c4au);
L_00966c4a: ;
    s3_instruction(c, 0x00966c4au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966c4a MOV EAX,ESI */
    s3_instruction(c, 0x00966c4cu, 1u, 0x5eull, 0x0ull);
    {   /* 00966c4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966c4du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966c4d RET 0x4 */
}
void fn_00966c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966c50u, 1u, 0x56ull, 0x0ull);
    {   /* 00966c50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966c51 MOV ESI,ECX */
    s3_instruction(c, 0x00966c53u, 5u, 0x52e8ull, 0x0ull);
    {   /* 00966c53 CALL 0x966caa */
        c->r[4] -= 4; wr32(c->r[4], 0x966c58u);
        CALL_FN(00966caa);
    }
    s3_verify_return(c, 0x00966c58u);
    s3_instruction(c, 0x00966c58u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00966c58 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966c5du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966c6b; }  /* 00966c5d JE 0x966c6b */
    s3_instruction(c, 0x00966c5fu, 6u, 0xbf69280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6928u);  /* 00966c5f MOV ECX,dword ptr [0xbf6928] */
    s3_instruction(c, 0x00966c65u, 1u, 0x56ull, 0x0ull);
    {   /* 00966c65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c66u, 5u, 0xfffffdf9e8ull, 0x0ull);
    {   /* 00966c66 CALL 0x966a64 */
        c->r[4] -= 4; wr32(c->r[4], 0x966c6bu);
        CALL_FN(00966a64);
    }
    s3_verify_return(c, 0x00966c6bu);
L_00966c6b: ;
    s3_instruction(c, 0x00966c6bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966c6b MOV EAX,ESI */
    s3_instruction(c, 0x00966c6du, 1u, 0x5eull, 0x0ull);
    {   /* 00966c6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966c6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966c6e RET 0x4 */
}
void fn_00966c71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966c71u, 1u, 0x56ull, 0x0ull);
    {   /* 00966c71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c72u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966c72 MOV ESI,ECX */
    s3_instruction(c, 0x00966c74u, 5u, 0x49e8ull, 0x0ull);
    {   /* 00966c74 CALL 0x966cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x966c79u);
        CALL_FN(00966cc2);
    }
    s3_verify_return(c, 0x00966c79u);
    s3_instruction(c, 0x00966c79u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00966c79 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966c7eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966c8c; }  /* 00966c7e JE 0x966c8c */
    s3_instruction(c, 0x00966c80u, 6u, 0xbf69240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6924u);  /* 00966c80 MOV ECX,dword ptr [0xbf6924] */
    s3_instruction(c, 0x00966c86u, 1u, 0x56ull, 0x0ull);
    {   /* 00966c86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966c87u, 5u, 0xfffffe44e8ull, 0x0ull);
    {   /* 00966c87 CALL 0x966ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x966c8cu);
        CALL_FN(00966ad0);
    }
    s3_verify_return(c, 0x00966c8cu);
L_00966c8c: ;
    s3_instruction(c, 0x00966c8cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966c8c MOV EAX,ESI */
    s3_instruction(c, 0x00966c8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00966c8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966c8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00966c8f RET 0x4 */
}
void fn_00966c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966c92u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00966c92 MOV EAX,ECX */
    s3_instruction(c, 0x00966c94u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00966c94 NEG EAX */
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
    s3_instruction(c, 0x00966c96u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00966c96 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00966c99u, 2u, 0xc01bull, 0x0ull);
    {   /* 00966c99 SBB EAX,EAX */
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
    s3_instruction(c, 0x00966c9bu, 2u, 0xc223ull, 0x0ull);
    {   /* 00966c9b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966c9du, 6u, 0xb3d62000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d620u));  /* 00966c9d MOV dword ptr [EAX],0xb3d620 */
    s3_instruction(c, 0x00966ca3u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00966ca3 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00966ca9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966ca9 RET */
}
void fn_00966caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966caau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00966caa MOV EAX,ECX */
    s3_instruction(c, 0x00966cacu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00966cac NEG EAX */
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
    s3_instruction(c, 0x00966caeu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00966cae LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00966cb1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00966cb1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00966cb3u, 2u, 0xc223ull, 0x0ull);
    {   /* 00966cb3 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966cb5u, 6u, 0xb3d62c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d62cu));  /* 00966cb5 MOV dword ptr [EAX],0xb3d62c */
    s3_instruction(c, 0x00966cbbu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00966cbb MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00966cc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966cc1 RET */
}
void fn_00966cc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966cc2u, 5u, 0xadf780b8ull, 0x0ull);
    c->r[0] = 0xadf780u;  /* 00966cc2 MOV EAX,0xadf780 */
    s3_instruction(c, 0x00966cc7u, 5u, 0xf9ecce8ull, 0x0ull);
    {   /* 00966cc7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x966cccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00966cccu);
    s3_instruction(c, 0x00966cccu, 1u, 0x51ull, 0x0ull);
    {   /* 00966ccc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966ccdu, 1u, 0x56ull, 0x0ull);
    {   /* 00966ccd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966cceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966cce MOV ESI,ECX */
    s3_instruction(c, 0x00966cd0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00966cd0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00966cd3u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00966cd3 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00966cd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00966cd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966cd8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00966cd8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00966cdfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966ce7; }  /* 00966cdf JE 0x966ce7 */
    s3_instruction(c, 0x00966ce1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00966ce1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00966ce3u, 1u, 0x50ull, 0x0ull);
    {   /* 00966ce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966ce4u, 3u, 0x851ffull, 0x0ull);
    {   /* 00966ce4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x966ce7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00966ce7u);
L_00966ce7: ;
    s3_instruction(c, 0x00966ce7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966ce7 MOV EAX,ESI */
    s3_instruction(c, 0x00966ce9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00966ce9 NEG EAX */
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
    s3_instruction(c, 0x00966cebu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00966ceb LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00966ceeu, 2u, 0xc01bull, 0x0ull);
    {   /* 00966cee SBB EAX,EAX */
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
    s3_instruction(c, 0x00966cf0u, 2u, 0xc123ull, 0x0ull);
    {   /* 00966cf0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966cf2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00966cf2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00966cf5u, 6u, 0xb3d63800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d638u));  /* 00966cf5 MOV dword ptr [EAX],0xb3d638 */
    s3_instruction(c, 0x00966cfbu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00966cfb MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00966d01u, 1u, 0x5eull, 0x0ull);
    {   /* 00966d01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966d02u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00966d02 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00966d09u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00966d09 LEAVE */
    s3_instruction(c, 0x00966d0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966d0a RET */
}
