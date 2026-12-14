#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007367e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007367e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007367e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007367e3u, 1u, 0x57ull, 0x0ull);
    {   /* 007367e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007367e4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007367e4 MOV EDI,ECX */
    s3_instruction(c, 0x007367e6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007367e6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007367e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007367e9 MOV ECX,ESI */
    s3_instruction(c, 0x007367ebu, 5u, 0xffccc976e8ull, 0x0ull);
    {   /* 007367eb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7367f0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007367f0u);
    s3_instruction(c, 0x007367f0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007367f0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007367f3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007367f3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007367f7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007367f7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007367f9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007367f9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007367fcu, 3u, 0x44effull, 0x0ull);
    {   /* 007367fc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007367ffu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00736804; }  /* 007367ff JNE 0x736804 */
    s3_instruction(c, 0x00736801u, 3u, 0x2683ull, 0x0ull);
    {   /* 00736801 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00736804: ;
    s3_instruction(c, 0x00736804u, 1u, 0x5full, 0x0ull);
    {   /* 00736804 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00736805u, 1u, 0x5eull, 0x0ull);
    {   /* 00736805 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00736806u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00736806 RET 0x4 */
}
void fn_00736809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00736809u, 1u, 0x56ull, 0x0ull);
    {   /* 00736809 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073680au, 1u, 0x57ull, 0x0ull);
    {   /* 0073680a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073680bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073680b MOV EDI,ECX */
    s3_instruction(c, 0x0073680du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073680d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00736810u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00736810 MOV ECX,ESI */
    s3_instruction(c, 0x00736812u, 5u, 0xffccc94fe8ull, 0x0ull);
    {   /* 00736812 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x736817u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00736817u);
    s3_instruction(c, 0x00736817u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00736817 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0073681au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0073681a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0073681eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0073681e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00736820u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00736820 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00736823u, 3u, 0x44effull, 0x0ull);
    {   /* 00736823 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00736826u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073682b; }  /* 00736826 JNE 0x73682b */
    s3_instruction(c, 0x00736828u, 3u, 0x2683ull, 0x0ull);
    {   /* 00736828 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073682b: ;
    s3_instruction(c, 0x0073682bu, 1u, 0x5full, 0x0ull);
    {   /* 0073682b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073682cu, 1u, 0x5eull, 0x0ull);
    {   /* 0073682c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073682du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073682d RET 0x4 */
}
void fn_00736875(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00736875u, 1u, 0x56ull, 0x0ull);
    {   /* 00736875 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736876u, 1u, 0x57ull, 0x0ull);
    {   /* 00736876 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736877u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00736877 MOV EDI,ECX */
    s3_instruction(c, 0x00736879u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00736879 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073687cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073687c MOV ECX,ESI */
    s3_instruction(c, 0x0073687eu, 5u, 0xffccc8e3e8ull, 0x0ull);
    {   /* 0073687e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x736883u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00736883u);
    s3_instruction(c, 0x00736883u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00736883 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00736886u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00736886 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0073688au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0073688a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0073688cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0073688c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0073688fu, 3u, 0x44effull, 0x0ull);
    {   /* 0073688f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00736892u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00736897; }  /* 00736892 JNE 0x736897 */
    s3_instruction(c, 0x00736894u, 3u, 0x2683ull, 0x0ull);
    {   /* 00736894 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00736897: ;
    s3_instruction(c, 0x00736897u, 1u, 0x5full, 0x0ull);
    {   /* 00736897 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00736898u, 1u, 0x5eull, 0x0ull);
    {   /* 00736898 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00736899u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00736899 RET 0x4 */
}
void fn_00737e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737e38u, 1u, 0x56ull, 0x0ull);
    {   /* 00737e38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737e39u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00737e39 MOV ESI,ECX */
    s3_instruction(c, 0x00737e3bu, 5u, 0x19e8ull, 0x0ull);
    {   /* 00737e3b CALL 0x737e59 */
        c->r[4] -= 4; wr32(c->r[4], 0x737e40u);
        CALL_FN(00737e59);
    }
    s3_verify_return(c, 0x00737e40u);
    s3_instruction(c, 0x00737e40u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00737e40 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737e45u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737e53; }  /* 00737e45 JE 0x737e53 */
    s3_instruction(c, 0x00737e47u, 6u, 0xbf68340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6834u);  /* 00737e47 MOV ECX,dword ptr [0xbf6834] */
    s3_instruction(c, 0x00737e4du, 1u, 0x56ull, 0x0ull);
    {   /* 00737e4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737e4eu, 5u, 0xffffea22e8ull, 0x0ull);
    {   /* 00737e4e CALL 0x736875 */
        c->r[4] -= 4; wr32(c->r[4], 0x737e53u);
        CALL_FN(00736875);
    }
    s3_verify_return(c, 0x00737e53u);
L_00737e53: ;
    s3_instruction(c, 0x00737e53u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00737e53 MOV EAX,ESI */
    s3_instruction(c, 0x00737e55u, 1u, 0x5eull, 0x0ull);
    {   /* 00737e55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737e56u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00737e56 RET 0x4 */
}
void fn_00737e59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737e59u, 5u, 0xab168cb8ull, 0x0ull);
    c->r[0] = 0xab168cu;  /* 00737e59 MOV EAX,0xab168c */
    s3_instruction(c, 0x00737e5eu, 5u, 0x328d35e8ull, 0x0ull);
    {   /* 00737e5e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x737e63u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00737e63u);
    s3_instruction(c, 0x00737e63u, 1u, 0x51ull, 0x0ull);
    {   /* 00737e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737e64u, 1u, 0x56ull, 0x0ull);
    {   /* 00737e64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737e65u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00737e65 MOV ESI,ECX */
    s3_instruction(c, 0x00737e67u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00737e67 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00737e6au, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00737e6a LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00737e6du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00737e6d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00737e74u, 5u, 0x2be8ull, 0x0ull);
    {   /* 00737e74 CALL 0x737ea4 */
        c->r[4] -= 4; wr32(c->r[4], 0x737e79u);
        CALL_FN(00737ea4);
    }
    s3_verify_return(c, 0x00737e79u);
    s3_instruction(c, 0x00737e79u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00737e79 MOV EAX,ESI */
    s3_instruction(c, 0x00737e7bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00737e7b NEG EAX */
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
    s3_instruction(c, 0x00737e7du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00737e7d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00737e80u, 2u, 0xc01bull, 0x0ull);
    {   /* 00737e80 SBB EAX,EAX */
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
    s3_instruction(c, 0x00737e82u, 2u, 0xc123ull, 0x0ull);
    {   /* 00737e82 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737e84u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00737e84 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00737e87u, 6u, 0xafdd3c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafdd3cu));  /* 00737e87 MOV dword ptr [EAX],0xafdd3c */
    s3_instruction(c, 0x00737e8du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00737e8d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00737e93u, 1u, 0x5eull, 0x0ull);
    {   /* 00737e93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737e94u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00737e94 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00737e9bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00737e9b LEAVE */
    s3_instruction(c, 0x00737e9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737e9c RET */
}
void fn_00737ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737ea4u, 5u, 0xab16aeb8ull, 0x0ull);
    c->r[0] = 0xab16aeu;  /* 00737ea4 MOV EAX,0xab16ae */
    s3_instruction(c, 0x00737ea9u, 5u, 0x328ceae8ull, 0x0ull);
    {   /* 00737ea9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x737eaeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00737eaeu);
    s3_instruction(c, 0x00737eaeu, 1u, 0x51ull, 0x0ull);
    {   /* 00737eae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737eafu, 1u, 0x56ull, 0x0ull);
    {   /* 00737eaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737eb0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00737eb0 MOV ESI,ECX */
    s3_instruction(c, 0x00737eb2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00737eb2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00737eb5u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 00737eb5 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00737eb8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00737eb8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00737ebfu, 5u, 0xffcce41be8ull, 0x0ull);
    {   /* 00737ebf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x737ec4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00737ec4u);
    s3_instruction(c, 0x00737ec4u, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 00737ec4 MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00737ec7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00737ec7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737ecbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00737ecb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737ecdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737ed5; }  /* 00737ecd JE 0x737ed5 */
    s3_instruction(c, 0x00737ecfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00737ecf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00737ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 00737ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737ed2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00737ed2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x737ed5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00737ed5u);
L_00737ed5: ;
    s3_instruction(c, 0x00737ed5u, 3u, 0x38768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x38u));  /* 00737ed5 MOV ESI,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00737ed8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00737ed8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737edcu, 2u, 0xf685ull, 0x0ull);
    {   /* 00737edc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737edeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737ee6; }  /* 00737ede JE 0x737ee6 */
    s3_instruction(c, 0x00737ee0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00737ee0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00737ee2u, 1u, 0x56ull, 0x0ull);
    {   /* 00737ee2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737ee3u, 3u, 0x850ffull, 0x0ull);
    {   /* 00737ee3 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x737ee6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00737ee6u);
L_00737ee6: ;
    s3_instruction(c, 0x00737ee6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00737ee6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00737ee9u, 1u, 0x5eull, 0x0ull);
    {   /* 00737ee9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737eeau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00737eea MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00737ef1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00737ef1 LEAVE */
    s3_instruction(c, 0x00737ef2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737ef2 RET */
}
void fn_00737ef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737ef3u, 1u, 0x56ull, 0x0ull);
    {   /* 00737ef3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737ef4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00737ef4 MOV ESI,ECX */
    s3_instruction(c, 0x00737ef6u, 5u, 0x5ae8ull, 0x0ull);
    {   /* 00737ef6 CALL 0x737f55 */
        c->r[4] -= 4; wr32(c->r[4], 0x737efbu);
        CALL_FN(00737f55);
    }
    s3_verify_return(c, 0x00737efbu);
    s3_instruction(c, 0x00737efbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00737efb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737f00u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737f0e; }  /* 00737f00 JE 0x737f0e */
    s3_instruction(c, 0x00737f02u, 6u, 0xbf68480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6848u);  /* 00737f02 MOV ECX,dword ptr [0xbf6848] */
    s3_instruction(c, 0x00737f08u, 1u, 0x56ull, 0x0ull);
    {   /* 00737f08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f09u, 5u, 0xffffe8d4e8ull, 0x0ull);
    {   /* 00737f09 CALL 0x7367e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x737f0eu);
        CALL_FN(007367e2);
    }
    s3_verify_return(c, 0x00737f0eu);
L_00737f0e: ;
    s3_instruction(c, 0x00737f0eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00737f0e MOV EAX,ESI */
    s3_instruction(c, 0x00737f10u, 1u, 0x5eull, 0x0ull);
    {   /* 00737f10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737f11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00737f11 RET 0x4 */
}
void fn_00737f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737f14u, 1u, 0x56ull, 0x0ull);
    {   /* 00737f14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00737f15 MOV ESI,ECX */
    s3_instruction(c, 0x00737f17u, 5u, 0x80e8ull, 0x0ull);
    {   /* 00737f17 CALL 0x737f9c */
        c->r[4] -= 4; wr32(c->r[4], 0x737f1cu);
        CALL_FN(00737f9c);
    }
    s3_verify_return(c, 0x00737f1cu);
    s3_instruction(c, 0x00737f1cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00737f1c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737f21u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737f2f; }  /* 00737f21 JE 0x737f2f */
    s3_instruction(c, 0x00737f23u, 6u, 0xbf68440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6844u);  /* 00737f23 MOV ECX,dword ptr [0xbf6844] */
    s3_instruction(c, 0x00737f29u, 1u, 0x56ull, 0x0ull);
    {   /* 00737f29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f2au, 5u, 0xffffe8dae8ull, 0x0ull);
    {   /* 00737f2a CALL 0x736809 */
        c->r[4] -= 4; wr32(c->r[4], 0x737f2fu);
        CALL_FN(00736809);
    }
    s3_verify_return(c, 0x00737f2fu);
L_00737f2f: ;
    s3_instruction(c, 0x00737f2fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00737f2f MOV EAX,ESI */
    s3_instruction(c, 0x00737f31u, 1u, 0x5eull, 0x0ull);
    {   /* 00737f31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737f32u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00737f32 RET 0x4 */
}
void fn_00737f35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737f35u, 1u, 0x56ull, 0x0ull);
    {   /* 00737f35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f36u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00737f36 MOV ESI,ECX */
    s3_instruction(c, 0x00737f38u, 5u, 0xaee8ull, 0x0ull);
    {   /* 00737f38 CALL 0x737feb */
        c->r[4] -= 4; wr32(c->r[4], 0x737f3du);
        CALL_FN(00737feb);
    }
    s3_verify_return(c, 0x00737f3du);
    s3_instruction(c, 0x00737f3du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00737f3d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737f42u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737f4f; }  /* 00737f42 JE 0x737f4f */
    s3_instruction(c, 0x00737f44u, 1u, 0x56ull, 0x0ull);
    {   /* 00737f44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f45u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00737f45 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00737f4au, 5u, 0xffccb29ee8ull, 0x0ull);
    {   /* 00737f4a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x737f4fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00737f4fu);
L_00737f4f: ;
    s3_instruction(c, 0x00737f4fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00737f4f MOV EAX,ESI */
    s3_instruction(c, 0x00737f51u, 1u, 0x5eull, 0x0ull);
    {   /* 00737f51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737f52u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00737f52 RET 0x4 */
}
void fn_00737f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737f55u, 5u, 0xab16c0b8ull, 0x0ull);
    c->r[0] = 0xab16c0u;  /* 00737f55 MOV EAX,0xab16c0 */
    s3_instruction(c, 0x00737f5au, 5u, 0x328c39e8ull, 0x0ull);
    {   /* 00737f5a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x737f5fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00737f5fu);
    s3_instruction(c, 0x00737f5fu, 1u, 0x51ull, 0x0ull);
    {   /* 00737f5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f60u, 1u, 0x56ull, 0x0ull);
    {   /* 00737f60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f61u, 1u, 0x57ull, 0x0ull);
    {   /* 00737f61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f62u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00737f62 MOV EDI,ECX */
    s3_instruction(c, 0x00737f64u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00737f64 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00737f67u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00737f67 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737f6bu, 4u, 0x107f83ull, 0x0ull);
    {   /* 00737f6b CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x00737f6fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00737f6f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00737f72u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737f81; }  /* 00737f72 JE 0x737f81 */
    s3_instruction(c, 0x00737f74u, 2u, 0x6aull, 0x0ull);
    {   /* 00737f74 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737f76u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00737f76 MOV ECX,ESI */
    s3_instruction(c, 0x00737f78u, 5u, 0xffffe2a9e8ull, 0x0ull);
    {   /* 00737f78 CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x737f7du);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00737f7du);
    s3_instruction(c, 0x00737f7du, 4u, 0x46683ull, 0x0ull);
    {   /* 00737f7d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00737f81: ;
    s3_instruction(c, 0x00737f81u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00737f81 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00737f84u, 6u, 0xafdd2407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafdd24u));  /* 00737f84 MOV dword ptr [EDI],0xafdd24 */
    s3_instruction(c, 0x00737f8au, 1u, 0x5full, 0x0ull);
    {   /* 00737f8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00737f8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00737f8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737f8cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00737f8c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00737f93u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00737f93 LEAVE */
    s3_instruction(c, 0x00737f94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737f94 RET */
}
void fn_00737f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737f9cu, 5u, 0xab16dfb8ull, 0x0ull);
    c->r[0] = 0xab16dfu;  /* 00737f9c MOV EAX,0xab16df */
    s3_instruction(c, 0x00737fa1u, 5u, 0x328bf2e8ull, 0x0ull);
    {   /* 00737fa1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x737fa6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00737fa6u);
    s3_instruction(c, 0x00737fa6u, 1u, 0x51ull, 0x0ull);
    {   /* 00737fa6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737fa7u, 1u, 0x56ull, 0x0ull);
    {   /* 00737fa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737fa8u, 1u, 0x57ull, 0x0ull);
    {   /* 00737fa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737fa9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00737fa9 MOV EDI,ECX */
    s3_instruction(c, 0x00737fabu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00737fab MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00737faeu, 4u, 0x107f83ull, 0x0ull);
    {   /* 00737fae CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x00737fb2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00737fb2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00737fb5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00737fb5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00737fbcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737fcb; }  /* 00737fbc JE 0x737fcb */
    s3_instruction(c, 0x00737fbeu, 2u, 0x6aull, 0x0ull);
    {   /* 00737fbe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737fc0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00737fc0 MOV ECX,ESI */
    s3_instruction(c, 0x00737fc2u, 5u, 0xffffe25fe8ull, 0x0ull);
    {   /* 00737fc2 CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x737fc7u);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00737fc7u);
    s3_instruction(c, 0x00737fc7u, 4u, 0x46683ull, 0x0ull);
    {   /* 00737fc7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00737fcb: ;
    s3_instruction(c, 0x00737fcbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00737fcb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737fcfu, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 00737fcf LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00737fd2u, 5u, 0xffcce308e8ull, 0x0ull);
    {   /* 00737fd2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x737fd7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00737fd7u);
    s3_instruction(c, 0x00737fd7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00737fd7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00737fdau, 6u, 0xafdd2c07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafdd2cu));  /* 00737fda MOV dword ptr [EDI],0xafdd2c */
    s3_instruction(c, 0x00737fe0u, 1u, 0x5full, 0x0ull);
    {   /* 00737fe0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00737fe1u, 1u, 0x5eull, 0x0ull);
    {   /* 00737fe1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737fe2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00737fe2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00737fe9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00737fe9 LEAVE */
    s3_instruction(c, 0x00737feau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737fea RET */
}
void fn_00737feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737febu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00737feb MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00737ff1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737ff1 RET */
}
void fn_007398af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007398afu, 1u, 0x56ull, 0x0ull);
    {   /* 007398af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007398b0u, 1u, 0x57ull, 0x0ull);
    {   /* 007398b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007398b1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007398b1 MOV EDI,ECX */
    s3_instruction(c, 0x007398b3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007398b3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007398b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007398b6 MOV ECX,ESI */
    s3_instruction(c, 0x007398b8u, 5u, 0xffcc98a9e8ull, 0x0ull);
    {   /* 007398b8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7398bdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007398bdu);
    s3_instruction(c, 0x007398bdu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007398bd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007398c0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007398c0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007398c4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007398c4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007398c6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007398c6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007398c9u, 3u, 0x44effull, 0x0ull);
    {   /* 007398c9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007398ccu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007398d1; }  /* 007398cc JNE 0x7398d1 */
    s3_instruction(c, 0x007398ceu, 3u, 0x2683ull, 0x0ull);
    {   /* 007398ce AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007398d1: ;
    s3_instruction(c, 0x007398d1u, 1u, 0x5full, 0x0ull);
    {   /* 007398d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007398d2u, 1u, 0x5eull, 0x0ull);
    {   /* 007398d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007398d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007398d3 RET 0x4 */
}
void fn_0073992a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073992au, 1u, 0x56ull, 0x0ull);
    {   /* 0073992a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073992bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073992b MOV ESI,ECX */
    s3_instruction(c, 0x0073992du, 5u, 0x19e8ull, 0x0ull);
    {   /* 0073992d CALL 0x73994b */
        c->r[4] -= 4; wr32(c->r[4], 0x739932u);
        CALL_FN(0073994b);
    }
    s3_verify_return(c, 0x00739932u);
    s3_instruction(c, 0x00739932u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00739932 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00739937u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00739945; }  /* 00739937 JE 0x739945 */
    s3_instruction(c, 0x00739939u, 6u, 0xbf68200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6820u);  /* 00739939 MOV ECX,dword ptr [0xbf6820] */
    s3_instruction(c, 0x0073993fu, 1u, 0x56ull, 0x0ull);
    {   /* 0073993f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00739940u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 00739940 CALL 0x7398af */
        c->r[4] -= 4; wr32(c->r[4], 0x739945u);
        CALL_FN(007398af);
    }
    s3_verify_return(c, 0x00739945u);
L_00739945: ;
    s3_instruction(c, 0x00739945u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00739945 MOV EAX,ESI */
    s3_instruction(c, 0x00739947u, 1u, 0x5eull, 0x0ull);
    {   /* 00739947 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00739948u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00739948 RET 0x4 */
}
void fn_0073994b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073994bu, 5u, 0xab1758b8ull, 0x0ull);
    c->r[0] = 0xab1758u;  /* 0073994b MOV EAX,0xab1758 */
    s3_instruction(c, 0x00739950u, 5u, 0x327243e8ull, 0x0ull);
    {   /* 00739950 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x739955u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00739955u);
    s3_instruction(c, 0x00739955u, 1u, 0x51ull, 0x0ull);
    {   /* 00739955 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00739956u, 1u, 0x56ull, 0x0ull);
    {   /* 00739956 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00739957u, 1u, 0x57ull, 0x0ull);
    {   /* 00739957 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00739958u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00739958 MOV EDI,ECX */
    s3_instruction(c, 0x0073995au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0073995a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0073995du, 4u, 0x147f83ull, 0x0ull);
    {   /* 0073995d CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x00739961u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00739961 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00739964u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00739964 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073996bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073997a; }  /* 0073996b JE 0x73997a */
    s3_instruction(c, 0x0073996du, 2u, 0x6aull, 0x0ull);
    {   /* 0073996d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073996fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073996f MOV ECX,ESI */
    s3_instruction(c, 0x00739971u, 5u, 0xffffc8b0e8ull, 0x0ull);
    {   /* 00739971 CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x739976u);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00739976u);
    s3_instruction(c, 0x00739976u, 4u, 0x46683ull, 0x0ull);
    {   /* 00739976 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073997a: ;
    s3_instruction(c, 0x0073997au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0073997a MOV EAX,EDI */
    s3_instruction(c, 0x0073997cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0073997c NEG EAX */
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
    s3_instruction(c, 0x0073997eu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0073997e LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00739981u, 2u, 0xc01bull, 0x0ull);
    {   /* 00739981 SBB EAX,EAX */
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
    s3_instruction(c, 0x00739983u, 2u, 0xc123ull, 0x0ull);
    {   /* 00739983 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00739985u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00739985 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00739988u, 6u, 0xafdd4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafdd48u));  /* 00739988 MOV dword ptr [EAX],0xafdd48 */
    s3_instruction(c, 0x0073998eu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0073998e MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00739994u, 1u, 0x5full, 0x0ull);
    {   /* 00739994 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00739995u, 1u, 0x5eull, 0x0ull);
    {   /* 00739995 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00739996u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00739996 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073999du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073999d LEAVE */
    s3_instruction(c, 0x0073999eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073999e RET */
}
void fn_0073b31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b31cu, 1u, 0x56ull, 0x0ull);
    {   /* 0073b31c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b31du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073b31d MOV ESI,ECX */
    s3_instruction(c, 0x0073b31fu, 6u, 0xafdd4c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd4cu));  /* 0073b31f MOV dword ptr [ESI],0xafdd4c */
    s3_instruction(c, 0x0073b325u, 5u, 0x394e8ull, 0x0ull);
    {   /* 0073b325 CALL 0x73b6be */
        c->r[4] -= 4; wr32(c->r[4], 0x73b32au);
        recomp_call(c, 0x73b6beu);
    }
    s3_verify_return(c, 0x0073b32au);
    s3_instruction(c, 0x0073b32au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073b32a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b32fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073b33c; }  /* 0073b32f JE 0x73b33c */
    s3_instruction(c, 0x0073b331u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b331 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b332u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073b332 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073b337u, 5u, 0xffcc7eb1e8ull, 0x0ull);
    {   /* 0073b337 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73b33cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073b33cu);
L_0073b33c: ;
    s3_instruction(c, 0x0073b33cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073b33c MOV EAX,ESI */
    s3_instruction(c, 0x0073b33eu, 1u, 0x5eull, 0x0ull);
    {   /* 0073b33e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b33fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073b33f RET 0x4 */
}
void fn_0073b733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b733u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b733 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b734u, 1u, 0x57ull, 0x0ull);
    {   /* 0073b734 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b735u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073b735 MOV EDI,ECX */
    s3_instruction(c, 0x0073b737u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073b737 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073b73au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073b73a MOV ECX,ESI */
    s3_instruction(c, 0x0073b73cu, 5u, 0xffcc7a25e8ull, 0x0ull);
    {   /* 0073b73c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b741u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0073b741u);
    s3_instruction(c, 0x0073b741u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0073b741 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0073b744u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0073b744 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0073b748u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0073b748 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0073b74au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0073b74a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0073b74du, 3u, 0x44effull, 0x0ull);
    {   /* 0073b74d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0073b750u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073b755; }  /* 0073b750 JNE 0x73b755 */
    s3_instruction(c, 0x0073b752u, 3u, 0x2683ull, 0x0ull);
    {   /* 0073b752 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073b755: ;
    s3_instruction(c, 0x0073b755u, 1u, 0x5full, 0x0ull);
    {   /* 0073b755 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073b756u, 1u, 0x5eull, 0x0ull);
    {   /* 0073b756 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b757u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073b757 RET 0x4 */
}
void fn_0073b81a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b81au, 1u, 0x56ull, 0x0ull);
    {   /* 0073b81a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b81bu, 1u, 0x57ull, 0x0ull);
    {   /* 0073b81b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b81cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073b81c MOV EDI,ECX */
    s3_instruction(c, 0x0073b81eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073b81e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073b821u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073b821 MOV ECX,ESI */
    s3_instruction(c, 0x0073b823u, 5u, 0xffcc793ee8ull, 0x0ull);
    {   /* 0073b823 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b828u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0073b828u);
    s3_instruction(c, 0x0073b828u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0073b828 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0073b82bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0073b82b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0073b82fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0073b82f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0073b831u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0073b831 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0073b834u, 3u, 0x44effull, 0x0ull);
    {   /* 0073b834 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0073b837u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073b83c; }  /* 0073b837 JNE 0x73b83c */
    s3_instruction(c, 0x0073b839u, 3u, 0x2683ull, 0x0ull);
    {   /* 0073b839 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073b83c: ;
    s3_instruction(c, 0x0073b83cu, 1u, 0x5full, 0x0ull);
    {   /* 0073b83c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073b83du, 1u, 0x5eull, 0x0ull);
    {   /* 0073b83d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b83eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073b83e RET 0x4 */
}
void fn_0073b841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b841u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b841 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b842u, 1u, 0x57ull, 0x0ull);
    {   /* 0073b842 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b843u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073b843 MOV EDI,ECX */
    s3_instruction(c, 0x0073b845u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073b845 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073b848u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073b848 MOV ECX,ESI */
    s3_instruction(c, 0x0073b84au, 5u, 0xffcc7917e8ull, 0x0ull);
    {   /* 0073b84a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b84fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0073b84fu);
    s3_instruction(c, 0x0073b84fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0073b84f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0073b852u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0073b852 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0073b856u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0073b856 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0073b858u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0073b858 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0073b85bu, 3u, 0x44effull, 0x0ull);
    {   /* 0073b85b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0073b85eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073b863; }  /* 0073b85e JNE 0x73b863 */
    s3_instruction(c, 0x0073b860u, 3u, 0x2683ull, 0x0ull);
    {   /* 0073b860 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073b863: ;
    s3_instruction(c, 0x0073b863u, 1u, 0x5full, 0x0ull);
    {   /* 0073b863 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073b864u, 1u, 0x5eull, 0x0ull);
    {   /* 0073b864 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b865u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073b865 RET 0x4 */
}
void fn_0073c528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c528u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c528 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c529u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c529 MOV ESI,ECX */
    s3_instruction(c, 0x0073c52bu, 5u, 0x5ae8ull, 0x0ull);
    {   /* 0073c52b CALL 0x73c58a */
        c->r[4] -= 4; wr32(c->r[4], 0x73c530u);
        CALL_FN(0073c58a);
    }
    s3_verify_return(c, 0x0073c530u);
    s3_instruction(c, 0x0073c530u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073c530 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c535u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c542; }  /* 0073c535 JE 0x73c542 */
    s3_instruction(c, 0x0073c537u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c537 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c538u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c538 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c53du, 5u, 0xffcc6cabe8ull, 0x0ull);
    {   /* 0073c53d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73c542u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073c542u);
L_0073c542: ;
    s3_instruction(c, 0x0073c542u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c542 MOV EAX,ESI */
    s3_instruction(c, 0x0073c544u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c544 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c545u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073c545 RET 0x4 */
}
void fn_0073c548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c548u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c548 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c549u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c549 MOV ESI,ECX */
    s3_instruction(c, 0x0073c54bu, 5u, 0x6ae8ull, 0x0ull);
    {   /* 0073c54b CALL 0x73c5ba */
        c->r[4] -= 4; wr32(c->r[4], 0x73c550u);
        CALL_FN(0073c5ba);
    }
    s3_verify_return(c, 0x0073c550u);
    s3_instruction(c, 0x0073c550u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073c550 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c555u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c563; }  /* 0073c555 JE 0x73c563 */
    s3_instruction(c, 0x0073c557u, 6u, 0xbf67a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a4u);  /* 0073c557 MOV ECX,dword ptr [0xbf67a4] */
    s3_instruction(c, 0x0073c55du, 1u, 0x56ull, 0x0ull);
    {   /* 0073c55d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c55eu, 5u, 0xfffff2b7e8ull, 0x0ull);
    {   /* 0073c55e CALL 0x73b81a */
        c->r[4] -= 4; wr32(c->r[4], 0x73c563u);
        CALL_FN(0073b81a);
    }
    s3_verify_return(c, 0x0073c563u);
L_0073c563: ;
    s3_instruction(c, 0x0073c563u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c563 MOV EAX,ESI */
    s3_instruction(c, 0x0073c565u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c565 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c566u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073c566 RET 0x4 */
}
void fn_0073c569(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c569u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c56au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c56a MOV ESI,ECX */
    s3_instruction(c, 0x0073c56cu, 5u, 0x94e8ull, 0x0ull);
    {   /* 0073c56c CALL 0x73c605 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c571u);
        CALL_FN(0073c605);
    }
    s3_verify_return(c, 0x0073c571u);
    s3_instruction(c, 0x0073c571u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073c571 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c576u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c584; }  /* 0073c576 JE 0x73c584 */
    s3_instruction(c, 0x0073c578u, 6u, 0xbf67a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a0u);  /* 0073c578 MOV ECX,dword ptr [0xbf67a0] */
    s3_instruction(c, 0x0073c57eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c57e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c57fu, 5u, 0xfffff2bde8ull, 0x0ull);
    {   /* 0073c57f CALL 0x73b841 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c584u);
        CALL_FN(0073b841);
    }
    s3_verify_return(c, 0x0073c584u);
L_0073c584: ;
    s3_instruction(c, 0x0073c584u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c584 MOV EAX,ESI */
    s3_instruction(c, 0x0073c586u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c586 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c587u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073c587 RET 0x4 */
}
void fn_0073c58a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c58au, 5u, 0xab1bfcb8ull, 0x0ull);
    c->r[0] = 0xab1bfcu;  /* 0073c58a MOV EAX,0xab1bfc */
    s3_instruction(c, 0x0073c58fu, 5u, 0x324604e8ull, 0x0ull);
    {   /* 0073c58f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c594u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073c594u);
    s3_instruction(c, 0x0073c594u, 1u, 0x51ull, 0x0ull);
    {   /* 0073c594 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c595u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c595 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c596u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c596 MOV ESI,ECX */
    s3_instruction(c, 0x0073c598u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073c598 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073c59bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0073c59b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c59fu, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 0073c59f LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0073c5a2u, 5u, 0x2bde8ull, 0x0ull);
    {   /* 0073c5a2 CALL 0x73c864 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c5a7u);
        CALL_FN(0073c864);
    }
    s3_verify_return(c, 0x0073c5a7u);
    s3_instruction(c, 0x0073c5a7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073c5a7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073c5aau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0073c5aa MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0073c5b0u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c5b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c5b1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073c5b1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073c5b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073c5b8 LEAVE */
    s3_instruction(c, 0x0073c5b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c5b9 RET */
}
void fn_0073c5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c5bau, 5u, 0xab1c24b8ull, 0x0ull);
    c->r[0] = 0xab1c24u;  /* 0073c5ba MOV EAX,0xab1c24 */
    s3_instruction(c, 0x0073c5bfu, 5u, 0x3245d4e8ull, 0x0ull);
    {   /* 0073c5bf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c5c4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073c5c4u);
    s3_instruction(c, 0x0073c5c4u, 1u, 0x51ull, 0x0ull);
    {   /* 0073c5c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c5c5u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c5c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c5c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c5c6 MOV ESI,ECX */
    s3_instruction(c, 0x0073c5c8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073c5c8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073c5cbu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0073c5cb LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0073c5ceu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0073c5ce MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073c5d5u, 5u, 0x13ee8ull, 0x0ull);
    {   /* 0073c5d5 CALL 0x73c718 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c5dau);
        CALL_FN(0073c718);
    }
    s3_verify_return(c, 0x0073c5dau);
    s3_instruction(c, 0x0073c5dau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c5da MOV EAX,ESI */
    s3_instruction(c, 0x0073c5dcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0073c5dc NEG EAX */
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
    s3_instruction(c, 0x0073c5deu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0073c5de LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0073c5e1u, 2u, 0xc01bull, 0x0ull);
    {   /* 0073c5e1 SBB EAX,EAX */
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
    s3_instruction(c, 0x0073c5e3u, 2u, 0xc123ull, 0x0ull);
    {   /* 0073c5e3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c5e5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073c5e5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073c5e8u, 6u, 0xafdd7800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafdd78u));  /* 0073c5e8 MOV dword ptr [EAX],0xafdd78 */
    s3_instruction(c, 0x0073c5eeu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0073c5ee MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0073c5f4u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c5f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c5f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073c5f5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073c5fcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073c5fc LEAVE */
    s3_instruction(c, 0x0073c5fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c5fd RET */
}
void fn_0073c605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c605u, 5u, 0xab1c4cb8ull, 0x0ull);
    c->r[0] = 0xab1c4cu;  /* 0073c605 MOV EAX,0xab1c4c */
    s3_instruction(c, 0x0073c60au, 5u, 0x324589e8ull, 0x0ull);
    {   /* 0073c60a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c60fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073c60fu);
    s3_instruction(c, 0x0073c60fu, 1u, 0x51ull, 0x0ull);
    {   /* 0073c60f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c610u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c610 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c611u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c611 MOV ESI,ECX */
    s3_instruction(c, 0x0073c613u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073c613 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073c616u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 0073c616 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0073c619u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0073c619 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073c620u, 5u, 0xffd1ac20e8ull, 0x0ull);
    {   /* 0073c620 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c625u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0073c625u);
    s3_instruction(c, 0x0073c625u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c625 MOV EAX,ESI */
    s3_instruction(c, 0x0073c627u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0073c627 NEG EAX */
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
    s3_instruction(c, 0x0073c629u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0073c629 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0073c62cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0073c62c SBB EAX,EAX */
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
    s3_instruction(c, 0x0073c62eu, 2u, 0xc123ull, 0x0ull);
    {   /* 0073c62e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c630u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073c630 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073c633u, 6u, 0xafdd8400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafdd84u));  /* 0073c633 MOV dword ptr [EAX],0xafdd84 */
    s3_instruction(c, 0x0073c639u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0073c639 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0073c63fu, 1u, 0x5eull, 0x0ull);
    {   /* 0073c63f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c640u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073c640 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073c647u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073c647 LEAVE */
    s3_instruction(c, 0x0073c648u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c648 RET */
}
void fn_0073c689(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c689u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c689 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c68au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c68a MOV ESI,ECX */
    s3_instruction(c, 0x0073c68cu, 5u, 0x39e8ull, 0x0ull);
    {   /* 0073c68c CALL 0x73c6ca */
        c->r[4] -= 4; wr32(c->r[4], 0x73c691u);
        CALL_FN(0073c6ca);
    }
    s3_verify_return(c, 0x0073c691u);
    s3_instruction(c, 0x0073c691u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073c691 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c696u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c6a4; }  /* 0073c696 JE 0x73c6a4 */
    s3_instruction(c, 0x0073c698u, 6u, 0xbf67dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67dcu);  /* 0073c698 MOV ECX,dword ptr [0xbf67dc] */
    s3_instruction(c, 0x0073c69eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c69e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c69fu, 5u, 0xfffff08fe8ull, 0x0ull);
    {   /* 0073c69f CALL 0x73b733 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c6a4u);
        CALL_FN(0073b733);
    }
    s3_verify_return(c, 0x0073c6a4u);
L_0073c6a4: ;
    s3_instruction(c, 0x0073c6a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c6a4 MOV EAX,ESI */
    s3_instruction(c, 0x0073c6a6u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c6a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c6a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073c6a7 RET 0x4 */
}
void fn_0073c6aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c6aau, 1u, 0x56ull, 0x0ull);
    {   /* 0073c6aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c6abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c6ab MOV ESI,ECX */
    s3_instruction(c, 0x0073c6adu, 5u, 0x5fe8ull, 0x0ull);
    {   /* 0073c6ad CALL 0x73c711 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c6b2u);
        CALL_FN(0073c711);
    }
    s3_verify_return(c, 0x0073c6b2u);
    s3_instruction(c, 0x0073c6b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073c6b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c6b7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c6c4; }  /* 0073c6b7 JE 0x73c6c4 */
    s3_instruction(c, 0x0073c6b9u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c6b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c6bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c6ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c6bfu, 5u, 0xffcc6b29e8ull, 0x0ull);
    {   /* 0073c6bf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73c6c4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073c6c4u);
L_0073c6c4: ;
    s3_instruction(c, 0x0073c6c4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c6c4 MOV EAX,ESI */
    s3_instruction(c, 0x0073c6c6u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c6c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c6c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073c6c7 RET 0x4 */
}
void fn_0073c6ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c6cau, 5u, 0xab1c60b8ull, 0x0ull);
    c->r[0] = 0xab1c60u;  /* 0073c6ca MOV EAX,0xab1c60 */
    s3_instruction(c, 0x0073c6cfu, 5u, 0x3244c4e8ull, 0x0ull);
    {   /* 0073c6cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c6d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073c6d4u);
    s3_instruction(c, 0x0073c6d4u, 1u, 0x51ull, 0x0ull);
    {   /* 0073c6d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c6d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c6d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c6d6u, 1u, 0x57ull, 0x0ull);
    {   /* 0073c6d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c6d7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073c6d7 MOV EDI,ECX */
    s3_instruction(c, 0x0073c6d9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0073c6d9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0073c6dcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0073c6dc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c6e0u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0073c6e0 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x0073c6e4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073c6e4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073c6e7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c6f6; }  /* 0073c6e7 JE 0x73c6f6 */
    s3_instruction(c, 0x0073c6e9u, 2u, 0x6aull, 0x0ull);
    {   /* 0073c6e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c6ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073c6eb MOV ECX,ESI */
    s3_instruction(c, 0x0073c6edu, 5u, 0xffffed11e8ull, 0x0ull);
    {   /* 0073c6ed CALL 0x73b403 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c6f2u);
        recomp_call(c, 0x73b403u);
    }
    s3_verify_return(c, 0x0073c6f2u);
    s3_instruction(c, 0x0073c6f2u, 4u, 0x46683ull, 0x0ull);
    {   /* 0073c6f2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073c6f6: ;
    s3_instruction(c, 0x0073c6f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073c6f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073c6f9u, 6u, 0xafdd6407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafdd64u));  /* 0073c6f9 MOV dword ptr [EDI],0xafdd64 */
    s3_instruction(c, 0x0073c6ffu, 1u, 0x5full, 0x0ull);
    {   /* 0073c6ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073c700u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c700 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c701u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073c701 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073c708u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073c708 LEAVE */
    s3_instruction(c, 0x0073c709u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c709 RET */
}
void fn_0073c711(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c711u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0073c711 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0073c717u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c717 RET */
}
void fn_0073c718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c718u, 1u, 0x57ull, 0x0ull);
    {   /* 0073c718 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c719u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073c719 MOV EDI,ECX */
    s3_instruction(c, 0x0073c71bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073c71b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073c71du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c71d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c71fu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c752; }  /* 0073c71f JE 0x73c752 */
    s3_instruction(c, 0x0073c721u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0073c721 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0073c724u, 1u, 0x53ull, 0x0ull);
    {   /* 0073c724 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c725u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c725 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c726u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 0073c726 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0073c729u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0073c729 MOV ESI,EAX */
L_0073c72b: ;
    s3_instruction(c, 0x0073c72bu, 2u, 0xf33bull, 0x0ull);
    {   /* 0073c72b CMP ESI,EBX */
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
    s3_instruction(c, 0x0073c72du, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0073c73d; }  /* 0073c72d JAE 0x73c73d */
    s3_instruction(c, 0x0073c72fu, 2u, 0x6aull, 0x0ull);
    {   /* 0073c72f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c731u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073c731 MOV ECX,ESI */
    s3_instruction(c, 0x0073c733u, 5u, 0x84ae8ull, 0x0ull);
    {   /* 0073c733 CALL 0x73cf82 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c738u);
        CALL_FN(0073cf82);
    }
    s3_verify_return(c, 0x0073c738u);
    s3_instruction(c, 0x0073c738u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0073c738 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0073c73bu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0073c72b;  /* 0073c73b JMP 0x73c72b */
L_0073c73d: ;
    s3_instruction(c, 0x0073c73du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073c73d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073c73fu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0073c73f SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0073c742u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c743u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c743 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c748u, 5u, 0xffcc6aa0e8ull, 0x0ull);
    {   /* 0073c748 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73c74du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073c74du);
    s3_instruction(c, 0x0073c74du, 3u, 0x2783ull, 0x0ull);
    {   /* 0073c74d AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c750u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c750 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c751u, 1u, 0x5bull, 0x0ull);
    {   /* 0073c751 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0073c752: ;
    s3_instruction(c, 0x0073c752u, 1u, 0x5full, 0x0ull);
    {   /* 0073c752 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073c753u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c753 RET */
}
void fn_0073c864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c864u, 1u, 0x57ull, 0x0ull);
    {   /* 0073c864 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c865u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073c865 MOV EDI,ECX */
    s3_instruction(c, 0x0073c867u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073c867 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073c869u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c869 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c86bu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c89e; }  /* 0073c86b JE 0x73c89e */
    s3_instruction(c, 0x0073c86du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0073c86d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0073c870u, 1u, 0x53ull, 0x0ull);
    {   /* 0073c870 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c871u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c871 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c872u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 0073c872 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0073c875u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0073c875 MOV ESI,EAX */
L_0073c877: ;
    s3_instruction(c, 0x0073c877u, 2u, 0xf33bull, 0x0ull);
    {   /* 0073c877 CMP ESI,EBX */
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
    s3_instruction(c, 0x0073c879u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0073c889; }  /* 0073c879 JAE 0x73c889 */
    s3_instruction(c, 0x0073c87bu, 2u, 0x6aull, 0x0ull);
    {   /* 0073c87b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c87du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073c87d MOV ECX,ESI */
    s3_instruction(c, 0x0073c87fu, 5u, 0x72ae8ull, 0x0ull);
    {   /* 0073c87f CALL 0x73cfae */
        c->r[4] -= 4; wr32(c->r[4], 0x73c884u);
        CALL_FN(0073cfae);
    }
    s3_verify_return(c, 0x0073c884u);
    s3_instruction(c, 0x0073c884u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0073c884 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0073c887u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0073c877;  /* 0073c887 JMP 0x73c877 */
L_0073c889: ;
    s3_instruction(c, 0x0073c889u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073c889 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073c88bu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0073c88b SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0073c88eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073c88e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c88fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c88f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c894u, 5u, 0xffcc6954e8ull, 0x0ull);
    {   /* 0073c894 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73c899u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073c899u);
    s3_instruction(c, 0x0073c899u, 3u, 0x2783ull, 0x0ull);
    {   /* 0073c899 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c89cu, 1u, 0x5eull, 0x0ull);
    {   /* 0073c89c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c89du, 1u, 0x5bull, 0x0ull);
    {   /* 0073c89d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0073c89e: ;
    s3_instruction(c, 0x0073c89eu, 1u, 0x5full, 0x0ull);
    {   /* 0073c89e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073c89fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c89f RET */
}
void fn_0073cf82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cf82u, 1u, 0x56ull, 0x0ull);
    {   /* 0073cf82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cf83u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073cf83 MOV ESI,ECX */
    s3_instruction(c, 0x0073cf85u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0073cf85 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0073cf89u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073cf96; }  /* 0073cf89 JE 0x73cf96 */
    s3_instruction(c, 0x0073cf8bu, 2u, 0x6aull, 0x0ull);
    {   /* 0073cf8b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cf8du, 5u, 0xffffe49fe8ull, 0x0ull);
    {   /* 0073cf8d CALL 0x73b431 */
        c->r[4] -= 4; wr32(c->r[4], 0x73cf92u);
        recomp_call(c, 0x73b431u);
    }
    s3_verify_return(c, 0x0073cf92u);
    s3_instruction(c, 0x0073cf92u, 4u, 0x46683ull, 0x0ull);
    {   /* 0073cf92 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073cf96: ;
    s3_instruction(c, 0x0073cf96u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073cf96 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cf9bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073cfa8; }  /* 0073cf9b JE 0x73cfa8 */
    s3_instruction(c, 0x0073cf9du, 1u, 0x56ull, 0x0ull);
    {   /* 0073cf9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cf9eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073cf9e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073cfa3u, 5u, 0xffcc6245e8ull, 0x0ull);
    {   /* 0073cfa3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73cfa8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073cfa8u);
L_0073cfa8: ;
    s3_instruction(c, 0x0073cfa8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073cfa8 MOV EAX,ESI */
    s3_instruction(c, 0x0073cfaau, 1u, 0x5eull, 0x0ull);
    {   /* 0073cfaa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073cfabu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073cfab RET 0x4 */
}
void fn_0073cfae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cfaeu, 1u, 0x56ull, 0x0ull);
    {   /* 0073cfae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cfafu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073cfaf MOV ESI,ECX */
    s3_instruction(c, 0x0073cfb1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0073cfb1 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0073cfb5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073cfc2; }  /* 0073cfb5 JE 0x73cfc2 */
    s3_instruction(c, 0x0073cfb7u, 2u, 0x6aull, 0x0ull);
    {   /* 0073cfb7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cfb9u, 5u, 0xffff9297e8ull, 0x0ull);
    {   /* 0073cfb9 CALL 0x736255 */
        c->r[4] -= 4; wr32(c->r[4], 0x73cfbeu);
        recomp_call(c, 0x736255u);
    }
    s3_verify_return(c, 0x0073cfbeu);
    s3_instruction(c, 0x0073cfbeu, 4u, 0x46683ull, 0x0ull);
    {   /* 0073cfbe AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073cfc2: ;
    s3_instruction(c, 0x0073cfc2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073cfc2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cfc7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073cfd4; }  /* 0073cfc7 JE 0x73cfd4 */
    s3_instruction(c, 0x0073cfc9u, 1u, 0x56ull, 0x0ull);
    {   /* 0073cfc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cfcau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073cfca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073cfcfu, 5u, 0xffcc6219e8ull, 0x0ull);
    {   /* 0073cfcf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73cfd4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073cfd4u);
L_0073cfd4: ;
    s3_instruction(c, 0x0073cfd4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073cfd4 MOV EAX,ESI */
    s3_instruction(c, 0x0073cfd6u, 1u, 0x5eull, 0x0ull);
    {   /* 0073cfd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073cfd7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073cfd7 RET 0x4 */
}
void fn_0073d1c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d1c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0073d1c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d1c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073d1c7 MOV ESI,ECX */
    s3_instruction(c, 0x0073d1c9u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0073d1c9 CALL 0x73d1ea */
        c->r[4] -= 4; wr32(c->r[4], 0x73d1ceu);
        CALL_FN(0073d1ea);
    }
    s3_verify_return(c, 0x0073d1ceu);
    s3_instruction(c, 0x0073d1ceu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0073d1ce TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d1d3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d1e3; }  /* 0073d1d3 JE 0x73d1e3 */
    s3_instruction(c, 0x0073d1d5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0073d1d5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0073d1d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d1d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d1d9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073d1d9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073d1deu, 5u, 0xffcc600ae8ull, 0x0ull);
    {   /* 0073d1de CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73d1e3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073d1e3u);
L_0073d1e3: ;
    s3_instruction(c, 0x0073d1e3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0073d1e3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0073d1e6u, 1u, 0x5eull, 0x0ull);
    {   /* 0073d1e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073d1e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073d1e7 RET 0x4 */
}
void fn_0073d1ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d1eau, 5u, 0xab1e14b8ull, 0x0ull);
    c->r[0] = 0xab1e14u;  /* 0073d1ea MOV EAX,0xab1e14 */
    s3_instruction(c, 0x0073d1efu, 5u, 0x3239a4e8ull, 0x0ull);
    {   /* 0073d1ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d1f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073d1f4u);
    s3_instruction(c, 0x0073d1f4u, 1u, 0x51ull, 0x0ull);
    {   /* 0073d1f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d1f5u, 1u, 0x56ull, 0x0ull);
    {   /* 0073d1f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d1f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073d1f6 MOV ESI,ECX */
    s3_instruction(c, 0x0073d1f8u, 7u, 0xafdde0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafdde0u));  /* 0073d1f8 MOV dword ptr [ESI + -0x8],0xafdde0 */
    s3_instruction(c, 0x0073d1ffu, 7u, 0xafdd94fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafdd94u));  /* 0073d1ff MOV dword ptr [ESI + -0x4],0xafdd94 */
    s3_instruction(c, 0x0073d206u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d206 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d207u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073d207 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073d20au, 6u, 0xafdd9006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd90u));  /* 0073d20a MOV dword ptr [ESI],0xafdd90 */
    s3_instruction(c, 0x0073d210u, 6u, 0x11c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x11cu));  /* 0073d210 MOV EAX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x0073d216u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d216 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d218u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0073d218 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0073d21fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d227; }  /* 0073d21f JE 0x73d227 */
    s3_instruction(c, 0x0073d221u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d221 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d223u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d223 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d224u, 3u, 0x851ffull, 0x0ull);
    {   /* 0073d224 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d227u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d227u);
L_0073d227: ;
    s3_instruction(c, 0x0073d227u, 5u, 0x414569bfull, 0x0ull);
    c->r[7] = 0x414569u;  /* 0073d227 MOV EDI,0x414569 */
    s3_instruction(c, 0x0073d22cu, 1u, 0x57ull, 0x0ull);
    {   /* 0073d22c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d22du, 2u, 0x46aull, 0x0ull);
    {   /* 0073d22d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d22fu, 2u, 0x46aull, 0x0ull);
    {   /* 0073d22f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d231u, 6u, 0x10c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10cu);  /* 0073d231 LEA EAX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x0073d237u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d238u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0073d238 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0073d23cu, 5u, 0x323e57e8ull, 0x0ull);
    {   /* 0073d23c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d241u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0073d241u);
    s3_instruction(c, 0x0073d241u, 6u, 0x108868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x108u));  /* 0073d241 MOV EAX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x0073d247u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d247 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d249u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0073d249 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0073d24du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d255; }  /* 0073d24d JE 0x73d255 */
    s3_instruction(c, 0x0073d24fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d24f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d251u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d252u, 3u, 0x851ffull, 0x0ull);
    {   /* 0073d252 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d255u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d255u);
L_0073d255: ;
    s3_instruction(c, 0x0073d255u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d255 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d256u, 2u, 0x66aull, 0x0ull);
    {   /* 0073d256 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d258u, 2u, 0x46aull, 0x0ull);
    {   /* 0073d258 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d25au, 6u, 0xf0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf0u);  /* 0073d25a LEA EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0073d260u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d261u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0073d261 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073d265u, 5u, 0x323e2ee8ull, 0x0ull);
    {   /* 0073d265 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d26au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0073d26au);
    s3_instruction(c, 0x0073d26au, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 0073d26a MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0073d270u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d270 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d272u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0073d272 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0073d276u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d27e; }  /* 0073d276 JE 0x73d27e */
    s3_instruction(c, 0x0073d278u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d278 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d27au, 1u, 0x50ull, 0x0ull);
    {   /* 0073d27a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d27bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0073d27b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d27eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d27eu);
L_0073d27e: ;
    s3_instruction(c, 0x0073d27eu, 7u, 0xe8be83ull, 0x0ull);
    {   /* 0073d27e CMP dword ptr [ESI + 0xe8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xe8u);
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
    s3_instruction(c, 0x0073d285u, 6u, 0xe4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xe4u);  /* 0073d285 LEA EDI,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0073d28bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0073d28b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0073d28fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d29e; }  /* 0073d28f JE 0x73d29e */
    s3_instruction(c, 0x0073d291u, 2u, 0x6aull, 0x0ull);
    {   /* 0073d291 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d293u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073d293 MOV ECX,EDI */
    s3_instruction(c, 0x0073d295u, 5u, 0xffceb97be8ull, 0x0ull);
    {   /* 0073d295 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d29au);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x0073d29au);
    s3_instruction(c, 0x0073d29au, 4u, 0x46783ull, 0x0ull);
    {   /* 0073d29a AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073d29e: ;
    s3_instruction(c, 0x0073d29eu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 0073d29e LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0073d2a4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0073d2a4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0073d2a8u, 5u, 0xffceb678e8ull, 0x0ull);
    {   /* 0073d2a8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d2adu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0073d2adu);
    s3_instruction(c, 0x0073d2adu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0073d2ad PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d2b2u, 2u, 0x36aull, 0x0ull);
    {   /* 0073d2b2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d2b4u, 2u, 0x86aull, 0x0ull);
    {   /* 0073d2b4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d2b6u, 6u, 0xc4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc4u);  /* 0073d2b6 LEA EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0073d2bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d2bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d2bdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0073d2bd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0073d2c1u, 5u, 0x323dd2e8ull, 0x0ull);
    {   /* 0073d2c1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d2c6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0073d2c6u);
    s3_instruction(c, 0x0073d2c6u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0073d2c6 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0073d2ccu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0073d2cc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073d2d0u, 5u, 0xffceb650e8ull, 0x0ull);
    {   /* 0073d2d0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d2d5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0073d2d5u);
    s3_instruction(c, 0x0073d2d5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d2d5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d2d9u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 0073d2d9 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0073d2dfu, 5u, 0xffcc8ffbe8ull, 0x0ull);
    {   /* 0073d2df CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x73d2e4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0073d2e4u);
    s3_instruction(c, 0x0073d2e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073d2e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d2e8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073d2e8 MOV ECX,ESI */
    s3_instruction(c, 0x0073d2eau, 5u, 0xffce7134e8ull, 0x0ull);
    {   /* 0073d2ea CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d2efu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0073d2efu);
    s3_instruction(c, 0x0073d2efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073d2ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073d2f2u, 1u, 0x5full, 0x0ull);
    {   /* 0073d2f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073d2f3u, 1u, 0x5eull, 0x0ull);
    {   /* 0073d2f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073d2f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073d2f4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073d2fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073d2fb LEAVE */
    s3_instruction(c, 0x0073d2fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073d2fc RET */
}
void fn_0073d2fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d2fdu, 5u, 0xab2042b8ull, 0x0ull);
    c->r[0] = 0xab2042u;  /* 0073d2fd MOV EAX,0xab2042 */
    s3_instruction(c, 0x0073d302u, 5u, 0x323891e8ull, 0x0ull);
    {   /* 0073d302 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d307u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073d307u);
    s3_instruction(c, 0x0073d307u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 0073d307 SUB ESP,0x4c */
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
    s3_instruction(c, 0x0073d30au, 1u, 0x53ull, 0x0ull);
    {   /* 0073d30a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d30bu, 1u, 0x56ull, 0x0ull);
    {   /* 0073d30b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d30cu, 1u, 0x57ull, 0x0ull);
    {   /* 0073d30c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d30du, 2u, 0xff33ull, 0x0ull);
    {   /* 0073d30d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d30fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073d30f MOV ESI,ECX */
    s3_instruction(c, 0x0073d311u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073d311 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073d314u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0073d314 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0073d317u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 0073d317 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x0073d31eu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0073d31e MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0073d321u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0073d321 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0073d324u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d324 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d327u, 5u, 0xe4a68ull, 0x0ull);
    {   /* 0073d327 PUSH 0xe4a */
        uint32_t v_ = 0xe4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d32cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d32c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d32du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0073d32d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0073d330u, 5u, 0x614d0e8ull, 0x0ull);
    {   /* 0073d330 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d335u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073d335u);
    s3_instruction(c, 0x0073d335u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d335 MOV ECX,EAX */
    s3_instruction(c, 0x0073d337u, 5u, 0xffcc8f3ae8ull, 0x0ull);
    {   /* 0073d337 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d33cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073d33cu);
    s3_instruction(c, 0x0073d33cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d33c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d33du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073d33d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073d340u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0073d340 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073d344u, 5u, 0xffcdfc4ae8ull, 0x0ull);
    {   /* 0073d344 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d349u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073d349u);
    s3_instruction(c, 0x0073d349u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0073d349 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d34cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d34c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d350u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d350 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d352u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d35e; }  /* 0073d352 JE 0x73d35e */
    s3_instruction(c, 0x0073d354u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0073d354 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0073d357u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d358u, 5u, 0xffcc604ae8ull, 0x0ull);
    {   /* 0073d358 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d35du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0073d35du);
    s3_instruction(c, 0x0073d35du, 1u, 0x59ull, 0x0ull);
    {   /* 0073d35d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073d35e: ;
    s3_instruction(c, 0x0073d35eu, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0073d35e MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0073d363u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0073d363 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d368u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073d368 MOV ECX,EBX */
    s3_instruction(c, 0x0073d36au, 5u, 0xffcc5cf6e8ull, 0x0ull);
    {   /* 0073d36a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d36fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073d36fu);
    TAIL_FN(0073d36f); return;
}
void fn_0073d36f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d36fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d36f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d372u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d372 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d374u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0073d374 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0073d378u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d383; }  /* 0073d378 JE 0x73d383 */
    s3_instruction(c, 0x0073d37au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d37a MOV ECX,EAX */
    s3_instruction(c, 0x0073d37cu, 5u, 0xffce8563e8ull, 0x0ull);
    {   /* 0073d37c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d381u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0073d381u);
    s3_instruction(c, 0x0073d381u, 2u, 0x2ebull, 0x0ull);
    goto L_0073d385;  /* 0073d381 JMP 0x73d385 */
L_0073d383: ;
    s3_instruction(c, 0x0073d383u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073d383 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073d385: ;
    s3_instruction(c, 0x0073d385u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d385 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d389u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d389 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d38au, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0073d38a LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0073d390u, 5u, 0xffceb16ae8ull, 0x0ull);
    {   /* 0073d390 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x73d395u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0073d395u);
    s3_instruction(c, 0x0073d395u, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 0073d395 MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0073d39bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073d39b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073d39du, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0073d39d LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073d3a0u, 1u, 0x52ull, 0x0ull);
    {   /* 0073d3a0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3a1u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d3a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3a2u, 5u, 0xca68ull, 0x0ull);
    {   /* 0073d3a2 PUSH 0xca */
        uint32_t v_ = 0xcau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3a7u, 2u, 0x6c6aull, 0x0ull);
    {   /* 0073d3a7 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3a9u, 5u, 0xbb868ull, 0x0ull);
    {   /* 0073d3a9 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3aeu, 1u, 0x56ull, 0x0ull);
    {   /* 0073d3ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3afu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0073d3af CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d3b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d3b2u);
    s3_instruction(c, 0x0073d3b2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d3b2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d3b5u, 5u, 0xe4d68ull, 0x0ull);
    {   /* 0073d3b5 PUSH 0xe4d */
        uint32_t v_ = 0xe4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3bau, 1u, 0x50ull, 0x0ull);
    {   /* 0073d3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3bbu, 5u, 0x61445e8ull, 0x0ull);
    {   /* 0073d3bb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d3c0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073d3c0u);
    s3_instruction(c, 0x0073d3c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d3c0 MOV ECX,EAX */
    s3_instruction(c, 0x0073d3c2u, 5u, 0xffcc8eafe8ull, 0x0ull);
    {   /* 0073d3c2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d3c7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073d3c7u);
    s3_instruction(c, 0x0073d3c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d3c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073d3c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073d3cbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0073d3cb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0073d3cfu, 5u, 0xffcdfbbfe8ull, 0x0ull);
    {   /* 0073d3cf CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d3d4u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073d3d4u);
    s3_instruction(c, 0x0073d3d4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0073d3d4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d3d7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d3d7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d3dbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d3db CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d3ddu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d3e9; }  /* 0073d3dd JE 0x73d3e9 */
    s3_instruction(c, 0x0073d3dfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0073d3df ADD EAX,-0xc */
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
    s3_instruction(c, 0x0073d3e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d3e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3e3u, 5u, 0xffcc5fbfe8ull, 0x0ull);
    {   /* 0073d3e3 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d3e8u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0073d3e8u);
    s3_instruction(c, 0x0073d3e8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d3e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073d3e9: ;
    s3_instruction(c, 0x0073d3e9u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0073d3e9 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d3eeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073d3ee MOV ECX,EBX */
    s3_instruction(c, 0x0073d3f0u, 5u, 0xffcc5c70e8ull, 0x0ull);
    {   /* 0073d3f0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d3f5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073d3f5u);
    s3_instruction(c, 0x0073d3f5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d3f5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d3f8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d3f8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d3fau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0073d3fa MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0073d3feu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d409; }  /* 0073d3fe JE 0x73d409 */
    s3_instruction(c, 0x0073d400u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d400 MOV ECX,EAX */
    s3_instruction(c, 0x0073d402u, 5u, 0xffce84dde8ull, 0x0ull);
    {   /* 0073d402 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d407u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0073d407u);
    s3_instruction(c, 0x0073d407u, 2u, 0x2ebull, 0x0ull);
    goto L_0073d40b;  /* 0073d407 JMP 0x73d40b */
L_0073d409: ;
    s3_instruction(c, 0x0073d409u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073d409 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073d40b: ;
    s3_instruction(c, 0x0073d40bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d40b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d40fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d40f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d410u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 0073d410 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0073d416u, 5u, 0xffceb0e4e8ull, 0x0ull);
    {   /* 0073d416 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x73d41bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0073d41bu);
    s3_instruction(c, 0x0073d41bu, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 0073d41b MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0073d421u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073d421 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073d423u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0073d423 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073d426u, 1u, 0x52ull, 0x0ull);
    {   /* 0073d426 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d427u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d427 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d428u, 5u, 0x14f68ull, 0x0ull);
    {   /* 0073d428 PUSH 0x14f */
        uint32_t v_ = 0x14fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0073d42d); return;
}
void fn_0073d42d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d42du, 5u, 0xf268ull, 0x0ull);
    {   /* 0073d42d PUSH 0xf2 */
        uint32_t v_ = 0xf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d432u, 5u, 0xbbb68ull, 0x0ull);
    {   /* 0073d432 PUSH 0xbbb */
        uint32_t v_ = 0xbbbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d437u, 1u, 0x56ull, 0x0ull);
    {   /* 0073d437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d438u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0073d438 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d43bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d43bu);
    s3_instruction(c, 0x0073d43bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d43b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d43eu, 5u, 0xe4e68ull, 0x0ull);
    {   /* 0073d43e PUSH 0xe4e */
        uint32_t v_ = 0xe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d443u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d444u, 5u, 0x613bce8ull, 0x0ull);
    {   /* 0073d444 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d449u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073d449u);
    s3_instruction(c, 0x0073d449u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d449 MOV ECX,EAX */
    s3_instruction(c, 0x0073d44bu, 5u, 0xffcc8e26e8ull, 0x0ull);
    {   /* 0073d44b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d450u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073d450u);
    s3_instruction(c, 0x0073d450u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d451u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073d451 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073d454u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0073d454 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0073d458u, 5u, 0xffcdfb36e8ull, 0x0ull);
    {   /* 0073d458 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d45du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073d45du);
    s3_instruction(c, 0x0073d45du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0073d45d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d460u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d460 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d464u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d464 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d466u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d472; }  /* 0073d466 JE 0x73d472 */
    s3_instruction(c, 0x0073d468u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0073d468 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0073d46bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d46cu, 5u, 0xffcc5f36e8ull, 0x0ull);
    {   /* 0073d46c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d471u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0073d471u);
    s3_instruction(c, 0x0073d471u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d471 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073d472: ;
    s3_instruction(c, 0x0073d472u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0073d472 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d477u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073d477 MOV ECX,EBX */
    s3_instruction(c, 0x0073d479u, 5u, 0xffcc5be7e8ull, 0x0ull);
    {   /* 0073d479 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d47eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073d47eu);
    s3_instruction(c, 0x0073d47eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d47e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d481u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d481 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d483u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0073d483 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073d487u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d492; }  /* 0073d487 JE 0x73d492 */
    s3_instruction(c, 0x0073d489u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d489 MOV ECX,EAX */
    s3_instruction(c, 0x0073d48bu, 5u, 0xffce8454e8ull, 0x0ull);
    {   /* 0073d48b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d490u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0073d490u);
    s3_instruction(c, 0x0073d490u, 2u, 0x2ebull, 0x0ull);
    goto L_0073d494;  /* 0073d490 JMP 0x73d494 */
L_0073d492: ;
    s3_instruction(c, 0x0073d492u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073d492 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073d494: ;
    s3_instruction(c, 0x0073d494u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d494 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d498u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d499u, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 0073d499 LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0073d49fu, 5u, 0xffceb05be8ull, 0x0ull);
    {   /* 0073d49f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x73d4a4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0073d4a4u);
    s3_instruction(c, 0x0073d4a4u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0073d4a4 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0073d4aau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073d4aa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073d4acu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0073d4ac LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073d4afu, 1u, 0x52ull, 0x0ull);
    {   /* 0073d4af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4b0u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d4b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4b1u, 2u, 0x686aull, 0x0ull);
    {   /* 0073d4b1 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4b3u, 2u, 0x136aull, 0x0ull);
    {   /* 0073d4b3 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4b5u, 5u, 0x7d068ull, 0x0ull);
    {   /* 0073d4b5 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4bau, 1u, 0x56ull, 0x0ull);
    {   /* 0073d4ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4bbu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0073d4bb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d4beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d4beu);
    s3_instruction(c, 0x0073d4beu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d4be LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d4c1u, 5u, 0xe4f68ull, 0x0ull);
    {   /* 0073d4c1 PUSH 0xe4f */
        uint32_t v_ = 0xe4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d4c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4c7u, 5u, 0x61339e8ull, 0x0ull);
    {   /* 0073d4c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d4ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073d4ccu);
    s3_instruction(c, 0x0073d4ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d4cc MOV ECX,EAX */
    s3_instruction(c, 0x0073d4ceu, 5u, 0xffcc8da3e8ull, 0x0ull);
    {   /* 0073d4ce CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d4d3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073d4d3u);
    s3_instruction(c, 0x0073d4d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d4d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073d4d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073d4d7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0073d4d7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0073d4dbu, 5u, 0xffcdfab3e8ull, 0x0ull);
    {   /* 0073d4db CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d4e0u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073d4e0u);
    s3_instruction(c, 0x0073d4e0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0073d4e0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d4e3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d4e3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d4e7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d4e7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d4e9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0073d4f5); return; }  /* 0073d4e9 JE 0x73d4f5 */
    TAIL_FN(0073d4eb); return;
}
static void body_0073d4eb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73d4f5u: goto L_0073d4f5;
    default: break;
    }
    s3_instruction(c, 0x0073d4ebu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0073d4eb ADD EAX,-0xc */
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
    s3_instruction(c, 0x0073d4eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d4ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4efu, 5u, 0xffcc5eb3e8ull, 0x0ull);
    {   /* 0073d4ef CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d4f4u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0073d4f4u);
    s3_instruction(c, 0x0073d4f4u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d4f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073d4f5: ;
    s3_instruction(c, 0x0073d4f5u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0073d4f5 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d4fau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073d4fa MOV ECX,EBX */
    s3_instruction(c, 0x0073d4fcu, 5u, 0xffcc5b64e8ull, 0x0ull);
    {   /* 0073d4fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d501u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073d501u);
    s3_instruction(c, 0x0073d501u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d501 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d504u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d504 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d506u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0073d506 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0073d50au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d515; }  /* 0073d50a JE 0x73d515 */
    s3_instruction(c, 0x0073d50cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d50c MOV ECX,EAX */
    s3_instruction(c, 0x0073d50eu, 5u, 0xffce83d1e8ull, 0x0ull);
    {   /* 0073d50e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d513u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0073d513u);
    s3_instruction(c, 0x0073d513u, 2u, 0x2ebull, 0x0ull);
    goto L_0073d517;  /* 0073d513 JMP 0x73d517 */
L_0073d515: ;
    s3_instruction(c, 0x0073d515u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073d515 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073d517: ;
    s3_instruction(c, 0x0073d517u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d517 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d51bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d51b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d51cu, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 0073d51c LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0073d522u, 5u, 0xffceafd8e8ull, 0x0ull);
    {   /* 0073d522 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x73d527u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0073d527u);
    s3_instruction(c, 0x0073d527u, 6u, 0xd88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd8u));  /* 0073d527 MOV ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0073d52du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073d52d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073d52fu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0073d52f LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073d532u, 1u, 0x52ull, 0x0ull);
    {   /* 0073d532 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d533u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d533 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d534u, 2u, 0x686aull, 0x0ull);
    {   /* 0073d534 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d536u, 2u, 0x3c6aull, 0x0ull);
    {   /* 0073d536 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d538u, 5u, 0x7d168ull, 0x0ull);
    {   /* 0073d538 PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d53du, 1u, 0x56ull, 0x0ull);
    {   /* 0073d53d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d53eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0073d53e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d541u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d541u);
    s3_instruction(c, 0x0073d541u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d541 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d544u, 5u, 0xe5068ull, 0x0ull);
    {   /* 0073d544 PUSH 0xe50 */
        uint32_t v_ = 0xe50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d549u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d54au, 5u, 0x612b6e8ull, 0x0ull);
    {   /* 0073d54a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d54fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073d54fu);
    s3_instruction(c, 0x0073d54fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d54f MOV ECX,EAX */
    s3_instruction(c, 0x0073d551u, 5u, 0xffcc8d20e8ull, 0x0ull);
    {   /* 0073d551 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d556u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073d556u);
    s3_instruction(c, 0x0073d556u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d557u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073d557 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073d55au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0073d55a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0073d55eu, 5u, 0xffcdfa30e8ull, 0x0ull);
    {   /* 0073d55e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d563u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073d563u);
    s3_instruction(c, 0x0073d563u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0073d563 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d566u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d566 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d56au, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d56a CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d56cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d578; }  /* 0073d56c JE 0x73d578 */
    s3_instruction(c, 0x0073d56eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0073d56e ADD EAX,-0xc */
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
    s3_instruction(c, 0x0073d571u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d572u, 5u, 0xffcc5e30e8ull, 0x0ull);
    {   /* 0073d572 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d577u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0073d577u);
    s3_instruction(c, 0x0073d577u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d577 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073d578: ;
    s3_instruction(c, 0x0073d578u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0073d578 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d57du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073d57d MOV ECX,EBX */
    s3_instruction(c, 0x0073d57fu, 5u, 0xffcc5ae1e8ull, 0x0ull);
    {   /* 0073d57f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d584u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073d584u);
    s3_instruction(c, 0x0073d584u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d584 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d587u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d587 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d589u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0073d589 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0073d58du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d598; }  /* 0073d58d JE 0x73d598 */
    s3_instruction(c, 0x0073d58fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d58f MOV ECX,EAX */
    s3_instruction(c, 0x0073d591u, 5u, 0xffce834ee8ull, 0x0ull);
    {   /* 0073d591 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d596u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0073d596u);
    s3_instruction(c, 0x0073d596u, 2u, 0x2ebull, 0x0ull);
    goto L_0073d59a;  /* 0073d596 JMP 0x73d59a */
L_0073d598: ;
    s3_instruction(c, 0x0073d598u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073d598 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073d59a: ;
    s3_instruction(c, 0x0073d59au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d59a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d59eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d59e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d59fu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 0073d59f LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0073d5a5u, 5u, 0xffceaf55e8ull, 0x0ull);
    {   /* 0073d5a5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x73d5aau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0073d5aau);
    TAIL_FN2(0073d5aa); return;
}
void fn_0073d4eb(X86 *RECOMP_CTX c) { body_0073d4eb(c, 0u); }
void fn_0073d4f5(X86 *RECOMP_CTX c) { body_0073d4eb(c, 0x73d4f5u); }
void fn_0073d5aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d5aau, 6u, 0xe08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe0u));  /* 0073d5aa MOV ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x0073d5b0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073d5b0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073d5b2u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0073d5b2 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073d5b5u, 1u, 0x52ull, 0x0ull);
    {   /* 0073d5b5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5b6u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d5b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5b7u, 2u, 0x686aull, 0x0ull);
    {   /* 0073d5b7 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5b9u, 2u, 0x656aull, 0x0ull);
    {   /* 0073d5b9 PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5bbu, 5u, 0x7d268ull, 0x0ull);
    {   /* 0073d5bb PUSH 0x7d2 */
        uint32_t v_ = 0x7d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5c0u, 1u, 0x56ull, 0x0ull);
    {   /* 0073d5c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5c1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0073d5c1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d5c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d5c4u);
    s3_instruction(c, 0x0073d5c4u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0073d5c4 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0073d5c9u, 1u, 0x53ull, 0x0ull);
    {   /* 0073d5c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5cau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073d5ca LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d5cdu, 5u, 0xffcc59b3e8ull, 0x0ull);
    {   /* 0073d5cd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d5d2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073d5d2u);
    s3_instruction(c, 0x0073d5d2u, 2u, 0x36aull, 0x0ull);
    {   /* 0073d5d2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5d4u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d5d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5d5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073d5d5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d5d8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0073d5d8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0073d5dcu, 5u, 0xffcc59cae8ull, 0x0ull);
    {   /* 0073d5dc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73d5e1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073d5e1u);
    s3_instruction(c, 0x0073d5e1u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0073d5e1 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0073d5e7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0073d5e7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0073d5ebu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d5f7; }  /* 0073d5eb JNE 0x73d5f7 */
    s3_instruction(c, 0x0073d5edu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d5ed PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d5f2u, 5u, 0x3227ede8ull, 0x0ull);
    {   /* 0073d5f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d5f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d5f7u);
L_0073d5f7: ;
    s3_instruction(c, 0x0073d5f7u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0073d5f7 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0073d5fdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073d5fd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d600u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d601u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d601 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d604u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d605u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d605 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d606u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d606 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d607u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d607 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d608u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d608 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d609u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d609 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d60au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d60a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d60du, 1u, 0x50ull, 0x0ull);
    {   /* 0073d60d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d60eu, 5u, 0xffce966be8ull, 0x0ull);
    {   /* 0073d60e CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x73d613u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0073d613u);
    s3_instruction(c, 0x0073d613u, 2u, 0x30ffull, 0x0ull);
    {   /* 0073d613 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d615u, 6u, 0x1108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x110u);  /* 0073d615 LEA ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x0073d61bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0073d61b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0073d61eu, 5u, 0xffceb0efe8ull, 0x0ull);
    {   /* 0073d61e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d623u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0073d623u);
    s3_instruction(c, 0x0073d623u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073d623 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d626u, 5u, 0xffcd809ae8ull, 0x0ull);
    {   /* 0073d626 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d62bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073d62bu);
    s3_instruction(c, 0x0073d62bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d62b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d62eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d62e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d62fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0073d62f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0073d633u, 5u, 0xffcc52e5e8ull, 0x0ull);
    {   /* 0073d633 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d638u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d638u);
    s3_instruction(c, 0x0073d638u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d638 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d63au, 1u, 0x59ull, 0x0ull);
    {   /* 0073d63a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d63bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d643; }  /* 0073d63b JGE 0x73d643 */
    s3_instruction(c, 0x0073d63du, 1u, 0x50ull, 0x0ull);
    {   /* 0073d63d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d63eu, 5u, 0x3227a1e8ull, 0x0ull);
    {   /* 0073d63e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d643u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d643u);
L_0073d643: ;
    s3_instruction(c, 0x0073d643u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d643 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d647u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073d647 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d64au, 1u, 0x50ull, 0x0ull);
    {   /* 0073d64a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d64bu, 5u, 0xffcc52cde8ull, 0x0ull);
    {   /* 0073d64b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d650u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d650u);
    s3_instruction(c, 0x0073d650u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d650 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d652u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d652 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d653u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d65b; }  /* 0073d653 JGE 0x73d65b */
    s3_instruction(c, 0x0073d655u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d656u, 5u, 0x322789e8ull, 0x0ull);
    {   /* 0073d656 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d65bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d65bu);
L_0073d65b: ;
    s3_instruction(c, 0x0073d65bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d65b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d65eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d65e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d65fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073d65f MOV ECX,ESI */
    s3_instruction(c, 0x0073d661u, 5u, 0xffce8f9ee8ull, 0x0ull);
    {   /* 0073d661 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d666u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073d666u);
    s3_instruction(c, 0x0073d666u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d666 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d668u, 2u, 0x16aull, 0x0ull);
    {   /* 0073d668 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0073d66a); return;
}
void fn_0073d66a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d66au, 1u, 0x50ull, 0x0ull);
    {   /* 0073d66a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d66bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073d66b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d66eu, 5u, 0xffcd396ce8ull, 0x0ull);
    {   /* 0073d66e CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x73d673u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0073d673u);
    s3_instruction(c, 0x0073d673u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0073d673 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073d676u, 2u, 0x3839ull, 0x0ull);
    {   /* 0073d676 CMP dword ptr [EAX],EDI */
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
    s3_instruction(c, 0x0073d678u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0073d678 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0073d67cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d688; }  /* 0073d67c JNE 0x73d688 */
    s3_instruction(c, 0x0073d67eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d67e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d683u, 5u, 0x32275ce8ull, 0x0ull);
    {   /* 0073d683 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d688u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d688u);
L_0073d688: ;
    s3_instruction(c, 0x0073d688u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d688 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d68bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073d68b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073d68eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073d68e MOV EDI,ESP */
    s3_instruction(c, 0x0073d690u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0073d690 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d693u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d693 MOVSD */
    s3_instruction(c, 0x0073d694u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d694 MOVSD */
    s3_instruction(c, 0x0073d695u, 5u, 0x11005ull, 0x0ull);
    {   /* 0073d695 ADD EAX,0x110 */
        uint32_t a_ = c->r[0], b_ = 0x110u;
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
    s3_instruction(c, 0x0073d69au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d69a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d69cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d69c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d69eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d69e MOVSD */
    s3_instruction(c, 0x0073d69fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d69f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6a0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d6a0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d6a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d6a3 MOVSD */
    s3_instruction(c, 0x0073d6a4u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0073d6a4 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d6a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d6a7u);
    s3_instruction(c, 0x0073d6a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d6a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d6a9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d6b9; }  /* 0073d6a9 JGE 0x73d6b9 */
    s3_instruction(c, 0x0073d6abu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073d6ab PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6b0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073d6b0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d6b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6b4u, 5u, 0x322739e8ull, 0x0ull);
    {   /* 0073d6b4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d6b9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073d6b9u);
L_0073d6b9: ;
    s3_instruction(c, 0x0073d6b9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d6b9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d6bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d6bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6bdu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0073d6bd MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0073d6c1u, 5u, 0xffcc5257e8ull, 0x0ull);
    {   /* 0073d6c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d6c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d6c6u);
    s3_instruction(c, 0x0073d6c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d6c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d6c8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d6c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d6c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d6d1; }  /* 0073d6c9 JGE 0x73d6d1 */
    s3_instruction(c, 0x0073d6cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d6cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6ccu, 5u, 0x322713e8ull, 0x0ull);
    {   /* 0073d6cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d6d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d6d1u);
L_0073d6d1: ;
    s3_instruction(c, 0x0073d6d1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d6d1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d6d5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073d6d5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d6d8u, 5u, 0xffcd7fe8e8ull, 0x0ull);
    {   /* 0073d6d8 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d6ddu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073d6ddu);
    s3_instruction(c, 0x0073d6ddu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d6dd MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d6e0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d6e0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073d6e4 MOV ECX,ESI */
    s3_instruction(c, 0x0073d6e6u, 5u, 0xffce8f19e8ull, 0x0ull);
    {   /* 0073d6e6 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d6ebu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073d6ebu);
    s3_instruction(c, 0x0073d6ebu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d6eb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d6edu, 2u, 0x16aull, 0x0ull);
    {   /* 0073d6ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6efu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d6ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d6f0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073d6f0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d6f3u, 5u, 0xffcd38e7e8ull, 0x0ull);
    {   /* 0073d6f3 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x73d6f8u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0073d6f8u);
    s3_instruction(c, 0x0073d6f8u, 7u, 0x110be83ull, 0x0ull);
    {   /* 0073d6f8 CMP dword ptr [ESI + 0x110],0x0 */
        uint32_t ad_ = (c->r[6] + 0x110u);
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
    s3_instruction(c, 0x0073d6ffu, 6u, 0x110868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x110u);  /* 0073d6ff LEA EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x0073d705u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0073d705 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0073d709u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d715; }  /* 0073d709 JNE 0x73d715 */
    s3_instruction(c, 0x0073d70bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d70b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d710u, 5u, 0x3226cfe8ull, 0x0ull);
    {   /* 0073d710 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d715u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d715u);
L_0073d715: ;
    s3_instruction(c, 0x0073d715u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d715 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d718u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073d718 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073d71bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073d71b MOV EDI,ESP */
    s3_instruction(c, 0x0073d71du, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0073d71d LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d720u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d720 MOVSD */
    s3_instruction(c, 0x0073d721u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d721 MOVSD */
    s3_instruction(c, 0x0073d722u, 5u, 0x11005ull, 0x0ull);
    {   /* 0073d722 ADD EAX,0x110 */
        uint32_t a_ = c->r[0], b_ = 0x110u;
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
    s3_instruction(c, 0x0073d727u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d727 MOV EAX,dword ptr [EAX] */
    TAIL_FN(0073d729); return;
}
void fn_0073d729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d729u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d729 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d72bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d72b MOVSD */
    s3_instruction(c, 0x0073d72cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d72c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d72du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d72d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d730u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d730 MOVSD */
    s3_instruction(c, 0x0073d731u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0073d731 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x73d737u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d737u);
    s3_instruction(c, 0x0073d737u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d737 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d739u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d749; }  /* 0073d739 JGE 0x73d749 */
    s3_instruction(c, 0x0073d73bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0073d73b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d740u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073d740 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d743u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d744u, 5u, 0x3226a9e8ull, 0x0ull);
    {   /* 0073d744 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d749u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073d749u);
L_0073d749: ;
    s3_instruction(c, 0x0073d749u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d749 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d74cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d74c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d74du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0073d74d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0073d751u, 5u, 0xffcc51c7e8ull, 0x0ull);
    {   /* 0073d751 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d756u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d756u);
    s3_instruction(c, 0x0073d756u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d756 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d758u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d758 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d759u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d761; }  /* 0073d759 JGE 0x73d761 */
    s3_instruction(c, 0x0073d75bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d75b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d75cu, 5u, 0x322683e8ull, 0x0ull);
    {   /* 0073d75c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d761u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d761u);
L_0073d761: ;
    s3_instruction(c, 0x0073d761u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d761 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d765u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073d765 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d768u, 5u, 0xffcd7f58e8ull, 0x0ull);
    {   /* 0073d768 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d76du);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073d76du);
    s3_instruction(c, 0x0073d76du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d76d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d770u, 7u, 0x110b883ull, 0x0ull);
    {   /* 0073d770 CMP dword ptr [EAX + 0x110],0x0 */
        uint32_t ad_ = (c->r[0] + 0x110u);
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
    s3_instruction(c, 0x0073d777u, 6u, 0x110b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x110u);  /* 0073d777 LEA EDI,dword ptr [EAX + 0x110] */
    s3_instruction(c, 0x0073d77du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d789; }  /* 0073d77d JNE 0x73d789 */
    s3_instruction(c, 0x0073d77fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d77f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d784u, 5u, 0x32265be8ull, 0x0ull);
    {   /* 0073d784 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d789u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d789u);
L_0073d789: ;
    s3_instruction(c, 0x0073d789u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0073d789 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0073d78bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0073d78b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073d78du, 2u, 0x26aull, 0x0ull);
    {   /* 0073d78d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d78fu, 1u, 0x56ull, 0x0ull);
    {   /* 0073d78f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d790u, 6u, 0xb490ffull, 0x0ull);
    {   /* 0073d790 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d796u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d796u);
    s3_instruction(c, 0x0073d796u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d796 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d798u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d7a6; }  /* 0073d798 JGE 0x73d7a6 */
    s3_instruction(c, 0x0073d79au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0073d79a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d79fu, 1u, 0x56ull, 0x0ull);
    {   /* 0073d79f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d7a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7a1u, 5u, 0x32264ce8ull, 0x0ull);
    {   /* 0073d7a1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d7a6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073d7a6u);
L_0073d7a6: ;
    s3_instruction(c, 0x0073d7a6u, 1u, 0x53ull, 0x0ull);
    {   /* 0073d7a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7a7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073d7a7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d7aau, 5u, 0xffcc57d6e8ull, 0x0ull);
    {   /* 0073d7aa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d7afu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073d7afu);
    s3_instruction(c, 0x0073d7afu, 1u, 0x53ull, 0x0ull);
    {   /* 0073d7af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073d7b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d7b3u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0073d7b3 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0073d7b7u, 5u, 0xffcc57c9e8ull, 0x0ull);
    {   /* 0073d7b7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d7bcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073d7bcu);
    s3_instruction(c, 0x0073d7bcu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0073d7bc CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0073d7bfu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0073d7bf MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0073d7c3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d7cf; }  /* 0073d7c3 JNE 0x73d7cf */
    s3_instruction(c, 0x0073d7c5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d7c5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7cau, 5u, 0x322615e8ull, 0x0ull);
    {   /* 0073d7ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d7cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d7cfu);
L_0073d7cf: ;
    s3_instruction(c, 0x0073d7cfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073d7cf SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073d7d2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073d7d2 MOV EDI,ESP */
    s3_instruction(c, 0x0073d7d4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d7d4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d7d7u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0073d7d7 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d7dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7da MOVSD */
    s3_instruction(c, 0x0073d7dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7db MOVSD */
    s3_instruction(c, 0x0073d7dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7dc MOVSD */
    s3_instruction(c, 0x0073d7ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7dd MOVSD */
    s3_instruction(c, 0x0073d7deu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073d7de SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073d7e1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073d7e1 MOV EDI,ESP */
    s3_instruction(c, 0x0073d7e3u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0073d7e3 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d7e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7e6 MOVSD */
    s3_instruction(c, 0x0073d7e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7e7 MOVSD */
    TAIL_FN(0073d7e8); return;
}
void fn_0073d7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d7e8u, 2u, 0x5b6aull, 0x0ull);
    {   /* 0073d7e8 PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7eau, 5u, 0x11005ull, 0x0ull);
    {   /* 0073d7ea ADD EAX,0x110 */
        uint32_t a_ = c->r[0], b_ = 0x110u;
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
    s3_instruction(c, 0x0073d7efu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d7ef MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d7f1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d7f1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d7f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7f3 MOVSD */
    s3_instruction(c, 0x0073d7f4u, 2u, 0x1f6aull, 0x0ull);
    {   /* 0073d7f4 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d7f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d7f7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d7f7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d7fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d7fa MOVSD */
    s3_instruction(c, 0x0073d7fbu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0073d7fb CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d801u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d801u);
    s3_instruction(c, 0x0073d801u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d801 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d803u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d813; }  /* 0073d803 JGE 0x73d813 */
    s3_instruction(c, 0x0073d805u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073d805 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d80au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073d80a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d80du, 1u, 0x50ull, 0x0ull);
    {   /* 0073d80d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d80eu, 5u, 0x3225dfe8ull, 0x0ull);
    {   /* 0073d80e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d813u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073d813u);
L_0073d813: ;
    s3_instruction(c, 0x0073d813u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d813 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d816u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d817u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0073d817 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0073d81bu, 5u, 0xffcc50fde8ull, 0x0ull);
    {   /* 0073d81b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d820u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d820u);
    s3_instruction(c, 0x0073d820u, 2u, 0xff33ull, 0x0ull);
    {   /* 0073d820 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d822u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d822 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d824u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d824 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d825u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d82d; }  /* 0073d825 JGE 0x73d82d */
    s3_instruction(c, 0x0073d827u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d828u, 5u, 0x3225b7e8ull, 0x0ull);
    {   /* 0073d828 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d82du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d82du);
L_0073d82d: ;
    s3_instruction(c, 0x0073d82du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d82d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d831u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073d831 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d834u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d835u, 5u, 0xffcc50e3e8ull, 0x0ull);
    {   /* 0073d835 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d83au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d83au);
    s3_instruction(c, 0x0073d83au, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d83a CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d83cu, 1u, 0x59ull, 0x0ull);
    {   /* 0073d83c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d83du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d845; }  /* 0073d83d JGE 0x73d845 */
    s3_instruction(c, 0x0073d83fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d840u, 5u, 0x32259fe8ull, 0x0ull);
    {   /* 0073d840 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d845u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d845u);
L_0073d845: ;
    s3_instruction(c, 0x0073d845u, 1u, 0x53ull, 0x0ull);
    {   /* 0073d845 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d846u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073d846 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d849u, 5u, 0xffcc5737e8ull, 0x0ull);
    {   /* 0073d849 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d84eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073d84eu);
    s3_instruction(c, 0x0073d84eu, 2u, 0x36aull, 0x0ull);
    {   /* 0073d84e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d850u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d850 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d851u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073d851 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d854u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0073d854 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0073d858u, 5u, 0xffcc574ee8ull, 0x0ull);
    {   /* 0073d858 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73d85du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073d85du);
    s3_instruction(c, 0x0073d85du, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0073d85d CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0073d863u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0073d863 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0073d867u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d873; }  /* 0073d867 JNE 0x73d873 */
    s3_instruction(c, 0x0073d869u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d869 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d86eu, 5u, 0x322571e8ull, 0x0ull);
    {   /* 0073d86e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d873u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d873u);
L_0073d873: ;
    s3_instruction(c, 0x0073d873u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0073d873 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0073d879u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073d879 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d87cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d87c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d87du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d87d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d880u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d881u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d881 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d882u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d882 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d883u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d883 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d884u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d884 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d885u, 1u, 0x57ull, 0x0ull);
    {   /* 0073d885 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d886u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073d886 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073d889u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d88au, 5u, 0xffce93efe8ull, 0x0ull);
    {   /* 0073d88a CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x73d88fu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0073d88fu);
    s3_instruction(c, 0x0073d88fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d88f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d892u, 2u, 0x30ffull, 0x0ull);
    {   /* 0073d892 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d894u, 6u, 0x124b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x124u);  /* 0073d894 LEA ESI,dword ptr [ECX + 0x124] */
    s3_instruction(c, 0x0073d89au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073d89a MOV ECX,ESI */
    s3_instruction(c, 0x0073d89cu, 5u, 0xffceae71e8ull, 0x0ull);
    {   /* 0073d89c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8a1u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0073d8a1u);
    s3_instruction(c, 0x0073d8a1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0073d8a1 LEA ECX,dword ptr [EBP + -0x18] */
    TAIL_FN(0073d8a4); return;
}
void fn_0073d8a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d8a4u, 5u, 0xffcd7e1ce8ull, 0x0ull);
    {   /* 0073d8a4 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8a9u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073d8a9u);
    s3_instruction(c, 0x0073d8a9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d8a9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d8acu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d8ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8adu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0073d8ad MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0073d8b1u, 5u, 0xffcc5067e8ull, 0x0ull);
    {   /* 0073d8b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d8b6u);
    s3_instruction(c, 0x0073d8b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d8b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d8b8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d8b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d8b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d8c1; }  /* 0073d8b9 JGE 0x73d8c1 */
    s3_instruction(c, 0x0073d8bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d8bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8bcu, 5u, 0x322523e8ull, 0x0ull);
    {   /* 0073d8bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d8c1u);
L_0073d8c1: ;
    s3_instruction(c, 0x0073d8c1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d8c1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d8c5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073d8c5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073d8c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8c9u, 5u, 0xffcc504fe8ull, 0x0ull);
    {   /* 0073d8c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d8ceu);
    s3_instruction(c, 0x0073d8ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073d8ce CMP EAX,EDI */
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
    s3_instruction(c, 0x0073d8d0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d8d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d8d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d8d9; }  /* 0073d8d1 JGE 0x73d8d9 */
    s3_instruction(c, 0x0073d8d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d8d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8d4u, 5u, 0x32250be8ull, 0x0ull);
    {   /* 0073d8d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d8d9u);
L_0073d8d9: ;
    s3_instruction(c, 0x0073d8d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d8d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d8dcu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d8dc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d8dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d8df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8e0u, 5u, 0xffce8d1fe8ull, 0x0ull);
    {   /* 0073d8e0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8e5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073d8e5u);
    s3_instruction(c, 0x0073d8e5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d8e5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d8e7u, 2u, 0x16aull, 0x0ull);
    {   /* 0073d8e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d8e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8eau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073d8ea LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d8edu, 5u, 0xffcd36ede8ull, 0x0ull);
    {   /* 0073d8ed CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x73d8f2u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0073d8f2u);
    s3_instruction(c, 0x0073d8f2u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0073d8f2 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0073d8f4u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0073d8f4 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0073d8f8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d904; }  /* 0073d8f8 JNE 0x73d904 */
    s3_instruction(c, 0x0073d8fau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d8fa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d8ffu, 5u, 0x3224e0e8ull, 0x0ull);
    {   /* 0073d8ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d904u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d904u);
L_0073d904: ;
    s3_instruction(c, 0x0073d904u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d904 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d907u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073d907 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073d90au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073d90a MOV EDI,ESP */
    s3_instruction(c, 0x0073d90cu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0073d90c LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d90fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d90f MOVSD */
    s3_instruction(c, 0x0073d910u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d910 MOVSD */
    s3_instruction(c, 0x0073d911u, 5u, 0x12405ull, 0x0ull);
    {   /* 0073d911 ADD EAX,0x124 */
        uint32_t a_ = c->r[0], b_ = 0x124u;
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
    s3_instruction(c, 0x0073d916u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d916 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d918u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d918 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d91au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d91a MOVSD */
    s3_instruction(c, 0x0073d91bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d91b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d91cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d91c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d91fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d91f MOVSD */
    s3_instruction(c, 0x0073d920u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0073d920 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x73d923u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d923u);
    s3_instruction(c, 0x0073d923u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d923 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d925u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d935; }  /* 0073d925 JGE 0x73d935 */
    s3_instruction(c, 0x0073d927u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073d927 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d92cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073d92c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d92fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d92f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d930u, 5u, 0x3224bde8ull, 0x0ull);
    {   /* 0073d930 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d935u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073d935u);
L_0073d935: ;
    s3_instruction(c, 0x0073d935u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d935 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d938u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d939u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0073d939 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0073d93du, 5u, 0xffcc4fdbe8ull, 0x0ull);
    {   /* 0073d93d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d942u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d942u);
    s3_instruction(c, 0x0073d942u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d942 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d944u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d944 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d945u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d94d; }  /* 0073d945 JGE 0x73d94d */
    s3_instruction(c, 0x0073d947u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d947 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d948u, 5u, 0x322497e8ull, 0x0ull);
    {   /* 0073d948 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d94du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d94du);
L_0073d94d: ;
    s3_instruction(c, 0x0073d94du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d94d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d951u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073d951 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d954u, 5u, 0xffcd7d6ce8ull, 0x0ull);
    {   /* 0073d954 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d959u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073d959u);
    s3_instruction(c, 0x0073d959u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d959 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d95cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073d95c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d95fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d95f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d960u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073d960 MOV ECX,ESI */
    TAIL_FN(0073d962); return;
}
void fn_0073d962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d962u, 5u, 0xffce8c9de8ull, 0x0ull);
    {   /* 0073d962 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d967u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073d967u);
    s3_instruction(c, 0x0073d967u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d967 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d969u, 2u, 0x16aull, 0x0ull);
    {   /* 0073d969 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d96bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d96b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d96cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073d96c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d96fu, 5u, 0xffcd366be8ull, 0x0ull);
    {   /* 0073d96f CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x73d974u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0073d974u);
    s3_instruction(c, 0x0073d974u, 7u, 0x124be83ull, 0x0ull);
    {   /* 0073d974 CMP dword ptr [ESI + 0x124],0x0 */
        uint32_t ad_ = (c->r[6] + 0x124u);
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
    s3_instruction(c, 0x0073d97bu, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 0073d97b LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0073d981u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0073d981 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0073d985u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073d991; }  /* 0073d985 JNE 0x73d991 */
    s3_instruction(c, 0x0073d987u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d987 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d98cu, 5u, 0x322453e8ull, 0x0ull);
    {   /* 0073d98c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d991u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d991u);
L_0073d991: ;
    s3_instruction(c, 0x0073d991u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d991 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d994u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073d994 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073d997u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073d997 MOV EDI,ESP */
    s3_instruction(c, 0x0073d999u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0073d999 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d99cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d99c MOVSD */
    s3_instruction(c, 0x0073d99du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d99d MOVSD */
    s3_instruction(c, 0x0073d99eu, 5u, 0x12405ull, 0x0ull);
    {   /* 0073d99e ADD EAX,0x124 */
        uint32_t a_ = c->r[0], b_ = 0x124u;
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
    s3_instruction(c, 0x0073d9a3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d9a3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d9a5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073d9a5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d9a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d9a7 MOVSD */
    s3_instruction(c, 0x0073d9a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d9a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d9a9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073d9a9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073d9acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073d9ac MOVSD */
    s3_instruction(c, 0x0073d9adu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0073d9ad CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x73d9b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073d9b3u);
    s3_instruction(c, 0x0073d9b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d9b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d9b5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d9c5; }  /* 0073d9b5 JGE 0x73d9c5 */
    s3_instruction(c, 0x0073d9b7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0073d9b7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d9bcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073d9bc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d9bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073d9bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d9c0u, 5u, 0x32242de8ull, 0x0ull);
    {   /* 0073d9c0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d9c5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073d9c5u);
L_0073d9c5: ;
    s3_instruction(c, 0x0073d9c5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073d9c5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073d9c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d9c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d9c9u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0073d9c9 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0073d9cdu, 5u, 0xffcc4f4be8ull, 0x0ull);
    {   /* 0073d9cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73d9d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073d9d2u);
    s3_instruction(c, 0x0073d9d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d9d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d9d4u, 1u, 0x59ull, 0x0ull);
    {   /* 0073d9d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073d9d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073d9dd; }  /* 0073d9d5 JGE 0x73d9dd */
    s3_instruction(c, 0x0073d9d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073d9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d9d8u, 5u, 0x322407e8ull, 0x0ull);
    {   /* 0073d9d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d9ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073d9ddu);
L_0073d9dd: ;
    s3_instruction(c, 0x0073d9ddu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073d9dd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d9e1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073d9e1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073d9e4u, 5u, 0xffcd7cdce8ull, 0x0ull);
    {   /* 0073d9e4 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73d9e9u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073d9e9u);
    s3_instruction(c, 0x0073d9e9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073d9e9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073d9ecu, 7u, 0x124b883ull, 0x0ull);
    {   /* 0073d9ec CMP dword ptr [EAX + 0x124],0x0 */
        uint32_t ad_ = (c->r[0] + 0x124u);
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
    s3_instruction(c, 0x0073d9f3u, 6u, 0x124b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x124u);  /* 0073d9f3 LEA ESI,dword ptr [EAX + 0x124] */
    s3_instruction(c, 0x0073d9f9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073da05; }  /* 0073d9f9 JNE 0x73da05 */
    s3_instruction(c, 0x0073d9fbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073d9fb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da00u, 5u, 0x3223dfe8ull, 0x0ull);
    {   /* 0073da00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73da05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073da05u);
L_0073da05: ;
    s3_instruction(c, 0x0073da05u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0073da05 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0073da07u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073da07 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073da09u, 2u, 0x16aull, 0x0ull);
    {   /* 0073da09 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da0bu, 1u, 0x57ull, 0x0ull);
    {   /* 0073da0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da0cu, 6u, 0xb490ffull, 0x0ull);
    {   /* 0073da0c CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x73da12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073da12u);
    s3_instruction(c, 0x0073da12u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073da12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073da14u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0073da22); return; }  /* 0073da14 JGE 0x73da22 */
    s3_instruction(c, 0x0073da16u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0073da16 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da1bu, 1u, 0x57ull, 0x0ull);
    {   /* 0073da1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073da1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da1du, 5u, 0x3223d0e8ull, 0x0ull);
    {   /* 0073da1d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73da22u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073da22u);
    TAIL_FN(0073da22); return;
}
void fn_0073da22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073da22u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0073da22 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0073da25u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073da31; }  /* 0073da25 JNE 0x73da31 */
    s3_instruction(c, 0x0073da27u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073da27 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da2cu, 5u, 0x3223b3e8ull, 0x0ull);
    {   /* 0073da2c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73da31u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073da31u);
L_0073da31: ;
    s3_instruction(c, 0x0073da31u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0073da31 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0073da33u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073da33 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073da35u, 2u, 0xff6aull, 0x0ull);
    {   /* 0073da35 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da37u, 1u, 0x57ull, 0x0ull);
    {   /* 0073da37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da38u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0073da38 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x73da3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073da3eu);
    s3_instruction(c, 0x0073da3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073da3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073da40u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073da4e; }  /* 0073da40 JGE 0x73da4e */
    s3_instruction(c, 0x0073da42u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0073da42 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da47u, 1u, 0x57ull, 0x0ull);
    {   /* 0073da47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da48u, 1u, 0x50ull, 0x0ull);
    {   /* 0073da48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da49u, 5u, 0x3223a4e8ull, 0x0ull);
    {   /* 0073da49 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73da4eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073da4eu);
L_0073da4e: ;
    s3_instruction(c, 0x0073da4eu, 1u, 0x53ull, 0x0ull);
    {   /* 0073da4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da4fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073da4f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073da52u, 5u, 0xffcc552ee8ull, 0x0ull);
    {   /* 0073da52 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73da57u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073da57u);
    s3_instruction(c, 0x0073da57u, 1u, 0x53ull, 0x0ull);
    {   /* 0073da57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da58u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073da58 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073da5bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0073da5b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0073da5fu, 5u, 0xffcc5521e8ull, 0x0ull);
    {   /* 0073da5f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73da64u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073da64u);
    s3_instruction(c, 0x0073da64u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0073da64 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0073da67u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0073da67 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0073da6bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073da77; }  /* 0073da6b JNE 0x73da77 */
    s3_instruction(c, 0x0073da6du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073da6d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da72u, 5u, 0x32236de8ull, 0x0ull);
    {   /* 0073da72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73da77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073da77u);
L_0073da77: ;
    s3_instruction(c, 0x0073da77u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073da77 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073da7au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073da7a MOV EDI,ESP */
    s3_instruction(c, 0x0073da7cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073da7c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073da7fu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0073da7f LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073da82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073da82 MOVSD */
    s3_instruction(c, 0x0073da83u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073da83 MOVSD */
    s3_instruction(c, 0x0073da84u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073da84 MOVSD */
    s3_instruction(c, 0x0073da85u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073da85 MOVSD */
    s3_instruction(c, 0x0073da86u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073da86 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073da89u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073da89 MOV EDI,ESP */
    s3_instruction(c, 0x0073da8bu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0073da8b LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073da8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073da8e MOVSD */
    s3_instruction(c, 0x0073da8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073da8f MOVSD */
    s3_instruction(c, 0x0073da90u, 5u, 0x12668ull, 0x0ull);
    {   /* 0073da90 PUSH 0x126 */
        uint32_t v_ = 0x126u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073da95u, 5u, 0x12405ull, 0x0ull);
    {   /* 0073da95 ADD EAX,0x124 */
        uint32_t a_ = c->r[0], b_ = 0x124u;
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
    s3_instruction(c, 0x0073da9au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073da9a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073da9cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073da9c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073da9eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073da9e MOVSD */
    s3_instruction(c, 0x0073da9fu, 2u, 0x146aull, 0x0ull);
    {   /* 0073da9f PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073daa1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073daa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073daa2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073daa2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073daa5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073daa5 MOVSD */
    s3_instruction(c, 0x0073daa6u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0073daa6 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x73daacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073daacu);
    s3_instruction(c, 0x0073daacu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073daac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073daaeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dabe; }  /* 0073daae JGE 0x73dabe */
    s3_instruction(c, 0x0073dab0u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073dab0 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dab5u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073dab5 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dab8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dab9u, 5u, 0x322334e8ull, 0x0ull);
    {   /* 0073dab9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dabeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073dabeu);
L_0073dabe: ;
    s3_instruction(c, 0x0073dabeu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dabe LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dac1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dac2u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0073dac2 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0073dac6u, 5u, 0xffcc4e52e8ull, 0x0ull);
    {   /* 0073dac6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dacbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dacbu);
    s3_instruction(c, 0x0073dacbu, 2u, 0xff33ull, 0x0ull);
    {   /* 0073dacb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073dacdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dacd CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dacfu, 1u, 0x59ull, 0x0ull);
    {   /* 0073dacf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dad0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dad8; }  /* 0073dad0 JGE 0x73dad8 */
    s3_instruction(c, 0x0073dad2u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dad3u, 5u, 0x32230ce8ull, 0x0ull);
    {   /* 0073dad3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dad8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dad8u);
L_0073dad8: ;
    s3_instruction(c, 0x0073dad8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073dad8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073dadcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dadc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dadfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dadf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0073dae0); return;
}
void fn_0073dae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073dae0u, 5u, 0xffcc4e38e8ull, 0x0ull);
    {   /* 0073dae0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dae5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dae5u);
    s3_instruction(c, 0x0073dae5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dae5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dae7u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dae7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dae8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073daf0; }  /* 0073dae8 JGE 0x73daf0 */
    s3_instruction(c, 0x0073daeau, 1u, 0x50ull, 0x0ull);
    {   /* 0073daea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073daebu, 5u, 0x3222f4e8ull, 0x0ull);
    {   /* 0073daeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73daf0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073daf0u);
L_0073daf0: ;
    s3_instruction(c, 0x0073daf0u, 1u, 0x53ull, 0x0ull);
    {   /* 0073daf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073daf1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073daf1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073daf4u, 5u, 0xffcc548ce8ull, 0x0ull);
    {   /* 0073daf4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73daf9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073daf9u);
    s3_instruction(c, 0x0073daf9u, 1u, 0x53ull, 0x0ull);
    {   /* 0073daf9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dafau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073dafa LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dafdu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0073dafd MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073db01u, 5u, 0xffcc547fe8ull, 0x0ull);
    {   /* 0073db01 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db06u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073db06u);
    s3_instruction(c, 0x0073db06u, 1u, 0x57ull, 0x0ull);
    {   /* 0073db06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db07u, 1u, 0x57ull, 0x0ull);
    {   /* 0073db07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db08u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073db08 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073db0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073db0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db0cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073db0c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073db0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073db0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db10u, 1u, 0x51ull, 0x0ull);
    {   /* 0073db10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db11u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073db11 MOV EAX,ESP */
    s3_instruction(c, 0x0073db13u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073db13 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073db16u, 5u, 0xe5168ull, 0x0ull);
    {   /* 0073db16 PUSH 0xe51 */
        uint32_t v_ = 0xe51u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073db1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db1cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0073db1c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0073db20u, 5u, 0x60ce0e8ull, 0x0ull);
    {   /* 0073db20 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db25u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073db25u);
    s3_instruction(c, 0x0073db25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073db25 MOV ECX,EAX */
    s3_instruction(c, 0x0073db27u, 5u, 0xffcc8766e8ull, 0x0ull);
    {   /* 0073db27 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db2cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073db2cu);
    s3_instruction(c, 0x0073db2cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073db2c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073db2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073db2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db30u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0073db30 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0073db34u, 5u, 0xffcc8939e8ull, 0x0ull);
    {   /* 0073db34 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db39u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073db39u);
    s3_instruction(c, 0x0073db39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073db39 MOV ECX,EAX */
    s3_instruction(c, 0x0073db3bu, 5u, 0xffcc4b40e8ull, 0x0ull);
    {   /* 0073db3b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db40u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073db40u);
    s3_instruction(c, 0x0073db40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073db40 MOV ECX,EAX */
    s3_instruction(c, 0x0073db42u, 5u, 0xffcc5f4ce8ull, 0x0ull);
    {   /* 0073db42 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db47u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073db47u);
    s3_instruction(c, 0x0073db47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073db47 MOV ECX,EAX */
    s3_instruction(c, 0x0073db49u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0073db49 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0073db4du, 5u, 0xffcc5760e8ull, 0x0ull);
    {   /* 0073db4d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db52u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073db52u);
    s3_instruction(c, 0x0073db52u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0073db52 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073db55u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073db55 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073db58u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073db58 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073db5bu, 6u, 0x1148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x114u);  /* 0073db5b LEA ECX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x0073db61u, 1u, 0x50ull, 0x0ull);
    {   /* 0073db61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db62u, 5u, 0xffce09c0e8ull, 0x0ull);
    {   /* 0073db62 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db67u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073db67u);
    s3_instruction(c, 0x0073db67u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073db67 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073db69u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073db78; }  /* 0073db69 JGE 0x73db78 */
    s3_instruction(c, 0x0073db6bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073db6b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073db70u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073db78; }  /* 0073db70 JE 0x73db78 */
    s3_instruction(c, 0x0073db72u, 1u, 0x50ull, 0x0ull);
    {   /* 0073db72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db73u, 5u, 0x32226ce8ull, 0x0ull);
    {   /* 0073db73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073db78u);
L_0073db78: ;
    s3_instruction(c, 0x0073db78u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073db78 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073db7bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073db7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db7cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0073db7c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0073db80u, 5u, 0xffcc4d98e8ull, 0x0ull);
    {   /* 0073db80 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73db85u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073db85u);
    s3_instruction(c, 0x0073db85u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073db85 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073db87u, 1u, 0x59ull, 0x0ull);
    {   /* 0073db87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073db88u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073db90; }  /* 0073db88 JGE 0x73db90 */
    s3_instruction(c, 0x0073db8au, 1u, 0x50ull, 0x0ull);
    {   /* 0073db8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db8bu, 5u, 0x322254e8ull, 0x0ull);
    {   /* 0073db8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73db90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073db90u);
L_0073db90: ;
    s3_instruction(c, 0x0073db90u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073db90 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073db93u, 1u, 0x50ull, 0x0ull);
    {   /* 0073db93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073db94u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0073db94 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073db98u, 5u, 0xffcc4d80e8ull, 0x0ull);
    {   /* 0073db98 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73db9du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073db9du);
    s3_instruction(c, 0x0073db9du, 2u, 0xc73bull, 0x0ull);
    {   /* 0073db9d CMP EAX,EDI */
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
    s3_instruction(c, 0x0073db9fu, 1u, 0x59ull, 0x0ull);
    {   /* 0073db9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(0073dba0); return;
}
void fn_0073dba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073dba0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dba8; }  /* 0073dba0 JGE 0x73dba8 */
    s3_instruction(c, 0x0073dba2u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dba3u, 5u, 0x32223ce8ull, 0x0ull);
    {   /* 0073dba3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dba8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dba8u);
L_0073dba8: ;
    s3_instruction(c, 0x0073dba8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073dba8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073dbacu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dbac LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dbafu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dbaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbb0u, 5u, 0xffcc4d68e8ull, 0x0ull);
    {   /* 0073dbb0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dbb5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dbb5u);
    s3_instruction(c, 0x0073dbb5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dbb5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dbb7u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dbb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dbb8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dbc0; }  /* 0073dbb8 JGE 0x73dbc0 */
    s3_instruction(c, 0x0073dbbau, 1u, 0x50ull, 0x0ull);
    {   /* 0073dbba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbbbu, 5u, 0x322224e8ull, 0x0ull);
    {   /* 0073dbbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dbc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dbc0u);
L_0073dbc0: ;
    s3_instruction(c, 0x0073dbc0u, 1u, 0x53ull, 0x0ull);
    {   /* 0073dbc0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbc1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073dbc1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dbc4u, 5u, 0xffcc53bce8ull, 0x0ull);
    {   /* 0073dbc4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dbc9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073dbc9u);
    s3_instruction(c, 0x0073dbc9u, 1u, 0x53ull, 0x0ull);
    {   /* 0073dbc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbcau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073dbca LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dbcdu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0073dbcd MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0073dbd1u, 5u, 0xffcc53afe8ull, 0x0ull);
    {   /* 0073dbd1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dbd6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073dbd6u);
    s3_instruction(c, 0x0073dbd6u, 1u, 0x57ull, 0x0ull);
    {   /* 0073dbd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbd7u, 1u, 0x57ull, 0x0ull);
    {   /* 0073dbd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbd8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dbd8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dbdbu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dbdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbdcu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dbdc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dbdfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dbdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbe0u, 1u, 0x51ull, 0x0ull);
    {   /* 0073dbe0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbe1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073dbe1 MOV EAX,ESP */
    s3_instruction(c, 0x0073dbe3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073dbe3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073dbe6u, 5u, 0xe5268ull, 0x0ull);
    {   /* 0073dbe6 PUSH 0xe52 */
        uint32_t v_ = 0xe52u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbebu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dbeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dbecu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0073dbec MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0073dbf0u, 5u, 0x60c10e8ull, 0x0ull);
    {   /* 0073dbf0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dbf5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073dbf5u);
    s3_instruction(c, 0x0073dbf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dbf5 MOV ECX,EAX */
    s3_instruction(c, 0x0073dbf7u, 5u, 0xffcc8696e8ull, 0x0ull);
    {   /* 0073dbf7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dbfcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073dbfcu);
    s3_instruction(c, 0x0073dbfcu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073dbfc LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073dbffu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dbff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc00u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0073dc00 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0073dc04u, 5u, 0xffcc8869e8ull, 0x0ull);
    {   /* 0073dc04 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc09u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073dc09u);
    s3_instruction(c, 0x0073dc09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dc09 MOV ECX,EAX */
    s3_instruction(c, 0x0073dc0bu, 5u, 0xffcc4a70e8ull, 0x0ull);
    {   /* 0073dc0b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc10u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073dc10u);
    s3_instruction(c, 0x0073dc10u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dc10 MOV ECX,EAX */
    s3_instruction(c, 0x0073dc12u, 5u, 0xffcc5e7ce8ull, 0x0ull);
    {   /* 0073dc12 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc17u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073dc17u);
    s3_instruction(c, 0x0073dc17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dc17 MOV ECX,EAX */
    s3_instruction(c, 0x0073dc19u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0073dc19 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0073dc1du, 5u, 0xffcc5690e8ull, 0x0ull);
    {   /* 0073dc1d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc22u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073dc22u);
    s3_instruction(c, 0x0073dc22u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073dc22 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073dc25u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073dc25 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073dc28u, 6u, 0x1188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x118u);  /* 0073dc28 LEA ECX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x0073dc2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc2fu, 5u, 0xffce08f3e8ull, 0x0ull);
    {   /* 0073dc2f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc34u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073dc34u);
    s3_instruction(c, 0x0073dc34u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dc34 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dc36u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dc45; }  /* 0073dc36 JGE 0x73dc45 */
    s3_instruction(c, 0x0073dc38u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073dc38 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073dc3du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073dc45; }  /* 0073dc3d JE 0x73dc45 */
    s3_instruction(c, 0x0073dc3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc40u, 5u, 0x32219fe8ull, 0x0ull);
    {   /* 0073dc40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dc45u);
L_0073dc45: ;
    s3_instruction(c, 0x0073dc45u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073dc45 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073dc48u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc49u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0073dc49 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0073dc4du, 5u, 0xffcc4ccbe8ull, 0x0ull);
    {   /* 0073dc4d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc52u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dc52u);
    s3_instruction(c, 0x0073dc52u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dc52 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dc54u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dc54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dc55u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dc5d; }  /* 0073dc55 JGE 0x73dc5d */
    s3_instruction(c, 0x0073dc57u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc58u, 5u, 0x322187e8ull, 0x0ull);
    {   /* 0073dc58 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc5du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dc5du);
L_0073dc5d: ;
    s3_instruction(c, 0x0073dc5du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dc5d LEA EAX,dword ptr [EBP + -0x48] */
    TAIL_FN(0073dc60); return;
}
void fn_0073dc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073dc60u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc61u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0073dc61 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0073dc65u, 5u, 0xffcc4cb3e8ull, 0x0ull);
    {   /* 0073dc65 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc6au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dc6au);
    s3_instruction(c, 0x0073dc6au, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dc6a CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dc6cu, 1u, 0x59ull, 0x0ull);
    {   /* 0073dc6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dc6du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dc75; }  /* 0073dc6d JGE 0x73dc75 */
    s3_instruction(c, 0x0073dc6fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc70u, 5u, 0x32216fe8ull, 0x0ull);
    {   /* 0073dc70 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc75u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dc75u);
L_0073dc75: ;
    s3_instruction(c, 0x0073dc75u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073dc75 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073dc79u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dc79 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dc7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc7du, 5u, 0xffcc4c9be8ull, 0x0ull);
    {   /* 0073dc7d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc82u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dc82u);
    s3_instruction(c, 0x0073dc82u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dc82 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dc84u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dc84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dc85u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dc8d; }  /* 0073dc85 JGE 0x73dc8d */
    s3_instruction(c, 0x0073dc87u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dc87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc88u, 5u, 0x322157e8ull, 0x0ull);
    {   /* 0073dc88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dc8du);
L_0073dc8d: ;
    s3_instruction(c, 0x0073dc8du, 1u, 0x53ull, 0x0ull);
    {   /* 0073dc8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc8eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073dc8e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dc91u, 5u, 0xffcc52efe8ull, 0x0ull);
    {   /* 0073dc91 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dc96u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073dc96u);
    s3_instruction(c, 0x0073dc96u, 1u, 0x53ull, 0x0ull);
    {   /* 0073dc96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dc97u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073dc97 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dc9au, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0073dc9a MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0073dc9eu, 5u, 0xffcc52e2e8ull, 0x0ull);
    {   /* 0073dc9e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dca3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073dca3u);
    s3_instruction(c, 0x0073dca3u, 1u, 0x57ull, 0x0ull);
    {   /* 0073dca3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dca4u, 1u, 0x57ull, 0x0ull);
    {   /* 0073dca4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dca5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dca5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dca8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dca9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dca9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dcacu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dcac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dcadu, 1u, 0x51ull, 0x0ull);
    {   /* 0073dcad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dcaeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073dcae MOV EAX,ESP */
    s3_instruction(c, 0x0073dcb0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073dcb0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073dcb3u, 5u, 0xe5368ull, 0x0ull);
    {   /* 0073dcb3 PUSH 0xe53 */
        uint32_t v_ = 0xe53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dcb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dcb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dcb9u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0073dcb9 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0073dcbdu, 5u, 0x60b43e8ull, 0x0ull);
    {   /* 0073dcbd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dcc2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073dcc2u);
    s3_instruction(c, 0x0073dcc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dcc2 MOV ECX,EAX */
    s3_instruction(c, 0x0073dcc4u, 5u, 0xffcc85c9e8ull, 0x0ull);
    {   /* 0073dcc4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dcc9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073dcc9u);
    s3_instruction(c, 0x0073dcc9u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073dcc9 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073dcccu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dccdu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0073dccd MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0073dcd1u, 5u, 0xffcc879ce8ull, 0x0ull);
    {   /* 0073dcd1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dcd6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073dcd6u);
    s3_instruction(c, 0x0073dcd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dcd6 MOV ECX,EAX */
    s3_instruction(c, 0x0073dcd8u, 5u, 0xffcc49a3e8ull, 0x0ull);
    {   /* 0073dcd8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dcddu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073dcddu);
    s3_instruction(c, 0x0073dcddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dcdd MOV ECX,EAX */
    s3_instruction(c, 0x0073dcdfu, 5u, 0xffcc5dafe8ull, 0x0ull);
    {   /* 0073dcdf CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dce4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073dce4u);
    s3_instruction(c, 0x0073dce4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dce4 MOV ECX,EAX */
    s3_instruction(c, 0x0073dce6u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0073dce6 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0073dceau, 5u, 0xffcc55c3e8ull, 0x0ull);
    {   /* 0073dcea CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dcefu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073dcefu);
    s3_instruction(c, 0x0073dcefu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073dcef MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073dcf2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073dcf2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073dcf5u, 6u, 0x11c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11cu);  /* 0073dcf5 LEA ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x0073dcfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dcfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dcfcu, 5u, 0xffce0826e8ull, 0x0ull);
    {   /* 0073dcfc CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd01u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073dd01u);
    s3_instruction(c, 0x0073dd01u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dd01 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dd03u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dd12; }  /* 0073dd03 JGE 0x73dd12 */
    s3_instruction(c, 0x0073dd05u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073dd05 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073dd0au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073dd12; }  /* 0073dd0a JE 0x73dd12 */
    s3_instruction(c, 0x0073dd0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd0du, 5u, 0x3220d2e8ull, 0x0ull);
    {   /* 0073dd0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dd12u);
L_0073dd12: ;
    s3_instruction(c, 0x0073dd12u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073dd12 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073dd15u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd16u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0073dd16 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0073dd1au, 5u, 0xffcc4bfee8ull, 0x0ull);
    {   /* 0073dd1a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd1fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dd1fu);
    TAIL_FN(0073dd1f); return;
}
void fn_0073dd1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073dd1fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dd1f CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dd21u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dd21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dd22u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dd2a; }  /* 0073dd22 JGE 0x73dd2a */
    s3_instruction(c, 0x0073dd24u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd25u, 5u, 0x3220bae8ull, 0x0ull);
    {   /* 0073dd25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dd2au);
L_0073dd2a: ;
    s3_instruction(c, 0x0073dd2au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dd2a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dd2du, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd2eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0073dd2e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0073dd32u, 5u, 0xffcc4be6e8ull, 0x0ull);
    {   /* 0073dd32 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd37u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dd37u);
    s3_instruction(c, 0x0073dd37u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dd37 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dd39u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dd39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dd3au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dd42; }  /* 0073dd3a JGE 0x73dd42 */
    s3_instruction(c, 0x0073dd3cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd3du, 5u, 0x3220a2e8ull, 0x0ull);
    {   /* 0073dd3d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd42u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dd42u);
L_0073dd42: ;
    s3_instruction(c, 0x0073dd42u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073dd42 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073dd46u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dd46 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dd49u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd4au, 5u, 0xffcc4bcee8ull, 0x0ull);
    {   /* 0073dd4a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd4fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dd4fu);
    s3_instruction(c, 0x0073dd4fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dd4f CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dd51u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dd51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dd52u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dd5a; }  /* 0073dd52 JGE 0x73dd5a */
    s3_instruction(c, 0x0073dd54u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd55u, 5u, 0x32208ae8ull, 0x0ull);
    {   /* 0073dd55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dd5au);
L_0073dd5a: ;
    s3_instruction(c, 0x0073dd5au, 1u, 0x53ull, 0x0ull);
    {   /* 0073dd5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd5bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073dd5b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dd5eu, 5u, 0xffcc5222e8ull, 0x0ull);
    {   /* 0073dd5e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd63u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073dd63u);
    s3_instruction(c, 0x0073dd63u, 1u, 0x53ull, 0x0ull);
    {   /* 0073dd63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd64u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073dd64 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dd67u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0073dd67 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0073dd6bu, 5u, 0xffcc5215e8ull, 0x0ull);
    {   /* 0073dd6b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd70u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073dd70u);
    s3_instruction(c, 0x0073dd70u, 1u, 0x57ull, 0x0ull);
    {   /* 0073dd70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd71u, 1u, 0x57ull, 0x0ull);
    {   /* 0073dd71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd72u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dd72 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dd75u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd76u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dd76 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dd79u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd7au, 1u, 0x51ull, 0x0ull);
    {   /* 0073dd7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd7bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073dd7b MOV EAX,ESP */
    s3_instruction(c, 0x0073dd7du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073dd7d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073dd80u, 5u, 0xe5468ull, 0x0ull);
    {   /* 0073dd80 PUSH 0xe54 */
        uint32_t v_ = 0xe54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd85u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd86u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0073dd86 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0073dd8au, 5u, 0x60a76e8ull, 0x0ull);
    {   /* 0073dd8a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd8fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073dd8fu);
    s3_instruction(c, 0x0073dd8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dd8f MOV ECX,EAX */
    s3_instruction(c, 0x0073dd91u, 5u, 0xffcc84fce8ull, 0x0ull);
    {   /* 0073dd91 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dd96u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073dd96u);
    s3_instruction(c, 0x0073dd96u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073dd96 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073dd99u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dd99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dd9au, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0073dd9a MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0073dd9eu, 5u, 0xffcc86cfe8ull, 0x0ull);
    {   /* 0073dd9e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dda3u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073dda3u);
    s3_instruction(c, 0x0073dda3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073dda3 MOV ECX,EAX */
    s3_instruction(c, 0x0073dda5u, 5u, 0xffcc48d6e8ull, 0x0ull);
    {   /* 0073dda5 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ddaau);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073ddaau);
    s3_instruction(c, 0x0073ddaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073ddaa MOV ECX,EAX */
    s3_instruction(c, 0x0073ddacu, 5u, 0xffcc5ce2e8ull, 0x0ull);
    {   /* 0073ddac CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ddb1u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073ddb1u);
    s3_instruction(c, 0x0073ddb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073ddb1 MOV ECX,EAX */
    s3_instruction(c, 0x0073ddb3u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0073ddb3 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0073ddb7u, 5u, 0xffcc54f6e8ull, 0x0ull);
    {   /* 0073ddb7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ddbcu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073ddbcu);
    s3_instruction(c, 0x0073ddbcu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073ddbc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073ddbfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073ddbf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073ddc2u, 6u, 0x1208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x120u);  /* 0073ddc2 LEA ECX,dword ptr [ESI + 0x120] */
    s3_instruction(c, 0x0073ddc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073ddc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ddc9u, 5u, 0xffce0759e8ull, 0x0ull);
    {   /* 0073ddc9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ddceu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073ddceu);
    s3_instruction(c, 0x0073ddceu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073ddce CMP EAX,EDI */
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
    s3_instruction(c, 0x0073ddd0u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0073dddf); return; }  /* 0073ddd0 JGE 0x73dddf */
    s3_instruction(c, 0x0073ddd2u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073ddd2 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073ddd7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0073dddf); return; }  /* 0073ddd7 JE 0x73dddf */
    s3_instruction(c, 0x0073ddd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073ddd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dddau, 5u, 0x322005e8ull, 0x0ull);
    {   /* 0073ddda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dddfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dddfu);
    TAIL_FN(0073dddf); return;
}
void fn_0073dddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073dddfu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073dddf LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073dde2u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dde2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dde3u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0073dde3 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0073dde7u, 5u, 0xffcc4b31e8ull, 0x0ull);
    {   /* 0073dde7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73ddecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073ddecu);
    s3_instruction(c, 0x0073ddecu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073ddec CMP EAX,EDI */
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
    s3_instruction(c, 0x0073ddeeu, 1u, 0x59ull, 0x0ull);
    {   /* 0073ddee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ddefu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073ddf7; }  /* 0073ddef JGE 0x73ddf7 */
    s3_instruction(c, 0x0073ddf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073ddf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ddf2u, 5u, 0x321fede8ull, 0x0ull);
    {   /* 0073ddf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ddf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073ddf7u);
L_0073ddf7: ;
    s3_instruction(c, 0x0073ddf7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073ddf7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073ddfau, 1u, 0x50ull, 0x0ull);
    {   /* 0073ddfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ddfbu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0073ddfb MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0073ddffu, 5u, 0xffcc4b19e8ull, 0x0ull);
    {   /* 0073ddff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73de04u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073de04u);
    s3_instruction(c, 0x0073de04u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073de04 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073de06u, 1u, 0x59ull, 0x0ull);
    {   /* 0073de06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073de07u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073de0f; }  /* 0073de07 JGE 0x73de0f */
    s3_instruction(c, 0x0073de09u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de0au, 5u, 0x321fd5e8ull, 0x0ull);
    {   /* 0073de0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073de0fu);
L_0073de0f: ;
    s3_instruction(c, 0x0073de0fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073de0f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073de13u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073de13 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073de16u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de17u, 5u, 0xffcc4b01e8ull, 0x0ull);
    {   /* 0073de17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73de1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073de1cu);
    s3_instruction(c, 0x0073de1cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073de1c CMP EAX,EDI */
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
    s3_instruction(c, 0x0073de1eu, 1u, 0x59ull, 0x0ull);
    {   /* 0073de1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073de1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073de27; }  /* 0073de1f JGE 0x73de27 */
    s3_instruction(c, 0x0073de21u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de22u, 5u, 0x321fbde8ull, 0x0ull);
    {   /* 0073de22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073de27u);
L_0073de27: ;
    s3_instruction(c, 0x0073de27u, 1u, 0x53ull, 0x0ull);
    {   /* 0073de27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de28u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073de28 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073de2bu, 5u, 0xffcc5155e8ull, 0x0ull);
    {   /* 0073de2b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de30u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073de30u);
    s3_instruction(c, 0x0073de30u, 1u, 0x53ull, 0x0ull);
    {   /* 0073de30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de31u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073de31 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073de34u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0073de34 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0073de38u, 5u, 0xffcc5148e8ull, 0x0ull);
    {   /* 0073de38 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de3du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073de3du);
    s3_instruction(c, 0x0073de3du, 1u, 0x57ull, 0x0ull);
    {   /* 0073de3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de3eu, 1u, 0x57ull, 0x0ull);
    {   /* 0073de3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de3fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073de3f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073de42u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de43u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073de43 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073de46u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de47u, 1u, 0x51ull, 0x0ull);
    {   /* 0073de47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de48u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073de48 MOV EAX,ESP */
    s3_instruction(c, 0x0073de4au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073de4a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073de4du, 5u, 0xe5568ull, 0x0ull);
    {   /* 0073de4d PUSH 0xe55 */
        uint32_t v_ = 0xe55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de52u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de53u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0073de53 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0073de57u, 5u, 0x609a9e8ull, 0x0ull);
    {   /* 0073de57 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de5cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073de5cu);
    s3_instruction(c, 0x0073de5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073de5c MOV ECX,EAX */
    s3_instruction(c, 0x0073de5eu, 5u, 0xffcc842fe8ull, 0x0ull);
    {   /* 0073de5e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de63u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073de63u);
    s3_instruction(c, 0x0073de63u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073de63 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073de66u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de67u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0073de67 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0073de6bu, 5u, 0xffcc8602e8ull, 0x0ull);
    {   /* 0073de6b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de70u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073de70u);
    s3_instruction(c, 0x0073de70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073de70 MOV ECX,EAX */
    s3_instruction(c, 0x0073de72u, 5u, 0xffcc4809e8ull, 0x0ull);
    {   /* 0073de72 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de77u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073de77u);
    s3_instruction(c, 0x0073de77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073de77 MOV ECX,EAX */
    s3_instruction(c, 0x0073de79u, 5u, 0xffcc5c15e8ull, 0x0ull);
    {   /* 0073de79 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de7eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073de7eu);
    s3_instruction(c, 0x0073de7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073de7e MOV ECX,EAX */
    s3_instruction(c, 0x0073de80u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0073de80 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0073de84u, 5u, 0xffcc5429e8ull, 0x0ull);
    {   /* 0073de84 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de89u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073de89u);
    s3_instruction(c, 0x0073de89u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073de89 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073de8cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073de8c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073de8fu, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 0073de8f LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x0073de95u, 1u, 0x50ull, 0x0ull);
    {   /* 0073de95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073de96u, 5u, 0xffce068ce8ull, 0x0ull);
    {   /* 0073de96 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73de9bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073de9bu);
    s3_instruction(c, 0x0073de9bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073de9b CMP EAX,EDI */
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
    s3_instruction(c, 0x0073de9du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0073deac); return; }  /* 0073de9d JGE 0x73deac */
    TAIL_FN(0073de9f); return;
}
static void body_0073de9f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73deacu: goto L_0073deac;
    default: break;
    }
    s3_instruction(c, 0x0073de9fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073de9f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073dea4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073deac; }  /* 0073dea4 JE 0x73deac */
    s3_instruction(c, 0x0073dea6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dea7u, 5u, 0x321f38e8ull, 0x0ull);
    {   /* 0073dea7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73deacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073deacu);
L_0073deac: ;
    s3_instruction(c, 0x0073deacu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073deac LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073deafu, 1u, 0x50ull, 0x0ull);
    {   /* 0073deaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073deb0u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0073deb0 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0073deb4u, 5u, 0xffcc4a64e8ull, 0x0ull);
    {   /* 0073deb4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73deb9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073deb9u);
    s3_instruction(c, 0x0073deb9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073deb9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073debbu, 1u, 0x59ull, 0x0ull);
    {   /* 0073debb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073debcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dec4; }  /* 0073debc JGE 0x73dec4 */
    s3_instruction(c, 0x0073debeu, 1u, 0x50ull, 0x0ull);
    {   /* 0073debe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073debfu, 5u, 0x321f20e8ull, 0x0ull);
    {   /* 0073debf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dec4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dec4u);
L_0073dec4: ;
    s3_instruction(c, 0x0073dec4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dec4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dec7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dec8u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0073dec8 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0073deccu, 5u, 0xffcc4a4ce8ull, 0x0ull);
    {   /* 0073decc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73ded1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073ded1u);
    s3_instruction(c, 0x0073ded1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073ded1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073ded3u, 1u, 0x59ull, 0x0ull);
    {   /* 0073ded3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ded4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dedc; }  /* 0073ded4 JGE 0x73dedc */
    s3_instruction(c, 0x0073ded6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073ded6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ded7u, 5u, 0x321f08e8ull, 0x0ull);
    {   /* 0073ded7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dedcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dedcu);
L_0073dedc: ;
    s3_instruction(c, 0x0073dedcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073dedc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073dee0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dee0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dee3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dee4u, 5u, 0xffcc4a34e8ull, 0x0ull);
    {   /* 0073dee4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dee9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dee9u);
    s3_instruction(c, 0x0073dee9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dee9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073deebu, 1u, 0x59ull, 0x0ull);
    {   /* 0073deeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073deecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073def4; }  /* 0073deec JGE 0x73def4 */
    s3_instruction(c, 0x0073deeeu, 1u, 0x50ull, 0x0ull);
    {   /* 0073deee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073deefu, 5u, 0x321ef0e8ull, 0x0ull);
    {   /* 0073deef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73def4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073def4u);
L_0073def4: ;
    s3_instruction(c, 0x0073def4u, 1u, 0x53ull, 0x0ull);
    {   /* 0073def4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073def5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073def5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073def8u, 5u, 0xffcc5088e8ull, 0x0ull);
    {   /* 0073def8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73defdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073defdu);
    s3_instruction(c, 0x0073defdu, 1u, 0x53ull, 0x0ull);
    {   /* 0073defd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073defeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073defe LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073df01u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0073df01 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0073df05u, 5u, 0xffcc507be8ull, 0x0ull);
    {   /* 0073df05 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df0au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073df0au);
    s3_instruction(c, 0x0073df0au, 1u, 0x57ull, 0x0ull);
    {   /* 0073df0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df0bu, 1u, 0x57ull, 0x0ull);
    {   /* 0073df0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df0cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073df0c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073df0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073df0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df10u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073df10 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073df13u, 1u, 0x50ull, 0x0ull);
    {   /* 0073df13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df14u, 1u, 0x51ull, 0x0ull);
    {   /* 0073df14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df15u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073df15 MOV EAX,ESP */
    s3_instruction(c, 0x0073df17u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073df17 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073df1au, 5u, 0xe5668ull, 0x0ull);
    {   /* 0073df1a PUSH 0xe56 */
        uint32_t v_ = 0xe56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073df1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df20u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0073df20 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0073df24u, 5u, 0x608dce8ull, 0x0ull);
    {   /* 0073df24 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df29u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073df29u);
    s3_instruction(c, 0x0073df29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073df29 MOV ECX,EAX */
    s3_instruction(c, 0x0073df2bu, 5u, 0xffcc8362e8ull, 0x0ull);
    {   /* 0073df2b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df30u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073df30u);
    s3_instruction(c, 0x0073df30u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073df30 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073df33u, 1u, 0x50ull, 0x0ull);
    {   /* 0073df33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df34u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0073df34 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0073df38u, 5u, 0xffcc8535e8ull, 0x0ull);
    {   /* 0073df38 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df3du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073df3du);
    s3_instruction(c, 0x0073df3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073df3d MOV ECX,EAX */
    s3_instruction(c, 0x0073df3fu, 5u, 0xffcc473ce8ull, 0x0ull);
    {   /* 0073df3f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df44u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073df44u);
    s3_instruction(c, 0x0073df44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073df44 MOV ECX,EAX */
    s3_instruction(c, 0x0073df46u, 5u, 0xffcc5b48e8ull, 0x0ull);
    {   /* 0073df46 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df4bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073df4bu);
    s3_instruction(c, 0x0073df4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073df4b MOV ECX,EAX */
    s3_instruction(c, 0x0073df4du, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 0073df4d MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x0073df51u, 5u, 0xffcc535ce8ull, 0x0ull);
    {   /* 0073df51 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df56u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073df56u);
    s3_instruction(c, 0x0073df56u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073df56 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073df59u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073df59 LEA EAX,dword ptr [EBP + -0x18] */
    TAIL_FN2(0073df5c); return;
}
void fn_0073de9f(X86 *RECOMP_CTX c) { body_0073de9f(c, 0u); }
void fn_0073deac(X86 *RECOMP_CTX c) { body_0073de9f(c, 0x73deacu); }
void fn_0073df5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073df5cu, 6u, 0xfc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfcu);  /* 0073df5c LEA ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x0073df62u, 1u, 0x50ull, 0x0ull);
    {   /* 0073df62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df63u, 5u, 0xffce05bfe8ull, 0x0ull);
    {   /* 0073df63 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df68u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073df68u);
    s3_instruction(c, 0x0073df68u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073df68 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073df6au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073df79; }  /* 0073df6a JGE 0x73df79 */
    s3_instruction(c, 0x0073df6cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073df6c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073df71u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073df79; }  /* 0073df71 JE 0x73df79 */
    s3_instruction(c, 0x0073df73u, 1u, 0x50ull, 0x0ull);
    {   /* 0073df73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df74u, 5u, 0x321e6be8ull, 0x0ull);
    {   /* 0073df74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073df79u);
L_0073df79: ;
    s3_instruction(c, 0x0073df79u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073df79 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073df7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073df7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df7du, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0073df7d MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0073df81u, 5u, 0xffcc4997e8ull, 0x0ull);
    {   /* 0073df81 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73df86u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073df86u);
    s3_instruction(c, 0x0073df86u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073df86 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073df88u, 1u, 0x59ull, 0x0ull);
    {   /* 0073df88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073df89u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073df91; }  /* 0073df89 JGE 0x73df91 */
    s3_instruction(c, 0x0073df8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073df8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df8cu, 5u, 0x321e53e8ull, 0x0ull);
    {   /* 0073df8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73df91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073df91u);
L_0073df91: ;
    s3_instruction(c, 0x0073df91u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073df91 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073df94u, 1u, 0x50ull, 0x0ull);
    {   /* 0073df94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073df95u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0073df95 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0073df99u, 5u, 0xffcc497fe8ull, 0x0ull);
    {   /* 0073df99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73df9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073df9eu);
    s3_instruction(c, 0x0073df9eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073df9e CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dfa0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dfa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dfa1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dfa9; }  /* 0073dfa1 JGE 0x73dfa9 */
    s3_instruction(c, 0x0073dfa3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dfa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfa4u, 5u, 0x321e3be8ull, 0x0ull);
    {   /* 0073dfa4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dfa9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dfa9u);
L_0073dfa9: ;
    s3_instruction(c, 0x0073dfa9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073dfa9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073dfadu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dfad LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dfb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dfb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfb1u, 5u, 0xffcc4967e8ull, 0x0ull);
    {   /* 0073dfb1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73dfb6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073dfb6u);
    s3_instruction(c, 0x0073dfb6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dfb6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dfb8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dfb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dfb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dfc1; }  /* 0073dfb9 JGE 0x73dfc1 */
    s3_instruction(c, 0x0073dfbbu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dfbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfbcu, 5u, 0x321e23e8ull, 0x0ull);
    {   /* 0073dfbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dfc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dfc1u);
L_0073dfc1: ;
    s3_instruction(c, 0x0073dfc1u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0073dfc1 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0073dfc7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dfc7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dfcau, 1u, 0x50ull, 0x0ull);
    {   /* 0073dfca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfcbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073dfcb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73dfcdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073dfcdu);
    s3_instruction(c, 0x0073dfcdu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073dfcd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073dfd0u, 1u, 0x53ull, 0x0ull);
    {   /* 0073dfd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfd1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dfd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfd2u, 5u, 0xffcc4bb5e8ull, 0x0ull);
    {   /* 0073dfd2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73dfd7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073dfd7u);
    s3_instruction(c, 0x0073dfd7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dfd7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dfd9u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dfd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dfdau, 1u, 0x59ull, 0x0ull);
    {   /* 0073dfda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dfdbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073dfe3; }  /* 0073dfdb JGE 0x73dfe3 */
    s3_instruction(c, 0x0073dfddu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dfdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfdeu, 5u, 0x321e01e8ull, 0x0ull);
    {   /* 0073dfde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73dfe3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073dfe3u);
L_0073dfe3: ;
    s3_instruction(c, 0x0073dfe3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dfe3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dfe6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dfe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dfe7u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0073dfe7 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0073dfebu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073dfeb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73dfedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073dfedu);
    s3_instruction(c, 0x0073dfedu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073dfed LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073dff0u, 1u, 0x53ull, 0x0ull);
    {   /* 0073dff0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dff1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073dff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dff2u, 5u, 0xffcc4b95e8ull, 0x0ull);
    {   /* 0073dff2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73dff7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073dff7u);
    s3_instruction(c, 0x0073dff7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073dff7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073dff9u, 1u, 0x59ull, 0x0ull);
    {   /* 0073dff9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dffau, 1u, 0x59ull, 0x0ull);
    {   /* 0073dffa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073dffbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e003; }  /* 0073dffb JGE 0x73e003 */
    s3_instruction(c, 0x0073dffdu, 1u, 0x50ull, 0x0ull);
    {   /* 0073dffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073dffeu, 5u, 0x321de1e8ull, 0x0ull);
    {   /* 0073dffe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e003u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e003u);
L_0073e003: ;
    s3_instruction(c, 0x0073e003u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e003 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e004u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e004 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e005u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e005 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e008u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e009u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e009 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e00cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e00c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e00du, 1u, 0x51ull, 0x0ull);
    {   /* 0073e00d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e00eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073e00e MOV EAX,ESP */
    s3_instruction(c, 0x0073e010u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073e010 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073e013u, 5u, 0xe5768ull, 0x0ull);
    {   /* 0073e013 PUSH 0xe57 */
        uint32_t v_ = 0xe57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e018u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0073e019); return;
}
void fn_0073e019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e019u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0073e019 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0073e01du, 5u, 0x607e3e8ull, 0x0ull);
    {   /* 0073e01d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e022u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073e022u);
    s3_instruction(c, 0x0073e022u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e022 MOV ECX,EAX */
    s3_instruction(c, 0x0073e024u, 5u, 0xffcc8269e8ull, 0x0ull);
    {   /* 0073e024 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e029u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073e029u);
    s3_instruction(c, 0x0073e029u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e029 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e02cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e02c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e02du, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0073e02d MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0073e031u, 5u, 0xffcc843ce8ull, 0x0ull);
    {   /* 0073e031 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e036u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073e036u);
    s3_instruction(c, 0x0073e036u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e036 MOV ECX,EAX */
    s3_instruction(c, 0x0073e038u, 5u, 0xffcc4643e8ull, 0x0ull);
    {   /* 0073e038 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e03du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073e03du);
    s3_instruction(c, 0x0073e03du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e03d MOV ECX,EAX */
    s3_instruction(c, 0x0073e03fu, 5u, 0xffcc5a4fe8ull, 0x0ull);
    {   /* 0073e03f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e044u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073e044u);
    s3_instruction(c, 0x0073e044u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e044 MOV ECX,EAX */
    s3_instruction(c, 0x0073e046u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 0073e046 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x0073e04au, 5u, 0xffcc5263e8ull, 0x0ull);
    {   /* 0073e04a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e04fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073e04fu);
    s3_instruction(c, 0x0073e04fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073e04f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073e052u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e052 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e055u, 6u, 0x100888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x100u);  /* 0073e055 LEA ECX,dword ptr [EAX + 0x100] */
    s3_instruction(c, 0x0073e05bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073e05b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e05eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e05e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e05fu, 5u, 0xffce04c3e8ull, 0x0ull);
    {   /* 0073e05f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e064u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073e064u);
    s3_instruction(c, 0x0073e064u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e064 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e066u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e075; }  /* 0073e066 JGE 0x73e075 */
    s3_instruction(c, 0x0073e068u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073e068 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073e06du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e075; }  /* 0073e06d JE 0x73e075 */
    s3_instruction(c, 0x0073e06fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e06f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e070u, 5u, 0x321d6fe8ull, 0x0ull);
    {   /* 0073e070 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e075u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e075u);
L_0073e075: ;
    s3_instruction(c, 0x0073e075u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e075 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e078u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e079u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0073e079 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0073e07du, 5u, 0xffcc489be8ull, 0x0ull);
    {   /* 0073e07d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e082u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e082u);
    s3_instruction(c, 0x0073e082u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e082 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e084u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e084 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e085u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e08d; }  /* 0073e085 JGE 0x73e08d */
    s3_instruction(c, 0x0073e087u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e088u, 5u, 0x321d57e8ull, 0x0ull);
    {   /* 0073e088 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e08du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e08du);
L_0073e08d: ;
    s3_instruction(c, 0x0073e08du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e08d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e090u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e091u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0073e091 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0073e095u, 5u, 0xffcc4883e8ull, 0x0ull);
    {   /* 0073e095 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e09au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e09au);
    s3_instruction(c, 0x0073e09au, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e09a CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e09cu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e09c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e09du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e0a5; }  /* 0073e09d JGE 0x73e0a5 */
    s3_instruction(c, 0x0073e09fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0a0u, 5u, 0x321d3fe8ull, 0x0ull);
    {   /* 0073e0a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e0a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e0a5u);
L_0073e0a5: ;
    s3_instruction(c, 0x0073e0a5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073e0a5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e0a9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e0a9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e0acu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0adu, 5u, 0xffcc486be8ull, 0x0ull);
    {   /* 0073e0ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e0b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e0b2u);
    s3_instruction(c, 0x0073e0b2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e0b2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e0b4u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e0b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e0b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e0bd; }  /* 0073e0b5 JGE 0x73e0bd */
    s3_instruction(c, 0x0073e0b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0b8u, 5u, 0x321d27e8ull, 0x0ull);
    {   /* 0073e0b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e0bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e0bdu);
L_0073e0bd: ;
    s3_instruction(c, 0x0073e0bdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e0bd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e0c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0c1u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073e0c1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73e0c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e0c3u);
    s3_instruction(c, 0x0073e0c3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e0c3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e0c6u, 1u, 0x53ull, 0x0ull);
    {   /* 0073e0c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0c8u, 5u, 0xffcc4abfe8ull, 0x0ull);
    {   /* 0073e0c8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73e0cdu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073e0cdu);
    s3_instruction(c, 0x0073e0cdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e0cd CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e0cfu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e0cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e0d0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e0d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e0d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0073e0d9); return; }  /* 0073e0d1 JGE 0x73e0d9 */
    s3_instruction(c, 0x0073e0d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0d4u, 5u, 0x321d0be8ull, 0x0ull);
    {   /* 0073e0d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e0d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e0d9u);
    TAIL_FN(0073e0d9); return;
}
void fn_0073e0d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e0d9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e0d9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e0dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0ddu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 0073e0dd MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0073e0e1u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073e0e1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73e0e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e0e3u);
    s3_instruction(c, 0x0073e0e3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e0e3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e0e6u, 1u, 0x53ull, 0x0ull);
    {   /* 0073e0e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0e8u, 5u, 0xffcc4a9fe8ull, 0x0ull);
    {   /* 0073e0e8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73e0edu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073e0edu);
    s3_instruction(c, 0x0073e0edu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e0ed CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e0efu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e0ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e0f0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e0f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e0f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e0f9; }  /* 0073e0f1 JGE 0x73e0f9 */
    s3_instruction(c, 0x0073e0f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0f4u, 5u, 0x321cebe8ull, 0x0ull);
    {   /* 0073e0f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e0f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e0f9u);
L_0073e0f9: ;
    s3_instruction(c, 0x0073e0f9u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e0f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0fau, 1u, 0x57ull, 0x0ull);
    {   /* 0073e0fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0fbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e0fb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e0feu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e0fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e0ffu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e0ff LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e102u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e103u, 1u, 0x51ull, 0x0ull);
    {   /* 0073e103 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e104u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073e104 MOV EAX,ESP */
    s3_instruction(c, 0x0073e106u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073e106 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073e109u, 5u, 0xe5868ull, 0x0ull);
    {   /* 0073e109 PUSH 0xe58 */
        uint32_t v_ = 0xe58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e10eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e10e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e10fu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0073e10f MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0073e113u, 5u, 0x606ede8ull, 0x0ull);
    {   /* 0073e113 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e118u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073e118u);
    s3_instruction(c, 0x0073e118u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e118 MOV ECX,EAX */
    s3_instruction(c, 0x0073e11au, 5u, 0xffcc8173e8ull, 0x0ull);
    {   /* 0073e11a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e11fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073e11fu);
    s3_instruction(c, 0x0073e11fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e11f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e122u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e123u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0073e123 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0073e127u, 5u, 0xffcc8346e8ull, 0x0ull);
    {   /* 0073e127 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e12cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073e12cu);
    s3_instruction(c, 0x0073e12cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e12c MOV ECX,EAX */
    s3_instruction(c, 0x0073e12eu, 5u, 0xffcc454de8ull, 0x0ull);
    {   /* 0073e12e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e133u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073e133u);
    s3_instruction(c, 0x0073e133u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e133 MOV ECX,EAX */
    s3_instruction(c, 0x0073e135u, 5u, 0xffcc5959e8ull, 0x0ull);
    {   /* 0073e135 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e13au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073e13au);
    s3_instruction(c, 0x0073e13au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e13a MOV ECX,EAX */
    s3_instruction(c, 0x0073e13cu, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 0073e13c MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x0073e140u, 5u, 0xffcc516de8ull, 0x0ull);
    {   /* 0073e140 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e145u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073e145u);
    s3_instruction(c, 0x0073e145u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073e145 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073e148u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e148 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e14bu, 6u, 0x104888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x104u);  /* 0073e14b LEA ECX,dword ptr [EAX + 0x104] */
    s3_instruction(c, 0x0073e151u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073e151 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e154u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e155u, 5u, 0xffce03cde8ull, 0x0ull);
    {   /* 0073e155 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e15au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073e15au);
    s3_instruction(c, 0x0073e15au, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e15a CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e15cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e16b; }  /* 0073e15c JGE 0x73e16b */
    s3_instruction(c, 0x0073e15eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073e15e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073e163u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e16b; }  /* 0073e163 JE 0x73e16b */
    s3_instruction(c, 0x0073e165u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e166u, 5u, 0x321c79e8ull, 0x0ull);
    {   /* 0073e166 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e16bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e16bu);
L_0073e16b: ;
    s3_instruction(c, 0x0073e16bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e16b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e16eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e16e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e16fu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0073e16f MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0073e173u, 5u, 0xffcc47a5e8ull, 0x0ull);
    {   /* 0073e173 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e178u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e178u);
    s3_instruction(c, 0x0073e178u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e178 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e17au, 1u, 0x59ull, 0x0ull);
    {   /* 0073e17a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e17bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e183; }  /* 0073e17b JGE 0x73e183 */
    s3_instruction(c, 0x0073e17du, 1u, 0x50ull, 0x0ull);
    {   /* 0073e17d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e17eu, 5u, 0x321c61e8ull, 0x0ull);
    {   /* 0073e17e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e183u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e183u);
L_0073e183: ;
    s3_instruction(c, 0x0073e183u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e183 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e186u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e187u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 0073e187 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0073e18bu, 5u, 0xffcc478de8ull, 0x0ull);
    {   /* 0073e18b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e190u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e190u);
    s3_instruction(c, 0x0073e190u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e190 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e192u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e192 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e193u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0073e19b); return; }  /* 0073e193 JGE 0x73e19b */
    s3_instruction(c, 0x0073e195u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0073e196); return;
}
static void body_0073e196(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73e19bu: goto L_0073e19b;
    default: break;
    }
    s3_instruction(c, 0x0073e196u, 5u, 0x321c49e8ull, 0x0ull);
    {   /* 0073e196 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e19bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e19bu);
L_0073e19b: ;
    s3_instruction(c, 0x0073e19bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073e19b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e19fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e19f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e1a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1a3u, 5u, 0xffcc4775e8ull, 0x0ull);
    {   /* 0073e1a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e1a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e1a8u);
    s3_instruction(c, 0x0073e1a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e1a8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e1aau, 1u, 0x59ull, 0x0ull);
    {   /* 0073e1aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e1abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e1b3; }  /* 0073e1ab JGE 0x73e1b3 */
    s3_instruction(c, 0x0073e1adu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1aeu, 5u, 0x321c31e8ull, 0x0ull);
    {   /* 0073e1ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e1b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e1b3u);
L_0073e1b3: ;
    s3_instruction(c, 0x0073e1b3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e1b3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e1b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1b7u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073e1b7 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73e1b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e1b9u);
    s3_instruction(c, 0x0073e1b9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e1b9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e1bcu, 1u, 0x53ull, 0x0ull);
    {   /* 0073e1bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1beu, 5u, 0xffcc49c9e8ull, 0x0ull);
    {   /* 0073e1be CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73e1c3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073e1c3u);
    s3_instruction(c, 0x0073e1c3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e1c3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e1c5u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e1c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e1c6u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e1c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e1c7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e1cf; }  /* 0073e1c7 JGE 0x73e1cf */
    s3_instruction(c, 0x0073e1c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1cau, 5u, 0x321c15e8ull, 0x0ull);
    {   /* 0073e1ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e1cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e1cfu);
L_0073e1cf: ;
    s3_instruction(c, 0x0073e1cfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e1cf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e1d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1d3u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 0073e1d3 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0073e1d7u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073e1d7 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73e1d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e1d9u);
    s3_instruction(c, 0x0073e1d9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e1d9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e1dcu, 1u, 0x53ull, 0x0ull);
    {   /* 0073e1dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1deu, 5u, 0xffcc49a9e8ull, 0x0ull);
    {   /* 0073e1de CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73e1e3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073e1e3u);
    s3_instruction(c, 0x0073e1e3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e1e3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e1e5u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e1e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e1e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e1e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e1e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e1ef; }  /* 0073e1e7 JGE 0x73e1ef */
    s3_instruction(c, 0x0073e1e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1eau, 5u, 0x321bf5e8ull, 0x0ull);
    {   /* 0073e1ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e1efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e1efu);
L_0073e1ef: ;
    s3_instruction(c, 0x0073e1efu, 1u, 0x57ull, 0x0ull);
    {   /* 0073e1ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1f0u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e1f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1f1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e1f1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e1f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1f5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e1f5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e1f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e1f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1f9u, 1u, 0x51ull, 0x0ull);
    {   /* 0073e1f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e1fau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073e1fa MOV EAX,ESP */
    s3_instruction(c, 0x0073e1fcu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073e1fc MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073e1ffu, 5u, 0xe5968ull, 0x0ull);
    {   /* 0073e1ff PUSH 0xe59 */
        uint32_t v_ = 0xe59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e204u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e205u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0073e205 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x0073e209u, 5u, 0x605f7e8ull, 0x0ull);
    {   /* 0073e209 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e20eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073e20eu);
    s3_instruction(c, 0x0073e20eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e20e MOV ECX,EAX */
    s3_instruction(c, 0x0073e210u, 5u, 0xffcc807de8ull, 0x0ull);
    {   /* 0073e210 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e215u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073e215u);
    s3_instruction(c, 0x0073e215u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e215 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e218u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e219u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0073e219 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x0073e21du, 5u, 0xffcc8250e8ull, 0x0ull);
    {   /* 0073e21d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e222u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073e222u);
    s3_instruction(c, 0x0073e222u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e222 MOV ECX,EAX */
    s3_instruction(c, 0x0073e224u, 5u, 0xffcc4457e8ull, 0x0ull);
    {   /* 0073e224 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e229u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073e229u);
    s3_instruction(c, 0x0073e229u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e229 MOV ECX,EAX */
    s3_instruction(c, 0x0073e22bu, 5u, 0xffcc5863e8ull, 0x0ull);
    {   /* 0073e22b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e230u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073e230u);
    s3_instruction(c, 0x0073e230u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e230 MOV ECX,EAX */
    s3_instruction(c, 0x0073e232u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0073e232 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0073e236u, 5u, 0xffcc5077e8ull, 0x0ull);
    {   /* 0073e236 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e23bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073e23bu);
    s3_instruction(c, 0x0073e23bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073e23b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073e23eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e23e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e241u, 6u, 0x108888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x108u);  /* 0073e241 LEA ECX,dword ptr [EAX + 0x108] */
    s3_instruction(c, 0x0073e247u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073e247 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e24au, 1u, 0x50ull, 0x0ull);
    {   /* 0073e24a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e24bu, 5u, 0xffce02d7e8ull, 0x0ull);
    {   /* 0073e24b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e250u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073e250u);
    s3_instruction(c, 0x0073e250u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e250 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e252u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(0073e261); return; }  /* 0073e252 JGE 0x73e261 */
    TAIL_FN2(0073e254); return;
}
void fn_0073e196(X86 *RECOMP_CTX c) { body_0073e196(c, 0u); }
void fn_0073e19b(X86 *RECOMP_CTX c) { body_0073e196(c, 0x73e19bu); }
static void body_0073e254(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73e261u: goto L_0073e261;
    default: break;
    }
    s3_instruction(c, 0x0073e254u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073e254 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073e259u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e261; }  /* 0073e259 JE 0x73e261 */
    s3_instruction(c, 0x0073e25bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e25cu, 5u, 0x321b83e8ull, 0x0ull);
    {   /* 0073e25c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e261u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e261u);
L_0073e261: ;
    s3_instruction(c, 0x0073e261u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e261 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e264u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e265u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0073e265 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x0073e269u, 5u, 0xffcc46afe8ull, 0x0ull);
    {   /* 0073e269 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e26eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e26eu);
    s3_instruction(c, 0x0073e26eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e26e CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e270u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e270 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e271u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e279; }  /* 0073e271 JGE 0x73e279 */
    s3_instruction(c, 0x0073e273u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e274u, 5u, 0x321b6be8ull, 0x0ull);
    {   /* 0073e274 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e279u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e279u);
L_0073e279: ;
    s3_instruction(c, 0x0073e279u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e279 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e27cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e27c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e27du, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 0073e27d MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0073e281u, 5u, 0xffcc4697e8ull, 0x0ull);
    {   /* 0073e281 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e286u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e286u);
    s3_instruction(c, 0x0073e286u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e286 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e288u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e288 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e289u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e291; }  /* 0073e289 JGE 0x73e291 */
    s3_instruction(c, 0x0073e28bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e28b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e28cu, 5u, 0x321b53e8ull, 0x0ull);
    {   /* 0073e28c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e291u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e291u);
L_0073e291: ;
    s3_instruction(c, 0x0073e291u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073e291 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e295u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e295 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e298u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e299u, 5u, 0xffcc467fe8ull, 0x0ull);
    {   /* 0073e299 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e29eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e29eu);
    s3_instruction(c, 0x0073e29eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e29e CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e2a0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e2a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e2a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e2a9; }  /* 0073e2a1 JGE 0x73e2a9 */
    s3_instruction(c, 0x0073e2a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2a4u, 5u, 0x321b3be8ull, 0x0ull);
    {   /* 0073e2a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e2a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e2a9u);
L_0073e2a9: ;
    s3_instruction(c, 0x0073e2a9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e2a9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e2acu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2adu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073e2ad CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73e2afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e2afu);
    s3_instruction(c, 0x0073e2afu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e2af LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e2b2u, 1u, 0x53ull, 0x0ull);
    {   /* 0073e2b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2b4u, 5u, 0xffcc48d3e8ull, 0x0ull);
    {   /* 0073e2b4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73e2b9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073e2b9u);
    s3_instruction(c, 0x0073e2b9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e2b9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e2bbu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e2bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e2bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e2bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e2bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e2c5; }  /* 0073e2bd JGE 0x73e2c5 */
    s3_instruction(c, 0x0073e2bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2c0u, 5u, 0x321b1fe8ull, 0x0ull);
    {   /* 0073e2c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e2c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e2c5u);
L_0073e2c5: ;
    s3_instruction(c, 0x0073e2c5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e2c5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e2c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2c9u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0073e2c9 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0073e2cdu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073e2cd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73e2cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e2cfu);
    s3_instruction(c, 0x0073e2cfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e2cf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e2d2u, 1u, 0x53ull, 0x0ull);
    {   /* 0073e2d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2d4u, 5u, 0xffcc48b3e8ull, 0x0ull);
    {   /* 0073e2d4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73e2d9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073e2d9u);
    s3_instruction(c, 0x0073e2d9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e2d9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e2dbu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e2db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e2dcu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e2dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e2ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e2e5; }  /* 0073e2dd JGE 0x73e2e5 */
    s3_instruction(c, 0x0073e2dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2e0u, 5u, 0x321affe8ull, 0x0ull);
    {   /* 0073e2e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e2e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e2e5u);
L_0073e2e5: ;
    s3_instruction(c, 0x0073e2e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e2e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2e6u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e2e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2e7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e2e7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e2eau, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2ebu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e2eb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e2eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2efu, 1u, 0x51ull, 0x0ull);
    {   /* 0073e2ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073e2f0 MOV EAX,ESP */
    s3_instruction(c, 0x0073e2f2u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073e2f2 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073e2f5u, 5u, 0xe5a68ull, 0x0ull);
    {   /* 0073e2f5 PUSH 0xe5a */
        uint32_t v_ = 0xe5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2fau, 1u, 0x50ull, 0x0ull);
    {   /* 0073e2fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e2fbu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 0073e2fb MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x0073e2ffu, 5u, 0x60501e8ull, 0x0ull);
    {   /* 0073e2ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e304u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073e304u);
    s3_instruction(c, 0x0073e304u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e304 MOV ECX,EAX */
    s3_instruction(c, 0x0073e306u, 5u, 0xffcc7f87e8ull, 0x0ull);
    {   /* 0073e306 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e30bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0073e30bu);
    s3_instruction(c, 0x0073e30bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e30b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e30eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e30e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e30fu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 0073e30f MOV byte ptr [EBP + -0x4],0x40 */
    TAIL_FN2(0073e313); return;
}
void fn_0073e254(X86 *RECOMP_CTX c) { body_0073e254(c, 0u); }
void fn_0073e261(X86 *RECOMP_CTX c) { body_0073e254(c, 0x73e261u); }
void fn_0073e313(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e313u, 5u, 0xffcc815ae8ull, 0x0ull);
    {   /* 0073e313 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e318u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0073e318u);
    s3_instruction(c, 0x0073e318u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e318 MOV ECX,EAX */
    s3_instruction(c, 0x0073e31au, 5u, 0xffcc4361e8ull, 0x0ull);
    {   /* 0073e31a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e31fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0073e31fu);
    s3_instruction(c, 0x0073e31fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e31f MOV ECX,EAX */
    s3_instruction(c, 0x0073e321u, 5u, 0xffcc576de8ull, 0x0ull);
    {   /* 0073e321 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e326u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0073e326u);
    s3_instruction(c, 0x0073e326u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e326 MOV ECX,EAX */
    s3_instruction(c, 0x0073e328u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 0073e328 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0073e32cu, 5u, 0xffcc4f81e8ull, 0x0ull);
    {   /* 0073e32c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e331u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0073e331u);
    s3_instruction(c, 0x0073e331u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e331 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e334u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073e334 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073e337u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073e337 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e33au, 6u, 0x10c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10cu);  /* 0073e33a LEA ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x0073e340u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e341u, 5u, 0xffce01e1e8ull, 0x0ull);
    {   /* 0073e341 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e346u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0073e346u);
    s3_instruction(c, 0x0073e346u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e346 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e348u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e357; }  /* 0073e348 JGE 0x73e357 */
    s3_instruction(c, 0x0073e34au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0073e34a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0073e34fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e357; }  /* 0073e34f JE 0x73e357 */
    s3_instruction(c, 0x0073e351u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e352u, 5u, 0x321a8de8ull, 0x0ull);
    {   /* 0073e352 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e357u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e357u);
L_0073e357: ;
    s3_instruction(c, 0x0073e357u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e357 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e35au, 1u, 0x50ull, 0x0ull);
    {   /* 0073e35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e35bu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 0073e35b MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x0073e35fu, 5u, 0xffcc45b9e8ull, 0x0ull);
    {   /* 0073e35f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e364u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e364u);
    s3_instruction(c, 0x0073e364u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e364 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e366u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e367u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e36f; }  /* 0073e367 JGE 0x73e36f */
    s3_instruction(c, 0x0073e369u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e36au, 5u, 0x321a75e8ull, 0x0ull);
    {   /* 0073e36a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e36fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e36fu);
L_0073e36f: ;
    s3_instruction(c, 0x0073e36fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e36f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e372u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e373u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0073e373 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0073e377u, 5u, 0xffcc45a1e8ull, 0x0ull);
    {   /* 0073e377 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e37cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e37cu);
    s3_instruction(c, 0x0073e37cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e37c CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e37eu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e37e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e37fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e387; }  /* 0073e37f JGE 0x73e387 */
    s3_instruction(c, 0x0073e381u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e382u, 5u, 0x321a5de8ull, 0x0ull);
    {   /* 0073e382 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e387u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e387u);
L_0073e387: ;
    s3_instruction(c, 0x0073e387u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073e387 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e38bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e38b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e38eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e38e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e38fu, 5u, 0xffcc4589e8ull, 0x0ull);
    {   /* 0073e38f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e394u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e394u);
    s3_instruction(c, 0x0073e394u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073e394 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073e396u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e396 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e397u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e39f; }  /* 0073e397 JGE 0x73e39f */
    s3_instruction(c, 0x0073e399u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e399 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e39au, 5u, 0x321a45e8ull, 0x0ull);
    {   /* 0073e39a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e39fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e39fu);
L_0073e39f: ;
    s3_instruction(c, 0x0073e39fu, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0073e39f MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x0073e3a5u, 6u, 0xd09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xd0u);  /* 0073e3a5 LEA EBX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0073e3abu, 7u, 0x3f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3u));  /* 0073e3ab MOV dword ptr [EBP + -0x10],0x3 */
L_0073e3b2: ;
    s3_instruction(c, 0x0073e3b2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073e3b2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073e3b4u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0073e3b4 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0073e3b7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073e3b7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073e3b9u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e3b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e3bau, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0073e3ba CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x73e3bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e3bdu);
    s3_instruction(c, 0x0073e3bdu, 3u, 0x8c383ull, 0x0ull);
    {   /* 0073e3bd ADD EBX,0x8 */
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
    s3_instruction(c, 0x0073e3c0u, 3u, 0xf04dffull, 0x0ull);
    {   /* 0073e3c0 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0073e3c3u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0073e3b2; }  /* 0073e3c3 JNE 0x73e3b2 */
    s3_instruction(c, 0x0073e3c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e3c5 MOV ECX,ESI */
    s3_instruction(c, 0x0073e3c7u, 5u, 0xe0e8ull, 0x0ull);
    {   /* 0073e3c7 CALL 0x73e4ac */
        c->r[4] -= 4; wr32(c->r[4], 0x73e3ccu);
        CALL_FN(0073e4ac);
    }
    s3_verify_return(c, 0x0073e3ccu);
    s3_instruction(c, 0x0073e3ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e3cc MOV ECX,ESI */
    s3_instruction(c, 0x0073e3ceu, 5u, 0x185e8ull, 0x0ull);
    {   /* 0073e3ce CALL 0x73e558 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e3d3u);
        CALL_FN(0073e558);
    }
    s3_verify_return(c, 0x0073e3d3u);
    TAIL_FN(0073e3d3); return;
}
void fn_0073e3d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e3d3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073e3d3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e3d7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073e3d7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073e3dau, 5u, 0xffcc427fe8ull, 0x0ull);
    {   /* 0073e3da CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x73e3dfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0073e3dfu);
    s3_instruction(c, 0x0073e3dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073e3df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073e3e2u, 1u, 0x5full, 0x0ull);
    {   /* 0073e3e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073e3e3u, 1u, 0x5eull, 0x0ull);
    {   /* 0073e3e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073e3e4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073e3e4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073e3ebu, 1u, 0x5bull, 0x0ull);
    {   /* 0073e3eb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073e3ecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073e3ec LEAVE */
    s3_instruction(c, 0x0073e3edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073e3ed RET 0x4 */
}
void fn_0073e3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e3f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e3f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e3f1u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 0073e3f1 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0073e3f5u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e3f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e3f6u, 4u, 0x102474ffull, 0x0ull);
    {   /* 0073e3f6 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e3fau, 4u, 0x102474ffull, 0x0ull);
    {   /* 0073e3fa PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e3feu, 5u, 0x2a1de4e8ull, 0x0ull);
    {   /* 0073e3fe CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e403u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0073e403u);
    s3_instruction(c, 0x0073e403u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e403 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e405u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e41b; }  /* 0073e405 JE 0x73e41b */
    s3_instruction(c, 0x0073e407u, 2u, 0xf685ull, 0x0ull);
    {   /* 0073e407 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e409u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e410; }  /* 0073e409 JE 0x73e410 */
    s3_instruction(c, 0x0073e40bu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0073e40b CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0073e40eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e41b; }  /* 0073e40e JNE 0x73e41b */
L_0073e410: ;
    s3_instruction(c, 0x0073e410u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073e410 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e412u, 5u, 0xf0c247c83ull, 0x0ull);
    {   /* 0073e412 CMP dword ptr [ESP + 0xc],0xf */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e417u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0073e417 SETGE AL */
    s3_instruction(c, 0x0073e41au, 1u, 0x40ull, 0x0ull);
    {   /* 0073e41a INC EAX */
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
L_0073e41b: ;
    s3_instruction(c, 0x0073e41bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073e41b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073e41cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0073e41c RET 0xc */
}
void fn_0073e41f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e41fu, 1u, 0x56ull, 0x0ull);
    {   /* 0073e41f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e420u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073e420 MOV ESI,ECX */
    s3_instruction(c, 0x0073e422u, 7u, 0x80be83ull, 0x0ull);
    {   /* 0073e422 CMP dword ptr [ESI + 0x80],0x0 */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x0073e429u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e429 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e42au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0073e42a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0073e42eu, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e490; }  /* 0073e42e JNE 0x73e490 */
    s3_instruction(c, 0x0073e430u, 6u, 0x7d0ff81ull, 0x0ull);
    {   /* 0073e430 CMP EDI,0x7d0 */
        uint32_t a_ = c->r[7], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e436u, 2u, 0x5872ull, 0x0ull);
    if (c->eflags_cf) { goto L_0073e490; }  /* 0073e436 JB 0x73e490 */
    s3_instruction(c, 0x0073e438u, 6u, 0x7d2ff81ull, 0x0ull);
    {   /* 0073e438 CMP EDI,0x7d2 */
        uint32_t a_ = c->r[7], b_ = 0x7d2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e43eu, 2u, 0x4276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0073e482; }  /* 0073e43e JBE 0x73e482 */
    s3_instruction(c, 0x0073e440u, 6u, 0xbb8ff81ull, 0x0ull);
    {   /* 0073e440 CMP EDI,0xbb8 */
        uint32_t a_ = c->r[7], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e446u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e479; }  /* 0073e446 JE 0x73e479 */
    s3_instruction(c, 0x0073e448u, 6u, 0xbb9ff81ull, 0x0ull);
    {   /* 0073e448 CMP EDI,0xbb9 */
        uint32_t a_ = c->r[7], b_ = 0xbb9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e44eu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e470; }  /* 0073e44e JE 0x73e470 */
    s3_instruction(c, 0x0073e450u, 6u, 0xbbaff81ull, 0x0ull);
    {   /* 0073e450 CMP EDI,0xbba */
        uint32_t a_ = c->r[7], b_ = 0xbbau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e456u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e467; }  /* 0073e456 JE 0x73e467 */
    s3_instruction(c, 0x0073e458u, 6u, 0xbbbff81ull, 0x0ull);
    {   /* 0073e458 CMP EDI,0xbbb */
        uint32_t a_ = c->r[7], b_ = 0xbbbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e45eu, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e490; }  /* 0073e45e JNE 0x73e490 */
    s3_instruction(c, 0x0073e460u, 5u, 0x20c7e8ull, 0x0ull);
    {   /* 0073e460 CALL 0x74052c */
        c->r[4] -= 4; wr32(c->r[4], 0x73e465u);
        CALL_FN(0074052c);
    }
    s3_verify_return(c, 0x0073e465u);
    s3_instruction(c, 0x0073e465u, 2u, 0x40ebull, 0x0ull);
    goto L_0073e4a7;  /* 0073e465 JMP 0x73e4a7 */
L_0073e467: ;
    s3_instruction(c, 0x0073e467u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e467 MOV ECX,ESI */
    s3_instruction(c, 0x0073e469u, 5u, 0x204ae8ull, 0x0ull);
    {   /* 0073e469 CALL 0x7404b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e46eu);
        CALL_FN(007404b8);
    }
    s3_verify_return(c, 0x0073e46eu);
    s3_instruction(c, 0x0073e46eu, 2u, 0x37ebull, 0x0ull);
    goto L_0073e4a7;  /* 0073e46e JMP 0x73e4a7 */
L_0073e470: ;
    s3_instruction(c, 0x0073e470u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e470 MOV ECX,ESI */
    s3_instruction(c, 0x0073e472u, 5u, 0x1fcde8ull, 0x0ull);
    {   /* 0073e472 CALL 0x740444 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e477u);
        CALL_FN(00740444);
    }
    s3_verify_return(c, 0x0073e477u);
    s3_instruction(c, 0x0073e477u, 2u, 0x2eebull, 0x0ull);
    goto L_0073e4a7;  /* 0073e477 JMP 0x73e4a7 */
L_0073e479: ;
    s3_instruction(c, 0x0073e479u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e479 MOV ECX,ESI */
    s3_instruction(c, 0x0073e47bu, 5u, 0x1f50e8ull, 0x0ull);
    {   /* 0073e47b CALL 0x7403d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e480u);
        CALL_FN(007403d0);
    }
    s3_verify_return(c, 0x0073e480u);
    s3_instruction(c, 0x0073e480u, 2u, 0x25ebull, 0x0ull);
    goto L_0073e4a7;  /* 0073e480 JMP 0x73e4a7 */
L_0073e482: ;
    s3_instruction(c, 0x0073e482u, 6u, 0xfffff830878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffff830u);  /* 0073e482 LEA EAX,dword ptr [EDI + -0x7d0] */
    s3_instruction(c, 0x0073e488u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e489u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e489 MOV ECX,ESI */
    s3_instruction(c, 0x0073e48bu, 5u, 0x2110e8ull, 0x0ull);
    {   /* 0073e48b CALL 0x7405a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e490u);
        CALL_FN(007405a0);
    }
    s3_verify_return(c, 0x0073e490u);
L_0073e490: ;
    s3_instruction(c, 0x0073e490u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0073e490 CMP EDI,0x1 */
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
    s3_instruction(c, 0x0073e493u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e49a; }  /* 0073e493 JNE 0x73e49a */
    s3_instruction(c, 0x0073e495u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0073e495 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073e497u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e498u, 2u, 0x8ebull, 0x0ull);
    goto L_0073e4a2;  /* 0073e498 JMP 0x73e4a2 */
L_0073e49a: ;
    s3_instruction(c, 0x0073e49au, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0073e49a CMP EDI,0x2 */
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
    s3_instruction(c, 0x0073e49du, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e4a7; }  /* 0073e49d JNE 0x73e4a7 */
    s3_instruction(c, 0x0073e49fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0073e49f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073e4a1u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e4a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0073e4a2: ;
    s3_instruction(c, 0x0073e4a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e4a2 MOV ECX,ESI */
    s3_instruction(c, 0x0073e4a4u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0073e4a4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x73e4a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e4a7u);
L_0073e4a7: ;
    s3_instruction(c, 0x0073e4a7u, 1u, 0x5full, 0x0ull);
    {   /* 0073e4a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073e4a8u, 1u, 0x5eull, 0x0ull);
    {   /* 0073e4a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073e4a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073e4a9 RET 0x4 */
}
void fn_0073e4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e4acu, 5u, 0xab2064b8ull, 0x0ull);
    c->r[0] = 0xab2064u;  /* 0073e4ac MOV EAX,0xab2064 */
    s3_instruction(c, 0x0073e4b1u, 5u, 0x3226e2e8ull, 0x0ull);
    {   /* 0073e4b1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e4b6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073e4b6u);
    s3_instruction(c, 0x0073e4b6u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0073e4b6 SUB ESP,0xc */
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
    s3_instruction(c, 0x0073e4b9u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e4b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073e4ba MOV ESI,ECX */
    s3_instruction(c, 0x0073e4bcu, 1u, 0x57ull, 0x0ull);
    {   /* 0073e4bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4bdu, 6u, 0xecbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xecu);  /* 0073e4bd LEA EDI,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0073e4c3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073e4c3 MOV ECX,EDI */
    s3_instruction(c, 0x0073e4c5u, 5u, 0xffcea49de8ull, 0x0ull);
    {   /* 0073e4c5 CALL 0x428967 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e4cau);
        recomp_call(c, 0x428967u);
    }
    s3_verify_return(c, 0x0073e4cau);
    s3_instruction(c, 0x0073e4cau, 2u, 0x6aull, 0x0ull);
    {   /* 0073e4ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4ccu, 2u, 0x646aull, 0x0ull);
    {   /* 0073e4cc PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4ceu, 5u, 0x10568ull, 0x0ull);
    {   /* 0073e4ce PUSH 0x105 */
        uint32_t v_ = 0x105u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4d3u, 2u, 0x346aull, 0x0ull);
    {   /* 0073e4d3 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4d5u, 2u, 0x16aull, 0x0ull);
    {   /* 0073e4d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4d7u, 1u, 0x51ull, 0x0ull);
    {   /* 0073e4d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0073e4d8 MOV EAX,ESP */
    s3_instruction(c, 0x0073e4dau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073e4da MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073e4ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e4dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4deu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e4de MOV ECX,ESI */
    s3_instruction(c, 0x0073e4e0u, 5u, 0xffce811fe8ull, 0x0ull);
    {   /* 0073e4e0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e4e5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073e4e5u);
    s3_instruction(c, 0x0073e4e5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0073e4e5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e4e9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0073e4e9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e4ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e4ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073e4ed MOV ECX,ESI */
    s3_instruction(c, 0x0073e4efu, 5u, 0xffce8110e8ull, 0x0ull);
    {   /* 0073e4ef CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e4f4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073e4f4u);
    s3_instruction(c, 0x0073e4f4u, 1u, 0x51ull, 0x0ull);
    {   /* 0073e4f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0073e4f5 MOV ECX,ESP */
    s3_instruction(c, 0x0073e4f7u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0073e4f7 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0073e4fau, 1u, 0x50ull, 0x0ull);
    {   /* 0073e4fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e4fbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0073e4fb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073e4ffu, 5u, 0xffcea9c0e8ull, 0x0ull);
    {   /* 0073e4ff CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e504u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0073e504u);
    s3_instruction(c, 0x0073e504u, 2u, 0x6aull, 0x0ull);
    {   /* 0073e504 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e506u, 2u, 0x26aull, 0x0ull);
    {   /* 0073e506 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e508u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0073e508 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0073e50cu, 5u, 0xffce8115e8ull, 0x0ull);
    {   /* 0073e50c CALL 0x426626 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e511u);
        recomp_call(c, 0x426626u);
    }
    s3_verify_return(c, 0x0073e511u);
    s3_instruction(c, 0x0073e511u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e511 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e512u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e512 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e513u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e514u, 5u, 0xffdfa785e8ull, 0x0ull);
    {   /* 0073e514 CALL 0x538c9e */
        c->r[4] -= 4; wr32(c->r[4], 0x73e519u);
        recomp_call(c, 0x538c9eu);
    }
    s3_verify_return(c, 0x0073e519u);
    s3_instruction(c, 0x0073e519u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e519 MOV ECX,EAX */
    s3_instruction(c, 0x0073e51bu, 6u, 0x88c181ull, 0x0ull);
    {   /* 0073e51b ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0073e521u, 5u, 0x2ee8ull, 0x0ull);
    {   /* 0073e521 CALL 0x73e554 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e526u);
        CALL_FN(0073e554);
    }
    s3_verify_return(c, 0x0073e526u);
    s3_instruction(c, 0x0073e526u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e527u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073e527 MOV ECX,EDI */
    s3_instruction(c, 0x0073e529u, 5u, 0xffcea0c4e8ull, 0x0ull);
    {   /* 0073e529 CALL 0x4285f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e52eu);
        recomp_call(c, 0x4285f2u);
    }
    s3_verify_return(c, 0x0073e52eu);
    s3_instruction(c, 0x0073e52eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073e52e MOV ECX,EAX */
    s3_instruction(c, 0x0073e530u, 5u, 0xffd12f6ae8ull, 0x0ull);
    {   /* 0073e530 CALL 0x45149f */
        c->r[4] -= 4; wr32(c->r[4], 0x73e535u);
        recomp_call(c, 0x45149fu);
    }
    s3_verify_return(c, 0x0073e535u);
    s3_instruction(c, 0x0073e535u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e535 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e538u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073e538 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e53cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e53c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e53eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073e546; }  /* 0073e53e JE 0x73e546 */
    s3_instruction(c, 0x0073e540u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073e540 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073e542u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e542 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e543u, 3u, 0x851ffull, 0x0ull);
    {   /* 0073e543 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73e546u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e546u);
L_0073e546: ;
    s3_instruction(c, 0x0073e546u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073e546 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073e549u, 1u, 0x5full, 0x0ull);
    {   /* 0073e549 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073e54au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073e54a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073e551u, 1u, 0x5eull, 0x0ull);
    {   /* 0073e551 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073e552u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073e552 LEAVE */
    s3_instruction(c, 0x0073e553u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073e553 RET */
}
void fn_0073e554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e554u, 3u, 0x4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x4u);  /* 0073e554 LEA EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0073e557u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073e557 RET */
}
void fn_0073e558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073e558u, 5u, 0xab20fbb8ull, 0x0ull);
    c->r[0] = 0xab20fbu;  /* 0073e558 MOV EAX,0xab20fb */
    s3_instruction(c, 0x0073e55du, 5u, 0x322636e8ull, 0x0ull);
    {   /* 0073e55d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e562u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073e562u);
    s3_instruction(c, 0x0073e562u, 6u, 0x80ec81ull, 0x0ull);
    {   /* 0073e562 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x0073e568u, 1u, 0x53ull, 0x0ull);
    {   /* 0073e568 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e569u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e56au, 1u, 0x57ull, 0x0ull);
    {   /* 0073e56a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e56bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073e56b MOV EDI,ECX */
    s3_instruction(c, 0x0073e56du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0073e56d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e572u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073e572 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e575u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0073e575 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0073e578u, 5u, 0xffcc4a08e8ull, 0x0ull);
    {   /* 0073e578 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e57du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073e57du);
    s3_instruction(c, 0x0073e57du, 2u, 0xf633ull, 0x0ull);
    {   /* 0073e57d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e57fu, 2u, 0x36aull, 0x0ull);
    {   /* 0073e57f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e581u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e581 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e582u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0073e582 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e585u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0073e585 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0073e588u, 5u, 0xffcc4a1ee8ull, 0x0ull);
    {   /* 0073e588 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73e58du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073e58du);
    s3_instruction(c, 0x0073e58du, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 0073e58d CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0073e593u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0073e593 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073e597u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e5a3; }  /* 0073e597 JNE 0x73e5a3 */
    s3_instruction(c, 0x0073e599u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e599 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e59eu, 5u, 0x321841e8ull, 0x0ull);
    {   /* 0073e59e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e5a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e5a3u);
L_0073e5a3: ;
    s3_instruction(c, 0x0073e5a3u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0073e5a3 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0073e5a9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e5a9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e5acu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e5ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5adu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0073e5ad LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e5b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e5b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5b1u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e5b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e5b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5b3u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e5b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5b4u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e5b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5b5u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e5b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5b6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073e5b6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073e5b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e5b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5bau, 5u, 0xffce86bfe8ull, 0x0ull);
    {   /* 0073e5ba CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x73e5bfu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0073e5bfu);
    s3_instruction(c, 0x0073e5bfu, 2u, 0x30ffull, 0x0ull);
    {   /* 0073e5bf PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5c1u, 6u, 0xf49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xf4u);  /* 0073e5c1 LEA EBX,dword ptr [EDI + 0xf4] */
    s3_instruction(c, 0x0073e5c7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073e5c7 MOV ECX,EBX */
    s3_instruction(c, 0x0073e5c9u, 5u, 0xffcea144e8ull, 0x0ull);
    {   /* 0073e5c9 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e5ceu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0073e5ceu);
    s3_instruction(c, 0x0073e5ceu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073e5ce LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073e5d1u, 5u, 0xffcd70efe8ull, 0x0ull);
    {   /* 0073e5d1 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e5d6u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073e5d6u);
    s3_instruction(c, 0x0073e5d6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073e5d6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e5dau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0073e5da LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e5ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e5dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5deu, 5u, 0xffcc433ae8ull, 0x0ull);
    {   /* 0073e5de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e5e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e5e3u);
    s3_instruction(c, 0x0073e5e3u, 2u, 0xc63bull, 0x0ull);
    {   /* 0073e5e3 CMP EAX,ESI */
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
    s3_instruction(c, 0x0073e5e5u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e5e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e5e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e5ee; }  /* 0073e5e6 JGE 0x73e5ee */
    s3_instruction(c, 0x0073e5e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e5e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5e9u, 5u, 0x3217f6e8ull, 0x0ull);
    {   /* 0073e5e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e5eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e5eeu);
L_0073e5ee: ;
    s3_instruction(c, 0x0073e5eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073e5ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e5f2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e5f2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e5f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e5f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e5f6u, 5u, 0xffcc4322e8ull, 0x0ull);
    {   /* 0073e5f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e5fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e5fbu);
    s3_instruction(c, 0x0073e5fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 0073e5fb CMP EAX,ESI */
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
    s3_instruction(c, 0x0073e5fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e5fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e5feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e606; }  /* 0073e5fe JGE 0x73e606 */
    s3_instruction(c, 0x0073e600u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e601u, 5u, 0x3217dee8ull, 0x0ull);
    {   /* 0073e601 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e606u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e606u);
L_0073e606: ;
    s3_instruction(c, 0x0073e606u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073e606 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e609u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e60au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073e60a MOV ECX,EDI */
    s3_instruction(c, 0x0073e60cu, 5u, 0xffce7ff3e8ull, 0x0ull);
    {   /* 0073e60c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e611u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073e611u);
    s3_instruction(c, 0x0073e611u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073e611 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073e613u, 2u, 0x16aull, 0x0ull);
    {   /* 0073e613 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e615u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e616u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073e616 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e619u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0073e619 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0073e620u, 5u, 0xffcd29bae8ull, 0x0ull);
    {   /* 0073e620 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x73e625u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0073e625u);
    s3_instruction(c, 0x0073e625u, 2u, 0x3339ull, 0x0ull);
    {   /* 0073e625 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0073e627u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0073e627 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0073e62bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e637; }  /* 0073e62b JNE 0x73e637 */
    s3_instruction(c, 0x0073e62du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e62d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e632u, 5u, 0x3217ade8ull, 0x0ull);
    {   /* 0073e632 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e637u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e637u);
L_0073e637: ;
    s3_instruction(c, 0x0073e637u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073e637 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073e639u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073e639 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073e63bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073e63b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073e63eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073e63e MOV EDI,ESP */
    s3_instruction(c, 0x0073e640u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0073e640 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e643u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e643 MOVSD */
    s3_instruction(c, 0x0073e644u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e644 MOVSD */
    s3_instruction(c, 0x0073e645u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e645 MOVSD */
    s3_instruction(c, 0x0073e646u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e647u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0073e647 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0073e64au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e64a MOVSD */
    s3_instruction(c, 0x0073e64bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0073e64b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x73e64eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e64eu);
    s3_instruction(c, 0x0073e64eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e64e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e650u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e660; }  /* 0073e650 JGE 0x73e660 */
    s3_instruction(c, 0x0073e652u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073e652 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e657u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0073e657 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e65au, 1u, 0x50ull, 0x0ull);
    {   /* 0073e65a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e65bu, 5u, 0x321792e8ull, 0x0ull);
    {   /* 0073e65b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e660u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073e660u);
L_0073e660: ;
    s3_instruction(c, 0x0073e660u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e660 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e663u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e664u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0073e664 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0073e668u, 5u, 0xffcc42b0e8ull, 0x0ull);
    {   /* 0073e668 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e66du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e66du);
    s3_instruction(c, 0x0073e66du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e66d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e66fu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e66f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e670u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e678; }  /* 0073e670 JGE 0x73e678 */
    s3_instruction(c, 0x0073e672u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e673u, 5u, 0x32176ce8ull, 0x0ull);
    {   /* 0073e673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e678u);
L_0073e678: ;
    s3_instruction(c, 0x0073e678u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073e678 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e67cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0073e67c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e67fu, 5u, 0xffcd7041e8ull, 0x0ull);
    {   /* 0073e67f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e684u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073e684u);
    s3_instruction(c, 0x0073e684u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e684 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e687u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073e687 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073e68au, 1u, 0x50ull, 0x0ull);
    {   /* 0073e68a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e68bu, 5u, 0xffce7f74e8ull, 0x0ull);
    {   /* 0073e68b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e690u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0073e690u);
    s3_instruction(c, 0x0073e690u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073e690 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073e692u, 2u, 0x16aull, 0x0ull);
    {   /* 0073e692 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e694u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e694 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e695u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073e695 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e698u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0073e698 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0073e69fu, 5u, 0xffcd293be8ull, 0x0ull);
    {   /* 0073e69f CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x73e6a4u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0073e6a4u);
    s3_instruction(c, 0x0073e6a4u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0073e6a4 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0073e6a7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0073e6a7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0073e6abu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e6b7; }  /* 0073e6ab JNE 0x73e6b7 */
    s3_instruction(c, 0x0073e6adu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e6ad PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e6b2u, 5u, 0x32172de8ull, 0x0ull);
    {   /* 0073e6b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e6b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e6b7u);
L_0073e6b7: ;
    s3_instruction(c, 0x0073e6b7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073e6b7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073e6b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073e6b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073e6bbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073e6bb SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073e6beu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073e6be MOV EDI,ESP */
    s3_instruction(c, 0x0073e6c0u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0073e6c0 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e6c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e6c3 MOVSD */
    s3_instruction(c, 0x0073e6c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e6c4 MOVSD */
    s3_instruction(c, 0x0073e6c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e6c5 MOVSD */
    s3_instruction(c, 0x0073e6c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e6c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e6c7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073e6c7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073e6cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e6ca MOVSD */
    s3_instruction(c, 0x0073e6cbu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0073e6cb CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x73e6d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e6d1u);
    s3_instruction(c, 0x0073e6d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e6d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e6d3u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 0073e6d3 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x0073e6d8u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e6e4; }  /* 0073e6d8 JGE 0x73e6e4 */
    s3_instruction(c, 0x0073e6dau, 1u, 0x57ull, 0x0ull);
    {   /* 0073e6da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e6dbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073e6db PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e6deu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e6de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e6dfu, 5u, 0x32170ee8ull, 0x0ull);
    {   /* 0073e6df CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e6e4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073e6e4u);
L_0073e6e4: ;
    s3_instruction(c, 0x0073e6e4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e6e4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e6e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e6e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e6e8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0073e6e8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0073e6ecu, 5u, 0xffcc422ce8ull, 0x0ull);
    {   /* 0073e6ec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e6f1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e6f1u);
    s3_instruction(c, 0x0073e6f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e6f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e6f3u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e6f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e6f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e6fc; }  /* 0073e6f4 JGE 0x73e6fc */
    s3_instruction(c, 0x0073e6f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e6f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e6f7u, 5u, 0x3216e8e8ull, 0x0ull);
    {   /* 0073e6f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e6fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e6fcu);
L_0073e6fc: ;
    s3_instruction(c, 0x0073e6fcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073e6fc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e700u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073e700 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073e703u, 5u, 0xffcd6fbde8ull, 0x0ull);
    {   /* 0073e703 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e708u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0073e708u);
    s3_instruction(c, 0x0073e708u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0073e708 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0073e70bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e717; }  /* 0073e70b JNE 0x73e717 */
    s3_instruction(c, 0x0073e70du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e70d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e712u, 5u, 0x3216cde8ull, 0x0ull);
    {   /* 0073e712 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e717u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e717u);
L_0073e717: ;
    s3_instruction(c, 0x0073e717u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 0073e717 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x0073e719u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0073e719 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073e71bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0073e71b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e71du, 1u, 0x56ull, 0x0ull);
    {   /* 0073e71d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e71eu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0073e71e CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x73e724u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e724u);
    s3_instruction(c, 0x0073e724u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e724 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e726u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e730; }  /* 0073e726 JGE 0x73e730 */
    s3_instruction(c, 0x0073e728u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e728 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e729u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e729 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e72au, 1u, 0x50ull, 0x0ull);
    {   /* 0073e72a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e72bu, 5u, 0x3216c2e8ull, 0x0ull);
    {   /* 0073e72b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e730u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073e730u);
L_0073e730: ;
    s3_instruction(c, 0x0073e730u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0073e730 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0073e733u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e73f; }  /* 0073e733 JNE 0x73e73f */
    s3_instruction(c, 0x0073e735u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e735 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e73au, 5u, 0x3216a5e8ull, 0x0ull);
    {   /* 0073e73a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e73fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e73fu);
L_0073e73f: ;
    s3_instruction(c, 0x0073e73fu, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 0073e73f MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x0073e741u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0073e741 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073e743u, 2u, 0x16aull, 0x0ull);
    {   /* 0073e743 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e745u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e745 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e746u, 6u, 0xb490ffull, 0x0ull);
    {   /* 0073e746 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x73e74cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e74cu);
    s3_instruction(c, 0x0073e74cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e74c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e74eu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e758; }  /* 0073e74e JGE 0x73e758 */
    s3_instruction(c, 0x0073e750u, 1u, 0x57ull, 0x0ull);
    {   /* 0073e750 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e751u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e751 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e752u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e753u, 5u, 0x32169ae8ull, 0x0ull);
    {   /* 0073e753 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e758u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073e758u);
L_0073e758: ;
    s3_instruction(c, 0x0073e758u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0073e758 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0073e75du, 1u, 0x56ull, 0x0ull);
    {   /* 0073e75d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e75eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0073e75e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e761u, 5u, 0xffcc481fe8ull, 0x0ull);
    {   /* 0073e761 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e766u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073e766u);
    s3_instruction(c, 0x0073e766u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e767u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073e767 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e76au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0073e76a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073e771u, 5u, 0xffcc480fe8ull, 0x0ull);
    {   /* 0073e771 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e776u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073e776u);
    s3_instruction(c, 0x0073e776u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0073e776 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0073e779u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0073e779 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0073e77du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e789; }  /* 0073e77d JNE 0x73e789 */
    s3_instruction(c, 0x0073e77fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e77f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e784u, 5u, 0x32165be8ull, 0x0ull);
    {   /* 0073e784 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e789u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e789u);
L_0073e789: ;
    s3_instruction(c, 0x0073e789u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073e789 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073e78cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073e78c MOV EDI,ESP */
    s3_instruction(c, 0x0073e78eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073e78e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073e790u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 0073e790 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e793u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e793 MOVSD */
    s3_instruction(c, 0x0073e794u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e794 MOVSD */
    s3_instruction(c, 0x0073e795u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073e795 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073e797u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e797 MOVSD */
    s3_instruction(c, 0x0073e798u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e798 MOVSD */
    s3_instruction(c, 0x0073e799u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073e799 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073e79cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073e79c MOV EDI,ESP */
    s3_instruction(c, 0x0073e79eu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0073e79e LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e7a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e7a1 MOVSD */
    s3_instruction(c, 0x0073e7a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e7a2 MOVSD */
    s3_instruction(c, 0x0073e7a3u, 5u, 0x10568ull, 0x0ull);
    {   /* 0073e7a3 PUSH 0x105 */
        uint32_t v_ = 0x105u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e7a8 MOVSD */
    s3_instruction(c, 0x0073e7a9u, 5u, 0x10068ull, 0x0ull);
    {   /* 0073e7a9 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e7ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7afu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0073e7af MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0073e7b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073e7b2 MOVSD */
    s3_instruction(c, 0x0073e7b3u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0073e7b3 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x73e7b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073e7b9u);
    s3_instruction(c, 0x0073e7b9u, 2u, 0xf633ull, 0x0ull);
    {   /* 0073e7b9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e7bbu, 2u, 0xc63bull, 0x0ull);
    {   /* 0073e7bb CMP EAX,ESI */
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
    s3_instruction(c, 0x0073e7bdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e7cd; }  /* 0073e7bd JGE 0x73e7cd */
    s3_instruction(c, 0x0073e7bfu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073e7bf PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7c4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073e7c4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7c8u, 5u, 0x321625e8ull, 0x0ull);
    {   /* 0073e7c8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e7cdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073e7cdu);
L_0073e7cd: ;
    s3_instruction(c, 0x0073e7cdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e7cd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e7d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e7d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7d1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0073e7d1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073e7d5u, 5u, 0xffcc4143e8ull, 0x0ull);
    {   /* 0073e7d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e7dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e7dau);
    s3_instruction(c, 0x0073e7dau, 2u, 0xc63bull, 0x0ull);
    {   /* 0073e7da CMP EAX,ESI */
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
    s3_instruction(c, 0x0073e7dcu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e7dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e7ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e7e5; }  /* 0073e7dd JGE 0x73e7e5 */
    s3_instruction(c, 0x0073e7dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e7df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7e0u, 5u, 0x3215ffe8ull, 0x0ull);
    {   /* 0073e7e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e7e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e7e5u);
L_0073e7e5: ;
    s3_instruction(c, 0x0073e7e5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073e7e5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e7e9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0073e7e9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e7ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e7ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7edu, 5u, 0xffcc412be8ull, 0x0ull);
    {   /* 0073e7ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e7f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e7f2u);
    s3_instruction(c, 0x0073e7f2u, 2u, 0xc63bull, 0x0ull);
    {   /* 0073e7f2 CMP EAX,ESI */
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
    s3_instruction(c, 0x0073e7f4u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e7f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e7f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e7fd; }  /* 0073e7f5 JGE 0x73e7fd */
    s3_instruction(c, 0x0073e7f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e7f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e7f8u, 5u, 0x3215e7e8ull, 0x0ull);
    {   /* 0073e7f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e7fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e7fdu);
L_0073e7fd: ;
    s3_instruction(c, 0x0073e7fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e7fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073e800u, 6u, 0x84b0ffull, 0x0ull);
    {   /* 0073e800 PUSH dword ptr [EAX + 0x84] */
        uint32_t v_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e806u, 5u, 0xfff9e30be8ull, 0x0ull);
    {   /* 0073e806 CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e80bu);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x0073e80bu);
    s3_instruction(c, 0x0073e80bu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e80b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e80cu, 6u, 0xffffff7cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[6]));  /* 0073e80c MOV dword ptr [EBP + -0x84],ESI */
    s3_instruction(c, 0x0073e812u, 3u, 0x807589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[6]));  /* 0073e812 MOV dword ptr [EBP + -0x80],ESI */
    s3_instruction(c, 0x0073e815u, 3u, 0x847589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[6]));  /* 0073e815 MOV dword ptr [EBP + -0x7c],ESI */
    s3_instruction(c, 0x0073e818u, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 0073e818 MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x0073e822u, 2u, 0xff6aull, 0x0ull);
    {   /* 0073e822 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e824u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 0073e824 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0073e82au, 1u, 0x51ull, 0x0ull);
    {   /* 0073e82a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e82bu, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 0073e82b MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x0073e831u, 2u, 0x16aull, 0x0ull);
    {   /* 0073e831 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e833u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e834u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0073e834 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0073e83bu, 5u, 0xffccf2f1e8ull, 0x0ull);
    {   /* 0073e83b CALL 0x40db31 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e840u);
        recomp_call(c, 0x40db31u);
    }
    s3_verify_return(c, 0x0073e840u);
    s3_instruction(c, 0x0073e840u, 2u, 0x36aull, 0x0ull);
    {   /* 0073e840 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e842u, 2u, 0xfe6aull, 0x0ull);
    {   /* 0073e842 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e844u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073e844 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e847u, 5u, 0xffcc475fe8ull, 0x0ull);
    {   /* 0073e847 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73e84cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073e84cu);
    s3_instruction(c, 0x0073e84cu, 2u, 0x3339ull, 0x0ull);
    {   /* 0073e84c CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0073e84eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0073e84e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0073e852u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e85e; }  /* 0073e852 JNE 0x73e85e */
    s3_instruction(c, 0x0073e854u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e854 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e859u, 5u, 0x321586e8ull, 0x0ull);
    {   /* 0073e859 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e85eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e85eu);
L_0073e85e: ;
    s3_instruction(c, 0x0073e85eu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0073e85e MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0073e860u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e860 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e863u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e864u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073e864 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e867u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e868u, 5u, 0xffcd5b8ee8ull, 0x0ull);
    {   /* 0073e868 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x73e86du);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0073e86du);
    s3_instruction(c, 0x0073e86du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0073e86d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073e870u, 5u, 0xffcd6e36e8ull, 0x0ull);
    {   /* 0073e870 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x73e875u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0073e875u);
    s3_instruction(c, 0x0073e875u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e875 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e878u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e879u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0073e879 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0073e87du, 5u, 0xffcc409be8ull, 0x0ull);
    {   /* 0073e87d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e882u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e882u);
    s3_instruction(c, 0x0073e882u, 2u, 0xc63bull, 0x0ull);
    {   /* 0073e882 CMP EAX,ESI */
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
    s3_instruction(c, 0x0073e884u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e884 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e885u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e88d; }  /* 0073e885 JGE 0x73e88d */
    s3_instruction(c, 0x0073e887u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e888u, 5u, 0x321557e8ull, 0x0ull);
    {   /* 0073e888 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e88du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e88du);
L_0073e88d: ;
    s3_instruction(c, 0x0073e88du, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 0073e88d MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0073e890u, 2u, 0xce3bull, 0x0ull);
    {   /* 0073e890 CMP ECX,ESI */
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
    s3_instruction(c, 0x0073e892u, 6u, 0x139840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073e9d1; }  /* 0073e892 JE 0x73e9d1 */
    s3_instruction(c, 0x0073e898u, 2u, 0x3ebull, 0x0ull);
    goto L_0073e89d;  /* 0073e898 JMP 0x73e89d */
L_0073e89a: ;
    s3_instruction(c, 0x0073e89au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0073e89a MOV ECX,dword ptr [EBP + -0x10] */
L_0073e89d: ;
    s3_instruction(c, 0x0073e89du, 3u, 0x4798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 0073e89d MOV EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0073e8a0u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0073e8a0 MOV EAX,ECX */
    s3_instruction(c, 0x0073e8a2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0073e8a2 NEG EAX */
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
    s3_instruction(c, 0x0073e8a4u, 2u, 0xc01bull, 0x0ull);
    {   /* 0073e8a4 SBB EAX,EAX */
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
    s3_instruction(c, 0x0073e8a6u, 3u, 0xf0518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff0u);  /* 0073e8a6 LEA EDX,dword ptr [ECX + -0x10] */
    s3_instruction(c, 0x0073e8a9u, 2u, 0xc223ull, 0x0ull);
    {   /* 0073e8a9 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e8abu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0073e8ab MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0073e8aeu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0073e8ae MOV EDX,EAX */
    s3_instruction(c, 0x0073e8b0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0073e8b0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0073e8b3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0073e8b3 NEG EDX */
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
    s3_instruction(c, 0x0073e8b5u, 2u, 0xd21bull, 0x0ull);
    {   /* 0073e8b5 SBB EDX,EDX */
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
    s3_instruction(c, 0x0073e8b7u, 2u, 0xd023ull, 0x0ull);
    {   /* 0073e8b7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e8b9u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0073e8b9 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0073e8beu, 1u, 0x56ull, 0x0ull);
    {   /* 0073e8be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e8bfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0073e8bf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0073e8c2u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 0073e8c2 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x0073e8c5u, 5u, 0xffcc46bbe8ull, 0x0ull);
    {   /* 0073e8c5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e8cau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073e8cau);
    s3_instruction(c, 0x0073e8cau, 1u, 0x56ull, 0x0ull);
    {   /* 0073e8ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e8cbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0073e8cb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e8ceu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0073e8ce MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0073e8d2u, 5u, 0xffcc46aee8ull, 0x0ull);
    {   /* 0073e8d2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e8d7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073e8d7u);
    s3_instruction(c, 0x0073e8d7u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e8d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e8d8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0073e8d8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e8dbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0073e8db MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0073e8dfu, 5u, 0xffcc46a1e8ull, 0x0ull);
    {   /* 0073e8df CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e8e4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073e8e4u);
    s3_instruction(c, 0x0073e8e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e8e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e8e5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0073e8e5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e8e8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0073e8e8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0073e8ecu, 5u, 0xffcc4694e8ull, 0x0ull);
    {   /* 0073e8ec CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e8f1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073e8f1u);
    s3_instruction(c, 0x0073e8f1u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 0073e8f1 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0073e8f4u, 2u, 0x36aull, 0x0ull);
    {   /* 0073e8f4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e8f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e8f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e8f7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073e8f7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e8fau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0073e8fa MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0073e8feu, 5u, 0xffcc46a8e8ull, 0x0ull);
    {   /* 0073e8fe CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73e903u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073e903u);
    s3_instruction(c, 0x0073e903u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0073e903 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0073e906u, 3u, 0xc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xcu));  /* 0073e906 MOV EDI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073e909u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0073e909 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0073e90du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073e919; }  /* 0073e90d JNE 0x73e919 */
    s3_instruction(c, 0x0073e90fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073e90f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e914u, 5u, 0x3214cbe8ull, 0x0ull);
    {   /* 0073e914 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e919u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e919u);
L_0073e919: ;
    s3_instruction(c, 0x0073e919u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0073e919 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0073e91bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0073e91b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0073e91eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e91e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e91fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e91f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e922u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e923u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e923 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e926u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e927u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0073e927 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e92au, 1u, 0x50ull, 0x0ull);
    {   /* 0073e92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e92bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e92b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e92eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e92e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e92fu, 1u, 0x57ull, 0x0ull);
    {   /* 0073e92f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e930u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0073e930 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0073e933u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e934u, 5u, 0xffce8272e8ull, 0x0ull);
    {   /* 0073e934 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x73e939u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0073e939u);
    s3_instruction(c, 0x0073e939u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0073e939 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0073e93cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e93c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e93du, 5u, 0xffcc3fdbe8ull, 0x0ull);
    {   /* 0073e93d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e942u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e942u);
    s3_instruction(c, 0x0073e942u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e942 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e944u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e944 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e945u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e94d; }  /* 0073e945 JGE 0x73e94d */
    s3_instruction(c, 0x0073e947u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e947 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e948u, 5u, 0x321497e8ull, 0x0ull);
    {   /* 0073e948 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e94du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e94du);
L_0073e94d: ;
    s3_instruction(c, 0x0073e94du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0073e94d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073e950u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e950 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e951u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0073e951 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0073e955u, 5u, 0xffcc3fc3e8ull, 0x0ull);
    {   /* 0073e955 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e95au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e95au);
    s3_instruction(c, 0x0073e95au, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e95a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e95cu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e95c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e95du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e965; }  /* 0073e95d JGE 0x73e965 */
    s3_instruction(c, 0x0073e95fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e95f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e960u, 5u, 0x32147fe8ull, 0x0ull);
    {   /* 0073e960 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e965u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e965u);
L_0073e965: ;
    s3_instruction(c, 0x0073e965u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0073e965 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073e968u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e969u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0073e969 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0073e96du, 5u, 0xffcc3fabe8ull, 0x0ull);
    {   /* 0073e96d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e972u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e972u);
    s3_instruction(c, 0x0073e972u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e972 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e974u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e975u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e97d; }  /* 0073e975 JGE 0x73e97d */
    s3_instruction(c, 0x0073e977u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e978u, 5u, 0x321467e8ull, 0x0ull);
    {   /* 0073e978 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e97du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e97du);
L_0073e97d: ;
    s3_instruction(c, 0x0073e97du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0073e97d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0073e980u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e981u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0073e981 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0073e985u, 5u, 0xffcc3f93e8ull, 0x0ull);
    {   /* 0073e985 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e98au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e98au);
    s3_instruction(c, 0x0073e98au, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e98a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e98cu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e98c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e98du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e995; }  /* 0073e98d JGE 0x73e995 */
    s3_instruction(c, 0x0073e98fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e98f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e990u, 5u, 0x32144fe8ull, 0x0ull);
    {   /* 0073e990 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e995u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e995u);
L_0073e995: ;
    s3_instruction(c, 0x0073e995u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e995 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e998u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e999u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0073e999 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0073e99du, 5u, 0xffcc3f7be8ull, 0x0ull);
    {   /* 0073e99d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e9a2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e9a2u);
    s3_instruction(c, 0x0073e9a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e9a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e9a4u, 1u, 0x59ull, 0x0ull);
    {   /* 0073e9a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e9a5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e9ad; }  /* 0073e9a5 JGE 0x73e9ad */
    s3_instruction(c, 0x0073e9a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e9a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9a8u, 5u, 0x321437e8ull, 0x0ull);
    {   /* 0073e9a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e9adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e9adu);
L_0073e9ad: ;
    s3_instruction(c, 0x0073e9adu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0073e9ad LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0073e9b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e9b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9b1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0073e9b1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0073e9b5u, 5u, 0xffcc3f63e8ull, 0x0ull);
    {   /* 0073e9b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73e9bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073e9bau);
    s3_instruction(c, 0x0073e9bau, 2u, 0xc085ull, 0x0ull);
    {   /* 0073e9ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073e9bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0073e9bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073e9bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073e9c5; }  /* 0073e9bd JGE 0x73e9c5 */
    s3_instruction(c, 0x0073e9bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e9bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9c0u, 5u, 0x32141fe8ull, 0x0ull);
    {   /* 0073e9c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e9c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073e9c5u);
L_0073e9c5: ;
    s3_instruction(c, 0x0073e9c5u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0073e9c5 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0073e9c9u, 6u, 0xfffffecb850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0073e89a; }  /* 0073e9c9 JNE 0x73e89a */
    s3_instruction(c, 0x0073e9cfu, 2u, 0x5ebull, 0x0ull);
    goto L_0073e9d6;  /* 0073e9cf JMP 0x73e9d6 */
L_0073e9d1: ;
    s3_instruction(c, 0x0073e9d1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0073e9d1 MOV ESI,0xbf6300 */
L_0073e9d6: ;
    s3_instruction(c, 0x0073e9d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0073e9d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9d7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0073e9d7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e9dau, 5u, 0xffce81a6e8ull, 0x0ull);
    {   /* 0073e9da CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e9dfu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0073e9dfu);
    s3_instruction(c, 0x0073e9dfu, 1u, 0x56ull, 0x0ull);
    {   /* 0073e9df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9e0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0073e9e0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0073e9e3u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0073e9e3 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0073e9e7u, 5u, 0xffce8199e8ull, 0x0ull);
    {   /* 0073e9e7 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73e9ecu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0073e9ecu);
    s3_instruction(c, 0x0073e9ecu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073e9ec LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073e9efu, 1u, 0x50ull, 0x0ull);
    {   /* 0073e9ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9f0u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0073e9f0 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0073e9f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073e9f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9f4u, 2u, 0x206aull, 0x0ull);
    {   /* 0073e9f4 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073e9f6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073e9f6 MOV ECX,EBX */
    s3_instruction(c, 0x0073e9f8u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0073e9f8 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0073e9fcu, 5u, 0xffce97fae8ull, 0x0ull);
    {   /* 0073e9fc CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea01u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0073ea01u);
    s3_instruction(c, 0x0073ea01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073ea01 MOV ECX,EAX */
    s3_instruction(c, 0x0073ea03u, 5u, 0xffce8230e8ull, 0x0ull);
    {   /* 0073ea03 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea08u);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x0073ea08u);
    s3_instruction(c, 0x0073ea08u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0073ea08 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0073ea0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073ea0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea0cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0073ea0c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0073ea10u, 5u, 0xffcc3f08e8ull, 0x0ull);
    {   /* 0073ea10 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea15u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073ea15u);
    s3_instruction(c, 0x0073ea15u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073ea15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ea17u, 1u, 0x59ull, 0x0ull);
    {   /* 0073ea17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ea18u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073ea20; }  /* 0073ea18 JGE 0x73ea20 */
    s3_instruction(c, 0x0073ea1au, 1u, 0x50ull, 0x0ull);
    {   /* 0073ea1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea1bu, 5u, 0x3213c4e8ull, 0x0ull);
    {   /* 0073ea1b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea20u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073ea20u);
L_0073ea20: ;
    s3_instruction(c, 0x0073ea20u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0073ea20 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0073ea23u, 1u, 0x50ull, 0x0ull);
    {   /* 0073ea23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea24u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0073ea24 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0073ea28u, 5u, 0xffcc3ef0e8ull, 0x0ull);
    {   /* 0073ea28 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea2du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073ea2du);
    s3_instruction(c, 0x0073ea2du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073ea2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ea2fu, 1u, 0x59ull, 0x0ull);
    {   /* 0073ea2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ea30u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073ea38; }  /* 0073ea30 JGE 0x73ea38 */
    s3_instruction(c, 0x0073ea32u, 1u, 0x50ull, 0x0ull);
    {   /* 0073ea32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea33u, 5u, 0x3213ace8ull, 0x0ull);
    {   /* 0073ea33 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea38u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073ea38u);
L_0073ea38: ;
    s3_instruction(c, 0x0073ea38u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073ea38 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ea3cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 0073ea3c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0073ea42u, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 0073ea42 MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x0073ea4cu, 5u, 0xffcd8199e8ull, 0x0ull);
    {   /* 0073ea4c CALL 0x416bea */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea51u);
        recomp_call(c, 0x416beau);
    }
    s3_verify_return(c, 0x0073ea51u);
    s3_instruction(c, 0x0073ea51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073ea51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073ea54u, 1u, 0x5full, 0x0ull);
    {   /* 0073ea54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073ea55u, 1u, 0x5eull, 0x0ull);
    {   /* 0073ea55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073ea56u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073ea56 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073ea5du, 1u, 0x5bull, 0x0ull);
    {   /* 0073ea5d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073ea5eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073ea5e LEAVE */
    s3_instruction(c, 0x0073ea5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073ea5f RET */
}
void fn_0073ea60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073ea60u, 5u, 0xab2120b8ull, 0x0ull);
    c->r[0] = 0xab2120u;  /* 0073ea60 MOV EAX,0xab2120 */
    s3_instruction(c, 0x0073ea65u, 5u, 0x32212ee8ull, 0x0ull);
    {   /* 0073ea65 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea6au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073ea6au);
    s3_instruction(c, 0x0073ea6au, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0073ea6a SUB ESP,0x18 */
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
    s3_instruction(c, 0x0073ea6du, 1u, 0x53ull, 0x0ull);
    {   /* 0073ea6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea6eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073ea6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea6fu, 1u, 0x57ull, 0x0ull);
    {   /* 0073ea6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea70u, 3u, 0x875ffull, 0x0ull);
    {   /* 0073ea70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea73u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0073ea73 MOV EBX,ECX */
    s3_instruction(c, 0x0073ea75u, 5u, 0x2a1a88e8ull, 0x0ull);
    {   /* 0073ea75 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea7au);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0073ea7au);
    s3_instruction(c, 0x0073ea7au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0073ea7a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073ea7du, 1u, 0x50ull, 0x0ull);
    {   /* 0073ea7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea7eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073ea7e MOV ECX,EBX */
    s3_instruction(c, 0x0073ea80u, 5u, 0xffce71c7e8ull, 0x0ull);
    {   /* 0073ea80 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea85u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0073ea85u);
    s3_instruction(c, 0x0073ea85u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0073ea85 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ea89u, 2u, 0x36aull, 0x0ull);
    {   /* 0073ea89 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea8bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0073ea8b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ea90u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0073ea90 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0073ea93u, 5u, 0xffcc4513e8ull, 0x0ull);
    {   /* 0073ea93 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73ea98u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073ea98u);
    s3_instruction(c, 0x0073ea98u, 6u, 0x8c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8cu));  /* 0073ea98 MOV EAX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0073ea9eu, 7u, 0xf883848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0xf8u));  /* 0073ea9e MOV EAX,dword ptr [EBX + EAX*0x4 + 0xf8] */
    s3_instruction(c, 0x0073eaa5u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0073eaa5 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0073eaa8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073eaa8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073eaabu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073eaab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eaadu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0073eaad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073eab1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073eac0; }  /* 0073eab1 JNE 0x73eac0 */
    s3_instruction(c, 0x0073eab3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073eab3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eab8u, 5u, 0x321327e8ull, 0x0ull);
    {   /* 0073eab8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73eabdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073eabdu);
    s3_instruction(c, 0x0073eabdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073eabd MOV EAX,dword ptr [EBP + 0x8] */
L_0073eac0: ;
    s3_instruction(c, 0x0073eac0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073eac0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073eac2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073eac2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073eac5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073eac5 MOV EDI,ESP */
    s3_instruction(c, 0x0073eac7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0073eac7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eacau, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0073eaca LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0073eacdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073eacd MOVSD */
    s3_instruction(c, 0x0073eaceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073eace MOVSD */
    s3_instruction(c, 0x0073eacfu, 2u, 0x146aull, 0x0ull);
    {   /* 0073eacf PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ead1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073ead1 MOVSD */
    s3_instruction(c, 0x0073ead2u, 2u, 0x266aull, 0x0ull);
    {   /* 0073ead2 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ead4u, 1u, 0x50ull, 0x0ull);
    {   /* 0073ead4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ead5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0073ead5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0073ead8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073ead8 MOVSD */
    s3_instruction(c, 0x0073ead9u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0073ead9 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x73eadfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073eadfu);
    s3_instruction(c, 0x0073eadfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073eadf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eae1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073eaf1; }  /* 0073eae1 JGE 0x73eaf1 */
    s3_instruction(c, 0x0073eae3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0073eae3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eae8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0073eae8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eaebu, 1u, 0x50ull, 0x0ull);
    {   /* 0073eaeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eaecu, 5u, 0x321301e8ull, 0x0ull);
    {   /* 0073eaec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73eaf1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073eaf1u);
L_0073eaf1: ;
    s3_instruction(c, 0x0073eaf1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073eaf1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eaf5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0073eaf5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0073eaf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073eaf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eaf9u, 5u, 0xffcc3e1fe8ull, 0x0ull);
    {   /* 0073eaf9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73eafeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073eafeu);
    s3_instruction(c, 0x0073eafeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073eafe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eb00u, 1u, 0x59ull, 0x0ull);
    {   /* 0073eb00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073eb01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073eb09; }  /* 0073eb01 JGE 0x73eb09 */
    s3_instruction(c, 0x0073eb03u, 1u, 0x50ull, 0x0ull);
    {   /* 0073eb03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb04u, 5u, 0x3212dbe8ull, 0x0ull);
    {   /* 0073eb04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73eb09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073eb09u);
L_0073eb09: ;
    s3_instruction(c, 0x0073eb09u, 2u, 0x36aull, 0x0ull);
    {   /* 0073eb09 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb0bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0073eb0b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb10u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0073eb10 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0073eb13u, 5u, 0xffcc4493e8ull, 0x0ull);
    {   /* 0073eb13 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73eb18u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073eb18u);
    s3_instruction(c, 0x0073eb18u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 0073eb18 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0073eb1eu, 7u, 0x104839c8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + c->r[0] * 4u + 0x104u));  /* 0073eb1e MOV EBX,dword ptr [EBX + EAX*0x4 + 0x104] */
    s3_instruction(c, 0x0073eb25u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073eb25 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073eb28u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073eb28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eb2au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0073eb2a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0073eb2eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073eb3d; }  /* 0073eb2e JNE 0x73eb3d */
    s3_instruction(c, 0x0073eb30u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073eb30 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb35u, 5u, 0x3212aae8ull, 0x0ull);
    {   /* 0073eb35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73eb3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073eb3au);
    s3_instruction(c, 0x0073eb3au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073eb3a MOV EAX,dword ptr [EBP + 0x8] */
L_0073eb3d: ;
    s3_instruction(c, 0x0073eb3du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073eb3d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073eb3fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073eb3f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073eb42u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073eb42 MOV EDI,ESP */
    s3_instruction(c, 0x0073eb44u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0073eb44 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0073eb47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073eb47 MOVSD */
    s3_instruction(c, 0x0073eb48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073eb48 MOVSD */
    s3_instruction(c, 0x0073eb49u, 1u, 0x53ull, 0x0ull);
    {   /* 0073eb49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb4au, 2u, 0x146aull, 0x0ull);
    {   /* 0073eb4a PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073eb4c MOVSD */
    s3_instruction(c, 0x0073eb4du, 5u, 0xbe68ull, 0x0ull);
    {   /* 0073eb4d PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb52u, 1u, 0x50ull, 0x0ull);
    {   /* 0073eb52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb53u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0073eb53 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0073eb56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073eb56 MOVSD */
    s3_instruction(c, 0x0073eb57u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0073eb57 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x73eb5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073eb5du);
    s3_instruction(c, 0x0073eb5du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073eb5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eb5fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073eb6f; }  /* 0073eb5f JGE 0x73eb6f */
    s3_instruction(c, 0x0073eb61u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0073eb61 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb66u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0073eb66 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb69u, 1u, 0x50ull, 0x0ull);
    {   /* 0073eb69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb6au, 5u, 0x321283e8ull, 0x0ull);
    {   /* 0073eb6a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73eb6fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073eb6fu);
L_0073eb6f: ;
    s3_instruction(c, 0x0073eb6fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0073eb6f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eb73u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0073eb73 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0073eb76u, 1u, 0x50ull, 0x0ull);
    {   /* 0073eb76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb77u, 5u, 0xffcc3da1e8ull, 0x0ull);
    {   /* 0073eb77 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73eb7cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073eb7cu);
    s3_instruction(c, 0x0073eb7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073eb7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eb7eu, 1u, 0x59ull, 0x0ull);
    {   /* 0073eb7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073eb7fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073eb87; }  /* 0073eb7f JGE 0x73eb87 */
    s3_instruction(c, 0x0073eb81u, 1u, 0x50ull, 0x0ull);
    {   /* 0073eb81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb82u, 5u, 0x32125de8ull, 0x0ull);
    {   /* 0073eb82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73eb87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073eb87u);
L_0073eb87: ;
    s3_instruction(c, 0x0073eb87u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073eb87 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073eb8au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073eb8a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eb8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073eb8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073eb90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073eb98; }  /* 0073eb90 JE 0x73eb98 */
    s3_instruction(c, 0x0073eb92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073eb92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073eb94u, 1u, 0x50ull, 0x0ull);
    {   /* 0073eb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073eb95u, 3u, 0x851ffull, 0x0ull);
    {   /* 0073eb95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73eb98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073eb98u);
L_0073eb98: ;
    s3_instruction(c, 0x0073eb98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073eb98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073eb9bu, 1u, 0x5full, 0x0ull);
    {   /* 0073eb9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073eb9cu, 1u, 0x5eull, 0x0ull);
    {   /* 0073eb9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073eb9du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073eb9d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073eba4u, 1u, 0x5bull, 0x0ull);
    {   /* 0073eba4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073eba5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073eba5 LEAVE */
    s3_instruction(c, 0x0073eba6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073eba6 RET 0x4 */
}
void fn_0073f140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073f140u, 5u, 0xab233cb8ull, 0x0ull);
    c->r[0] = 0xab233cu;  /* 0073f140 MOV EAX,0xab233c */
    s3_instruction(c, 0x0073f145u, 5u, 0x321a4ee8ull, 0x0ull);
    {   /* 0073f145 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f14au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073f14au);
    s3_instruction(c, 0x0073f14au, 3u, 0x70ec83ull, 0x0ull);
    {   /* 0073f14a SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x0073f14du, 1u, 0x53ull, 0x0ull);
    {   /* 0073f14d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f14eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073f14e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f14fu, 1u, 0x57ull, 0x0ull);
    {   /* 0073f14f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f150u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0073f150 MOV EBX,ECX */
    s3_instruction(c, 0x0073f152u, 5u, 0x2a1527e8ull, 0x0ull);
    {   /* 0073f152 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x73f157u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0073f157u);
    s3_instruction(c, 0x0073f157u, 5u, 0x2480fbe8ull, 0x0ull);
    {   /* 0073f157 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f15cu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0073f15cu);
    s3_instruction(c, 0x0073f15cu, 6u, 0xf08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf0u));  /* 0073f15c MOV ECX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x0073f162u, 2u, 0xff33ull, 0x0ull);
    {   /* 0073f162 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f164u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0073f164 CMP ECX,EDI */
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
    s3_instruction(c, 0x0073f166u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0073f166 MOV ESI,EAX */
    s3_instruction(c, 0x0073f168u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0073f168 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0073f16bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f172; }  /* 0073f16b JE 0x73f172 */
    s3_instruction(c, 0x0073f16du, 5u, 0xffd13134e8ull, 0x0ull);
    {   /* 0073f16d CALL 0x4522a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f172u);
        recomp_call(c, 0x4522a6u);
    }
    s3_verify_return(c, 0x0073f172u);
L_0073f172: ;
    s3_instruction(c, 0x0073f172u, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 0073f172 MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x0073f178u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f178 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f17au, 6u, 0xb2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073f232; }  /* 0073f17a JE 0x73f232 */
    s3_instruction(c, 0x0073f180u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073f180 MOV ECX,ESI */
    s3_instruction(c, 0x0073f182u, 6u, 0x988b2bull, 0x0ull);
    {   /* 0073f182 SUB ECX,dword ptr [EBX + 0x98] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x98u));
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
    s3_instruction(c, 0x0073f188u, 2u, 0xc83bull, 0x0ull);
    {   /* 0073f188 CMP ECX,EAX */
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
    s3_instruction(c, 0x0073f18au, 6u, 0xa28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0073f232; }  /* 0073f18a JLE 0x73f232 */
    s3_instruction(c, 0x0073f190u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 0073f190 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0073f196u, 1u, 0x40ull, 0x0ull);
    {   /* 0073f196 INC EAX */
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
    s3_instruction(c, 0x0073f197u, 2u, 0x36aull, 0x0ull);
    {   /* 0073f197 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f199u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0073f199 CDQ */
    s3_instruction(c, 0x0073f19au, 1u, 0x59ull, 0x0ull);
    {   /* 0073f19a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f19bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x73f19bu);  /* 0073f19b IDIV ECX */
    s3_instruction(c, 0x0073f19du, 2u, 0xf73bull, 0x0ull);
    {   /* 0073f19d CMP ESI,EDI */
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
    s3_instruction(c, 0x0073f19fu, 6u, 0x949389ull, 0x0ull);
    wr32((c->r[3] + 0x94u), (uint32_t)(c->r[2]));  /* 0073f19f MOV dword ptr [EBX + 0x94],EDX */
    s3_instruction(c, 0x0073f1a5u, 6u, 0x98b389ull, 0x0ull);
    wr32((c->r[3] + 0x98u), (uint32_t)(c->r[6]));  /* 0073f1a5 MOV dword ptr [EBX + 0x98],ESI */
    s3_instruction(c, 0x0073f1abu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f1b1; }  /* 0073f1ab JE 0x73f1b1 */
    s3_instruction(c, 0x0073f1adu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073f1ad MOV EAX,ESI */
    s3_instruction(c, 0x0073f1afu, 2u, 0x3ebull, 0x0ull);
    goto L_0073f1b4;  /* 0073f1af JMP 0x73f1b4 */
L_0073f1b1: ;
    s3_instruction(c, 0x0073f1b1u, 2u, 0x16aull, 0x0ull);
    {   /* 0073f1b1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f1b3u, 1u, 0x58ull, 0x0ull);
    {   /* 0073f1b3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0073f1b4: ;
    s3_instruction(c, 0x0073f1b4u, 6u, 0x988389ull, 0x0ull);
    wr32((c->r[3] + 0x98u), (uint32_t)(c->r[0]));  /* 0073f1b4 MOV dword ptr [EBX + 0x98],EAX */
    s3_instruction(c, 0x0073f1bau, 6u, 0x90b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x90u));  /* 0073f1ba MOV ESI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0073f1c0u, 2u, 0xf73bull, 0x0ull);
    {   /* 0073f1c0 CMP ESI,EDI */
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
    s3_instruction(c, 0x0073f1c2u, 2u, 0x337cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0073f1f7; }  /* 0073f1c2 JL 0x73f1f7 */
    s3_instruction(c, 0x0073f1c4u, 6u, 0x9c83dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x9cu)));  /* 0073f1c4 FILD dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x0073f1cau, 6u, 0xafde200ddcull, 0x0ull);
    {   /* 0073f1ca FMUL double ptr [0xafde20] */
        double v_ = rdf64(0xafde20u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0073f1d0u, 5u, 0x322e43e8ull, 0x0ull);
    {   /* 0073f1d0 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f1d5u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0073f1d5u);
    s3_instruction(c, 0x0073f1d5u, 5u, 0x2d03dull, 0x0ull);
    {   /* 0073f1d5 CMP EAX,0x2d0 */
        uint32_t a_ = c->r[0], b_ = 0x2d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f1dau, 6u, 0x9c8389ull, 0x0ull);
    wr32((c->r[3] + 0x9cu), (uint32_t)(c->r[0]));  /* 0073f1da MOV dword ptr [EBX + 0x9c],EAX */
    s3_instruction(c, 0x0073f1e0u, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0073f1f7; }  /* 0073f1e0 JL 0x73f1f7 */
    s3_instruction(c, 0x0073f1e2u, 6u, 0x94b339ull, 0x0ull);
    {   /* 0073f1e2 CMP dword ptr [EBX + 0x94],ESI */
        uint32_t ad_ = (c->r[3] + 0x94u);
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
    s3_instruction(c, 0x0073f1e8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f1f7; }  /* 0073f1e8 JNE 0x73f1f7 */
    s3_instruction(c, 0x0073f1eau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073f1ea MOV ECX,EBX */
    s3_instruction(c, 0x0073f1ecu, 6u, 0x9cbb89ull, 0x0ull);
    wr32((c->r[3] + 0x9cu), (uint32_t)(c->r[7]));  /* 0073f1ec MOV dword ptr [EBX + 0x9c],EDI */
    s3_instruction(c, 0x0073f1f2u, 5u, 0xfffff9b2e8ull, 0x0ull);
    {   /* 0073f1f2 CALL 0x73eba9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f1f7u);
        recomp_call(c, 0x73eba9u);
    }
    s3_verify_return(c, 0x0073f1f7u);
L_0073f1f7: ;
    s3_instruction(c, 0x0073f1f7u, 1u, 0x57ull, 0x0ull);
    {   /* 0073f1f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f1f8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073f1f8 MOV ECX,EBX */
    s3_instruction(c, 0x0073f1fau, 5u, 0x2a12cae8ull, 0x0ull);
    {   /* 0073f1fa CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f1ffu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0073f1ffu);
    s3_instruction(c, 0x0073f1ffu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073f1ff LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073f202u, 5u, 0x62068ull, 0x0ull);
    {   /* 0073f202 PUSH 0x620 */
        uint32_t v_ = 0x620u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f207u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f208u, 5u, 0x5f5f8e8ull, 0x0ull);
    {   /* 0073f208 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f20du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f20du);
    s3_instruction(c, 0x0073f20du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f20d MOV ECX,EAX */
    s3_instruction(c, 0x0073f20fu, 5u, 0xffcc7062e8ull, 0x0ull);
    {   /* 0073f20f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f214u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073f214u);
    s3_instruction(c, 0x0073f214u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073f214 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073f216u, 2u, 0x646aull, 0x0ull);
    {   /* 0073f216 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f218u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f219u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0073f219 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0073f21cu, 5u, 0x24a7f4e8ull, 0x0ull);
    {   /* 0073f21c CALL 0x989a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f221u);
        recomp_call(c, 0x989a15u);
    }
    s3_verify_return(c, 0x0073f221u);
    s3_instruction(c, 0x0073f221u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f221 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f225u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f225 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f226u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f226 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f227u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0073f227 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073f22au, 5u, 0xffcc342fe8ull, 0x0ull);
    {   /* 0073f22a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x73f22fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0073f22fu);
    s3_instruction(c, 0x0073f22fu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0073f22f MOV ESI,dword ptr [EBP + -0x14] */
L_0073f232: ;
    s3_instruction(c, 0x0073f232u, 6u, 0xa0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa0u));  /* 0073f232 MOV EAX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x0073f238u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f238 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f23au, 6u, 0xc0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073f300; }  /* 0073f23a JE 0x73f300 */
    s3_instruction(c, 0x0073f240u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073f240 MOV ECX,ESI */
    s3_instruction(c, 0x0073f242u, 2u, 0xc82bull, 0x0ull);
    {   /* 0073f242 SUB ECX,EAX */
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
    s3_instruction(c, 0x0073f244u, 2u, 0xc985ull, 0x0ull);
    {   /* 0073f244 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f246u, 2u, 0x617eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0073f2a9; }  /* 0073f246 JLE 0x73f2a9 */
    s3_instruction(c, 0x0073f248u, 5u, 0x8868ull, 0x0ull);
    {   /* 0073f248 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f24du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0073f24d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073f250u, 5u, 0xfffad779e8ull, 0x0ull);
    {   /* 0073f250 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x73f255u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0073f255u);
    s3_instruction(c, 0x0073f255u, 2u, 0x26aull, 0x0ull);
    {   /* 0073f255 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f257u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0073f257 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073f25au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0073f25a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0073f261u, 5u, 0xffcc72e3e8ull, 0x0ull);
    {   /* 0073f261 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f266u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0073f266u);
    s3_instruction(c, 0x0073f266u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0073f266 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0073f26cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073f26c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073f26fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f26f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f270u, 5u, 0xffd57106e8ull, 0x0ull);
    {   /* 0073f270 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x73f275u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0073f275u);
    s3_instruction(c, 0x0073f275u, 6u, 0xa0bb89ull, 0x0ull);
    wr32((c->r[3] + 0xa0u), (uint32_t)(c->r[7]));  /* 0073f275 MOV dword ptr [EBX + 0xa0],EDI */
    s3_instruction(c, 0x0073f27bu, 6u, 0xd0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xd0u);  /* 0073f27b LEA ESI,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x0073f281u, 7u, 0x3f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3u));  /* 0073f281 MOV dword ptr [EBP + -0x10],0x3 */
L_0073f288: ;
    s3_instruction(c, 0x0073f288u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0073f288 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073f28au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0073f28a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0073f28du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073f28d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073f28fu, 1u, 0x57ull, 0x0ull);
    {   /* 0073f28f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f290u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0073f290 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x73f293u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073f293u);
    s3_instruction(c, 0x0073f293u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0073f293 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0073f296u, 3u, 0xf04dffull, 0x0ull);
    {   /* 0073f296 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0073f299u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0073f288; }  /* 0073f299 JNE 0x73f288 */
    s3_instruction(c, 0x0073f29bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f29b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f29fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0073f29f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0073f2a2u, 5u, 0xffce9a4ae8ull, 0x0ull);
    {   /* 0073f2a2 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f2a7u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0073f2a7u);
    s3_instruction(c, 0x0073f2a7u, 2u, 0x57ebull, 0x0ull);
    goto L_0073f300;  /* 0073f2a7 JMP 0x73f300 */
L_0073f2a9: ;
    s3_instruction(c, 0x0073f2a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f2a9 MOV ECX,EAX */
    s3_instruction(c, 0x0073f2abu, 2u, 0xce2bull, 0x0ull);
    {   /* 0073f2ab SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x0073f2adu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0073f2ad MOV EAX,ECX */
    s3_instruction(c, 0x0073f2afu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0073f2af CDQ */
    s3_instruction(c, 0x0073f2b0u, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 0073f2b0 MOV ESI,0x3e8 */
    s3_instruction(c, 0x0073f2b5u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x73f2b5u);  /* 0073f2b5 IDIV ESI */
    s3_instruction(c, 0x0073f2b7u, 3u, 0x1efa83ull, 0x0ull);
    {   /* 0073f2b7 CMP EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f2bau, 2u, 0x447dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f300; }  /* 0073f2ba JGE 0x73f300 */
    s3_instruction(c, 0x0073f2bcu, 6u, 0x2710f981ull, 0x0ull);
    {   /* 0073f2bc CMP ECX,0x2710 */
        uint32_t a_ = c->r[1], b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f2c2u, 2u, 0x347dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f2f8; }  /* 0073f2c2 JGE 0x73f2f8 */
    s3_instruction(c, 0x0073f2c4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073f2c4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073f2c7u, 5u, 0x61b68ull, 0x0ull);
    {   /* 0073f2c7 PUSH 0x61b */
        uint32_t v_ = 0x61bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f2ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f2cdu, 5u, 0x5f533e8ull, 0x0ull);
    {   /* 0073f2cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f2d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f2d2u);
    s3_instruction(c, 0x0073f2d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f2d2 MOV ECX,EAX */
    s3_instruction(c, 0x0073f2d4u, 5u, 0xffcc6f9de8ull, 0x0ull);
    {   /* 0073f2d4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f2d9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073f2d9u);
    s3_instruction(c, 0x0073f2d9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073f2d9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073f2dbu, 2u, 0x646aull, 0x0ull);
    {   /* 0073f2db PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f2ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f2dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f2deu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0073f2de MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0073f2e5u, 5u, 0x24a72be8ull, 0x0ull);
    {   /* 0073f2e5 CALL 0x989a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f2eau);
        recomp_call(c, 0x989a15u);
    }
    s3_verify_return(c, 0x0073f2eau);
    s3_instruction(c, 0x0073f2eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f2ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f2eeu, 1u, 0x59ull, 0x0ull);
    {   /* 0073f2ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f2efu, 1u, 0x59ull, 0x0ull);
    {   /* 0073f2ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f2f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0073f2f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073f2f3u, 5u, 0xffcc3366e8ull, 0x0ull);
    {   /* 0073f2f3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x73f2f8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0073f2f8u);
L_0073f2f8: ;
    s3_instruction(c, 0x0073f2f8u, 1u, 0x57ull, 0x0ull);
    {   /* 0073f2f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f2f9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073f2f9 MOV ECX,EBX */
    s3_instruction(c, 0x0073f2fbu, 5u, 0x2a11c9e8ull, 0x0ull);
    {   /* 0073f2fb CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f300u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0073f300u);
L_0073f300: ;
    s3_instruction(c, 0x0073f300u, 6u, 0xac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xacu));  /* 0073f300 MOV EAX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x0073f306u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f306 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f308u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0073f308 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f30bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0073f30b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0073f310u, 6u, 0x1b7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073f4cd; }  /* 0073f310 JE 0x73f4cd */
    s3_instruction(c, 0x0073f316u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 0073f316 MOV ECX,EDX */
    s3_instruction(c, 0x0073f318u, 2u, 0xc82bull, 0x0ull);
    {   /* 0073f318 SUB ECX,EAX */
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
    s3_instruction(c, 0x0073f31au, 2u, 0xc985ull, 0x0ull);
    {   /* 0073f31a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f31cu, 6u, 0x1ab8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0073f4cd; }  /* 0073f31c JLE 0x73f4cd */
    s3_instruction(c, 0x0073f322u, 1u, 0x56ull, 0x0ull);
    {   /* 0073f322 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f323u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0073f323 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073f326u, 5u, 0xffcc3c5ae8ull, 0x0ull);
    {   /* 0073f326 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f32bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073f32bu);
    s3_instruction(c, 0x0073f32bu, 1u, 0x56ull, 0x0ull);
    {   /* 0073f32b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f32cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0073f32c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073f32fu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0073f32f MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0073f336u, 5u, 0xffcc3c4ae8ull, 0x0ull);
    {   /* 0073f336 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f33bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0073f33bu);
    s3_instruction(c, 0x0073f33bu, 6u, 0x110bb39ull, 0x0ull);
    {   /* 0073f33b CMP dword ptr [EBX + 0x110],EDI */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x0073f341u, 6u, 0x110b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x110u);  /* 0073f341 LEA ESI,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x0073f347u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0073f347 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0073f34bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f357; }  /* 0073f34b JNE 0x73f357 */
    s3_instruction(c, 0x0073f34du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073f34d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f352u, 5u, 0x320a8de8ull, 0x0ull);
    {   /* 0073f352 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f357u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f357u);
L_0073f357: ;
    s3_instruction(c, 0x0073f357u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0073f357 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0073f359u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f359 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f35cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f35c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f35du, 5u, 0xffcd5064e8ull, 0x0ull);
    {   /* 0073f35d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f362u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0073f362u);
    s3_instruction(c, 0x0073f362u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0073f362 MOV ESI,EAX */
    s3_instruction(c, 0x0073f364u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0073f364 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0073f366u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0073f366 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0073f36au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f376; }  /* 0073f36a JNE 0x73f376 */
    s3_instruction(c, 0x0073f36cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073f36c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f371u, 5u, 0x320a6ee8ull, 0x0ull);
    {   /* 0073f371 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f376u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f376u);
L_0073f376: ;
    s3_instruction(c, 0x0073f376u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0073f376 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0073f378u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073f378 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073f37bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073f37b MOV EDI,ESP */
    s3_instruction(c, 0x0073f37du, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0073f37d LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073f380u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f380 MOVSD */
    s3_instruction(c, 0x0073f381u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f381 MOVSD */
    s3_instruction(c, 0x0073f382u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0073f382 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0073f384u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f384 MOVSD */
    s3_instruction(c, 0x0073f385u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f385 MOVSD */
    s3_instruction(c, 0x0073f386u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073f386 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073f389u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073f389 MOV EDI,ESP */
    s3_instruction(c, 0x0073f38bu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0073f38b LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073f38eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f38e MOVSD */
    s3_instruction(c, 0x0073f38fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f38f MOVSD */
    s3_instruction(c, 0x0073f390u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0073f390 MOV EAX,0xff */
    s3_instruction(c, 0x0073f395u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f396u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f396 MOVSD */
    s3_instruction(c, 0x0073f397u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f398u, 1u, 0x51ull, 0x0ull);
    {   /* 0073f398 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f399u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0073f399 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0073f39cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073f39c MOVSD */
    s3_instruction(c, 0x0073f39du, 6u, 0x9092ffull, 0x0ull);
    {   /* 0073f39d CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x73f3a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073f3a3u);
    s3_instruction(c, 0x0073f3a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073f3a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f3a5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f3b5; }  /* 0073f3a5 JGE 0x73f3b5 */
    s3_instruction(c, 0x0073f3a7u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073f3a7 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f3acu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0073f3ac PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f3afu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f3af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f3b0u, 5u, 0x320a3de8ull, 0x0ull);
    {   /* 0073f3b0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f3b5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073f3b5u);
L_0073f3b5: ;
    s3_instruction(c, 0x0073f3b5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f3b5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f3b8u, 5u, 0xffcd62e1e8ull, 0x0ull);
    {   /* 0073f3b8 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x73f3bdu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0073f3bdu);
    s3_instruction(c, 0x0073f3bdu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073f3bd LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073f3c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f3c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f3c1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0073f3c1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0073f3c5u, 5u, 0xffcc3553e8ull, 0x0ull);
    {   /* 0073f3c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73f3cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073f3cau);
    s3_instruction(c, 0x0073f3cau, 2u, 0xff33ull, 0x0ull);
    {   /* 0073f3ca XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f3ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f3cc CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f3ceu, 1u, 0x59ull, 0x0ull);
    {   /* 0073f3ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f3cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f3d7; }  /* 0073f3cf JGE 0x73f3d7 */
    s3_instruction(c, 0x0073f3d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f3d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f3d2u, 5u, 0x320a0de8ull, 0x0ull);
    {   /* 0073f3d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f3d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f3d7u);
L_0073f3d7: ;
    s3_instruction(c, 0x0073f3d7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f3d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f3dbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073f3db LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073f3deu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f3de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f3dfu, 5u, 0xffcc3539e8ull, 0x0ull);
    {   /* 0073f3df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73f3e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073f3e4u);
    s3_instruction(c, 0x0073f3e4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f3e4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f3e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f3e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f3e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f3ef; }  /* 0073f3e7 JGE 0x73f3ef */
    s3_instruction(c, 0x0073f3e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f3e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f3eau, 5u, 0x3209f5e8ull, 0x0ull);
    {   /* 0073f3ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f3efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f3efu);
L_0073f3ef: ;
    s3_instruction(c, 0x0073f3efu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0073f3ef MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0073f3f2u, 6u, 0xa4bb39ull, 0x0ull);
    {   /* 0073f3f2 CMP dword ptr [EBX + 0xa4],EDI */
        uint32_t ad_ = (c->r[3] + 0xa4u);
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
    s3_instruction(c, 0x0073f3f8u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0073f3f8 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073f3ffu, 2u, 0x2e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f42f; }  /* 0073f3ff JGE 0x73f42f */
    s3_instruction(c, 0x0073f401u, 2u, 0x46aull, 0x0ull);
    {   /* 0073f401 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f403u, 1u, 0x5eull, 0x0ull);
    {   /* 0073f403 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073f404u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f404 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f407u, 5u, 0x61a68ull, 0x0ull);
    {   /* 0073f407 PUSH 0x61a */
        uint32_t v_ = 0x61au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f40cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f40c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f40du, 5u, 0x5f3f3e8ull, 0x0ull);
    {   /* 0073f40d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f412u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f412u);
    s3_instruction(c, 0x0073f412u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f412 MOV ECX,EAX */
    s3_instruction(c, 0x0073f414u, 5u, 0xffcc6e5de8ull, 0x0ull);
    {   /* 0073f414 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f419u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073f419u);
    s3_instruction(c, 0x0073f419u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f41au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073f41a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f41du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0073f41d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0073f421u, 5u, 0xffcddb6de8ull, 0x0ull);
    {   /* 0073f421 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f426u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073f426u);
    s3_instruction(c, 0x0073f426u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0073f426 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073f42au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f42a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f42du, 2u, 0x68ebull, 0x0ull);
    goto L_0073f497;  /* 0073f42d JMP 0x73f497 */
L_0073f42f: ;
    s3_instruction(c, 0x0073f42fu, 6u, 0x8c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8cu));  /* 0073f42f MOV EAX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0073f435u, 6u, 0x90833bull, 0x0ull);
    {   /* 0073f435 CMP EAX,dword ptr [EBX + 0x90] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x90u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f43bu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f46b; }  /* 0073f43b JNE 0x73f46b */
    s3_instruction(c, 0x0073f43du, 2u, 0x36aull, 0x0ull);
    {   /* 0073f43d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f43fu, 1u, 0x5eull, 0x0ull);
    {   /* 0073f43f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073f440u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f440 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f443u, 5u, 0x61868ull, 0x0ull);
    {   /* 0073f443 PUSH 0x618 */
        uint32_t v_ = 0x618u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f448u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f449u, 5u, 0x5f3b7e8ull, 0x0ull);
    {   /* 0073f449 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f44eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f44eu);
    s3_instruction(c, 0x0073f44eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f44e MOV ECX,EAX */
    s3_instruction(c, 0x0073f450u, 5u, 0xffcc6e21e8ull, 0x0ull);
    {   /* 0073f450 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f455u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073f455u);
    s3_instruction(c, 0x0073f455u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f456u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073f456 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f459u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0073f459 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0073f45du, 5u, 0xffcddb31e8ull, 0x0ull);
    {   /* 0073f45d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f462u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073f462u);
    s3_instruction(c, 0x0073f462u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0073f462 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073f466u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f466 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f469u, 2u, 0x2cebull, 0x0ull);
    goto L_0073f497;  /* 0073f469 JMP 0x73f497 */
L_0073f46b: ;
    s3_instruction(c, 0x0073f46bu, 2u, 0x26aull, 0x0ull);
    {   /* 0073f46b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f46du, 1u, 0x5eull, 0x0ull);
    {   /* 0073f46d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073f46eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f46e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f471u, 5u, 0x61968ull, 0x0ull);
    {   /* 0073f471 PUSH 0x619 */
        uint32_t v_ = 0x619u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f476u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f477u, 5u, 0x5f389e8ull, 0x0ull);
    {   /* 0073f477 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f47cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f47cu);
    s3_instruction(c, 0x0073f47cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f47c MOV ECX,EAX */
    s3_instruction(c, 0x0073f47eu, 5u, 0xffcc6df3e8ull, 0x0ull);
    {   /* 0073f47e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f483u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073f483u);
    s3_instruction(c, 0x0073f483u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f484u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073f484 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f487u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0073f487 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0073f48bu, 5u, 0xffcddb03e8ull, 0x0ull);
    {   /* 0073f48b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f490u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0073f490u);
    s3_instruction(c, 0x0073f490u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0073f490 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073f494u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f494 LEA ECX,dword ptr [EBP + -0x1c] */
L_0073f497: ;
    s3_instruction(c, 0x0073f497u, 5u, 0xffcc31c2e8ull, 0x0ull);
    {   /* 0073f497 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x73f49cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0073f49cu);
    s3_instruction(c, 0x0073f49cu, 6u, 0xf08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf0u));  /* 0073f49c MOV ECX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x0073f4a2u, 2u, 0xff6aull, 0x0ull);
    {   /* 0073f4a2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f4a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0073f4a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f4a5u, 5u, 0xffd1284ce8ull, 0x0ull);
    {   /* 0073f4a5 CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f4aau);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x0073f4aau);
    s3_instruction(c, 0x0073f4aau, 2u, 0x646aull, 0x0ull);
    {   /* 0073f4aa PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f4acu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0073f4ac PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f4afu, 5u, 0x24a561e8ull, 0x0ull);
    {   /* 0073f4af CALL 0x989a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f4b4u);
        recomp_call(c, 0x989a15u);
    }
    s3_verify_return(c, 0x0073f4b4u);
    s3_instruction(c, 0x0073f4b4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f4b4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f4b8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f4b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f4b9u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f4b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f4bau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073f4ba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f4bdu, 6u, 0xacbb89ull, 0x0ull);
    wr32((c->r[3] + 0xacu), (uint32_t)(c->r[7]));  /* 0073f4bd MOV dword ptr [EBX + 0xac],EDI */
    s3_instruction(c, 0x0073f4c3u, 5u, 0xffcc3196e8ull, 0x0ull);
    {   /* 0073f4c3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x73f4c8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0073f4c8u);
    s3_instruction(c, 0x0073f4c8u, 5u, 0x12ae9ull, 0x0ull);
    goto L_0073f5f7;  /* 0073f4c8 JMP 0x73f5f7 */
L_0073f4cd: ;
    s3_instruction(c, 0x0073f4cdu, 6u, 0xb08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb0u));  /* 0073f4cd MOV ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0073f4d3u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0073f4d3 CMP ECX,EDI */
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
    s3_instruction(c, 0x0073f4d5u, 6u, 0xb0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xb0u);  /* 0073f4d5 LEA EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0073f4dbu, 6u, 0x116840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073f5f7; }  /* 0073f4db JE 0x73f5f7 */
    s3_instruction(c, 0x0073f4e1u, 2u, 0xd12bull, 0x0ull);
    {   /* 0073f4e1 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x0073f4e3u, 2u, 0xd285ull, 0x0ull);
    {   /* 0073f4e3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f4e5u, 6u, 0x10c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0073f5f7; }  /* 0073f4e5 JLE 0x73f5f7 */
    s3_instruction(c, 0x0073f4ebu, 2u, 0x36aull, 0x0ull);
    {   /* 0073f4eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f4edu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0073f4ed PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f4efu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0073f4ef LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073f4f2u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0073f4f2 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0073f4f4u, 5u, 0xffcc3ab2e8ull, 0x0ull);
    {   /* 0073f4f4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73f4f9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073f4f9u);
    s3_instruction(c, 0x0073f4f9u, 6u, 0x110bb39ull, 0x0ull);
    {   /* 0073f4f9 CMP dword ptr [EBX + 0x110],EDI */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x0073f4ffu, 6u, 0x110b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x110u);  /* 0073f4ff LEA ESI,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x0073f505u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0073f505 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0073f50cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f518; }  /* 0073f50c JNE 0x73f518 */
    s3_instruction(c, 0x0073f50eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073f50e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f513u, 5u, 0x3208cce8ull, 0x0ull);
    {   /* 0073f513 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f518u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f518u);
L_0073f518: ;
    s3_instruction(c, 0x0073f518u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0073f518 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0073f51au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073f51a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073f51du, 1u, 0x50ull, 0x0ull);
    {   /* 0073f51d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f51eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f51e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f521u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f522u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073f522 MOV ECX,ESI */
    s3_instruction(c, 0x0073f524u, 5u, 0xffcd4ed2e8ull, 0x0ull);
    {   /* 0073f524 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x73f529u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0073f529u);
    s3_instruction(c, 0x0073f529u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f529 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f52cu, 5u, 0xffcd617ae8ull, 0x0ull);
    {   /* 0073f52c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x73f531u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0073f531u);
    s3_instruction(c, 0x0073f531u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f531 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f535u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073f535 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073f538u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f539u, 5u, 0xffcc33dfe8ull, 0x0ull);
    {   /* 0073f539 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73f53eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073f53eu);
    s3_instruction(c, 0x0073f53eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f53e CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f540u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f540 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f541u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f549; }  /* 0073f541 JGE 0x73f549 */
    s3_instruction(c, 0x0073f543u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f544u, 5u, 0x32089be8ull, 0x0ull);
    {   /* 0073f544 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f549u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f549u);
L_0073f549: ;
    s3_instruction(c, 0x0073f549u, 6u, 0xf08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf0u));  /* 0073f549 MOV ECX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x0073f54fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0073f54f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f551u, 1u, 0x57ull, 0x0ull);
    {   /* 0073f551 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f552u, 5u, 0xffd1279fe8ull, 0x0ull);
    {   /* 0073f552 CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f557u);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x0073f557u);
    s3_instruction(c, 0x0073f557u, 6u, 0x8c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8cu));  /* 0073f557 MOV ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0073f55du, 6u, 0x908b3bull, 0x0ull);
    {   /* 0073f55d CMP ECX,dword ptr [EBX + 0x90] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x90u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f563u, 6u, 0x90838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x90u);  /* 0073f563 LEA EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0073f569u, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f5c6; }  /* 0073f569 JNE 0x73f5c6 */
    s3_instruction(c, 0x0073f56bu, 3u, 0xff0883ull, 0x0ull);
    {   /* 0073f56b OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f56eu, 10u, 0x780000009c83c7ull, 0x0ull);
    wr32((c->r[3] + 0x9cu), (uint32_t)(0x78u));  /* 0073f56e MOV dword ptr [EBX + 0x9c],0x78 */
    s3_instruction(c, 0x0073f578u, 5u, 0x247cdae8ull, 0x0ull);
    {   /* 0073f578 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f57du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0073f57du);
    s3_instruction(c, 0x0073f57du, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f57d CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f57fu, 6u, 0x988b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x98u);  /* 0073f57f LEA ECX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x0073f585u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0073f585 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0073f587u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f58c; }  /* 0073f587 JNE 0x73f58c */
    s3_instruction(c, 0x0073f589u, 2u, 0x16aull, 0x0ull);
    {   /* 0073f589 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f58bu, 1u, 0x58ull, 0x0ull);
    {   /* 0073f58b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0073f58c: ;
    s3_instruction(c, 0x0073f58cu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0073f58c MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0073f58eu, 5u, 0x247cc4e8ull, 0x0ull);
    {   /* 0073f58e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f593u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0073f593u);
    s3_instruction(c, 0x0073f593u, 5u, 0x753005ull, 0x0ull);
    {   /* 0073f593 ADD EAX,0x7530 */
        uint32_t a_ = c->r[0], b_ = 0x7530u;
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
    s3_instruction(c, 0x0073f598u, 6u, 0xa08389ull, 0x0ull);
    wr32((c->r[3] + 0xa0u), (uint32_t)(c->r[0]));  /* 0073f598 MOV dword ptr [EBX + 0xa0],EAX */
    s3_instruction(c, 0x0073f59eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f5a3; }  /* 0073f59e JNE 0x73f5a3 */
    s3_instruction(c, 0x0073f5a0u, 2u, 0x16aull, 0x0ull);
    {   /* 0073f5a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f5a2u, 1u, 0x58ull, 0x0ull);
    {   /* 0073f5a2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0073f5a3: ;
    s3_instruction(c, 0x0073f5a3u, 2u, 0x36aull, 0x0ull);
    {   /* 0073f5a3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f5a5u, 6u, 0xa08389ull, 0x0ull);
    wr32((c->r[3] + 0xa0u), (uint32_t)(c->r[0]));  /* 0073f5a5 MOV dword ptr [EBX + 0xa0],EAX */
    s3_instruction(c, 0x0073f5abu, 6u, 0xd0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xd0u);  /* 0073f5ab LEA ESI,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x0073f5b1u, 1u, 0x5full, 0x0ull);
    {   /* 0073f5b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0073f5b2: ;
    s3_instruction(c, 0x0073f5b2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0073f5b2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073f5b4u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0073f5b4 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0073f5b7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073f5b7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073f5b9u, 2u, 0x16aull, 0x0ull);
    {   /* 0073f5b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f5bbu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0073f5bb CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x73f5beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073f5beu);
    s3_instruction(c, 0x0073f5beu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0073f5be ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0073f5c1u, 1u, 0x4full, 0x0ull);
    {   /* 0073f5c1 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f5c2u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0073f5b2; }  /* 0073f5c2 JNE 0x73f5b2 */
    s3_instruction(c, 0x0073f5c4u, 2u, 0x31ebull, 0x0ull);
    goto L_0073f5f7;  /* 0073f5c4 JMP 0x73f5f7 */
L_0073f5c6: ;
    s3_instruction(c, 0x0073f5c6u, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 0073f5c6 MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0073f5ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 0073f5cc CMP EAX,EDI */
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
    s3_instruction(c, 0x0073f5ceu, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0073f5da; }  /* 0073f5ce JLE 0x73f5da */
    s3_instruction(c, 0x0073f5d0u, 3u, 0xaf883ull, 0x0ull);
    {   /* 0073f5d0 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f5d3u, 5u, 0xbb9b8ull, 0x0ull);
    c->r[0] = 0xbb9u;  /* 0073f5d3 MOV EAX,0xbb9 */
    s3_instruction(c, 0x0073f5d8u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0073f5df; }  /* 0073f5d8 JL 0x73f5df */
L_0073f5da: ;
    s3_instruction(c, 0x0073f5dau, 5u, 0xbbab8ull, 0x0ull);
    c->r[0] = 0xbbau;  /* 0073f5da MOV EAX,0xbba */
L_0073f5df: ;
    s3_instruction(c, 0x0073f5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f5e0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073f5e0 MOV ECX,EBX */
    s3_instruction(c, 0x0073f5e2u, 5u, 0x8c2e8ull, 0x0ull);
    {   /* 0073f5e2 CALL 0x73fea9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f5e7u);
        recomp_call(c, 0x73fea9u);
    }
    s3_verify_return(c, 0x0073f5e7u);
    s3_instruction(c, 0x0073f5e7u, 6u, 0xe8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xe8u));  /* 0073f5e7 MOV EAX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x0073f5edu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0073f5ed LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0073f5f0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073f5f0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073f5f2u, 2u, 0x16aull, 0x0ull);
    {   /* 0073f5f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f5f4u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0073f5f4 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x73f5f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073f5f7u);
L_0073f5f7: ;
    s3_instruction(c, 0x0073f5f7u, 6u, 0xc8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc8u));  /* 0073f5f7 MOV EAX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x0073f5fdu, 3u, 0x14788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x14u));  /* 0073f5fd MOV EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0073f600u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0073f600 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0073f603u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073f603 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073f605u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0073f605 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x73f608u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073f608u);
    s3_instruction(c, 0x0073f608u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0073f608 MOV ESI,EAX */
    s3_instruction(c, 0x0073f60au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0073f60a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0073f60du, 3u, 0x1fe6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x1fu);  /* 0073f60d SHL ESI,0x1f */
    s3_instruction(c, 0x0073f610u, 2u, 0xf70bull, 0x0ull);
    {   /* 0073f610 OR ESI,EDI */
        uint32_t r_ = (c->r[6] | c->r[7]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f612u, 6u, 0xb4b339ull, 0x0ull);
    {   /* 0073f612 CMP dword ptr [EBX + 0xb4],ESI */
        uint32_t ad_ = (c->r[3] + 0xb4u);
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
    s3_instruction(c, 0x0073f618u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f664; }  /* 0073f618 JNE 0x73f664 */
    s3_instruction(c, 0x0073f61au, 6u, 0xbb8ff81ull, 0x0ull);
    {   /* 0073f61a CMP EDI,0xbb8 */
        uint32_t a_ = c->r[7], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f620u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f62a; }  /* 0073f620 JE 0x73f62a */
    s3_instruction(c, 0x0073f622u, 6u, 0xbb9ff81ull, 0x0ull);
    {   /* 0073f622 CMP EDI,0xbb9 */
        uint32_t a_ = c->r[7], b_ = 0xbb9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f628u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f630; }  /* 0073f628 JNE 0x73f630 */
L_0073f62a: ;
    s3_instruction(c, 0x0073f62au, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0073f62a CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0073f62eu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f664; }  /* 0073f62e JE 0x73f664 */
L_0073f630: ;
    s3_instruction(c, 0x0073f630u, 6u, 0xb8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb8u));  /* 0073f630 MOV EAX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0073f636u, 5u, 0x10ebaull, 0x0ull);
    c->r[2] = 0x10eu;  /* 0073f636 MOV EDX,0x10e */
    s3_instruction(c, 0x0073f63bu, 2u, 0xc23bull, 0x0ull);
    {   /* 0073f63b CMP EAX,EDX */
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
    s3_instruction(c, 0x0073f63du, 6u, 0x8518e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0073fe94; }  /* 0073f63d JLE 0x73fe94 */
    s3_instruction(c, 0x0073f643u, 6u, 0xbc8bffull, 0x0ull);
    {   /* 0073f643 DEC dword ptr [EBX + 0xbc] */
        uint32_t ad_ = (c->r[3] + 0xbcu);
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
    s3_instruction(c, 0x0073f649u, 6u, 0xbc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xbcu));  /* 0073f649 MOV ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x0073f64fu, 2u, 0xc803ull, 0x0ull);
    {   /* 0073f64f ADD ECX,EAX */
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
    s3_instruction(c, 0x0073f651u, 2u, 0xc985ull, 0x0ull);
    {   /* 0073f651 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f653u, 6u, 0x3948d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f9ed; }  /* 0073f653 JGE 0x73f9ed */
    s3_instruction(c, 0x0073f659u, 6u, 0xbc9389ull, 0x0ull);
    wr32((c->r[3] + 0xbcu), (uint32_t)(c->r[2]));  /* 0073f659 MOV dword ptr [EBX + 0xbc],EDX */
    s3_instruction(c, 0x0073f65fu, 5u, 0x389e9ull, 0x0ull);
    goto L_0073f9ed;  /* 0073f65f JMP 0x73f9ed */
L_0073f664: ;
    s3_instruction(c, 0x0073f664u, 2u, 0xff6aull, 0x0ull);
    {   /* 0073f664 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f666u, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f666 LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f66cu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0073f66c PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f671u, 5u, 0xffcd4fa1e8ull, 0x0ull);
    {   /* 0073f671 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f676u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0073f676u);
    s3_instruction(c, 0x0073f676u, 6u, 0xbb8ff81ull, 0x0ull);
    {   /* 0073f676 CMP EDI,0xbb8 */
        uint32_t a_ = c->r[7], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f67cu, 6u, 0xbb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f73d; }  /* 0073f67c JNE 0x73f73d */
    s3_instruction(c, 0x0073f682u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0073f682 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0073f686u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f6bc; }  /* 0073f686 JE 0x73f6bc */
    s3_instruction(c, 0x0073f688u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f688 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f68bu, 5u, 0xe5c68ull, 0x0ull);
    {   /* 0073f68b PUSH 0xe5c */
        uint32_t v_ = 0xe5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f690u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f691u, 5u, 0x5f16fe8ull, 0x0ull);
    {   /* 0073f691 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f696u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f696u);
    s3_instruction(c, 0x0073f696u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f696 MOV ECX,EAX */
    s3_instruction(c, 0x0073f698u, 5u, 0xffcc6db8e8ull, 0x0ull);
    {   /* 0073f698 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f69du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f69du);
    s3_instruction(c, 0x0073f69du, 1u, 0x50ull, 0x0ull);
    {   /* 0073f69d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f69eu, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f69e LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f6a4u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0073f6a4 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0073f6abu, 5u, 0xffcd8b19e8ull, 0x0ull);
    {   /* 0073f6ab CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f6b0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f6b0u);
    s3_instruction(c, 0x0073f6b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f6b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f6b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f6b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f6b7u, 5u, 0x25fe9ull, 0x0ull);
    goto L_0073f91b;  /* 0073f6b7 JMP 0x73f91b */
L_0073f6bc: ;
    s3_instruction(c, 0x0073f6bcu, 7u, 0xa0bb83ull, 0x0ull);
    {   /* 0073f6bc CMP dword ptr [EBX + 0xa0],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa0u);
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
    s3_instruction(c, 0x0073f6c3u, 6u, 0x257840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073f920; }  /* 0073f6c3 JE 0x73f920 */
    s3_instruction(c, 0x0073f6c9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f6c9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f6ccu, 5u, 0xe5d68ull, 0x0ull);
    {   /* 0073f6cc PUSH 0xe5d */
        uint32_t v_ = 0xe5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f6d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f6d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f6d2u, 5u, 0x5f12ee8ull, 0x0ull);
    {   /* 0073f6d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f6d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f6d7u);
    s3_instruction(c, 0x0073f6d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f6d7 MOV ECX,EAX */
    s3_instruction(c, 0x0073f6d9u, 5u, 0xffcc6d77e8ull, 0x0ull);
    {   /* 0073f6d9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f6deu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f6deu);
    s3_instruction(c, 0x0073f6deu, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0073f6de MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x0073f6e0u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0073f6e0 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f6e4u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0073f6e4 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0073f6ebu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0073f6eb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0073f6efu, 5u, 0x247b63e8ull, 0x0ull);
    {   /* 0073f6ef CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f6f4u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0073f6f4u);
    s3_instruction(c, 0x0073f6f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f6f4 MOV ECX,EAX */
    s3_instruction(c, 0x0073f6f6u, 6u, 0xa0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa0u));  /* 0073f6f6 MOV EAX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x0073f6fcu, 2u, 0xc12bull, 0x0ull);
    {   /* 0073f6fc SUB EAX,ECX */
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
    s3_instruction(c, 0x0073f6feu, 5u, 0x3e705ull, 0x0ull);
    {   /* 0073f6fe ADD EAX,0x3e7 */
        uint32_t a_ = c->r[0], b_ = 0x3e7u;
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
    s3_instruction(c, 0x0073f703u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0073f703 CDQ */
    s3_instruction(c, 0x0073f704u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0073f704 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0073f709u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x73f709u);  /* 0073f709 IDIV ECX */
    s3_instruction(c, 0x0073f70bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f70b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f70cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073f70c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f70fu, 1u, 0x57ull, 0x0ull);
    {   /* 0073f70f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f710u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f711u, 5u, 0xffd06435e8ull, 0x0ull);
    {   /* 0073f711 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x73f716u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0073f716u);
    s3_instruction(c, 0x0073f716u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073f716 ADD ESP,0xc */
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
    s3_instruction(c, 0x0073f719u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f71au, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f71a LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f720u, 5u, 0xffcd8aa4e8ull, 0x0ull);
    {   /* 0073f720 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f725u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f725u);
    s3_instruction(c, 0x0073f725u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073f725 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f728u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0073f728 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0073f72cu, 5u, 0xffcc6baee8ull, 0x0ull);
    {   /* 0073f72c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x73f731u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0073f731u);
    s3_instruction(c, 0x0073f731u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f731 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f735u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f735 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f738u, 5u, 0x1dee9ull, 0x0ull);
    goto L_0073f91b;  /* 0073f738 JMP 0x73f91b */
L_0073f73d: ;
    s3_instruction(c, 0x0073f73du, 6u, 0xbb9ff81ull, 0x0ull);
    {   /* 0073f73d CMP EDI,0xbb9 */
        uint32_t a_ = c->r[7], b_ = 0xbb9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f743u, 6u, 0xe6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f82f; }  /* 0073f743 JNE 0x73f82f */
    s3_instruction(c, 0x0073f749u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0073f749 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0073f74du, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f7ae; }  /* 0073f74d JE 0x73f7ae */
    s3_instruction(c, 0x0073f74fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f74f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f752u, 5u, 0xe5e68ull, 0x0ull);
    {   /* 0073f752 PUSH 0xe5e */
        uint32_t v_ = 0xe5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f757u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f758u, 5u, 0x5f0a8e8ull, 0x0ull);
    {   /* 0073f758 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f75du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f75du);
    s3_instruction(c, 0x0073f75du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f75d MOV ECX,EAX */
    s3_instruction(c, 0x0073f75fu, 5u, 0xffcc6cf1e8ull, 0x0ull);
    {   /* 0073f75f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f764u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f764u);
    s3_instruction(c, 0x0073f764u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073f764 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073f766u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0073f766 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f76au, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 0073f76a MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0073f771u, 6u, 0xa48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa4u));  /* 0073f771 MOV ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0073f777u, 1u, 0x41ull, 0x0ull);
    {   /* 0073f777 INC ECX */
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
    s3_instruction(c, 0x0073f778u, 1u, 0x51ull, 0x0ull);
    {   /* 0073f778 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f779u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f77au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073f77a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f77du, 1u, 0x50ull, 0x0ull);
    {   /* 0073f77d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f77eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0073f77e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0073f782u, 5u, 0xffd063c4e8ull, 0x0ull);
    {   /* 0073f782 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x73f787u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0073f787u);
    s3_instruction(c, 0x0073f787u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073f787 ADD ESP,0xc */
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
    s3_instruction(c, 0x0073f78au, 1u, 0x50ull, 0x0ull);
    {   /* 0073f78a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f78bu, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f78b LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f791u, 5u, 0xffcd8a33e8ull, 0x0ull);
    {   /* 0073f791 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f796u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f796u);
    s3_instruction(c, 0x0073f796u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073f796 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f799u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0073f799 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0073f79du, 5u, 0xffcc6b3de8ull, 0x0ull);
    {   /* 0073f79d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x73f7a2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0073f7a2u);
    s3_instruction(c, 0x0073f7a2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f7a2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f7a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f7a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f7a9u, 5u, 0x16de9ull, 0x0ull);
    goto L_0073f91b;  /* 0073f7a9 JMP 0x73f91b */
L_0073f7ae: ;
    s3_instruction(c, 0x0073f7aeu, 7u, 0xa0bb83ull, 0x0ull);
    {   /* 0073f7ae CMP dword ptr [EBX + 0xa0],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa0u);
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
    s3_instruction(c, 0x0073f7b5u, 6u, 0x165840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073f920; }  /* 0073f7b5 JE 0x73f920 */
    s3_instruction(c, 0x0073f7bbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f7bb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f7beu, 5u, 0xe5d68ull, 0x0ull);
    {   /* 0073f7be PUSH 0xe5d */
        uint32_t v_ = 0xe5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f7c4u, 5u, 0x5f03ce8ull, 0x0ull);
    {   /* 0073f7c4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f7c9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f7c9u);
    s3_instruction(c, 0x0073f7c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f7c9 MOV ECX,EAX */
    s3_instruction(c, 0x0073f7cbu, 5u, 0xffcc6c85e8ull, 0x0ull);
    {   /* 0073f7cb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f7d0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f7d0u);
    s3_instruction(c, 0x0073f7d0u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0073f7d0 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x0073f7d2u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0073f7d2 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f7d6u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 0073f7d6 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0073f7ddu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0073f7dd MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0073f7e1u, 5u, 0x247a71e8ull, 0x0ull);
    {   /* 0073f7e1 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f7e6u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0073f7e6u);
    s3_instruction(c, 0x0073f7e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f7e6 MOV ECX,EAX */
    s3_instruction(c, 0x0073f7e8u, 6u, 0xa0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa0u));  /* 0073f7e8 MOV EAX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x0073f7eeu, 2u, 0xc12bull, 0x0ull);
    {   /* 0073f7ee SUB EAX,ECX */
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
    s3_instruction(c, 0x0073f7f0u, 5u, 0x3e705ull, 0x0ull);
    {   /* 0073f7f0 ADD EAX,0x3e7 */
        uint32_t a_ = c->r[0], b_ = 0x3e7u;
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
    s3_instruction(c, 0x0073f7f5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0073f7f5 CDQ */
    s3_instruction(c, 0x0073f7f6u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0073f7f6 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0073f7fbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x73f7fbu);  /* 0073f7fb IDIV ECX */
    s3_instruction(c, 0x0073f7fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f7feu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0073f7fe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f801u, 1u, 0x57ull, 0x0ull);
    {   /* 0073f801 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f802u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f803u, 5u, 0xffd06343e8ull, 0x0ull);
    {   /* 0073f803 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x73f808u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0073f808u);
    s3_instruction(c, 0x0073f808u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073f808 ADD ESP,0xc */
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
    s3_instruction(c, 0x0073f80bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f80b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f80cu, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f80c LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f812u, 5u, 0xffcd89b2e8ull, 0x0ull);
    {   /* 0073f812 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f817u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f817u);
    s3_instruction(c, 0x0073f817u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0073f817 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0073f81au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0073f81a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0073f81eu, 5u, 0xffcc6abce8ull, 0x0ull);
    {   /* 0073f81e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x73f823u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0073f823u);
    s3_instruction(c, 0x0073f823u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f823 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f827u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f827 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f82au, 5u, 0xece9ull, 0x0ull);
    goto L_0073f91b;  /* 0073f82a JMP 0x73f91b */
L_0073f82f: ;
    s3_instruction(c, 0x0073f82fu, 6u, 0xbbaff81ull, 0x0ull);
    {   /* 0073f82f CMP EDI,0xbba */
        uint32_t a_ = c->r[7], b_ = 0xbbau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f835u, 6u, 0xe5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0073f920; }  /* 0073f835 JNE 0x73f920 */
    s3_instruction(c, 0x0073f83bu, 7u, 0xa000000a4bb83ull, 0x0ull);
    {   /* 0073f83b CMP dword ptr [EBX + 0xa4],0xa */
        uint32_t ad_ = (c->r[3] + 0xa4u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f842u, 2u, 0x347cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0073f878; }  /* 0073f842 JL 0x73f878 */
    s3_instruction(c, 0x0073f844u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f844 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f847u, 5u, 0xe5f68ull, 0x0ull);
    {   /* 0073f847 PUSH 0xe5f */
        uint32_t v_ = 0xe5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f84cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f84c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f84du, 5u, 0x5efb3e8ull, 0x0ull);
    {   /* 0073f84d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f852u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f852u);
    s3_instruction(c, 0x0073f852u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f852 MOV ECX,EAX */
    s3_instruction(c, 0x0073f854u, 5u, 0xffcc6bfce8ull, 0x0ull);
    {   /* 0073f854 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f859u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f859u);
    s3_instruction(c, 0x0073f859u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f85au, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f85a LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f860u, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 0073f860 MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0073f867u, 5u, 0xffcd895de8ull, 0x0ull);
    {   /* 0073f867 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f86cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f86cu);
    s3_instruction(c, 0x0073f86cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f86c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f870u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f870 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f873u, 5u, 0xa3e9ull, 0x0ull);
    goto L_0073f91b;  /* 0073f873 JMP 0x73f91b */
L_0073f878: ;
    s3_instruction(c, 0x0073f878u, 7u, 0x90bb83ull, 0x0ull);
    {   /* 0073f878 CMP dword ptr [EBX + 0x90],0x0 */
        uint32_t ad_ = (c->r[3] + 0x90u);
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
    s3_instruction(c, 0x0073f87fu, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f8b2; }  /* 0073f87f JGE 0x73f8b2 */
    s3_instruction(c, 0x0073f881u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f881 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f884u, 5u, 0xe6068ull, 0x0ull);
    {   /* 0073f884 PUSH 0xe60 */
        uint32_t v_ = 0xe60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f889u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f88au, 5u, 0x5ef76e8ull, 0x0ull);
    {   /* 0073f88a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f88fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f88fu);
    s3_instruction(c, 0x0073f88fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f88f MOV ECX,EAX */
    s3_instruction(c, 0x0073f891u, 5u, 0xffcc6bbfe8ull, 0x0ull);
    {   /* 0073f891 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f896u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f896u);
    s3_instruction(c, 0x0073f896u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f897u, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f897 LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f89du, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 0073f89d MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0073f8a4u, 5u, 0xffcd8920e8ull, 0x0ull);
    {   /* 0073f8a4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f8a9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f8a9u);
    s3_instruction(c, 0x0073f8a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f8a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f8adu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f8ad LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f8b0u, 2u, 0x69ebull, 0x0ull);
    goto L_0073f91b;  /* 0073f8b0 JMP 0x73f91b */
L_0073f8b2: ;
    s3_instruction(c, 0x0073f8b2u, 7u, 0xa8bb83ull, 0x0ull);
    {   /* 0073f8b2 CMP dword ptr [EBX + 0xa8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa8u);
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
    s3_instruction(c, 0x0073f8b9u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f8ec; }  /* 0073f8b9 JE 0x73f8ec */
    s3_instruction(c, 0x0073f8bbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f8bb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f8beu, 5u, 0xe6168ull, 0x0ull);
    {   /* 0073f8be PUSH 0xe61 */
        uint32_t v_ = 0xe61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f8c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f8c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f8c4u, 5u, 0x5ef3ce8ull, 0x0ull);
    {   /* 0073f8c4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f8c9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f8c9u);
    s3_instruction(c, 0x0073f8c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f8c9 MOV ECX,EAX */
    s3_instruction(c, 0x0073f8cbu, 5u, 0xffcc6b85e8ull, 0x0ull);
    {   /* 0073f8cb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f8d0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f8d0u);
    s3_instruction(c, 0x0073f8d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f8d1u, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f8d1 LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f8d7u, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 0073f8d7 MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0073f8deu, 5u, 0xffcd88e6e8ull, 0x0ull);
    {   /* 0073f8de CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f8e3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f8e3u);
    s3_instruction(c, 0x0073f8e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f8e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f8e7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f8e7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f8eau, 2u, 0x2febull, 0x0ull);
    goto L_0073f91b;  /* 0073f8ea JMP 0x73f91b */
L_0073f8ec: ;
    s3_instruction(c, 0x0073f8ecu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f8ec LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f8efu, 5u, 0xe6268ull, 0x0ull);
    {   /* 0073f8ef PUSH 0xe62 */
        uint32_t v_ = 0xe62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f8f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f8f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f8f5u, 5u, 0x5ef0be8ull, 0x0ull);
    {   /* 0073f8f5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f8fau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073f8fau);
    s3_instruction(c, 0x0073f8fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f8fa MOV ECX,EAX */
    s3_instruction(c, 0x0073f8fcu, 5u, 0xffcc6b54e8ull, 0x0ull);
    {   /* 0073f8fc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f901u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0073f901u);
    s3_instruction(c, 0x0073f901u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f902u, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f902 LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f908u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 0073f908 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0073f90fu, 5u, 0xffcd88b5e8ull, 0x0ull);
    {   /* 0073f90f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f914u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0073f914u);
    s3_instruction(c, 0x0073f914u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f914 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f918u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073f918 LEA ECX,dword ptr [EBP + -0x1c] */
L_0073f91b: ;
    s3_instruction(c, 0x0073f91bu, 5u, 0xffcc69bfe8ull, 0x0ull);
    {   /* 0073f91b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x73f920u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0073f920u);
L_0073f920: ;
    s3_instruction(c, 0x0073f920u, 7u, 0xbca383ull, 0x0ull);
    {   /* 0073f920 AND dword ptr [EBX + 0xbc],0x0 */
        uint32_t ad_ = (c->r[3] + 0xbcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f927u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073f927 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073f92au, 1u, 0x50ull, 0x0ull);
    {   /* 0073f92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f92bu, 6u, 0xb4b389ull, 0x0ull);
    wr32((c->r[3] + 0xb4u), (uint32_t)(c->r[6]));  /* 0073f92b MOV dword ptr [EBX + 0xb4],ESI */
    s3_instruction(c, 0x0073f931u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0073f931 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x73f937u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073f937u);
    s3_instruction(c, 0x0073f937u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073f937 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073f93au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0073f93a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f93fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f93f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f940u, 5u, 0xffcc3247e8ull, 0x0ull);
    {   /* 0073f940 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73f945u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073f945u);
    s3_instruction(c, 0x0073f945u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073f945 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f947u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f947 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f948u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f948 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f949u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f951; }  /* 0073f949 JGE 0x73f951 */
    s3_instruction(c, 0x0073f94bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f94b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f94cu, 5u, 0x320493e8ull, 0x0ull);
    {   /* 0073f94c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f951u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f951u);
L_0073f951: ;
    s3_instruction(c, 0x0073f951u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073f951 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073f954u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f955u, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 0073f955 LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073f95bu, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 0073f95b MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0073f962u, 5u, 0xffce88bfe8ull, 0x0ull);
    {   /* 0073f962 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f967u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0073f967u);
    s3_instruction(c, 0x0073f967u, 1u, 0x51ull, 0x0ull);
    {   /* 0073f967 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f968u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0073f968 MOV ECX,ESP */
    s3_instruction(c, 0x0073f96au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0073f96a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0073f96du, 1u, 0x50ull, 0x0ull);
    {   /* 0073f96d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f96eu, 5u, 0xffce616ae8ull, 0x0ull);
    {   /* 0073f96e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x73f973u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0073f973u);
    s3_instruction(c, 0x0073f973u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073f973 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f976u, 2u, 0x16aull, 0x0ull);
    {   /* 0073f976 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f978u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f979u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0073f979 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0073f97du, 5u, 0x24ad85e8ull, 0x0ull);
    {   /* 0073f97d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f982u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0073f982u);
    s3_instruction(c, 0x0073f982u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f982 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f983u, 1u, 0x59ull, 0x0ull);
    {   /* 0073f983 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f984u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f984 MOV ECX,EAX */
    s3_instruction(c, 0x0073f986u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0073f986 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0073f98au, 5u, 0xffce8b19e8ull, 0x0ull);
    {   /* 0073f98a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f98fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0073f98fu);
    s3_instruction(c, 0x0073f98fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073f98f MOV ECX,EAX */
    s3_instruction(c, 0x0073f991u, 5u, 0xffce7e98e8ull, 0x0ull);
    {   /* 0073f991 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x73f996u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0073f996u);
    s3_instruction(c, 0x0073f996u, 6u, 0xb88389ull, 0x0ull);
    wr32((c->r[3] + 0xb8u), (uint32_t)(c->r[0]));  /* 0073f996 MOV dword ptr [EBX + 0xb8],EAX */
    s3_instruction(c, 0x0073f99cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0073f99c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073f99fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073f99f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f9a1u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0073f9a1 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0073f9a5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073f9ad; }  /* 0073f9a5 JE 0x73f9ad */
    s3_instruction(c, 0x0073f9a7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073f9a7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073f9a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f9a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f9aau, 3u, 0x851ffull, 0x0ull);
    {   /* 0073f9aa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73f9adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073f9adu);
L_0073f9ad: ;
    s3_instruction(c, 0x0073f9adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073f9ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f9b1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073f9b1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073f9b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0073f9b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f9b5u, 5u, 0xffcc2f63e8ull, 0x0ull);
    {   /* 0073f9b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73f9bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073f9bau);
    s3_instruction(c, 0x0073f9bau, 2u, 0xc085ull, 0x0ull);
    {   /* 0073f9ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f9bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0073f9bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073f9bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073f9c5; }  /* 0073f9bd JGE 0x73f9c5 */
    s3_instruction(c, 0x0073f9bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073f9bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f9c0u, 5u, 0x32041fe8ull, 0x0ull);
    {   /* 0073f9c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73f9c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073f9c5u);
L_0073f9c5: ;
    s3_instruction(c, 0x0073f9c5u, 6u, 0xb88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb8u));  /* 0073f9c5 MOV ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0073f9cbu, 5u, 0x10eb8ull, 0x0ull);
    c->r[0] = 0x10eu;  /* 0073f9cb MOV EAX,0x10e */
    s3_instruction(c, 0x0073f9d0u, 2u, 0xc83bull, 0x0ull);
    {   /* 0073f9d0 CMP ECX,EAX */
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
    s3_instruction(c, 0x0073f9d2u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0073f9e0; }  /* 0073f9d2 JLE 0x73f9e0 */
    s3_instruction(c, 0x0073f9d4u, 10u, 0x87000000bc83c7ull, 0x0ull);
    wr32((c->r[3] + 0xbcu), (uint32_t)(0x87u));  /* 0073f9d4 MOV dword ptr [EBX + 0xbc],0x87 */
    s3_instruction(c, 0x0073f9deu, 2u, 0xdebull, 0x0ull);
    goto L_0073f9ed;  /* 0073f9de JMP 0x73f9ed */
L_0073f9e0: ;
    s3_instruction(c, 0x0073f9e0u, 2u, 0xc12bull, 0x0ull);
    {   /* 0073f9e0 SUB EAX,ECX */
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
    s3_instruction(c, 0x0073f9e2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0073f9e2 CDQ */
    s3_instruction(c, 0x0073f9e3u, 2u, 0xc22bull, 0x0ull);
    {   /* 0073f9e3 SUB EAX,EDX */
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
    s3_instruction(c, 0x0073f9e5u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0073f9e5 SAR EAX,0x1 */
    s3_instruction(c, 0x0073f9e7u, 6u, 0xbc8389ull, 0x0ull);
    wr32((c->r[3] + 0xbcu), (uint32_t)(c->r[0]));  /* 0073f9e7 MOV dword ptr [EBX + 0xbc],EAX */
L_0073f9ed: ;
    s3_instruction(c, 0x0073f9edu, 2u, 0x36aull, 0x0ull);
    {   /* 0073f9ed PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f9efu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0073f9ef PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073f9f1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0073f9f1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073f9f4u, 5u, 0xffcc35b2e8ull, 0x0ull);
    {   /* 0073f9f4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73f9f9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073f9f9u);
    s3_instruction(c, 0x0073f9f9u, 2u, 0xf633ull, 0x0ull);
    {   /* 0073f9f9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073f9fbu, 6u, 0x124b339ull, 0x0ull);
    {   /* 0073f9fb CMP dword ptr [EBX + 0x124],ESI */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x0073fa01u, 7u, 0x1afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1au));  /* 0073fa01 MOV dword ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0073fa08u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073fa14; }  /* 0073fa08 JNE 0x73fa14 */
    s3_instruction(c, 0x0073fa0au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073fa0a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa0fu, 5u, 0x3203d0e8ull, 0x0ull);
    {   /* 0073fa0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fa14u);
L_0073fa14: ;
    s3_instruction(c, 0x0073fa14u, 6u, 0x1248b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x124u));  /* 0073fa14 MOV ECX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x0073fa1au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073fa1a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073fa1du, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa1eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073fa1e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073fa21u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa22u, 5u, 0xffcd49d4e8ull, 0x0ull);
    {   /* 0073fa22 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa27u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0073fa27u);
    s3_instruction(c, 0x0073fa27u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0073fa27 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073fa2au, 2u, 0xc63bull, 0x0ull);
    {   /* 0073fa2a CMP EAX,ESI */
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
    s3_instruction(c, 0x0073fa2cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073fa34; }  /* 0073fa2c JE 0x73fa34 */
    s3_instruction(c, 0x0073fa2eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073fa2e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073fa30u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa31u, 3u, 0x851ffull, 0x0ull);
    {   /* 0073fa31 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73fa34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fa34u);
L_0073fa34: ;
    s3_instruction(c, 0x0073fa34u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073fa34 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fa38u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073fa38 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073fa3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa3cu, 5u, 0xffcc2edce8ull, 0x0ull);
    {   /* 0073fa3c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa41u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fa41u);
    s3_instruction(c, 0x0073fa41u, 2u, 0xc63bull, 0x0ull);
    {   /* 0073fa41 CMP EAX,ESI */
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
    s3_instruction(c, 0x0073fa43u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fa43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fa44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fa4c; }  /* 0073fa44 JGE 0x73fa4c */
    s3_instruction(c, 0x0073fa46u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa47u, 5u, 0x320398e8ull, 0x0ull);
    {   /* 0073fa47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fa4cu);
L_0073fa4c: ;
    s3_instruction(c, 0x0073fa4cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073fa4c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073fa4fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0073fa4f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073fa52u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0073fa52 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa57u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa58u, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 0073fa58 MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073fa5fu, 5u, 0x5eda1e8ull, 0x0ull);
    {   /* 0073fa5f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa64u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0073fa64u);
    s3_instruction(c, 0x0073fa64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073fa64 MOV ECX,EAX */
    s3_instruction(c, 0x0073fa66u, 5u, 0xffcc680be8ull, 0x0ull);
    {   /* 0073fa66 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa6bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0073fa6bu);
    s3_instruction(c, 0x0073fa6bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073fa6b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073fa6du, 1u, 0x56ull, 0x0ull);
    {   /* 0073fa6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa6eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0073fa6e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073fa71u, 1u, 0x51ull, 0x0ull);
    {   /* 0073fa71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa72u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa73u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0073fa73 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0073fa77u, 5u, 0xffcc3d9de8ull, 0x0ull);
    {   /* 0073fa77 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa7cu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0073fa7cu);
    s3_instruction(c, 0x0073fa7cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073fa7c ADD ESP,0xc */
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
    s3_instruction(c, 0x0073fa7fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073fa7f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0073fa82u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0073fa82 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073fa86u, 5u, 0xffcc2bd3e8ull, 0x0ull);
    {   /* 0073fa86 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x73fa8bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0073fa8bu);
    s3_instruction(c, 0x0073fa8bu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0073fa8b MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0073fa91u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fa91 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fa94u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fa94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fa95u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073fa95 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73fa97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fa97u);
    s3_instruction(c, 0x0073fa97u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0073fa97 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0073fa9cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fa9c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fa9fu, 1u, 0x57ull, 0x0ull);
    {   /* 0073fa9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073faa0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073faa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073faa1u, 5u, 0xffcc30e6e8ull, 0x0ull);
    {   /* 0073faa1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73faa6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073faa6u);
    s3_instruction(c, 0x0073faa6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073faa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073faa8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073faa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073faa9u, 1u, 0x59ull, 0x0ull);
    {   /* 0073faa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073faaau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fab2; }  /* 0073faaa JGE 0x73fab2 */
    s3_instruction(c, 0x0073faacu, 1u, 0x50ull, 0x0ull);
    {   /* 0073faac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073faadu, 5u, 0x320332e8ull, 0x0ull);
    {   /* 0073faad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fab2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fab2u);
L_0073fab2: ;
    s3_instruction(c, 0x0073fab2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073fab2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fab5u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fab6u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0073fab6 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0073fabau, 2u, 0xd6ffull, 0x0ull);
    {   /* 0073faba CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x73fabcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fabcu);
    s3_instruction(c, 0x0073fabcu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073fabc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fabfu, 1u, 0x57ull, 0x0ull);
    {   /* 0073fabf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fac0u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fac1u, 5u, 0xffcc30c6e8ull, 0x0ull);
    {   /* 0073fac1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fac6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fac6u);
    s3_instruction(c, 0x0073fac6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fac6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fac8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fac8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fac9u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fac9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073facau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fad2; }  /* 0073faca JGE 0x73fad2 */
    s3_instruction(c, 0x0073faccu, 1u, 0x50ull, 0x0ull);
    {   /* 0073facc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073facdu, 5u, 0x320312e8ull, 0x0ull);
    {   /* 0073facd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fad2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fad2u);
L_0073fad2: ;
    s3_instruction(c, 0x0073fad2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073fad2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073fad5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fad5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fad7u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0073fad7 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0073fadbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073faea; }  /* 0073fadb JNE 0x73faea */
    s3_instruction(c, 0x0073faddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073fadd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fae2u, 5u, 0x3202fde8ull, 0x0ull);
    {   /* 0073fae2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fae7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fae7u);
    s3_instruction(c, 0x0073fae7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073fae7 MOV EAX,dword ptr [EBP + -0x10] */
L_0073faea: ;
    s3_instruction(c, 0x0073faeau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073faea SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073faedu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073faed MOV EDI,ESP */
    s3_instruction(c, 0x0073faefu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0073faef LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073faf2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073faf2 MOVSD */
    s3_instruction(c, 0x0073faf3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073faf3 MOVSD */
    s3_instruction(c, 0x0073faf4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073faf4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073faf6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073faf6 MOVSD */
    s3_instruction(c, 0x0073faf7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073faf7 MOVSD */
    s3_instruction(c, 0x0073faf8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073faf8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073fafbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073fafb MOV EDI,ESP */
    s3_instruction(c, 0x0073fafdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0073fafd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fb00u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fb00 MOVSD */
    s3_instruction(c, 0x0073fb01u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fb01 MOVSD */
    s3_instruction(c, 0x0073fb02u, 2u, 0xf6aull, 0x0ull);
    {   /* 0073fb02 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fb04 MOVSD */
    s3_instruction(c, 0x0073fb05u, 5u, 0x10e68ull, 0x0ull);
    {   /* 0073fb05 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb0au, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb0bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0073fb0b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0073fb0eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fb0e MOVSD */
    s3_instruction(c, 0x0073fb0fu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 0073fb0f CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x73fb12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fb12u);
    s3_instruction(c, 0x0073fb12u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fb12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fb14u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fb24; }  /* 0073fb14 JGE 0x73fb24 */
    s3_instruction(c, 0x0073fb16u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0073fb16 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb1bu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0073fb1b PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb1fu, 5u, 0x3202cee8ull, 0x0ull);
    {   /* 0073fb1f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb24u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073fb24u);
L_0073fb24: ;
    s3_instruction(c, 0x0073fb24u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073fb24 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fb27u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb28u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0073fb28 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0073fb2cu, 5u, 0xffcc2dece8ull, 0x0ull);
    {   /* 0073fb2c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb31u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fb31u);
    s3_instruction(c, 0x0073fb31u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fb31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fb33u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fb33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fb34u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fb3c; }  /* 0073fb34 JGE 0x73fb3c */
    s3_instruction(c, 0x0073fb36u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb37u, 5u, 0x3202a8e8ull, 0x0ull);
    {   /* 0073fb37 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb3cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fb3cu);
L_0073fb3c: ;
    s3_instruction(c, 0x0073fb3cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fb3c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fb3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb40u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0073fb40 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073fb44u, 5u, 0xffcc2dd4e8ull, 0x0ull);
    {   /* 0073fb44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fb49u);
    s3_instruction(c, 0x0073fb49u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fb49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fb4bu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fb4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fb4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fb54; }  /* 0073fb4c JGE 0x73fb54 */
    s3_instruction(c, 0x0073fb4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb4fu, 5u, 0x320290e8ull, 0x0ull);
    {   /* 0073fb4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fb54u);
L_0073fb54: ;
    s3_instruction(c, 0x0073fb54u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0073fb54 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0073fb5au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fb5a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fb5du, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb5eu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fb5e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fb60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fb60u);
    s3_instruction(c, 0x0073fb60u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fb60 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fb63u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0073fb63 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb68u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb69u, 5u, 0xffcc301ee8ull, 0x0ull);
    {   /* 0073fb69 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb6eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fb6eu);
    s3_instruction(c, 0x0073fb6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fb6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fb70u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fb70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fb71u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fb71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fb72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fb7a; }  /* 0073fb72 JGE 0x73fb7a */
    s3_instruction(c, 0x0073fb74u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb75u, 5u, 0x32026ae8ull, 0x0ull);
    {   /* 0073fb75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fb7au);
L_0073fb7a: ;
    s3_instruction(c, 0x0073fb7au, 2u, 0x36aull, 0x0ull);
    {   /* 0073fb7a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb7cu, 5u, 0xff68ull, 0x0ull);
    {   /* 0073fb7c PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb81u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0073fb81 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fb84u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0073fb84 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0073fb88u, 5u, 0xffcc341ee8ull, 0x0ull);
    {   /* 0073fb88 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x73fb8du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0073fb8du);
    s3_instruction(c, 0x0073fb8du, 6u, 0xc0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc0u));  /* 0073fb8d MOV EAX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073fb93u, 2u, 0xc933ull, 0x0ull);
    {   /* 0073fb93 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fb95u, 1u, 0x51ull, 0x0ull);
    {   /* 0073fb95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb96u, 1u, 0x51ull, 0x0ull);
    {   /* 0073fb96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb97u, 2u, 0xff6aull, 0x0ull);
    {   /* 0073fb97 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fb99u, 6u, 0xc0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xc0u);  /* 0073fb99 LEA ESI,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0073fb9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fb9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fba0u, 1u, 0x51ull, 0x0ull);
    {   /* 0073fba0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fba1u, 1u, 0x51ull, 0x0ull);
    {   /* 0073fba1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fba2u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0073fba2 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0073fba6u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0073fba6 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x73fbacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fbacu);
    s3_instruction(c, 0x0073fbacu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0073fbac SHL EAX,0x1 */
    s3_instruction(c, 0x0073fbaeu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0073fbae ADD EAX,0x3 */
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
    s3_instruction(c, 0x0073fbb1u, 3u, 0xfce083ull, 0x0ull);
    {   /* 0073fbb1 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fbb4u, 5u, 0x3215d7e8ull, 0x0ull);
    {   /* 0073fbb4 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fbb9u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0073fbb9u);
    s3_instruction(c, 0x0073fbb9u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0073fbb9 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0073fbbcu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fbbc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fbbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fbbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbc0u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fbc0 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fbc3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fbc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbc4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0073fbc4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073fbc7u, 2u, 0x16aull, 0x0ull);
    {   /* 0073fbc7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbc9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fbc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbcau, 5u, 0x24ab38e8ull, 0x0ull);
    {   /* 0073fbca CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fbcfu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0073fbcfu);
    s3_instruction(c, 0x0073fbcfu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fbcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fbd0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fbd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fbd1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073fbd1 MOV ECX,EAX */
    s3_instruction(c, 0x0073fbd3u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0073fbd3 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0073fbd7u, 5u, 0xffce88c9e8ull, 0x0ull);
    {   /* 0073fbd7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fbdcu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0073fbdcu);
    s3_instruction(c, 0x0073fbdcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fbdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbddu, 2u, 0xff6aull, 0x0ull);
    {   /* 0073fbdd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbdfu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0073fbdf PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbe2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073fbe2 MOV ECX,ESI */
    s3_instruction(c, 0x0073fbe4u, 5u, 0xffce863de8ull, 0x0ull);
    {   /* 0073fbe4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fbe9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0073fbe9u);
    s3_instruction(c, 0x0073fbe9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fbe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbeau, 5u, 0xffd2afc3e8ull, 0x0ull);
    {   /* 0073fbea CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fbefu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0073fbefu);
    s3_instruction(c, 0x0073fbefu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fbef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fbf0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fbf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fbf1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0073fbf1 MOV ECX,ESP */
    s3_instruction(c, 0x0073fbf3u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0073fbf3 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0073fbf6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fbf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbf7u, 5u, 0xffcc3786e8ull, 0x0ull);
    {   /* 0073fbf7 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fbfcu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0073fbfcu);
    s3_instruction(c, 0x0073fbfcu, 2u, 0x6aull, 0x0ull);
    {   /* 0073fbfc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fbfeu, 6u, 0xbcb3ffull, 0x0ull);
    {   /* 0073fbfe PUSH dword ptr [EBX + 0xbc] */
        uint32_t v_ = rd32((c->r[3] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0073fc04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073fc07u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0073fc07 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0073fc0bu, 5u, 0xffcd4966e8ull, 0x0ull);
    {   /* 0073fc0b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc10u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0073fc10u);
    s3_instruction(c, 0x0073fc10u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073fc10 MOV ECX,EAX */
    s3_instruction(c, 0x0073fc12u, 5u, 0xffce7b96e8ull, 0x0ull);
    {   /* 0073fc12 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc17u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0073fc17u);
    s3_instruction(c, 0x0073fc17u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0073fc17 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073fc1au, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fc1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fc1cu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0073fc1c MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0073fc20u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073fc28; }  /* 0073fc20 JE 0x73fc28 */
    s3_instruction(c, 0x0073fc22u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073fc22 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073fc24u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc25u, 3u, 0x851ffull, 0x0ull);
    {   /* 0073fc25 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73fc28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fc28u);
L_0073fc28: ;
    s3_instruction(c, 0x0073fc28u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fc28 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fc2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc2cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0073fc2c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0073fc30u, 5u, 0xffcc2ce8e8ull, 0x0ull);
    {   /* 0073fc30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fc35u);
    s3_instruction(c, 0x0073fc35u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fc35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fc37u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fc37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fc38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fc40; }  /* 0073fc38 JGE 0x73fc40 */
    s3_instruction(c, 0x0073fc3au, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc3bu, 5u, 0x3201a4e8ull, 0x0ull);
    {   /* 0073fc3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fc40u);
L_0073fc40: ;
    s3_instruction(c, 0x0073fc40u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fc40 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fc43u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc44u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0073fc44 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073fc48u, 5u, 0xffcc2cd0e8ull, 0x0ull);
    {   /* 0073fc48 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc4du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fc4du);
    s3_instruction(c, 0x0073fc4du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fc4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fc4fu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fc4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fc50u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fc58; }  /* 0073fc50 JGE 0x73fc58 */
    s3_instruction(c, 0x0073fc52u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc53u, 5u, 0x32018ce8ull, 0x0ull);
    {   /* 0073fc53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fc58u);
L_0073fc58: ;
    s3_instruction(c, 0x0073fc58u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fc58 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fc5bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc5cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fc5c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fc5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fc5eu);
    s3_instruction(c, 0x0073fc5eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0073fc5e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0073fc63u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fc63 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fc66u, 1u, 0x56ull, 0x0ull);
    {   /* 0073fc66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc67u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc68u, 5u, 0xffcc2f1fe8ull, 0x0ull);
    {   /* 0073fc68 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc6du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fc6du);
    s3_instruction(c, 0x0073fc6du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fc6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fc6fu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fc6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fc70u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fc70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fc71u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fc79; }  /* 0073fc71 JGE 0x73fc79 */
    s3_instruction(c, 0x0073fc73u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc74u, 5u, 0x32016be8ull, 0x0ull);
    {   /* 0073fc74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fc79u);
L_0073fc79: ;
    s3_instruction(c, 0x0073fc79u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0073fc79 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fc7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc7du, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0073fc7d MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0073fc81u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fc81 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fc83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fc83u);
    s3_instruction(c, 0x0073fc83u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0073fc83 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fc86u, 1u, 0x56ull, 0x0ull);
    {   /* 0073fc86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc87u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc88u, 5u, 0xffcc2effe8ull, 0x0ull);
    {   /* 0073fc88 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc8du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fc8du);
    s3_instruction(c, 0x0073fc8du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fc8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fc8fu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fc8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fc90u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fc90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fc91u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fc99; }  /* 0073fc91 JGE 0x73fc99 */
    s3_instruction(c, 0x0073fc93u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc94u, 5u, 0x32014be8ull, 0x0ull);
    {   /* 0073fc94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fc99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fc99u);
L_0073fc99: ;
    s3_instruction(c, 0x0073fc99u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073fc99 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073fc9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fc9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fc9du, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0073fc9d MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0073fca1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fca1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fca3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fca3u);
    s3_instruction(c, 0x0073fca3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073fca3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073fca6u, 1u, 0x56ull, 0x0ull);
    {   /* 0073fca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fca7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fca8u, 5u, 0xffcc2edfe8ull, 0x0ull);
    {   /* 0073fca8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fcadu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fcadu);
    s3_instruction(c, 0x0073fcadu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fcad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fcafu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fcaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fcb0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fcb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fcb1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fcb9; }  /* 0073fcb1 JGE 0x73fcb9 */
    s3_instruction(c, 0x0073fcb3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fcb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fcb4u, 5u, 0x32012be8ull, 0x0ull);
    {   /* 0073fcb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fcb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fcb9u);
L_0073fcb9: ;
    s3_instruction(c, 0x0073fcb9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073fcb9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fcbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fcbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fcbdu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0073fcbd MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0073fcc1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fcc1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fcc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fcc3u);
    s3_instruction(c, 0x0073fcc3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073fcc3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fcc6u, 1u, 0x56ull, 0x0ull);
    {   /* 0073fcc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fcc7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fcc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fcc8u, 5u, 0xffcc2ebfe8ull, 0x0ull);
    {   /* 0073fcc8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fccdu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fccdu);
    s3_instruction(c, 0x0073fccdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fccd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fccfu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fccf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fcd0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fcd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fcd1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fcd9; }  /* 0073fcd1 JGE 0x73fcd9 */
    s3_instruction(c, 0x0073fcd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fcd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fcd4u, 5u, 0x32010be8ull, 0x0ull);
    {   /* 0073fcd4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fcd9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fcd9u);
L_0073fcd9: ;
    s3_instruction(c, 0x0073fcd9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fcd9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fcdcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fcdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fcddu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0073fcdd MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0073fce1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fce1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fce3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fce3u);
    s3_instruction(c, 0x0073fce3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fce3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fce6u, 1u, 0x56ull, 0x0ull);
    {   /* 0073fce6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fce7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fce8u, 5u, 0xffcc2e9fe8ull, 0x0ull);
    {   /* 0073fce8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fcedu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fcedu);
    s3_instruction(c, 0x0073fcedu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fced TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fcefu, 1u, 0x59ull, 0x0ull);
    {   /* 0073fcef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fcf0u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fcf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fcf1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fcf9; }  /* 0073fcf1 JGE 0x73fcf9 */
    s3_instruction(c, 0x0073fcf3u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fcf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fcf4u, 5u, 0x3200ebe8ull, 0x0ull);
    {   /* 0073fcf4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fcf9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fcf9u);
L_0073fcf9: ;
    s3_instruction(c, 0x0073fcf9u, 7u, 0x124bb83ull, 0x0ull);
    {   /* 0073fcf9 CMP dword ptr [EBX + 0x124],0x0 */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x0073fd00u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0073fd00 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0073fd04u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073fd10; }  /* 0073fd04 JNE 0x73fd10 */
    s3_instruction(c, 0x0073fd06u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073fd06 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd0bu, 5u, 0x3200d4e8ull, 0x0ull);
    {   /* 0073fd0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fd10u);
L_0073fd10: ;
    s3_instruction(c, 0x0073fd10u, 6u, 0x1248b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x124u));  /* 0073fd10 MOV ECX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x0073fd16u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fd16 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fd19u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd1au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0073fd1a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fd1du, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd1eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073fd1e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073fd21u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd22u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073fd22 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fd25u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd26u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fd26 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fd29u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd2au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0073fd2a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd2du, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0073fd2d LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0073fd30u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd31u, 5u, 0xffce6e75e8ull, 0x0ull);
    {   /* 0073fd31 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd36u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0073fd36u);
    s3_instruction(c, 0x0073fd36u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0073fd36 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0073fd39u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd3au, 5u, 0xffcc2bdee8ull, 0x0ull);
    {   /* 0073fd3a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd3fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fd3fu);
    s3_instruction(c, 0x0073fd3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fd3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fd41u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fd41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fd42u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fd4a; }  /* 0073fd42 JGE 0x73fd4a */
    s3_instruction(c, 0x0073fd44u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd45u, 5u, 0x32009ae8ull, 0x0ull);
    {   /* 0073fd45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fd4au);
L_0073fd4a: ;
    s3_instruction(c, 0x0073fd4au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0073fd4a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0073fd4du, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd4eu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0073fd4e MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0073fd52u, 5u, 0xffcc2bc6e8ull, 0x0ull);
    {   /* 0073fd52 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd57u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fd57u);
    s3_instruction(c, 0x0073fd57u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fd57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fd59u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fd59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fd5au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fd62; }  /* 0073fd5a JGE 0x73fd62 */
    s3_instruction(c, 0x0073fd5cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd5du, 5u, 0x320082e8ull, 0x0ull);
    {   /* 0073fd5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fd62u);
L_0073fd62: ;
    s3_instruction(c, 0x0073fd62u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0073fd62 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0073fd65u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd66u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0073fd66 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0073fd6au, 5u, 0xffcc2baee8ull, 0x0ull);
    {   /* 0073fd6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fd6fu);
    s3_instruction(c, 0x0073fd6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fd6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fd71u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fd71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fd72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fd7a; }  /* 0073fd72 JGE 0x73fd7a */
    s3_instruction(c, 0x0073fd74u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd75u, 5u, 0x32006ae8ull, 0x0ull);
    {   /* 0073fd75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fd7au);
L_0073fd7a: ;
    s3_instruction(c, 0x0073fd7au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0073fd7a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0073fd7du, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd7eu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0073fd7e MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0073fd82u, 5u, 0xffcc2b96e8ull, 0x0ull);
    {   /* 0073fd82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fd87u);
    s3_instruction(c, 0x0073fd87u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fd87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fd89u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fd89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fd8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fd92; }  /* 0073fd8a JGE 0x73fd92 */
    s3_instruction(c, 0x0073fd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd8du, 5u, 0x320052e8ull, 0x0ull);
    {   /* 0073fd8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fd92u);
L_0073fd92: ;
    s3_instruction(c, 0x0073fd92u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0073fd92 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fd95u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fd95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fd96u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0073fd96 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0073fd9au, 5u, 0xffcc2b7ee8ull, 0x0ull);
    {   /* 0073fd9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fd9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fd9fu);
    s3_instruction(c, 0x0073fd9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fd9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fda1u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fda1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fda2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fdaa; }  /* 0073fda2 JGE 0x73fdaa */
    s3_instruction(c, 0x0073fda4u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fda4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fda5u, 5u, 0x32003ae8ull, 0x0ull);
    {   /* 0073fda5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fdaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fdaau);
L_0073fdaa: ;
    s3_instruction(c, 0x0073fdaau, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fdaa LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fdadu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fdad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdaeu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0073fdae MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073fdb2u, 5u, 0xffcc2b66e8ull, 0x0ull);
    {   /* 0073fdb2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fdb7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fdb7u);
    s3_instruction(c, 0x0073fdb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fdb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fdb9u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fdb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fdbau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fdc2; }  /* 0073fdba JGE 0x73fdc2 */
    s3_instruction(c, 0x0073fdbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fdbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdbdu, 5u, 0x320022e8ull, 0x0ull);
    {   /* 0073fdbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fdc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fdc2u);
L_0073fdc2: ;
    s3_instruction(c, 0x0073fdc2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0073fdc2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fdc5u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fdc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdc6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fdc6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fdc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fdc8u);
    s3_instruction(c, 0x0073fdc8u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0073fdc8 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fdcbu, 1u, 0x56ull, 0x0ull);
    {   /* 0073fdcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdccu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fdcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdcdu, 5u, 0xffcc2dbae8ull, 0x0ull);
    {   /* 0073fdcd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fdd2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fdd2u);
    s3_instruction(c, 0x0073fdd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fdd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fdd4u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fdd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fdd5u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fdd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fdd6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fdde; }  /* 0073fdd6 JGE 0x73fdde */
    s3_instruction(c, 0x0073fdd8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fdd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdd9u, 5u, 0x320006e8ull, 0x0ull);
    {   /* 0073fdd9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fddeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fddeu);
L_0073fdde: ;
    s3_instruction(c, 0x0073fddeu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fdde LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fde1u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fde1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fde2u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0073fde2 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0073fde6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0073fde6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x73fde8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fde8u);
    s3_instruction(c, 0x0073fde8u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fde8 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fdebu, 1u, 0x56ull, 0x0ull);
    {   /* 0073fdeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdecu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fdec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdedu, 5u, 0xffcc2d9ae8ull, 0x0ull);
    {   /* 0073fded CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x73fdf2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0073fdf2u);
    s3_instruction(c, 0x0073fdf2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fdf2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fdf4u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fdf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fdf5u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fdf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fdf6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fdfe; }  /* 0073fdf6 JGE 0x73fdfe */
    s3_instruction(c, 0x0073fdf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fdf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fdf9u, 5u, 0x31ffe6e8ull, 0x0ull);
    {   /* 0073fdf9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fdfeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fdfeu);
L_0073fdfe: ;
    s3_instruction(c, 0x0073fdfeu, 7u, 0x124bb83ull, 0x0ull);
    {   /* 0073fdfe CMP dword ptr [EBX + 0x124],0x0 */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x0073fe05u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0073fe05 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0073fe09u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073fe15; }  /* 0073fe09 JNE 0x73fe15 */
    s3_instruction(c, 0x0073fe0bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073fe0b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe10u, 5u, 0x31ffcfe8ull, 0x0ull);
    {   /* 0073fe10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fe15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fe15u);
L_0073fe15: ;
    s3_instruction(c, 0x0073fe15u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073fe15 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073fe18u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073fe18 MOV EDI,ESP */
    s3_instruction(c, 0x0073fe1au, 6u, 0x1249b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x124u));  /* 0073fe1a MOV EBX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x0073fe20u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 0073fe20 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fe23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe23 MOVSD */
    s3_instruction(c, 0x0073fe24u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe24 MOVSD */
    s3_instruction(c, 0x0073fe25u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073fe25 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073fe27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe27 MOVSD */
    s3_instruction(c, 0x0073fe28u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe28 MOVSD */
    s3_instruction(c, 0x0073fe29u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0073fe29 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0073fe2cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0073fe2c MOV EDI,ESP */
    s3_instruction(c, 0x0073fe2eu, 3u, 0x94758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff94u);  /* 0073fe2e LEA ESI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fe31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe31 MOVSD */
    s3_instruction(c, 0x0073fe32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe32 MOVSD */
    s3_instruction(c, 0x0073fe33u, 5u, 0x12668ull, 0x0ull);
    {   /* 0073fe33 PUSH 0x126 */
        uint32_t v_ = 0x126u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe38 MOVSD */
    s3_instruction(c, 0x0073fe39u, 2u, 0x146aull, 0x0ull);
    {   /* 0073fe39 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe3bu, 1u, 0x53ull, 0x0ull);
    {   /* 0073fe3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe3cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0073fe3c MOVSD */
    s3_instruction(c, 0x0073fe3du, 6u, 0x9090ffull, 0x0ull);
    {   /* 0073fe3d CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x73fe43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fe43u);
    s3_instruction(c, 0x0073fe43u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fe43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fe45u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fe53; }  /* 0073fe45 JGE 0x73fe53 */
    s3_instruction(c, 0x0073fe47u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0073fe47 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe4cu, 1u, 0x53ull, 0x0ull);
    {   /* 0073fe4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe4du, 1u, 0x50ull, 0x0ull);
    {   /* 0073fe4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe4eu, 5u, 0x31ff9fe8ull, 0x0ull);
    {   /* 0073fe4e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fe53u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0073fe53u);
L_0073fe53: ;
    s3_instruction(c, 0x0073fe53u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0073fe53 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0073fe56u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fe56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe57u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0073fe57 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0073fe5bu, 5u, 0xffcc2abde8ull, 0x0ull);
    {   /* 0073fe5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fe60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fe60u);
    s3_instruction(c, 0x0073fe60u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fe60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fe62u, 1u, 0x59ull, 0x0ull);
    {   /* 0073fe62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fe63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fe6b; }  /* 0073fe63 JGE 0x73fe6b */
    s3_instruction(c, 0x0073fe65u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fe65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe66u, 5u, 0x31ff79e8ull, 0x0ull);
    {   /* 0073fe66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fe6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fe6bu);
L_0073fe6b: ;
    s3_instruction(c, 0x0073fe6bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0073fe6b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0073fe6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0073fe6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe6fu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0073fe6f MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0073fe73u, 5u, 0xffcc2aa5e8ull, 0x0ull);
    {   /* 0073fe73 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x73fe78u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0073fe78u);
    s3_instruction(c, 0x0073fe78u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fe78 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fe7au, 1u, 0x59ull, 0x0ull);
    {   /* 0073fe7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073fe7bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073fe83; }  /* 0073fe7b JGE 0x73fe83 */
    s3_instruction(c, 0x0073fe7du, 1u, 0x50ull, 0x0ull);
    {   /* 0073fe7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe7eu, 5u, 0x31ff61e8ull, 0x0ull);
    {   /* 0073fe7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73fe83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073fe83u);
L_0073fe83: ;
    s3_instruction(c, 0x0073fe83u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0073fe83 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073fe86u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073fe86 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fe8au, 2u, 0xc085ull, 0x0ull);
    {   /* 0073fe8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073fe8cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073fe94; }  /* 0073fe8c JE 0x73fe94 */
    s3_instruction(c, 0x0073fe8eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073fe8e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073fe90u, 1u, 0x50ull, 0x0ull);
    {   /* 0073fe90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073fe91u, 3u, 0x851ffull, 0x0ull);
    {   /* 0073fe91 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x73fe94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073fe94u);
L_0073fe94: ;
    s3_instruction(c, 0x0073fe94u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073fe94 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073fe97u, 6u, 0xffffff78a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff78u);  /* 0073fe97 LEA ESP,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0073fe9du, 1u, 0x5full, 0x0ull);
    {   /* 0073fe9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073fe9eu, 1u, 0x5eull, 0x0ull);
    {   /* 0073fe9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073fe9fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073fe9f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073fea6u, 1u, 0x5bull, 0x0ull);
    {   /* 0073fea6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073fea7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073fea7 LEAVE */
    s3_instruction(c, 0x0073fea8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073fea8 RET */
}
