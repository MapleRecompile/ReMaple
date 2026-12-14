#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0099303f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099303fu, 5u, 0xae229cb8ull, 0x0ull);
    c->r[0] = 0xae229cu;  /* 0099303f MOV EAX,0xae229c */
    s3_instruction(c, 0x00993044u, 5u, 0xcdb4fe8ull, 0x0ull);
    {   /* 00993044 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x993049u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00993049u);
    s3_instruction(c, 0x00993049u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00993049 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099304cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0099304c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993050u, 6u, 0x988189ull, 0x0ull);
    wr32((c->r[1] + 0x98u), (uint32_t)(c->r[0]));  /* 00993050 MOV dword ptr [ECX + 0x98],EAX */
    s3_instruction(c, 0x00993056u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00993056 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00993059u, 1u, 0x50ull, 0x0ull);
    {   /* 00993059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099305au, 6u, 0x9cc181ull, 0x0ull);
    {   /* 0099305a ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00993060u, 5u, 0xffa85164e8ull, 0x0ull);
    {   /* 00993060 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x993065u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00993065u);
    s3_instruction(c, 0x00993065u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00993065 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993069u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00993069 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0099306cu, 5u, 0xffa7326ee8ull, 0x0ull);
    {   /* 0099306c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x993071u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00993071u);
    s3_instruction(c, 0x00993071u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00993071 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00993074u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00993074 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099307bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099307b LEAVE */
    s3_instruction(c, 0x0099307cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0099307c RET 0x8 */
}
void fn_00993a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993a30u, 5u, 0xae24f0b8ull, 0x0ull);
    c->r[0] = 0xae24f0u;  /* 00993a30 MOV EAX,0xae24f0 */
    s3_instruction(c, 0x00993a35u, 5u, 0xcd15ee8ull, 0x0ull);
    {   /* 00993a35 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x993a3au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00993a3au);
    s3_instruction(c, 0x00993a3au, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00993a3a SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x00993a3du, 1u, 0x53ull, 0x0ull);
    {   /* 00993a3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a3eu, 1u, 0x56ull, 0x0ull);
    {   /* 00993a3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a3fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00993a3f MOV EBX,ECX */
    s3_instruction(c, 0x00993a41u, 1u, 0x57ull, 0x0ull);
    {   /* 00993a41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a42u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993a42 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993a45u, 5u, 0xffad6885e8ull, 0x0ull);
    {   /* 00993a45 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x993a4au);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x00993a4au);
    s3_instruction(c, 0x00993a4au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00993a4a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993a4eu, 4u, 0xb46583ull, 0x0ull);
    {   /* 00993a4e AND dword ptr [EBP + -0x4c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993a52u, 2u, 0xff6aull, 0x0ull);
    {   /* 00993a52 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a54u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00993a54 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a59u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00993a59 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00993a5cu, 5u, 0xffa80bb6e8ull, 0x0ull);
    {   /* 00993a5c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x993a61u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00993a61u);
    s3_instruction(c, 0x00993a61u, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00993a61 MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00993a66u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993a66 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993a68 MOV ECX,ESI */
    s3_instruction(c, 0x00993a6au, 5u, 0xffa6f5f6e8ull, 0x0ull);
    {   /* 00993a6a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993a6fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993a6fu);
    TAIL_FN(00993a6f); return;
}
void fn_00993a6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993a6fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993a6f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993a72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993a72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993a74u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00993a74 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00993a78u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993a83; }  /* 00993a78 JE 0x993a83 */
    s3_instruction(c, 0x00993a7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993a7a MOV ECX,EAX */
    s3_instruction(c, 0x00993a7cu, 5u, 0xffad68e6e8ull, 0x0ull);
    {   /* 00993a7c CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993a81u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993a81u);
    s3_instruction(c, 0x00993a81u, 2u, 0x2ebull, 0x0ull);
    goto L_00993a85;  /* 00993a81 JMP 0x993a85 */
L_00993a83: ;
    s3_instruction(c, 0x00993a83u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993a83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993a85: ;
    s3_instruction(c, 0x00993a85u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993a85 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993a89u, 1u, 0x50ull, 0x0ull);
    {   /* 00993a89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a8au, 6u, 0x848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x84u);  /* 00993a8a LEA ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00993a90u, 5u, 0xffadff25e8ull, 0x0ull);
    {   /* 00993a90 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993a95u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993a95u);
    s3_instruction(c, 0x00993a95u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993a95 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993a98u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993a98 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993a9au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993a9a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993a9du, 1u, 0x51ull, 0x0ull);
    {   /* 00993a9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a9eu, 2u, 0x216aull, 0x0ull);
    {   /* 00993a9e PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993aa0u, 5u, 0x80bfull, 0x0ull);
    c->r[7] = 0x80u;  /* 00993aa0 MOV EDI,0x80 */
    s3_instruction(c, 0x00993aa5u, 1u, 0x57ull, 0x0ull);
    {   /* 00993aa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993aa6u, 5u, 0x3e968ull, 0x0ull);
    {   /* 00993aa6 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993aabu, 1u, 0x53ull, 0x0ull);
    {   /* 00993aab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993aacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993aac MOV ECX,EAX */
    s3_instruction(c, 0x00993aaeu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993aae CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993ab1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993ab1u);
    s3_instruction(c, 0x00993ab1u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993ab1 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ab3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993ab3 MOV ECX,ESI */
    s3_instruction(c, 0x00993ab5u, 5u, 0xffa6f5abe8ull, 0x0ull);
    {   /* 00993ab5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993abau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993abau);
    s3_instruction(c, 0x00993abau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993aba MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993abdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00993abd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993abfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00993abf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00993ac3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993ace; }  /* 00993ac3 JE 0x993ace */
    s3_instruction(c, 0x00993ac5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993ac5 MOV ECX,EAX */
    s3_instruction(c, 0x00993ac7u, 5u, 0xffad689be8ull, 0x0ull);
    {   /* 00993ac7 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993accu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993accu);
    s3_instruction(c, 0x00993accu, 2u, 0x2ebull, 0x0ull);
    goto L_00993ad0;  /* 00993acc JMP 0x993ad0 */
L_00993ace: ;
    s3_instruction(c, 0x00993aceu, 2u, 0xc033ull, 0x0ull);
    {   /* 00993ace XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993ad0: ;
    s3_instruction(c, 0x00993ad0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993ad0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00993ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ad5u, 6u, 0x8c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8cu);  /* 00993ad5 LEA ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x00993adbu, 5u, 0xffadfedae8ull, 0x0ull);
    {   /* 00993adb CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993ae0u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993ae0u);
    s3_instruction(c, 0x00993ae0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993ae0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993ae3u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993ae3 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993ae5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993ae5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993ae8u, 1u, 0x51ull, 0x0ull);
    {   /* 00993ae8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ae9u, 2u, 0x336aull, 0x0ull);
    {   /* 00993ae9 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993aebu, 1u, 0x57ull, 0x0ull);
    {   /* 00993aeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993aecu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00993aec PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993af1u, 1u, 0x53ull, 0x0ull);
    {   /* 00993af1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993af2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993af2 MOV ECX,EAX */
    s3_instruction(c, 0x00993af4u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993af4 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993af7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993af7u);
    s3_instruction(c, 0x00993af7u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993af7 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993af9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993af9 MOV ECX,ESI */
    s3_instruction(c, 0x00993afbu, 5u, 0xffa6f565e8ull, 0x0ull);
    {   /* 00993afb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993b00u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993b00u);
    s3_instruction(c, 0x00993b00u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993b00 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993b03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993b03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993b05u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00993b05 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00993b09u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993b14; }  /* 00993b09 JE 0x993b14 */
    s3_instruction(c, 0x00993b0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993b0b MOV ECX,EAX */
    s3_instruction(c, 0x00993b0du, 5u, 0xffad6855e8ull, 0x0ull);
    {   /* 00993b0d CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993b12u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993b12u);
    s3_instruction(c, 0x00993b12u, 2u, 0x2ebull, 0x0ull);
    goto L_00993b16;  /* 00993b12 JMP 0x993b16 */
L_00993b14: ;
    s3_instruction(c, 0x00993b14u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993b14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993b16: ;
    s3_instruction(c, 0x00993b16u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993b16 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993b1au, 1u, 0x50ull, 0x0ull);
    {   /* 00993b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b1bu, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 00993b1b LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00993b21u, 5u, 0xffadfe94e8ull, 0x0ull);
    {   /* 00993b21 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993b26u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993b26u);
    s3_instruction(c, 0x00993b26u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993b26 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993b29u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993b29 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993b2bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993b2b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993b2eu, 1u, 0x51ull, 0x0ull);
    {   /* 00993b2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00993b2f); return;
}
void fn_00993b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993b2fu, 2u, 0x456aull, 0x0ull);
    {   /* 00993b2f PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b31u, 1u, 0x57ull, 0x0ull);
    {   /* 00993b31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b32u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00993b32 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b37u, 1u, 0x53ull, 0x0ull);
    {   /* 00993b37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b38u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993b38 MOV ECX,EAX */
    s3_instruction(c, 0x00993b3au, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993b3a CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993b3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993b3du);
    s3_instruction(c, 0x00993b3du, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993b3d PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b3fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993b3f MOV ECX,ESI */
    s3_instruction(c, 0x00993b41u, 5u, 0xffa6f51fe8ull, 0x0ull);
    {   /* 00993b41 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993b46u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993b46u);
    s3_instruction(c, 0x00993b46u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993b46 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993b49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993b49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993b4bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00993b4b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00993b4fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993b5a; }  /* 00993b4f JE 0x993b5a */
    s3_instruction(c, 0x00993b51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993b51 MOV ECX,EAX */
    s3_instruction(c, 0x00993b53u, 5u, 0xffad680fe8ull, 0x0ull);
    {   /* 00993b53 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993b58u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993b58u);
    s3_instruction(c, 0x00993b58u, 2u, 0x2ebull, 0x0ull);
    goto L_00993b5c;  /* 00993b58 JMP 0x993b5c */
L_00993b5a: ;
    s3_instruction(c, 0x00993b5au, 2u, 0xc033ull, 0x0ull);
    {   /* 00993b5a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993b5c: ;
    s3_instruction(c, 0x00993b5cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993b5c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993b60u, 1u, 0x50ull, 0x0ull);
    {   /* 00993b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b61u, 6u, 0x9c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x9cu);  /* 00993b61 LEA ECX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x00993b67u, 5u, 0xffadfe4ee8ull, 0x0ull);
    {   /* 00993b67 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993b6cu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993b6cu);
    s3_instruction(c, 0x00993b6cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993b6c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993b6fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993b6f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993b71u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993b71 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993b74u, 1u, 0x51ull, 0x0ull);
    {   /* 00993b74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b75u, 2u, 0x576aull, 0x0ull);
    {   /* 00993b75 PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b77u, 1u, 0x57ull, 0x0ull);
    {   /* 00993b77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b78u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 00993b78 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b7du, 1u, 0x53ull, 0x0ull);
    {   /* 00993b7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993b7e MOV ECX,EAX */
    s3_instruction(c, 0x00993b80u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993b80 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993b83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993b83u);
    s3_instruction(c, 0x00993b83u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993b83 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993b85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993b85 MOV ECX,ESI */
    s3_instruction(c, 0x00993b87u, 5u, 0xffa6f4d9e8ull, 0x0ull);
    {   /* 00993b87 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993b8cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993b8cu);
    s3_instruction(c, 0x00993b8cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993b8c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993b8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00993b8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993b91u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00993b91 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00993b95u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993ba0; }  /* 00993b95 JE 0x993ba0 */
    s3_instruction(c, 0x00993b97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993b97 MOV ECX,EAX */
    s3_instruction(c, 0x00993b99u, 5u, 0xffad67c9e8ull, 0x0ull);
    {   /* 00993b99 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993b9eu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993b9eu);
    s3_instruction(c, 0x00993b9eu, 2u, 0x2ebull, 0x0ull);
    goto L_00993ba2;  /* 00993b9e JMP 0x993ba2 */
L_00993ba0: ;
    s3_instruction(c, 0x00993ba0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993ba0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993ba2: ;
    s3_instruction(c, 0x00993ba2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993ba2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993ba6u, 1u, 0x50ull, 0x0ull);
    {   /* 00993ba6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ba7u, 6u, 0xa48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa4u);  /* 00993ba7 LEA ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x00993badu, 5u, 0xffadfe08e8ull, 0x0ull);
    {   /* 00993bad CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993bb2u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993bb2u);
    s3_instruction(c, 0x00993bb2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993bb2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993bb5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993bb5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993bb7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993bb7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993bbau, 1u, 0x51ull, 0x0ull);
    {   /* 00993bba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993bbbu, 2u, 0x696aull, 0x0ull);
    {   /* 00993bbb PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993bbdu, 1u, 0x57ull, 0x0ull);
    {   /* 00993bbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993bbeu, 5u, 0x3ed68ull, 0x0ull);
    {   /* 00993bbe PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993bc3u, 1u, 0x53ull, 0x0ull);
    {   /* 00993bc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993bc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993bc4 MOV ECX,EAX */
    s3_instruction(c, 0x00993bc6u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993bc6 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993bc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993bc9u);
    s3_instruction(c, 0x00993bc9u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993bc9 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993bcbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993bcb MOV ECX,ESI */
    s3_instruction(c, 0x00993bcdu, 5u, 0xffa6f493e8ull, 0x0ull);
    {   /* 00993bcd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993bd2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993bd2u);
    s3_instruction(c, 0x00993bd2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993bd2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993bd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993bd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993bd7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00993bd7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00993bdbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993be6; }  /* 00993bdb JE 0x993be6 */
    s3_instruction(c, 0x00993bddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993bdd MOV ECX,EAX */
    s3_instruction(c, 0x00993bdfu, 5u, 0xffad6783e8ull, 0x0ull);
    {   /* 00993bdf CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993be4u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993be4u);
    s3_instruction(c, 0x00993be4u, 2u, 0x2ebull, 0x0ull);
    goto L_00993be8;  /* 00993be4 JMP 0x993be8 */
L_00993be6: ;
    s3_instruction(c, 0x00993be6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993be6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993be8: ;
    s3_instruction(c, 0x00993be8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993be8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993becu, 1u, 0x50ull, 0x0ull);
    {   /* 00993bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00993bed); return;
}
void fn_00993bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993bedu, 6u, 0xac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xacu);  /* 00993bed LEA ECX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x00993bf3u, 5u, 0xffadfdc2e8ull, 0x0ull);
    {   /* 00993bf3 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993bf8u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993bf8u);
    s3_instruction(c, 0x00993bf8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993bf8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993bfbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993bfb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993bfdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993bfd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993c00u, 1u, 0x51ull, 0x0ull);
    {   /* 00993c00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c01u, 2u, 0x7b6aull, 0x0ull);
    {   /* 00993c01 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c03u, 1u, 0x57ull, 0x0ull);
    {   /* 00993c03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c04u, 5u, 0x3ee68ull, 0x0ull);
    {   /* 00993c04 PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c09u, 1u, 0x53ull, 0x0ull);
    {   /* 00993c09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993c0a MOV ECX,EAX */
    s3_instruction(c, 0x00993c0cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993c0c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993c0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993c0fu);
    s3_instruction(c, 0x00993c0fu, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993c0f PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993c11 MOV ECX,ESI */
    s3_instruction(c, 0x00993c13u, 5u, 0xffa6f44de8ull, 0x0ull);
    {   /* 00993c13 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993c18u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993c18u);
    s3_instruction(c, 0x00993c18u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993c18 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993c1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00993c1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993c1du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00993c1d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00993c21u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993c2c; }  /* 00993c21 JE 0x993c2c */
    s3_instruction(c, 0x00993c23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993c23 MOV ECX,EAX */
    s3_instruction(c, 0x00993c25u, 5u, 0xffad673de8ull, 0x0ull);
    {   /* 00993c25 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993c2au);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993c2au);
    s3_instruction(c, 0x00993c2au, 2u, 0x2ebull, 0x0ull);
    goto L_00993c2e;  /* 00993c2a JMP 0x993c2e */
L_00993c2c: ;
    s3_instruction(c, 0x00993c2cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00993c2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993c2e: ;
    s3_instruction(c, 0x00993c2eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993c2e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993c32u, 1u, 0x50ull, 0x0ull);
    {   /* 00993c32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c33u, 6u, 0xb48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb4u);  /* 00993c33 LEA ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x00993c39u, 5u, 0xffadfd7ce8ull, 0x0ull);
    {   /* 00993c39 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993c3eu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993c3eu);
    s3_instruction(c, 0x00993c3eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993c3e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993c41u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993c41 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993c43u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993c43 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993c46u, 1u, 0x51ull, 0x0ull);
    {   /* 00993c46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c47u, 5u, 0x8d68ull, 0x0ull);
    {   /* 00993c47 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c4cu, 1u, 0x57ull, 0x0ull);
    {   /* 00993c4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c4du, 5u, 0x3ef68ull, 0x0ull);
    {   /* 00993c4d PUSH 0x3ef */
        uint32_t v_ = 0x3efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c52u, 1u, 0x53ull, 0x0ull);
    {   /* 00993c52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993c53 MOV ECX,EAX */
    s3_instruction(c, 0x00993c55u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993c55 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993c58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993c58u);
    s3_instruction(c, 0x00993c58u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993c58 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993c5a MOV ECX,ESI */
    s3_instruction(c, 0x00993c5cu, 5u, 0xffa6f404e8ull, 0x0ull);
    {   /* 00993c5c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993c61u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993c61u);
    s3_instruction(c, 0x00993c61u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993c61 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993c64u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993c64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993c66u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00993c66 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00993c6au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993c75; }  /* 00993c6a JE 0x993c75 */
    s3_instruction(c, 0x00993c6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993c6c MOV ECX,EAX */
    s3_instruction(c, 0x00993c6eu, 5u, 0xffad66f4e8ull, 0x0ull);
    {   /* 00993c6e CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993c73u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993c73u);
    s3_instruction(c, 0x00993c73u, 2u, 0x2ebull, 0x0ull);
    goto L_00993c77;  /* 00993c73 JMP 0x993c77 */
L_00993c75: ;
    s3_instruction(c, 0x00993c75u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993c75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993c77: ;
    s3_instruction(c, 0x00993c77u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993c77 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00993c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c7cu, 6u, 0xc48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc4u);  /* 00993c7c LEA ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x00993c82u, 5u, 0xffadfd33e8ull, 0x0ull);
    {   /* 00993c82 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993c87u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993c87u);
    s3_instruction(c, 0x00993c87u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993c87 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993c8au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993c8a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993c8cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993c8c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993c8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00993c8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c90u, 5u, 0x9f68ull, 0x0ull);
    {   /* 00993c90 PUSH 0x9f */
        uint32_t v_ = 0x9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c95u, 1u, 0x57ull, 0x0ull);
    {   /* 00993c95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c96u, 5u, 0x3f168ull, 0x0ull);
    {   /* 00993c96 PUSH 0x3f1 */
        uint32_t v_ = 0x3f1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00993c9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993c9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993c9c MOV ECX,EAX */
    s3_instruction(c, 0x00993c9eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993c9e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993ca1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993ca1u);
    s3_instruction(c, 0x00993ca1u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993ca1 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ca3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993ca3 MOV ECX,ESI */
    s3_instruction(c, 0x00993ca5u, 5u, 0xffa6f3bbe8ull, 0x0ull);
    {   /* 00993ca5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993caau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993caau);
    s3_instruction(c, 0x00993caau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993caa MOV dword ptr [EBP + -0x10],EAX */
    TAIL_FN(00993cad); return;
}
void fn_00993cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993cadu, 2u, 0xc085ull, 0x0ull);
    {   /* 00993cad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993cafu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00993caf MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00993cb3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993cbe; }  /* 00993cb3 JE 0x993cbe */
    s3_instruction(c, 0x00993cb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993cb5 MOV ECX,EAX */
    s3_instruction(c, 0x00993cb7u, 5u, 0xffad66abe8ull, 0x0ull);
    {   /* 00993cb7 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993cbcu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993cbcu);
    s3_instruction(c, 0x00993cbcu, 2u, 0x2ebull, 0x0ull);
    goto L_00993cc0;  /* 00993cbc JMP 0x993cc0 */
L_00993cbe: ;
    s3_instruction(c, 0x00993cbeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00993cbe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993cc0: ;
    s3_instruction(c, 0x00993cc0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993cc0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993cc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00993cc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993cc5u, 6u, 0xbc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xbcu);  /* 00993cc5 LEA ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x00993ccbu, 5u, 0xffadfceae8ull, 0x0ull);
    {   /* 00993ccb CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993cd0u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993cd0u);
    s3_instruction(c, 0x00993cd0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993cd0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993cd3u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993cd3 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993cd5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993cd5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993cd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00993cd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993cd9u, 5u, 0xb168ull, 0x0ull);
    {   /* 00993cd9 PUSH 0xb1 */
        uint32_t v_ = 0xb1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993cdeu, 1u, 0x57ull, 0x0ull);
    {   /* 00993cde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993cdfu, 5u, 0x3f068ull, 0x0ull);
    {   /* 00993cdf PUSH 0x3f0 */
        uint32_t v_ = 0x3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ce4u, 1u, 0x53ull, 0x0ull);
    {   /* 00993ce4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ce5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993ce5 MOV ECX,EAX */
    s3_instruction(c, 0x00993ce7u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993ce7 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993ceau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993ceau);
    s3_instruction(c, 0x00993ceau, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993cea PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993cecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993cec MOV ECX,ESI */
    s3_instruction(c, 0x00993ceeu, 5u, 0xffa6f372e8ull, 0x0ull);
    {   /* 00993cee CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993cf3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993cf3u);
    s3_instruction(c, 0x00993cf3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993cf3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993cf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993cf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993cf8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00993cf8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00993cfcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993d07; }  /* 00993cfc JE 0x993d07 */
    s3_instruction(c, 0x00993cfeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993cfe MOV ECX,EAX */
    s3_instruction(c, 0x00993d00u, 5u, 0xffad6662e8ull, 0x0ull);
    {   /* 00993d00 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993d05u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993d05u);
    s3_instruction(c, 0x00993d05u, 2u, 0x2ebull, 0x0ull);
    goto L_00993d09;  /* 00993d05 JMP 0x993d09 */
L_00993d07: ;
    s3_instruction(c, 0x00993d07u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993d07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993d09: ;
    s3_instruction(c, 0x00993d09u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993d09 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993d0du, 1u, 0x50ull, 0x0ull);
    {   /* 00993d0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d0eu, 6u, 0xd48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xd4u);  /* 00993d0e LEA ECX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x00993d14u, 5u, 0xffadfca1e8ull, 0x0ull);
    {   /* 00993d14 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993d19u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993d19u);
    s3_instruction(c, 0x00993d19u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993d19 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993d1cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993d1c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993d1eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993d1e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993d21u, 1u, 0x51ull, 0x0ull);
    {   /* 00993d21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d22u, 5u, 0xc368ull, 0x0ull);
    {   /* 00993d22 PUSH 0xc3 */
        uint32_t v_ = 0xc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d27u, 1u, 0x57ull, 0x0ull);
    {   /* 00993d27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d28u, 5u, 0x3f368ull, 0x0ull);
    {   /* 00993d28 PUSH 0x3f3 */
        uint32_t v_ = 0x3f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d2du, 1u, 0x53ull, 0x0ull);
    {   /* 00993d2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993d2e MOV ECX,EAX */
    s3_instruction(c, 0x00993d30u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993d30 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993d33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993d33u);
    s3_instruction(c, 0x00993d33u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993d33 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d35u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993d35 MOV ECX,ESI */
    s3_instruction(c, 0x00993d37u, 5u, 0xffa6f329e8ull, 0x0ull);
    {   /* 00993d37 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993d3cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993d3cu);
    s3_instruction(c, 0x00993d3cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993d3c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993d3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00993d3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993d41u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00993d41 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00993d45u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993d50; }  /* 00993d45 JE 0x993d50 */
    s3_instruction(c, 0x00993d47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993d47 MOV ECX,EAX */
    s3_instruction(c, 0x00993d49u, 5u, 0xffad6619e8ull, 0x0ull);
    {   /* 00993d49 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993d4eu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993d4eu);
    s3_instruction(c, 0x00993d4eu, 2u, 0x2ebull, 0x0ull);
    goto L_00993d52;  /* 00993d4e JMP 0x993d52 */
L_00993d50: ;
    s3_instruction(c, 0x00993d50u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993d50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993d52: ;
    s3_instruction(c, 0x00993d52u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993d52 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993d56u, 1u, 0x50ull, 0x0ull);
    {   /* 00993d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d57u, 6u, 0xcc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xccu);  /* 00993d57 LEA ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x00993d5du, 5u, 0xffadfc58e8ull, 0x0ull);
    {   /* 00993d5d CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993d62u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993d62u);
    s3_instruction(c, 0x00993d62u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993d62 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993d65u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993d65 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993d67u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993d67 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993d6au, 1u, 0x51ull, 0x0ull);
    {   /* 00993d6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00993d6b); return;
}
void fn_00993d6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993d6bu, 5u, 0xd568ull, 0x0ull);
    {   /* 00993d6b PUSH 0xd5 */
        uint32_t v_ = 0xd5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d70u, 1u, 0x57ull, 0x0ull);
    {   /* 00993d70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d71u, 5u, 0x3f268ull, 0x0ull);
    {   /* 00993d71 PUSH 0x3f2 */
        uint32_t v_ = 0x3f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d76u, 1u, 0x53ull, 0x0ull);
    {   /* 00993d76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993d77 MOV ECX,EAX */
    s3_instruction(c, 0x00993d79u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993d79 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993d7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993d7cu);
    s3_instruction(c, 0x00993d7cu, 2u, 0x6c6aull, 0x0ull);
    {   /* 00993d7c PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993d7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993d7e MOV ECX,ESI */
    s3_instruction(c, 0x00993d80u, 5u, 0xffa6f2e0e8ull, 0x0ull);
    {   /* 00993d80 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993d85u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993d85u);
    s3_instruction(c, 0x00993d85u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993d85 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993d88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993d88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993d8au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00993d8a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00993d8eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993d99; }  /* 00993d8e JE 0x993d99 */
    s3_instruction(c, 0x00993d90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993d90 MOV ECX,EAX */
    s3_instruction(c, 0x00993d92u, 5u, 0xffad65d0e8ull, 0x0ull);
    {   /* 00993d92 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x993d97u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00993d97u);
    s3_instruction(c, 0x00993d97u, 2u, 0x2ebull, 0x0ull);
    goto L_00993d9b;  /* 00993d97 JMP 0x993d9b */
L_00993d99: ;
    s3_instruction(c, 0x00993d99u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993d99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993d9b: ;
    s3_instruction(c, 0x00993d9bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993d9b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993d9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00993d9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993da0u, 6u, 0xdc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xdcu);  /* 00993da0 LEA ECX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x00993da6u, 5u, 0xffadfc0fe8ull, 0x0ull);
    {   /* 00993da6 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x993dabu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00993dabu);
    s3_instruction(c, 0x00993dabu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00993dab MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00993daeu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00993dae MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00993db0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993db0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993db3u, 1u, 0x51ull, 0x0ull);
    {   /* 00993db3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993db4u, 5u, 0xe768ull, 0x0ull);
    {   /* 00993db4 PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993db9u, 1u, 0x57ull, 0x0ull);
    {   /* 00993db9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993dbau, 5u, 0x3f468ull, 0x0ull);
    {   /* 00993dba PUSH 0x3f4 */
        uint32_t v_ = 0x3f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993dbfu, 1u, 0x53ull, 0x0ull);
    {   /* 00993dbf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993dc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993dc0 MOV ECX,EAX */
    s3_instruction(c, 0x00993dc2u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00993dc2 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993dc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993dc5u);
    s3_instruction(c, 0x00993dc5u, 2u, 0xff33ull, 0x0ull);
    {   /* 00993dc5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993dc7u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00993dc7 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00993dcau, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00993dca MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00993dd1u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00993dd1 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00993dd4u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00993dd4 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00993dd7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00993dd7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00993ddau, 5u, 0x4e968ull, 0x0ull);
    {   /* 00993dda PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ddfu, 1u, 0x50ull, 0x0ull);
    {   /* 00993ddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993de0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00993de0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00993de4u, 5u, 0xffe0aa1ce8ull, 0x0ull);
    {   /* 00993de4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x993de9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00993de9u);
    s3_instruction(c, 0x00993de9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993de9 MOV ECX,EAX */
    s3_instruction(c, 0x00993debu, 5u, 0xffa72486e8ull, 0x0ull);
    {   /* 00993deb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x993df0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00993df0u);
    s3_instruction(c, 0x00993df0u, 1u, 0x50ull, 0x0ull);
    {   /* 00993df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993df1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00993df1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00993df4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00993df4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00993df8u, 5u, 0xffa89196e8ull, 0x0ull);
    {   /* 00993df8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x993dfdu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00993dfdu);
    s3_instruction(c, 0x00993dfdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00993dfd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00993e00u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00993e00 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00993e04u, 5u, 0xffa6e855e8ull, 0x0ull);
    {   /* 00993e04 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x993e09u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00993e09u);
    s3_instruction(c, 0x00993e09u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00993e09 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e0eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993e0e MOV ECX,ESI */
    s3_instruction(c, 0x00993e10u, 5u, 0xffa6f250e8ull, 0x0ull);
    {   /* 00993e10 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993e15u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993e15u);
    s3_instruction(c, 0x00993e15u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00993e15 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00993e18u, 2u, 0xc73bull, 0x0ull);
    {   /* 00993e18 CMP EAX,EDI */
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
    s3_instruction(c, 0x00993e1au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00993e1a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00993e1eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993e29; }  /* 00993e1e JE 0x993e29 */
    s3_instruction(c, 0x00993e20u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993e20 MOV ECX,EAX */
    s3_instruction(c, 0x00993e22u, 5u, 0xffa91abde8ull, 0x0ull);
    {   /* 00993e22 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993e27u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00993e27u);
    s3_instruction(c, 0x00993e27u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00993e2b); return;  /* 00993e27 JMP 0x993e2b */
L_00993e29: ;
    s3_instruction(c, 0x00993e29u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993e29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00993e2b); return;
}
void fn_00993e2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00993e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e2cu, 6u, 0xe48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe4u);  /* 00993e2c LEA ECX,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x00993e32u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00993e32 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00993e36u, 5u, 0xffa946c4e8ull, 0x0ull);
    {   /* 00993e36 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x993e3bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00993e3bu);
    s3_instruction(c, 0x00993e3bu, 6u, 0xe88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe8u));  /* 00993e3b MOV ECX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x00993e41u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00993e41 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00993e43u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00993e43 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00993e46u, 1u, 0x52ull, 0x0ull);
    {   /* 00993e46 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e47u, 1u, 0x57ull, 0x0ull);
    {   /* 00993e47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e48u, 5u, 0x106bfull, 0x0ull);
    c->r[7] = 0x106u;  /* 00993e48 MOV EDI,0x106 */
    s3_instruction(c, 0x00993e4du, 1u, 0x57ull, 0x0ull);
    {   /* 00993e4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e4eu, 2u, 0x226aull, 0x0ull);
    {   /* 00993e4e PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e50u, 2u, 0x16aull, 0x0ull);
    {   /* 00993e50 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e52u, 1u, 0x53ull, 0x0ull);
    {   /* 00993e52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e53u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00993e53 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993e56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993e56u);
    s3_instruction(c, 0x00993e56u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00993e56 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00993e59u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 00993e59 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00993e5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e5fu, 5u, 0xffe0a9a1e8ull, 0x0ull);
    {   /* 00993e5f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x993e64u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00993e64u);
    s3_instruction(c, 0x00993e64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993e64 MOV ECX,EAX */
    s3_instruction(c, 0x00993e66u, 5u, 0xffa7240be8ull, 0x0ull);
    {   /* 00993e66 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x993e6bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00993e6bu);
    s3_instruction(c, 0x00993e6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00993e6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00993e6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00993e6fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00993e6f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00993e73u, 5u, 0xffa8911be8ull, 0x0ull);
    {   /* 00993e73 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x993e78u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00993e78u);
    s3_instruction(c, 0x00993e78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00993e78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00993e7bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00993e7b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00993e7fu, 5u, 0xffa6e7dae8ull, 0x0ull);
    {   /* 00993e7f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x993e84u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00993e84u);
    s3_instruction(c, 0x00993e84u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00993e84 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993e89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993e89 MOV ECX,ESI */
    s3_instruction(c, 0x00993e8bu, 5u, 0xffa6f1d5e8ull, 0x0ull);
    {   /* 00993e8b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x993e90u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00993e90u);
    s3_instruction(c, 0x00993e90u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00993e90 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00993e93u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993e93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993e95u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00993e95 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00993e99u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993ea4; }  /* 00993e99 JE 0x993ea4 */
    s3_instruction(c, 0x00993e9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993e9b MOV ECX,EAX */
    s3_instruction(c, 0x00993e9du, 5u, 0xffa91a42e8ull, 0x0ull);
    {   /* 00993e9d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993ea2u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00993ea2u);
    s3_instruction(c, 0x00993ea2u, 2u, 0x2ebull, 0x0ull);
    goto L_00993ea6;  /* 00993ea2 JMP 0x993ea6 */
L_00993ea4: ;
    s3_instruction(c, 0x00993ea4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00993ea4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00993ea6: ;
    s3_instruction(c, 0x00993ea6u, 1u, 0x50ull, 0x0ull);
    {   /* 00993ea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ea7u, 6u, 0xec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xecu);  /* 00993ea7 LEA ECX,dword ptr [EBX + 0xec] */
    s3_instruction(c, 0x00993eadu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00993ead MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00993eb1u, 5u, 0xffa94649e8ull, 0x0ull);
    {   /* 00993eb1 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x993eb6u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00993eb6u);
    s3_instruction(c, 0x00993eb6u, 6u, 0xf08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf0u));  /* 00993eb6 MOV ECX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x00993ebcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00993ebc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00993ebeu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00993ebe LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00993ec1u, 1u, 0x52ull, 0x0ull);
    {   /* 00993ec1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ec2u, 2u, 0x6aull, 0x0ull);
    {   /* 00993ec2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ec4u, 1u, 0x57ull, 0x0ull);
    {   /* 00993ec4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ec5u, 2u, 0x546aull, 0x0ull);
    {   /* 00993ec5 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ec7u, 2u, 0x26aull, 0x0ull);
    {   /* 00993ec7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ec9u, 1u, 0x53ull, 0x0ull);
    {   /* 00993ec9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ecau, 3u, 0x2050ffull, 0x0ull);
    {   /* 00993eca CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993ecdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993ecdu);
    s3_instruction(c, 0x00993ecdu, 6u, 0x80b3ffull, 0x0ull);
    {   /* 00993ecd PUSH dword ptr [EBX + 0x80] */
        uint32_t v_ = rd32((c->r[3] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ed3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00993ed3 MOV ECX,EBX */
    s3_instruction(c, 0x00993ed5u, 5u, 0x4cd0be8ull, 0x0ull);
    {   /* 00993ed5 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x993edau);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x00993edau);
    s3_instruction(c, 0x00993edau, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 00993eda MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00993edfu, 2u, 0x116aull, 0x0ull);
    {   /* 00993edf PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ee1u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00993ee1 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00993ee4u, 1u, 0x59ull, 0x0ull);
    {   /* 00993ee4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993ee5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00993ee5 MOV ESI,EAX */
    TAIL_FN(00993ee7); return;
}
void fn_00993ee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993ee7u, 6u, 0xf4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xf4u);  /* 00993ee7 LEA EDI,dword ptr [EBX + 0xf4] */
    s3_instruction(c, 0x00993eedu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00993eed MOVSD.REP */
    s3_instruction(c, 0x00993eefu, 2u, 0x116aull, 0x0ull);
    {   /* 00993eef PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ef1u, 1u, 0x59ull, 0x0ull);
    {   /* 00993ef1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993ef2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00993ef2 MOV ESI,EAX */
    s3_instruction(c, 0x00993ef4u, 6u, 0x138bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x138u);  /* 00993ef4 LEA EDI,dword ptr [EBX + 0x138] */
    s3_instruction(c, 0x00993efau, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00993efa MOVSD.REP */
    s3_instruction(c, 0x00993efcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00993efc MOV ECX,EBX */
    s3_instruction(c, 0x00993efeu, 5u, 0xfae8ull, 0x0ull);
    {   /* 00993efe CALL 0x993ffd */
        c->r[4] -= 4; wr32(c->r[4], 0x993f03u);
        CALL_FN(00993ffd);
    }
    s3_verify_return(c, 0x00993f03u);
    s3_instruction(c, 0x00993f03u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993f03 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993f07u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00993f07 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00993f0au, 5u, 0xffa6e74fe8ull, 0x0ull);
    {   /* 00993f0a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x993f0fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00993f0fu);
    s3_instruction(c, 0x00993f0fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00993f0f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993f13u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00993f13 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993f16u, 5u, 0xffad7b1de8ull, 0x0ull);
    {   /* 00993f16 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x993f1bu);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x00993f1bu);
    s3_instruction(c, 0x00993f1bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00993f1b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00993f1eu, 1u, 0x5full, 0x0ull);
    {   /* 00993f1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00993f1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00993f1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00993f20u, 1u, 0x5bull, 0x0ull);
    {   /* 00993f20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00993f21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00993f21 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00993f28u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00993f28 LEAVE */
    s3_instruction(c, 0x00993f29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00993f29 RET 0x4 */
}
void fn_00993f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993f2cu, 8u, 0xc808247c81ull, 0x0ull);
    {   /* 00993f2c CMP dword ptr [ESP + 0x8],0xc8 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993f34u, 1u, 0x56ull, 0x0ull);
    {   /* 00993f34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f35u, 1u, 0x57ull, 0x0ull);
    {   /* 00993f35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f36u, 6u, 0xbebf9c3d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf9cu);  /* 00993f36 MOV EDI,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00993f3cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00993f3c MOV ESI,ECX */
    s3_instruction(c, 0x00993f3eu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00993f53; }  /* 00993f3e JNE 0x993f53 */
    s3_instruction(c, 0x00993f40u, 5u, 0x178e8ull, 0x0ull);
    {   /* 00993f40 CALL 0x9940bd */
        c->r[4] -= 4; wr32(c->r[4], 0x993f45u);
        CALL_FN(009940bd);
    }
    s3_verify_return(c, 0x00993f45u);
    s3_instruction(c, 0x00993f45u, 6u, 0x138868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x138u);  /* 00993f45 LEA EAX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x00993f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00993f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f4cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00993f4c MOV ECX,EDI */
    s3_instruction(c, 0x00993f4eu, 5u, 0xffb0aac9e8ull, 0x0ull);
    {   /* 00993f4e CALL 0x49ea1c */
        c->r[4] -= 4; wr32(c->r[4], 0x993f53u);
        CALL_FN(0049ea1c);
    }
    s3_verify_return(c, 0x00993f53u);
L_00993f53: ;
    s3_instruction(c, 0x00993f53u, 5u, 0x6410247c83ull, 0x0ull);
    {   /* 00993f53 CMP dword ptr [ESP + 0x10],0x64 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00993f58u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00993f65; }  /* 00993f58 JNE 0x993f65 */
    s3_instruction(c, 0x00993f5au, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00993f5a PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f5eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00993f5e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00993f60u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993f60 MOV ECX,ESI */
    s3_instruction(c, 0x00993f62u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00993f62 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x993f65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993f65u);
L_00993f65: ;
    s3_instruction(c, 0x00993f65u, 1u, 0x5full, 0x0ull);
    {   /* 00993f65 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00993f66u, 1u, 0x5eull, 0x0ull);
    {   /* 00993f66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00993f67u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00993f67 RET 0xc */
}
void fn_00993f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993f6au, 1u, 0x56ull, 0x0ull);
    {   /* 00993f6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f6bu, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00993f6b MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00993f6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00993f6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f70u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00993f70 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f74u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00993f74 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f78u, 5u, 0x4c26ae8ull, 0x0ull);
    {   /* 00993f78 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x993f7du);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00993f7du);
    s3_instruction(c, 0x00993f7du, 2u, 0xc085ull, 0x0ull);
    {   /* 00993f7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993f7fu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993f95; }  /* 00993f7f JE 0x993f95 */
    s3_instruction(c, 0x00993f81u, 2u, 0xf685ull, 0x0ull);
    {   /* 00993f81 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993f83u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993f8a; }  /* 00993f83 JE 0x993f8a */
    s3_instruction(c, 0x00993f85u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00993f85 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00993f88u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00993f95; }  /* 00993f88 JNE 0x993f95 */
L_00993f8a: ;
    s3_instruction(c, 0x00993f8au, 2u, 0xc033ull, 0x0ull);
    {   /* 00993f8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993f8cu, 5u, 0x190c247c83ull, 0x0ull);
    {   /* 00993f8c CMP dword ptr [ESP + 0xc],0x19 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993f91u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00993f91 SETGE AL */
    s3_instruction(c, 0x00993f94u, 1u, 0x40ull, 0x0ull);
    {   /* 00993f94 INC EAX */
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
L_00993f95: ;
    s3_instruction(c, 0x00993f95u, 1u, 0x5eull, 0x0ull);
    {   /* 00993f95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00993f96u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00993f96 RET 0xc */
}
void fn_00993ffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993ffdu, 1u, 0x56ull, 0x0ull);
    {   /* 00993ffd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993ffeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00993ffe MOV ESI,ECX */
    s3_instruction(c, 0x00994000u, 6u, 0x138b6ffull, 0x0ull);
    {   /* 00994000 PUSH dword ptr [ESI + 0x138] */
        uint32_t v_ = rd32((c->r[6] + 0x138u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994006u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 00994006 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0099400cu, 5u, 0xffb2ddc8e8ull, 0x0ull);
    {   /* 0099400c CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994011u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994011u);
    s3_instruction(c, 0x00994011u, 6u, 0x13cb6ffull, 0x0ull);
    {   /* 00994011 PUSH dword ptr [ESI + 0x13c] */
        uint32_t v_ = rd32((c->r[6] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994017u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 00994017 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0099401du, 5u, 0xffb2ddb7e8ull, 0x0ull);
    {   /* 0099401d CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994022u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994022u);
    s3_instruction(c, 0x00994022u, 6u, 0x140b6ffull, 0x0ull);
    {   /* 00994022 PUSH dword ptr [ESI + 0x140] */
        uint32_t v_ = rd32((c->r[6] + 0x140u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994028u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 00994028 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0099402eu, 5u, 0xffb2dda6e8ull, 0x0ull);
    {   /* 0099402e CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994033u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994033u);
    s3_instruction(c, 0x00994033u, 6u, 0x144b6ffull, 0x0ull);
    {   /* 00994033 PUSH dword ptr [ESI + 0x144] */
        uint32_t v_ = rd32((c->r[6] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994039u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 00994039 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0099403fu, 5u, 0xffb2dd95e8ull, 0x0ull);
    {   /* 0099403f CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994044u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994044u);
    s3_instruction(c, 0x00994044u, 6u, 0x148b6ffull, 0x0ull);
    {   /* 00994044 PUSH dword ptr [ESI + 0x148] */
        uint32_t v_ = rd32((c->r[6] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099404au, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 0099404a MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00994050u, 5u, 0xffb2dd84e8ull, 0x0ull);
    {   /* 00994050 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994055u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994055u);
    s3_instruction(c, 0x00994055u, 6u, 0x14cb6ffull, 0x0ull);
    {   /* 00994055 PUSH dword ptr [ESI + 0x14c] */
        uint32_t v_ = rd32((c->r[6] + 0x14cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099405bu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 0099405b MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00994061u, 5u, 0xffb2dd73e8ull, 0x0ull);
    {   /* 00994061 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994066u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994066u);
    s3_instruction(c, 0x00994066u, 6u, 0x154b6ffull, 0x0ull);
    {   /* 00994066 PUSH dword ptr [ESI + 0x154] */
        uint32_t v_ = rd32((c->r[6] + 0x154u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099406cu, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 0099406c MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00994072u, 5u, 0xffb2dd62e8ull, 0x0ull);
    {   /* 00994072 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994077u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994077u);
    s3_instruction(c, 0x00994077u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 00994077 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099407du, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 0099407d MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00994083u, 5u, 0xffb2dd51e8ull, 0x0ull);
    {   /* 00994083 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994088u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994088u);
    s3_instruction(c, 0x00994088u, 6u, 0x15cb6ffull, 0x0ull);
    {   /* 00994088 PUSH dword ptr [ESI + 0x15c] */
        uint32_t v_ = rd32((c->r[6] + 0x15cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099408eu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0099408e MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00994094u, 5u, 0xffb2dd40e8ull, 0x0ull);
    {   /* 00994094 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994099u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994099u);
    s3_instruction(c, 0x00994099u, 6u, 0x160b6ffull, 0x0ull);
    {   /* 00994099 PUSH dword ptr [ESI + 0x160] */
        uint32_t v_ = rd32((c->r[6] + 0x160u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099409fu, 6u, 0xd88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd8u));  /* 0099409f MOV ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x009940a5u, 5u, 0xffb2dd2fe8ull, 0x0ull);
    {   /* 009940a5 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9940aau);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x009940aau);
    s3_instruction(c, 0x009940aau, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009940aa PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009940b0u, 6u, 0xe08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe0u));  /* 009940b0 MOV ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x009940b6u, 5u, 0xffb2dd1ee8ull, 0x0ull);
    {   /* 009940b6 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9940bbu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x009940bbu);
    s3_instruction(c, 0x009940bbu, 1u, 0x5eull, 0x0ull);
    {   /* 009940bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009940bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009940bc RET */
}
void fn_009940bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009940bdu, 6u, 0x88818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x88u));  /* 009940bd MOV EAX,dword ptr [ECX + 0x88] */
    s3_instruction(c, 0x009940c3u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 009940c3 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x009940c6u, 6u, 0x1388189ull, 0x0ull);
    wr32((c->r[1] + 0x138u), (uint32_t)(c->r[0]));  /* 009940c6 MOV dword ptr [ECX + 0x138],EAX */
    s3_instruction(c, 0x009940ccu, 6u, 0x90818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x90u));  /* 009940cc MOV EAX,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x009940d2u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 009940d2 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x009940d5u, 6u, 0x13c8189ull, 0x0ull);
    wr32((c->r[1] + 0x13cu), (uint32_t)(c->r[0]));  /* 009940d5 MOV dword ptr [ECX + 0x13c],EAX */
    s3_instruction(c, 0x009940dbu, 6u, 0x98818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x98u));  /* 009940db MOV EAX,dword ptr [ECX + 0x98] */
    s3_instruction(c, 0x009940e1u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 009940e1 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x009940e4u, 6u, 0x1408189ull, 0x0ull);
    wr32((c->r[1] + 0x140u), (uint32_t)(c->r[0]));  /* 009940e4 MOV dword ptr [ECX + 0x140],EAX */
    s3_instruction(c, 0x009940eau, 6u, 0xa0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa0u));  /* 009940ea MOV EAX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x009940f0u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 009940f0 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x009940f3u, 6u, 0x1448189ull, 0x0ull);
    wr32((c->r[1] + 0x144u), (uint32_t)(c->r[0]));  /* 009940f3 MOV dword ptr [ECX + 0x144],EAX */
    s3_instruction(c, 0x009940f9u, 6u, 0xa8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa8u));  /* 009940f9 MOV EAX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x009940ffu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 009940ff MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00994102u, 6u, 0x1488189ull, 0x0ull);
    wr32((c->r[1] + 0x148u), (uint32_t)(c->r[0]));  /* 00994102 MOV dword ptr [ECX + 0x148],EAX */
    s3_instruction(c, 0x00994108u, 6u, 0xb0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb0u));  /* 00994108 MOV EAX,dword ptr [ECX + 0xb0] */
    s3_instruction(c, 0x0099410eu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0099410e MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00994111u, 6u, 0x14c8189ull, 0x0ull);
    wr32((c->r[1] + 0x14cu), (uint32_t)(c->r[0]));  /* 00994111 MOV dword ptr [ECX + 0x14c],EAX */
    s3_instruction(c, 0x00994117u, 6u, 0xc0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc0u));  /* 00994117 MOV EAX,dword ptr [ECX + 0xc0] */
    s3_instruction(c, 0x0099411du, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0099411d MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00994120u, 6u, 0x1548189ull, 0x0ull);
    wr32((c->r[1] + 0x154u), (uint32_t)(c->r[0]));  /* 00994120 MOV dword ptr [ECX + 0x154],EAX */
    s3_instruction(c, 0x00994126u, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 00994126 MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x0099412cu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0099412c MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0099412fu, 6u, 0x1588189ull, 0x0ull);
    wr32((c->r[1] + 0x158u), (uint32_t)(c->r[0]));  /* 0099412f MOV dword ptr [ECX + 0x158],EAX */
    s3_instruction(c, 0x00994135u, 6u, 0xd0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xd0u));  /* 00994135 MOV EAX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x0099413bu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0099413b MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0099413eu, 6u, 0x15c8189ull, 0x0ull);
    wr32((c->r[1] + 0x15cu), (uint32_t)(c->r[0]));  /* 0099413e MOV dword ptr [ECX + 0x15c],EAX */
    s3_instruction(c, 0x00994144u, 6u, 0xd8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xd8u));  /* 00994144 MOV EAX,dword ptr [ECX + 0xd8] */
    s3_instruction(c, 0x0099414au, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0099414a MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0099414du, 6u, 0x1608189ull, 0x0ull);
    wr32((c->r[1] + 0x160u), (uint32_t)(c->r[0]));  /* 0099414d MOV dword ptr [ECX + 0x160],EAX */
    s3_instruction(c, 0x00994153u, 6u, 0xe0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xe0u));  /* 00994153 MOV EAX,dword ptr [ECX + 0xe0] */
    s3_instruction(c, 0x00994159u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 00994159 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0099415cu, 6u, 0x1648189ull, 0x0ull);
    wr32((c->r[1] + 0x164u), (uint32_t)(c->r[0]));  /* 0099415c MOV dword ptr [ECX + 0x164],EAX */
    s3_instruction(c, 0x00994162u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00994162 RET */
}
void fn_00994163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994163u, 5u, 0xae25edb8ull, 0x0ull);
    c->r[0] = 0xae25edu;  /* 00994163 MOV EAX,0xae25ed */
    s3_instruction(c, 0x00994168u, 5u, 0xcca2be8ull, 0x0ull);
    {   /* 00994168 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99416du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099416du);
    s3_instruction(c, 0x0099416du, 6u, 0x9cec81ull, 0x0ull);
    {   /* 0099416d SUB ESP,0x9c */
        uint32_t a_ = c->r[4], b_ = 0x9cu;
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
    s3_instruction(c, 0x00994173u, 1u, 0x53ull, 0x0ull);
    {   /* 00994173 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994174u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00994174 MOV EBX,ECX */
    s3_instruction(c, 0x00994176u, 1u, 0x56ull, 0x0ull);
    {   /* 00994176 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994177u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00994177 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099417au, 5u, 0xffad6150e8ull, 0x0ull);
    {   /* 0099417a CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x99417fu);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x0099417fu);
    s3_instruction(c, 0x0099417fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0099417f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994183u, 4u, 0xac6583ull, 0x0ull);
    {   /* 00994183 AND dword ptr [EBP + -0x54],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994187u, 2u, 0xff6aull, 0x0ull);
    {   /* 00994187 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994189u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00994189 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099418eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0099418e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00994191u, 7u, 0x96c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x96u));  /* 00994191 MOV dword ptr [EBP + -0x3c],0x96 */
    s3_instruction(c, 0x00994198u, 7u, 0xfc845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0xfu));  /* 00994198 MOV dword ptr [EBP + -0x38],0xf */
    s3_instruction(c, 0x0099419fu, 5u, 0xffa80473e8ull, 0x0ull);
    {   /* 0099419f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9941a4u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009941a4u);
    s3_instruction(c, 0x009941a4u, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 009941a4 MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x009941a9u, 2u, 0x646aull, 0x0ull);
    {   /* 009941a9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009941ab MOV ECX,ESI */
    s3_instruction(c, 0x009941adu, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 009941ad MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x009941b4u, 7u, 0xffffffec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xffffffu));  /* 009941b4 MOV dword ptr [EBP + -0x14],0xffffff */
    s3_instruction(c, 0x009941bbu, 5u, 0xffa6eea5e8ull, 0x0ull);
    {   /* 009941bb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9941c0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009941c0u);
    TAIL_FN(009941c0); return;
}
void fn_009941c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009941c0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009941c0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009941c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009941c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009941c5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009941c5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009941c9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009941d4; }  /* 009941c9 JE 0x9941d4 */
    s3_instruction(c, 0x009941cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009941cb MOV ECX,EAX */
    s3_instruction(c, 0x009941cdu, 5u, 0xffb47194e8ull, 0x0ull);
    {   /* 009941cd CALL 0x4db366 */
        c->r[4] -= 4; wr32(c->r[4], 0x9941d2u);
        CALL_FN(004db366);
    }
    s3_verify_return(c, 0x009941d2u);
    s3_instruction(c, 0x009941d2u, 2u, 0x2ebull, 0x0ull);
    goto L_009941d6;  /* 009941d2 JMP 0x9941d6 */
L_009941d4: ;
    s3_instruction(c, 0x009941d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009941d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009941d6: ;
    s3_instruction(c, 0x009941d6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009941d6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009941dau, 1u, 0x57ull, 0x0ull);
    {   /* 009941da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009941db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941dcu, 3u, 0x7c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x7cu);  /* 009941dc LEA ECX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x009941dfu, 5u, 0x6989e8ull, 0x0ull);
    {   /* 009941df CALL 0x99ab6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9941e4u);
        CALL_FN(0099ab6d);
    }
    s3_verify_return(c, 0x009941e4u);
    s3_instruction(c, 0x009941e4u, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 009941e4 MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x009941eau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009941ea MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009941ecu, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 009941ec LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009941efu, 1u, 0x52ull, 0x0ull);
    {   /* 009941ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941f0u, 5u, 0x93bfull, 0x0ull);
    c->r[7] = 0x93u;  /* 009941f0 MOV EDI,0x93 */
    s3_instruction(c, 0x009941f5u, 1u, 0x57ull, 0x0ull);
    {   /* 009941f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941f6u, 2u, 0x286aull, 0x0ull);
    {   /* 009941f6 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941f8u, 2u, 0x636aull, 0x0ull);
    {   /* 009941f8 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941fau, 5u, 0x3e868ull, 0x0ull);
    {   /* 009941fa PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009941ffu, 1u, 0x53ull, 0x0ull);
    {   /* 009941ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994200u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994200 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994203u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994203u);
    s3_instruction(c, 0x00994203u, 2u, 0x646aull, 0x0ull);
    {   /* 00994203 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994205u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994205 MOV ECX,ESI */
    s3_instruction(c, 0x00994207u, 5u, 0xffa6ee59e8ull, 0x0ull);
    {   /* 00994207 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99420cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099420cu);
    s3_instruction(c, 0x0099420cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0099420c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0099420fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099420f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994211u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00994211 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00994215u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994220; }  /* 00994215 JE 0x994220 */
    s3_instruction(c, 0x00994217u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994217 MOV ECX,EAX */
    s3_instruction(c, 0x00994219u, 5u, 0xffb47148e8ull, 0x0ull);
    {   /* 00994219 CALL 0x4db366 */
        c->r[4] -= 4; wr32(c->r[4], 0x99421eu);
        CALL_FN(004db366);
    }
    s3_verify_return(c, 0x0099421eu);
    s3_instruction(c, 0x0099421eu, 2u, 0x2ebull, 0x0ull);
    goto L_00994222;  /* 0099421e JMP 0x994222 */
L_00994220: ;
    s3_instruction(c, 0x00994220u, 2u, 0xc033ull, 0x0ull);
    {   /* 00994220 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994222: ;
    s3_instruction(c, 0x00994222u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00994222 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994226u, 1u, 0x50ull, 0x0ull);
    {   /* 00994226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994227u, 6u, 0x848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x84u);  /* 00994227 LEA ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x0099422du, 5u, 0x693be8ull, 0x0ull);
    {   /* 0099422d CALL 0x99ab6d */
        c->r[4] -= 4; wr32(c->r[4], 0x994232u);
        CALL_FN(0099ab6d);
    }
    s3_verify_return(c, 0x00994232u);
    s3_instruction(c, 0x00994232u, 6u, 0x888b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x88u));  /* 00994232 MOV ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00994238u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994238 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099423au, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0099423a LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099423du, 1u, 0x52ull, 0x0ull);
    {   /* 0099423d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099423eu, 2u, 0x696aull, 0x0ull);
    {   /* 0099423e PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994240u, 2u, 0x466aull, 0x0ull);
    {   /* 00994240 PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994242u, 2u, 0x636aull, 0x0ull);
    {   /* 00994242 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994244u, 5u, 0x3e968ull, 0x0ull);
    {   /* 00994244 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994249u, 1u, 0x53ull, 0x0ull);
    {   /* 00994249 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099424au, 3u, 0x2050ffull, 0x0ull);
    {   /* 0099424a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x99424du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099424du);
    s3_instruction(c, 0x0099424du, 2u, 0x6c6aull, 0x0ull);
    {   /* 0099424d PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099424fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099424f MOV ECX,ESI */
    s3_instruction(c, 0x00994251u, 5u, 0xffa6ee0fe8ull, 0x0ull);
    {   /* 00994251 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994256u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994256u);
    s3_instruction(c, 0x00994256u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00994256 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00994259u, 2u, 0xc085ull, 0x0ull);
    {   /* 00994259 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099425bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099425b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099425fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099426a; }  /* 0099425f JE 0x99426a */
    s3_instruction(c, 0x00994261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994261 MOV ECX,EAX */
    s3_instruction(c, 0x00994263u, 5u, 0xffad60ffe8ull, 0x0ull);
    {   /* 00994263 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x994268u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00994268u);
    s3_instruction(c, 0x00994268u, 2u, 0x2ebull, 0x0ull);
    goto L_0099426c;  /* 00994268 JMP 0x99426c */
L_0099426a: ;
    s3_instruction(c, 0x0099426au, 2u, 0xc033ull, 0x0ull);
    {   /* 0099426a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099426c: ;
    s3_instruction(c, 0x0099426cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0099426c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994270u, 1u, 0x50ull, 0x0ull);
    {   /* 00994270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994271u, 6u, 0x8c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8cu);  /* 00994271 LEA ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x00994277u, 5u, 0xffadf73ee8ull, 0x0ull);
    {   /* 00994277 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x99427cu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0099427cu);
    TAIL_FN(0099427c); return;
}
void fn_0099427c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099427cu, 6u, 0x908b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x90u));  /* 0099427c MOV ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00994282u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994282 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994284u, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00994284 LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00994287u, 1u, 0x52ull, 0x0ull);
    {   /* 00994287 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994288u, 2u, 0x466aull, 0x0ull);
    {   /* 00994288 PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099428au, 5u, 0xef68ull, 0x0ull);
    {   /* 0099428a PUSH 0xef */
        uint32_t v_ = 0xefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099428fu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0099428f PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994294u, 1u, 0x53ull, 0x0ull);
    {   /* 00994294 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994295u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994295 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994298u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994298u);
    s3_instruction(c, 0x00994298u, 2u, 0x646aull, 0x0ull);
    {   /* 00994298 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099429au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099429a MOV ECX,ESI */
    s3_instruction(c, 0x0099429cu, 5u, 0xffa6edc4e8ull, 0x0ull);
    {   /* 0099429c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9942a1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009942a1u);
    s3_instruction(c, 0x009942a1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009942a1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009942a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009942a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009942a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009942a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009942aau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009942b5; }  /* 009942aa JE 0x9942b5 */
    s3_instruction(c, 0x009942acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009942ac MOV ECX,EAX */
    s3_instruction(c, 0x009942aeu, 5u, 0xffb470b3e8ull, 0x0ull);
    {   /* 009942ae CALL 0x4db366 */
        c->r[4] -= 4; wr32(c->r[4], 0x9942b3u);
        CALL_FN(004db366);
    }
    s3_verify_return(c, 0x009942b3u);
    s3_instruction(c, 0x009942b3u, 2u, 0x2ebull, 0x0ull);
    goto L_009942b7;  /* 009942b3 JMP 0x9942b7 */
L_009942b5: ;
    s3_instruction(c, 0x009942b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009942b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009942b7: ;
    s3_instruction(c, 0x009942b7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009942b7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009942bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009942bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942bcu, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 009942bc LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x009942c2u, 5u, 0x68a6e8ull, 0x0ull);
    {   /* 009942c2 CALL 0x99ab6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9942c7u);
        CALL_FN(0099ab6d);
    }
    s3_verify_return(c, 0x009942c7u);
    s3_instruction(c, 0x009942c7u, 6u, 0x988b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x98u));  /* 009942c7 MOV ECX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x009942cdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009942cd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009942cfu, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 009942cf LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009942d2u, 1u, 0x52ull, 0x0ull);
    {   /* 009942d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942d3u, 2u, 0x696aull, 0x0ull);
    {   /* 009942d3 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942d5u, 2u, 0x646aull, 0x0ull);
    {   /* 009942d5 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942d7u, 2u, 0x636aull, 0x0ull);
    {   /* 009942d7 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942d9u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 009942d9 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942deu, 1u, 0x53ull, 0x0ull);
    {   /* 009942de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942dfu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009942df CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9942e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009942e2u);
    s3_instruction(c, 0x009942e2u, 2u, 0x6c6aull, 0x0ull);
    {   /* 009942e2 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009942e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009942e4 MOV ECX,ESI */
    s3_instruction(c, 0x009942e6u, 5u, 0xffa6ed7ae8ull, 0x0ull);
    {   /* 009942e6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9942ebu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009942ebu);
    s3_instruction(c, 0x009942ebu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009942eb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009942eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 009942ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009942f0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009942f0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009942f4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009942ff; }  /* 009942f4 JE 0x9942ff */
    s3_instruction(c, 0x009942f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009942f6 MOV ECX,EAX */
    s3_instruction(c, 0x009942f8u, 5u, 0xffad606ae8ull, 0x0ull);
    {   /* 009942f8 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x9942fdu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x009942fdu);
    s3_instruction(c, 0x009942fdu, 2u, 0x2ebull, 0x0ull);
    goto L_00994301;  /* 009942fd JMP 0x994301 */
L_009942ff: ;
    s3_instruction(c, 0x009942ffu, 2u, 0xc033ull, 0x0ull);
    {   /* 009942ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994301: ;
    s3_instruction(c, 0x00994301u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00994301 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994305u, 1u, 0x50ull, 0x0ull);
    {   /* 00994305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994306u, 6u, 0x9c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x9cu);  /* 00994306 LEA ECX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x0099430cu, 5u, 0xffadf6a9e8ull, 0x0ull);
    {   /* 0099430c CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x994311u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00994311u);
    s3_instruction(c, 0x00994311u, 6u, 0xa08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa0u));  /* 00994311 MOV ECX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x00994317u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994317 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994319u, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00994319 LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099431cu, 1u, 0x52ull, 0x0ull);
    {   /* 0099431c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099431du, 2u, 0x646aull, 0x0ull);
    {   /* 0099431d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099431fu, 5u, 0xef68ull, 0x0ull);
    {   /* 0099431f PUSH 0xef */
        uint32_t v_ = 0xefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994324u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 00994324 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994329u, 1u, 0x53ull, 0x0ull);
    {   /* 00994329 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099432au, 3u, 0x2050ffull, 0x0ull);
    {   /* 0099432a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x99432du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099432du);
    s3_instruction(c, 0x0099432du, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 0099432d LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00994333u, 5u, 0xffb21ed4e8ull, 0x0ull);
    {   /* 00994333 CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x994338u);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x00994338u);
    TAIL_FN(00994338); return;
}
void fn_00994338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994338u, 5u, 0x10c68ull, 0x0ull);
    {   /* 00994338 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099433du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099433d MOV ECX,ESI */
    s3_instruction(c, 0x0099433fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099433f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00994343u, 10u, 0xeeeeffffff5885c7ull, 0xffeeull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(0xffeeeeeeu));  /* 00994343 MOV dword ptr [EBP + -0xa8],0xffeeeeee */
    s3_instruction(c, 0x0099434du, 10u, 0xa198ffffff5c85c7ull, 0xffa5ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(0xffa5a198u));  /* 0099434d MOV dword ptr [EBP + -0xa4],0xffa5a198 */
    s3_instruction(c, 0x00994357u, 10u, 0x9999ffffff6085c7ull, 0xff99ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(0xff999999u));  /* 00994357 MOV dword ptr [EBP + -0xa0],0xff999999 */
    s3_instruction(c, 0x00994361u, 5u, 0xffa6ecffe8ull, 0x0ull);
    {   /* 00994361 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994366u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994366u);
    s3_instruction(c, 0x00994366u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00994366 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00994369u, 2u, 0xc085ull, 0x0ull);
    {   /* 00994369 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099436bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0099436b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099436fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099437a; }  /* 0099436f JE 0x99437a */
    s3_instruction(c, 0x00994371u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994371 MOV ECX,EAX */
    s3_instruction(c, 0x00994373u, 5u, 0xffb2fee1e8ull, 0x0ull);
    {   /* 00994373 CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x994378u);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x00994378u);
    s3_instruction(c, 0x00994378u, 2u, 0x2ebull, 0x0ull);
    goto L_0099437c;  /* 00994378 JMP 0x99437c */
L_0099437a: ;
    s3_instruction(c, 0x0099437au, 2u, 0xc033ull, 0x0ull);
    {   /* 0099437a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099437c: ;
    s3_instruction(c, 0x0099437cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099437c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099437du, 6u, 0xac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xacu);  /* 0099437d LEA ECX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x00994383u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00994383 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00994387u, 5u, 0xffb28a32e8ull, 0x0ull);
    {   /* 00994387 CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x99438cu);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x0099438cu);
    s3_instruction(c, 0x0099438cu, 6u, 0xb08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb0u));  /* 0099438c MOV ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x00994392u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994392 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994394u, 6u, 0xffffff58958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff58u);  /* 00994394 LEA EDX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0099439au, 1u, 0x52ull, 0x0ull);
    {   /* 0099439a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099439bu, 2u, 0x126aull, 0x0ull);
    {   /* 0099439b PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099439du, 5u, 0xaf68ull, 0x0ull);
    {   /* 0099439d PUSH 0xaf */
        uint32_t v_ = 0xafu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943a2u, 2u, 0x7f6aull, 0x0ull);
    {   /* 009943a2 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943a4u, 2u, 0x436aull, 0x0ull);
    {   /* 009943a4 PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943a6u, 2u, 0x6aull, 0x0ull);
    {   /* 009943a6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943a8u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 009943a8 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943adu, 1u, 0x53ull, 0x0ull);
    {   /* 009943ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943aeu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009943ae CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9943b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009943b1u);
    s3_instruction(c, 0x009943b1u, 2u, 0x646aull, 0x0ull);
    {   /* 009943b1 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009943b3 MOV ECX,ESI */
    s3_instruction(c, 0x009943b5u, 5u, 0xffa6ecabe8ull, 0x0ull);
    {   /* 009943b5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9943bau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009943bau);
    s3_instruction(c, 0x009943bau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009943ba MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009943bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009943bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009943bfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009943bf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009943c3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009943ce; }  /* 009943c3 JE 0x9943ce */
    s3_instruction(c, 0x009943c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009943c5 MOV ECX,EAX */
    s3_instruction(c, 0x009943c7u, 5u, 0xffb46f9ae8ull, 0x0ull);
    {   /* 009943c7 CALL 0x4db366 */
        c->r[4] -= 4; wr32(c->r[4], 0x9943ccu);
        CALL_FN(004db366);
    }
    s3_verify_return(c, 0x009943ccu);
    s3_instruction(c, 0x009943ccu, 2u, 0x2ebull, 0x0ull);
    goto L_009943d0;  /* 009943cc JMP 0x9943d0 */
L_009943ce: ;
    s3_instruction(c, 0x009943ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 009943ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009943d0: ;
    s3_instruction(c, 0x009943d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009943d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943d1u, 6u, 0xb48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb4u);  /* 009943d1 LEA ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x009943d7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009943d7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009943dbu, 5u, 0x678de8ull, 0x0ull);
    {   /* 009943db CALL 0x99ab6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9943e0u);
        CALL_FN(0099ab6d);
    }
    s3_verify_return(c, 0x009943e0u);
    s3_instruction(c, 0x009943e0u, 6u, 0xb88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb8u));  /* 009943e0 MOV ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x009943e6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009943e6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009943e8u, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 009943e8 LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009943ebu, 1u, 0x52ull, 0x0ull);
    {   /* 009943eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943ecu, 1u, 0x57ull, 0x0ull);
    {   /* 009943ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943edu, 5u, 0xa068ull, 0x0ull);
    {   /* 009943ed PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943f2u, 2u, 0x636aull, 0x0ull);
    {   /* 009943f2 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009943f4); return;
}
void fn_009943f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009943f4u, 5u, 0x3ee68ull, 0x0ull);
    {   /* 009943f4 PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943f9u, 1u, 0x53ull, 0x0ull);
    {   /* 009943f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943fau, 3u, 0x2050ffull, 0x0ull);
    {   /* 009943fa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9943fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009943fdu);
    s3_instruction(c, 0x009943fdu, 2u, 0x646aull, 0x0ull);
    {   /* 009943fd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009943ffu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009943ff MOV ECX,ESI */
    s3_instruction(c, 0x00994401u, 5u, 0xffa6ec5fe8ull, 0x0ull);
    {   /* 00994401 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994406u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994406u);
    s3_instruction(c, 0x00994406u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00994406 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00994409u, 2u, 0xc085ull, 0x0ull);
    {   /* 00994409 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099440bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0099440b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0099440fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099441a; }  /* 0099440f JE 0x99441a */
    s3_instruction(c, 0x00994411u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994411 MOV ECX,EAX */
    s3_instruction(c, 0x00994413u, 5u, 0xffb46f4ee8ull, 0x0ull);
    {   /* 00994413 CALL 0x4db366 */
        c->r[4] -= 4; wr32(c->r[4], 0x994418u);
        CALL_FN(004db366);
    }
    s3_verify_return(c, 0x00994418u);
    s3_instruction(c, 0x00994418u, 2u, 0x2ebull, 0x0ull);
    goto L_0099441c;  /* 00994418 JMP 0x99441c */
L_0099441a: ;
    s3_instruction(c, 0x0099441au, 2u, 0xc033ull, 0x0ull);
    {   /* 0099441a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099441c: ;
    s3_instruction(c, 0x0099441cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099441c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099441du, 6u, 0xbc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xbcu);  /* 0099441d LEA ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x00994423u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00994423 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00994427u, 5u, 0x6741e8ull, 0x0ull);
    {   /* 00994427 CALL 0x99ab6d */
        c->r[4] -= 4; wr32(c->r[4], 0x99442cu);
        CALL_FN(0099ab6d);
    }
    s3_verify_return(c, 0x0099442cu);
    s3_instruction(c, 0x0099442cu, 6u, 0xc08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc0u));  /* 0099442c MOV ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x00994432u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994432 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994434u, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 00994434 LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00994437u, 1u, 0x52ull, 0x0ull);
    {   /* 00994437 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994438u, 1u, 0x57ull, 0x0ull);
    {   /* 00994438 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994439u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00994439 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099443eu, 2u, 0x636aull, 0x0ull);
    {   /* 0099443e PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994440u, 5u, 0x3ef68ull, 0x0ull);
    {   /* 00994440 PUSH 0x3ef */
        uint32_t v_ = 0x3efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994445u, 1u, 0x53ull, 0x0ull);
    {   /* 00994445 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994446u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994446 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994449u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994449u);
    s3_instruction(c, 0x00994449u, 2u, 0x646aull, 0x0ull);
    {   /* 00994449 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099444bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099444b MOV ECX,ESI */
    s3_instruction(c, 0x0099444du, 5u, 0xffa6ec13e8ull, 0x0ull);
    {   /* 0099444d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994452u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994452u);
    s3_instruction(c, 0x00994452u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00994452 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00994455u, 2u, 0xc085ull, 0x0ull);
    {   /* 00994455 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994457u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00994457 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099445bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994466; }  /* 0099445b JE 0x994466 */
    s3_instruction(c, 0x0099445du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099445d MOV ECX,EAX */
    s3_instruction(c, 0x0099445fu, 5u, 0xffb46f02e8ull, 0x0ull);
    {   /* 0099445f CALL 0x4db366 */
        c->r[4] -= 4; wr32(c->r[4], 0x994464u);
        CALL_FN(004db366);
    }
    s3_verify_return(c, 0x00994464u);
    s3_instruction(c, 0x00994464u, 2u, 0x2ebull, 0x0ull);
    goto L_00994468;  /* 00994464 JMP 0x994468 */
L_00994466: ;
    s3_instruction(c, 0x00994466u, 2u, 0xc033ull, 0x0ull);
    {   /* 00994466 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994468: ;
    s3_instruction(c, 0x00994468u, 1u, 0x50ull, 0x0ull);
    {   /* 00994468 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994469u, 6u, 0xc48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc4u);  /* 00994469 LEA ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0099446fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099446f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00994473u, 5u, 0x66f5e8ull, 0x0ull);
    {   /* 00994473 CALL 0x99ab6d */
        c->r[4] -= 4; wr32(c->r[4], 0x994478u);
        CALL_FN(0099ab6d);
    }
    s3_verify_return(c, 0x00994478u);
    s3_instruction(c, 0x00994478u, 6u, 0xc88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc8u));  /* 00994478 MOV ECX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x0099447eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099447e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994480u, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 00994480 LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00994483u, 1u, 0x52ull, 0x0ull);
    {   /* 00994483 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994484u, 1u, 0x57ull, 0x0ull);
    {   /* 00994484 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994485u, 5u, 0xdc68ull, 0x0ull);
    {   /* 00994485 PUSH 0xdc */
        uint32_t v_ = 0xdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099448au, 2u, 0x636aull, 0x0ull);
    {   /* 0099448a PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099448cu, 5u, 0x3f068ull, 0x0ull);
    {   /* 0099448c PUSH 0x3f0 */
        uint32_t v_ = 0x3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994491u, 1u, 0x53ull, 0x0ull);
    {   /* 00994491 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994492u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994492 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994495u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994495u);
    s3_instruction(c, 0x00994495u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00994495 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994497u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994497 MOV ECX,ESI */
    s3_instruction(c, 0x00994499u, 5u, 0xffa6ebc7e8ull, 0x0ull);
    {   /* 00994499 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99449eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099449eu);
    s3_instruction(c, 0x0099449eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0099449e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009944a1u, 2u, 0xff33ull, 0x0ull);
    {   /* 009944a1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009944a3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009944a3 CMP EAX,EDI */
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
    s3_instruction(c, 0x009944a5u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009944a5 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009944a9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009944b4); return; }  /* 009944a9 JE 0x9944b4 */
    s3_instruction(c, 0x009944abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009944ab MOV ECX,EAX */
    s3_instruction(c, 0x009944adu, 5u, 0xffad5eb5e8ull, 0x0ull);
    {   /* 009944ad CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x9944b2u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x009944b2u);
    s3_instruction(c, 0x009944b2u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(009944b6); return;  /* 009944b2 JMP 0x9944b6 */
}
static void body_009944b4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9944b6u: goto L_009944b6;
    default: break;
    }
    s3_instruction(c, 0x009944b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009944b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009944b6: ;
    s3_instruction(c, 0x009944b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009944b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009944b7u, 6u, 0xa48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa4u);  /* 009944b7 LEA ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x009944bdu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009944bd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009944c1u, 5u, 0xffadf4f4e8ull, 0x0ull);
    {   /* 009944c1 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x9944c6u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x009944c6u);
    s3_instruction(c, 0x009944c6u, 6u, 0xa88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa8u));  /* 009944c6 MOV ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x009944ccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009944cc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009944ceu, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 009944ce LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009944d1u, 1u, 0x52ull, 0x0ull);
    {   /* 009944d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009944d2u, 5u, 0xfa68ull, 0x0ull);
    {   /* 009944d2 PUSH 0xfa */
        uint32_t v_ = 0xfau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009944d7u, 2u, 0x3e6aull, 0x0ull);
    {   /* 009944d7 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009944d9u, 5u, 0x3f168ull, 0x0ull);
    {   /* 009944d9 PUSH 0x3f1 */
        uint32_t v_ = 0x3f1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009944deu, 1u, 0x53ull, 0x0ull);
    {   /* 009944de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009944dfu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009944df CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9944e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009944e2u);
    s3_instruction(c, 0x009944e2u, 5u, 0x10c68ull, 0x0ull);
    {   /* 009944e2 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009944e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009944e7 MOV ECX,ESI */
    s3_instruction(c, 0x009944e9u, 5u, 0xffa6eb77e8ull, 0x0ull);
    {   /* 009944e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9944eeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009944eeu);
    s3_instruction(c, 0x009944eeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009944ee MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009944f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 009944f1 CMP EAX,EDI */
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
    s3_instruction(c, 0x009944f3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009944f3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009944f7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994502; }  /* 009944f7 JE 0x994502 */
    s3_instruction(c, 0x009944f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009944f9 MOV ECX,EAX */
    s3_instruction(c, 0x009944fbu, 5u, 0xffb2fd59e8ull, 0x0ull);
    {   /* 009944fb CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x994500u);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x00994500u);
    s3_instruction(c, 0x00994500u, 2u, 0x2ebull, 0x0ull);
    goto L_00994504;  /* 00994500 JMP 0x994504 */
L_00994502: ;
    s3_instruction(c, 0x00994502u, 2u, 0xc033ull, 0x0ull);
    {   /* 00994502 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994504: ;
    s3_instruction(c, 0x00994504u, 1u, 0x50ull, 0x0ull);
    {   /* 00994504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994505u, 6u, 0xcc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xccu);  /* 00994505 LEA ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x0099450bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099450b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0099450fu, 5u, 0xffb288aae8ull, 0x0ull);
    {   /* 0099450f CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x994514u);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x00994514u);
    s3_instruction(c, 0x00994514u, 6u, 0xd08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd0u));  /* 00994514 MOV ECX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x0099451au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099451a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099451cu, 6u, 0xffffff58958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff58u);  /* 0099451c LEA EDX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00994522u, 1u, 0x52ull, 0x0ull);
    {   /* 00994522 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994523u, 2u, 0x126aull, 0x0ull);
    {   /* 00994523 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994525u, 5u, 0xaf68ull, 0x0ull);
    {   /* 00994525 PUSH 0xaf */
        uint32_t v_ = 0xafu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099452au, 5u, 0x11668ull, 0x0ull);
    {   /* 0099452a PUSH 0x116 */
        uint32_t v_ = 0x116u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099452fu, 2u, 0x436aull, 0x0ull);
    {   /* 0099452f PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994531u, 1u, 0x57ull, 0x0ull);
    {   /* 00994531 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994532u, 5u, 0x3f268ull, 0x0ull);
    {   /* 00994532 PUSH 0x3f2 */
        uint32_t v_ = 0x3f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994537u, 1u, 0x53ull, 0x0ull);
    {   /* 00994537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994538u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994538 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x99453bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099453bu);
    s3_instruction(c, 0x0099453bu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0099453b MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0099453eu, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 0099453e MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x00994545u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00994545 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00994548u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00994548 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0099454bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099454b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099454eu, 5u, 0x4e968ull, 0x0ull);
    {   /* 0099454e PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994553u, 1u, 0x50ull, 0x0ull);
    {   /* 00994553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994554u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00994554 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00994558u, 5u, 0xffe0a2a8e8ull, 0x0ull);
    {   /* 00994558 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99455du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099455du);
    s3_instruction(c, 0x0099455du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099455d MOV ECX,EAX */
    s3_instruction(c, 0x0099455fu, 5u, 0xffa71d12e8ull, 0x0ull);
    {   /* 0099455f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x994564u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00994564u);
    s3_instruction(c, 0x00994564u, 1u, 0x50ull, 0x0ull);
    {   /* 00994564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994565u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00994565 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00994568u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00994568 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0099456cu, 5u, 0xffa88a22e8ull, 0x0ull);
    {   /* 0099456c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x994571u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00994571u);
    s3_instruction(c, 0x00994571u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00994571 LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN2(00994574); return;
}
void fn_009944b4(X86 *RECOMP_CTX c) { body_009944b4(c, 0u); }
void fn_009944b6(X86 *RECOMP_CTX c) { body_009944b4(c, 0x9944b6u); }
void fn_00994574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994574u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00994574 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00994578u, 5u, 0xffa6e0e1e8ull, 0x0ull);
    {   /* 00994578 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99457du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099457du);
    s3_instruction(c, 0x0099457du, 5u, 0x5a468ull, 0x0ull);
    {   /* 0099457d PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994582u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994582 MOV ECX,ESI */
    s3_instruction(c, 0x00994584u, 5u, 0xffa6eadce8ull, 0x0ull);
    {   /* 00994584 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994589u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994589u);
    s3_instruction(c, 0x00994589u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00994589 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0099458cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0099458c CMP EAX,EDI */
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
    s3_instruction(c, 0x0099458eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0099458e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00994592u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099459d; }  /* 00994592 JE 0x99459d */
    s3_instruction(c, 0x00994594u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994594 MOV ECX,EAX */
    s3_instruction(c, 0x00994596u, 5u, 0xffa91349e8ull, 0x0ull);
    {   /* 00994596 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99459bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0099459bu);
    s3_instruction(c, 0x0099459bu, 2u, 0x2ebull, 0x0ull);
    goto L_0099459f;  /* 0099459b JMP 0x99459f */
L_0099459d: ;
    s3_instruction(c, 0x0099459du, 2u, 0xc033ull, 0x0ull);
    {   /* 0099459d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099459f: ;
    s3_instruction(c, 0x0099459fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099459f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945a0u, 6u, 0xd48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xd4u);  /* 009945a0 LEA ECX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x009945a6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009945a6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009945aau, 5u, 0xffa93f50e8ull, 0x0ull);
    {   /* 009945aa CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9945afu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009945afu);
    s3_instruction(c, 0x009945afu, 6u, 0xd88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd8u));  /* 009945af MOV ECX,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x009945b5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009945b5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009945b7u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 009945b7 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009945bau, 1u, 0x52ull, 0x0ull);
    {   /* 009945ba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945bbu, 1u, 0x57ull, 0x0ull);
    {   /* 009945bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945bcu, 5u, 0x156bfull, 0x0ull);
    c->r[7] = 0x156u;  /* 009945bc MOV EDI,0x156 */
    s3_instruction(c, 0x009945c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009945c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945c2u, 5u, 0xc268ull, 0x0ull);
    {   /* 009945c2 PUSH 0xc2 */
        uint32_t v_ = 0xc2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945c7u, 2u, 0x16aull, 0x0ull);
    {   /* 009945c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945c9u, 1u, 0x53ull, 0x0ull);
    {   /* 009945c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945cau, 3u, 0x2050ffull, 0x0ull);
    {   /* 009945ca CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9945cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009945cdu);
    s3_instruction(c, 0x009945cdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009945cd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009945d0u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 009945d0 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945d5u, 1u, 0x50ull, 0x0ull);
    {   /* 009945d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945d6u, 5u, 0xffe0a22ae8ull, 0x0ull);
    {   /* 009945d6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9945dbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009945dbu);
    s3_instruction(c, 0x009945dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009945db MOV ECX,EAX */
    s3_instruction(c, 0x009945ddu, 5u, 0xffa71c94e8ull, 0x0ull);
    {   /* 009945dd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9945e2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009945e2u);
    s3_instruction(c, 0x009945e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009945e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009945e3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009945e3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009945e6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009945e6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009945eau, 5u, 0xffa889a4e8ull, 0x0ull);
    {   /* 009945ea CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9945efu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009945efu);
    s3_instruction(c, 0x009945efu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009945ef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009945f2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009945f2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009945f6u, 5u, 0xffa6e063e8ull, 0x0ull);
    {   /* 009945f6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9945fbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009945fbu);
    s3_instruction(c, 0x009945fbu, 5u, 0x5a468ull, 0x0ull);
    {   /* 009945fb PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994600u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994600 MOV ECX,ESI */
    s3_instruction(c, 0x00994602u, 5u, 0xffa6ea5ee8ull, 0x0ull);
    {   /* 00994602 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994607u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994607u);
    s3_instruction(c, 0x00994607u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00994607 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0099460au, 2u, 0xf633ull, 0x0ull);
    {   /* 0099460a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099460cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0099460c CMP EAX,ESI */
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
    s3_instruction(c, 0x0099460eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099460e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00994612u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099461d; }  /* 00994612 JE 0x99461d */
    s3_instruction(c, 0x00994614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994614 MOV ECX,EAX */
    s3_instruction(c, 0x00994616u, 5u, 0xffa912c9e8ull, 0x0ull);
    {   /* 00994616 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99461bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0099461bu);
    s3_instruction(c, 0x0099461bu, 2u, 0x2ebull, 0x0ull);
    goto L_0099461f;  /* 0099461b JMP 0x99461f */
L_0099461d: ;
    s3_instruction(c, 0x0099461du, 2u, 0xc033ull, 0x0ull);
    {   /* 0099461d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099461f: ;
    s3_instruction(c, 0x0099461fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099461f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994620u, 6u, 0xdc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xdcu);  /* 00994620 LEA ECX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x00994626u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00994626 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0099462au, 5u, 0xffa93ed0e8ull, 0x0ull);
    {   /* 0099462a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x99462fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0099462fu);
    TAIL_FN(0099462f); return;
}
void fn_0099462f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099462fu, 6u, 0xe08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe0u));  /* 0099462f MOV ECX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x00994635u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994635 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994637u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 00994637 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0099463au, 1u, 0x52ull, 0x0ull);
    {   /* 0099463a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099463bu, 1u, 0x56ull, 0x0ull);
    {   /* 0099463b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099463cu, 1u, 0x57ull, 0x0ull);
    {   /* 0099463c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099463du, 5u, 0xf468ull, 0x0ull);
    {   /* 0099463d PUSH 0xf4 */
        uint32_t v_ = 0xf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994642u, 2u, 0x26aull, 0x0ull);
    {   /* 00994642 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994644u, 1u, 0x53ull, 0x0ull);
    {   /* 00994644 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994645u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994645 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994648u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994648u);
    s3_instruction(c, 0x00994648u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00994648 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099464bu, 5u, 0x32f68ull, 0x0ull);
    {   /* 0099464b PUSH 0x32f */
        uint32_t v_ = 0x32fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994650u, 1u, 0x50ull, 0x0ull);
    {   /* 00994650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994651u, 5u, 0xffe0a1afe8ull, 0x0ull);
    {   /* 00994651 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x994656u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00994656u);
    s3_instruction(c, 0x00994656u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994656 MOV ECX,EAX */
    s3_instruction(c, 0x00994658u, 5u, 0xffa71df8e8ull, 0x0ull);
    {   /* 00994658 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x99465du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0099465du);
    s3_instruction(c, 0x0099465du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0099465d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0099465fu, 6u, 0xb08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb0u));  /* 0099465f MOV ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x00994665u, 1u, 0x56ull, 0x0ull);
    {   /* 00994665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994666u, 1u, 0x50ull, 0x0ull);
    {   /* 00994666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994667u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00994667 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0099466bu, 5u, 0xffb32766e8ull, 0x0ull);
    {   /* 0099466b CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x994670u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00994670u);
    s3_instruction(c, 0x00994670u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00994670 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00994673u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00994673 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00994677u, 5u, 0xffa71c63e8ull, 0x0ull);
    {   /* 00994677 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99467cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099467cu);
    s3_instruction(c, 0x0099467cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099467c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099467fu, 5u, 0x33068ull, 0x0ull);
    {   /* 0099467f PUSH 0x330 */
        uint32_t v_ = 0x330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994684u, 1u, 0x50ull, 0x0ull);
    {   /* 00994684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994685u, 5u, 0xffe0a17be8ull, 0x0ull);
    {   /* 00994685 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99468au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099468au);
    s3_instruction(c, 0x0099468au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099468a MOV ECX,EAX */
    s3_instruction(c, 0x0099468cu, 5u, 0xffa71dc4e8ull, 0x0ull);
    {   /* 0099468c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x994691u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00994691u);
    s3_instruction(c, 0x00994691u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00994691 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00994693u, 6u, 0xb08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb0u));  /* 00994693 MOV ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x00994699u, 2u, 0x16aull, 0x0ull);
    {   /* 00994699 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099469bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099469b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099469cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0099469c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009946a0u, 5u, 0xffb32731e8ull, 0x0ull);
    {   /* 009946a0 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9946a5u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009946a5u);
    s3_instruction(c, 0x009946a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009946a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009946a8u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009946a8 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009946acu, 5u, 0xffa71c2ee8ull, 0x0ull);
    {   /* 009946ac CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9946b1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009946b1u);
    s3_instruction(c, 0x009946b1u, 6u, 0xb08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb0u));  /* 009946b1 MOV ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009946b7u, 2u, 0x26aull, 0x0ull);
    {   /* 009946b7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009946b9u, 5u, 0xb3d98c68ull, 0x0ull);
    {   /* 009946b9 PUSH 0xb3d98c */
        uint32_t v_ = 0xb3d98cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009946beu, 5u, 0xffb32713e8ull, 0x0ull);
    {   /* 009946be CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9946c3u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009946c3u);
    s3_instruction(c, 0x009946c3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009946c3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009946c6u, 5u, 0x105c68ull, 0x0ull);
    {   /* 009946c6 PUSH 0x105c */
        uint32_t v_ = 0x105cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009946cbu, 1u, 0x50ull, 0x0ull);
    {   /* 009946cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009946ccu, 5u, 0xffe0a134e8ull, 0x0ull);
    {   /* 009946cc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9946d1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009946d1u);
    s3_instruction(c, 0x009946d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009946d1 MOV ECX,EAX */
    s3_instruction(c, 0x009946d3u, 5u, 0xffa71d7de8ull, 0x0ull);
    {   /* 009946d3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9946d8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009946d8u);
    s3_instruction(c, 0x009946d8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009946d8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009946dau, 6u, 0xd08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd0u));  /* 009946da MOV ECX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x009946e0u, 1u, 0x56ull, 0x0ull);
    {   /* 009946e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009946e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009946e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009946e2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009946e2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009946e6u, 5u, 0xffb326ebe8ull, 0x0ull);
    {   /* 009946e6 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9946ebu);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009946ebu);
    s3_instruction(c, 0x009946ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009946eb LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN(009946ee); return;
}
void fn_009946ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009946eeu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009946ee MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009946f2u, 5u, 0xffa71be8e8ull, 0x0ull);
    {   /* 009946f2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9946f7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009946f7u);
    s3_instruction(c, 0x009946f7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009946f7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009946fau, 5u, 0x105d68ull, 0x0ull);
    {   /* 009946fa PUSH 0x105d */
        uint32_t v_ = 0x105du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009946ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009946ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994700u, 5u, 0xffe0a100e8ull, 0x0ull);
    {   /* 00994700 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x994705u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00994705u);
    s3_instruction(c, 0x00994705u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994705 MOV ECX,EAX */
    s3_instruction(c, 0x00994707u, 5u, 0xffa71d49e8ull, 0x0ull);
    {   /* 00994707 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x99470cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0099470cu);
    s3_instruction(c, 0x0099470cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0099470c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0099470eu, 6u, 0xd08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd0u));  /* 0099470e MOV ECX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x00994714u, 2u, 0x16aull, 0x0ull);
    {   /* 00994714 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994716u, 1u, 0x50ull, 0x0ull);
    {   /* 00994716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994717u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00994717 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0099471bu, 5u, 0xffb326b6e8ull, 0x0ull);
    {   /* 0099471b CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x994720u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00994720u);
    s3_instruction(c, 0x00994720u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00994720 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00994724u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00994724 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00994727u, 5u, 0xffa71bb3e8ull, 0x0ull);
    {   /* 00994727 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99472cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099472cu);
    s3_instruction(c, 0x0099472cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099472c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099472fu, 5u, 0x105e68ull, 0x0ull);
    {   /* 0099472f PUSH 0x105e */
        uint32_t v_ = 0x105eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994734u, 1u, 0x50ull, 0x0ull);
    {   /* 00994734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994735u, 5u, 0xffe0a0cbe8ull, 0x0ull);
    {   /* 00994735 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99473au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099473au);
    s3_instruction(c, 0x0099473au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099473a MOV ECX,EAX */
    s3_instruction(c, 0x0099473cu, 5u, 0xffa71d14e8ull, 0x0ull);
    {   /* 0099473c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x994741u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00994741u);
    s3_instruction(c, 0x00994741u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00994741 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00994743u, 6u, 0xd08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd0u));  /* 00994743 MOV ECX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x00994749u, 2u, 0x26aull, 0x0ull);
    {   /* 00994749 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099474bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099474b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099474cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0099474c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00994750u, 5u, 0xffb32681e8ull, 0x0ull);
    {   /* 00994750 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x994755u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00994755u);
    s3_instruction(c, 0x00994755u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00994755 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00994758u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00994758 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0099475cu, 5u, 0xffa71b7ee8ull, 0x0ull);
    {   /* 0099475c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x994761u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00994761u);
    s3_instruction(c, 0x00994761u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00994761 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00994764u, 5u, 0x105f68ull, 0x0ull);
    {   /* 00994764 PUSH 0x105f */
        uint32_t v_ = 0x105fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994769u, 1u, 0x50ull, 0x0ull);
    {   /* 00994769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099476au, 5u, 0xffe0a096e8ull, 0x0ull);
    {   /* 0099476a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99476fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099476fu);
    s3_instruction(c, 0x0099476fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099476f MOV ECX,EAX */
    s3_instruction(c, 0x00994771u, 5u, 0xffa71cdfe8ull, 0x0ull);
    {   /* 00994771 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x994776u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00994776u);
    s3_instruction(c, 0x00994776u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00994776 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00994778u, 6u, 0xd08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd0u));  /* 00994778 MOV ECX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x0099477eu, 2u, 0x36aull, 0x0ull);
    {   /* 0099477e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994780u, 1u, 0x50ull, 0x0ull);
    {   /* 00994780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994781u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00994781 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00994785u, 5u, 0xffb3264ce8ull, 0x0ull);
    {   /* 00994785 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x99478au);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x0099478au);
    s3_instruction(c, 0x0099478au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099478a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099478du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0099478d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00994791u, 5u, 0xffa71b49e8ull, 0x0ull);
    {   /* 00994791 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x994796u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00994796u);
    s3_instruction(c, 0x00994796u, 6u, 0x80b3ffull, 0x0ull);
    {   /* 00994796 PUSH dword ptr [EBX + 0x80] */
        uint32_t v_ = rd32((c->r[3] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099479cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0099479c MOV ECX,EBX */
    s3_instruction(c, 0x0099479eu, 5u, 0x4c442e8ull, 0x0ull);
    {   /* 0099479e CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9947a3u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x009947a3u);
    s3_instruction(c, 0x009947a3u, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 009947a3 MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x009947a9u, 2u, 0x46aull, 0x0ull);
    {   /* 009947a9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009947ab); return;
}
void fn_009947ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009947abu, 5u, 0xffb47bf6e8ull, 0x0ull);
    {   /* 009947ab CALL 0x4dc3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9947b0u);
        CALL_FN(004dc3a6);
    }
    s3_verify_return(c, 0x009947b0u);
    s3_instruction(c, 0x009947b0u, 6u, 0x888b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x88u));  /* 009947b0 MOV ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x009947b6u, 2u, 0x146aull, 0x0ull);
    {   /* 009947b6 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947b8u, 1u, 0x5eull, 0x0ull);
    {   /* 009947b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009947b9u, 1u, 0x56ull, 0x0ull);
    {   /* 009947b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947bau, 5u, 0xffb47be7e8ull, 0x0ull);
    {   /* 009947ba CALL 0x4dc3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9947bfu);
        CALL_FN(004dc3a6);
    }
    s3_verify_return(c, 0x009947bfu);
    s3_instruction(c, 0x009947bfu, 6u, 0x988b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x98u));  /* 009947bf MOV ECX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x009947c5u, 1u, 0x56ull, 0x0ull);
    {   /* 009947c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947c6u, 5u, 0xffb47bdbe8ull, 0x0ull);
    {   /* 009947c6 CALL 0x4dc3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9947cbu);
        CALL_FN(004dc3a6);
    }
    s3_verify_return(c, 0x009947cbu);
    s3_instruction(c, 0x009947cbu, 6u, 0xb88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb8u));  /* 009947cb MOV ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x009947d1u, 1u, 0x56ull, 0x0ull);
    {   /* 009947d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947d2u, 5u, 0xffb47bcfe8ull, 0x0ull);
    {   /* 009947d2 CALL 0x4dc3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9947d7u);
        CALL_FN(004dc3a6);
    }
    s3_verify_return(c, 0x009947d7u);
    s3_instruction(c, 0x009947d7u, 6u, 0xc08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc0u));  /* 009947d7 MOV ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x009947ddu, 1u, 0x56ull, 0x0ull);
    {   /* 009947dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947deu, 5u, 0xffb47bc3e8ull, 0x0ull);
    {   /* 009947de CALL 0x4dc3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9947e3u);
        CALL_FN(004dc3a6);
    }
    s3_verify_return(c, 0x009947e3u);
    s3_instruction(c, 0x009947e3u, 6u, 0xc88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc8u));  /* 009947e3 MOV ECX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x009947e9u, 1u, 0x56ull, 0x0ull);
    {   /* 009947e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947eau, 5u, 0xffb47bb7e8ull, 0x0ull);
    {   /* 009947ea CALL 0x4dc3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9947efu);
        CALL_FN(004dc3a6);
    }
    s3_verify_return(c, 0x009947efu);
    s3_instruction(c, 0x009947efu, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 009947ef MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x009947f4u, 2u, 0xc6aull, 0x0ull);
    {   /* 009947f4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947f6u, 1u, 0x59ull, 0x0ull);
    {   /* 009947f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009947f7u, 3u, 0x64c083ull, 0x0ull);
    {   /* 009947f7 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x009947fau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009947fa MOV ESI,EAX */
    s3_instruction(c, 0x009947fcu, 2u, 0xc6aull, 0x0ull);
    {   /* 009947fc PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009947feu, 6u, 0xf4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xf4u);  /* 009947fe LEA EDI,dword ptr [EBX + 0xf4] */
    s3_instruction(c, 0x00994804u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00994804 MOVSD.REP */
    s3_instruction(c, 0x00994806u, 1u, 0x59ull, 0x0ull);
    {   /* 00994806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00994807u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00994807 MOV ESI,EAX */
    s3_instruction(c, 0x00994809u, 6u, 0x124bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x124u);  /* 00994809 LEA EDI,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x0099480fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 0099480f MOVSD.REP */
    s3_instruction(c, 0x00994811u, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00994811 MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00994816u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00994816 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994818u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994818 MOV ECX,ESI */
    s3_instruction(c, 0x0099481au, 5u, 0xffa6e846e8ull, 0x0ull);
    {   /* 0099481a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99481fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099481fu);
    s3_instruction(c, 0x0099481fu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0099481f MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00994822u, 2u, 0xc085ull, 0x0ull);
    {   /* 00994822 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994824u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00994824 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00994828u, 1u, 0x5full, 0x0ull);
    {   /* 00994828 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00994829u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994834; }  /* 00994829 JE 0x994834 */
    s3_instruction(c, 0x0099482bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099482b MOV ECX,EAX */
    s3_instruction(c, 0x0099482du, 5u, 0xffad5b35e8ull, 0x0ull);
    {   /* 0099482d CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x994832u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00994832u);
    s3_instruction(c, 0x00994832u, 2u, 0x2ebull, 0x0ull);
    goto L_00994836;  /* 00994832 JMP 0x994836 */
L_00994834: ;
    s3_instruction(c, 0x00994834u, 2u, 0xc033ull, 0x0ull);
    {   /* 00994834 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994836: ;
    s3_instruction(c, 0x00994836u, 1u, 0x50ull, 0x0ull);
    {   /* 00994836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994837u, 6u, 0xec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xecu);  /* 00994837 LEA ECX,dword ptr [EBX + 0xec] */
    s3_instruction(c, 0x0099483du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0099483d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00994841u, 5u, 0xffadf174e8ull, 0x0ull);
    {   /* 00994841 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x994846u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00994846u);
    s3_instruction(c, 0x00994846u, 6u, 0xf08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf0u));  /* 00994846 MOV ECX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x0099484cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099484c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099484eu, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 0099484e LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00994851u, 1u, 0x52ull, 0x0ull);
    {   /* 00994851 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994852u, 5u, 0x12f68ull, 0x0ull);
    {   /* 00994852 PUSH 0x12f */
        uint32_t v_ = 0x12fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994857u, 2u, 0x3e6aull, 0x0ull);
    {   /* 00994857 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994859u, 5u, 0x3f468ull, 0x0ull);
    {   /* 00994859 PUSH 0x3f4 */
        uint32_t v_ = 0x3f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099485eu, 1u, 0x53ull, 0x0ull);
    {   /* 0099485e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099485fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0099485f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994862u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994862u);
    s3_instruction(c, 0x00994862u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00994862 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994864u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994864 MOV ECX,ESI */
    s3_instruction(c, 0x00994866u, 5u, 0xffa6e7fae8ull, 0x0ull);
    {   /* 00994866 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99486bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099486bu);
    TAIL_FN(0099486b); return;
}
void fn_0099486b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099486bu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0099486b MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0099486eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099486e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994870u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00994870 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00994874u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099487f; }  /* 00994874 JE 0x99487f */
    s3_instruction(c, 0x00994876u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994876 MOV ECX,EAX */
    s3_instruction(c, 0x00994878u, 5u, 0xffad5aeae8ull, 0x0ull);
    {   /* 00994878 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x99487du);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x0099487du);
    s3_instruction(c, 0x0099487du, 2u, 0x2ebull, 0x0ull);
    goto L_00994881;  /* 0099487d JMP 0x994881 */
L_0099487f: ;
    s3_instruction(c, 0x0099487fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0099487f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994881: ;
    s3_instruction(c, 0x00994881u, 1u, 0x50ull, 0x0ull);
    {   /* 00994881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994882u, 6u, 0xe48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe4u);  /* 00994882 LEA ECX,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x00994888u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00994888 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0099488cu, 5u, 0xffadf129e8ull, 0x0ull);
    {   /* 0099488c CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x994891u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00994891u);
    s3_instruction(c, 0x00994891u, 6u, 0xe88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe8u));  /* 00994891 MOV ECX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x00994897u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994897 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994899u, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00994899 LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099489cu, 1u, 0x52ull, 0x0ull);
    {   /* 0099489c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099489du, 5u, 0x13a68ull, 0x0ull);
    {   /* 0099489d PUSH 0x13a */
        uint32_t v_ = 0x13au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009948a2u, 2u, 0x3e6aull, 0x0ull);
    {   /* 009948a2 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009948a4u, 5u, 0x3f368ull, 0x0ull);
    {   /* 009948a4 PUSH 0x3f3 */
        uint32_t v_ = 0x3f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009948a9u, 1u, 0x53ull, 0x0ull);
    {   /* 009948a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009948aau, 3u, 0x2050ffull, 0x0ull);
    {   /* 009948aa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9948adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009948adu);
    s3_instruction(c, 0x009948adu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009948ad MOV ECX,EBX */
    s3_instruction(c, 0x009948afu, 5u, 0x195e8ull, 0x0ull);
    {   /* 009948af CALL 0x994a49 */
        c->r[4] -= 4; wr32(c->r[4], 0x9948b4u);
        CALL_FN(00994a49);
    }
    s3_verify_return(c, 0x009948b4u);
    s3_instruction(c, 0x009948b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009948b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009948b7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009948b7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009948bbu, 5u, 0xffa6dd9ee8ull, 0x0ull);
    {   /* 009948bb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9948c0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009948c0u);
    s3_instruction(c, 0x009948c0u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 009948c0 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009948c3u, 2u, 0xc985ull, 0x0ull);
    {   /* 009948c3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009948c5u, 1u, 0x5eull, 0x0ull);
    {   /* 009948c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009948c6u, 1u, 0x5bull, 0x0ull);
    {   /* 009948c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009948c7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009948d2; }  /* 009948c7 JE 0x9948d2 */
    s3_instruction(c, 0x009948c9u, 5u, 0xffa6e5d7e8ull, 0x0ull);
    {   /* 009948c9 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9948ceu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x009948ceu);
    s3_instruction(c, 0x009948ceu, 4u, 0xa06583ull, 0x0ull);
    {   /* 009948ce AND dword ptr [EBP + -0x60],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009948d2: ;
    s3_instruction(c, 0x009948d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009948d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009948d6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009948d6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009948d9u, 5u, 0xffad715ae8ull, 0x0ull);
    {   /* 009948d9 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x9948deu);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x009948deu);
    s3_instruction(c, 0x009948deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009948de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009948e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009948e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009948e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009948e8 LEAVE */
    s3_instruction(c, 0x009948e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009948e9 RET 0x4 */
}
void fn_009948ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009948ecu, 1u, 0x55ull, 0x0ull);
    {   /* 009948ec PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009948edu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009948ed MOV EBP,ESP */
    s3_instruction(c, 0x009948efu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009948ef MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009948f2u, 5u, 0xc82dull, 0x0ull);
    {   /* 009948f2 SUB EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x009948f7u, 1u, 0x56ull, 0x0ull);
    {   /* 009948f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009948f8u, 1u, 0x57ull, 0x0ull);
    {   /* 009948f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009948f9u, 6u, 0xbebf9c3d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf9cu);  /* 009948f9 MOV EDI,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x009948ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009948ff MOV ESI,ECX */
    s3_instruction(c, 0x00994901u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994947; }  /* 00994901 JE 0x994947 */
    s3_instruction(c, 0x00994903u, 5u, 0x1902dull, 0x0ull);
    {   /* 00994903 SUB EAX,0x190 */
        uint32_t a_ = c->r[0], b_ = 0x190u;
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
    s3_instruction(c, 0x00994908u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994916; }  /* 00994908 JE 0x994916 */
    s3_instruction(c, 0x0099490au, 3u, 0x64e883ull, 0x0ull);
    {   /* 0099490a SUB EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x0099490du, 2u, 0x7d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099498c; }  /* 0099490d JNE 0x99498c */
    s3_instruction(c, 0x0099490fu, 5u, 0x206e8ull, 0x0ull);
    {   /* 0099490f CALL 0x994b1a */
        c->r[4] -= 4; wr32(c->r[4], 0x994914u);
        CALL_FN(00994b1a);
    }
    s3_verify_return(c, 0x00994914u);
    s3_instruction(c, 0x00994914u, 2u, 0x76ebull, 0x0ull);
    goto L_0099498c;  /* 00994914 JMP 0x99498c */
L_00994916: ;
    s3_instruction(c, 0x00994916u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00994916 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00994919u, 5u, 0x3ed2dull, 0x0ull);
    {   /* 00994919 SUB EAX,0x3ed */
        uint32_t a_ = c->r[0], b_ = 0x3edu;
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
    s3_instruction(c, 0x0099491eu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994936; }  /* 0099491e JE 0x994936 */
    s3_instruction(c, 0x00994920u, 3u, 0x5e883ull, 0x0ull);
    {   /* 00994920 SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00994923u, 2u, 0x6775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099498c; }  /* 00994923 JNE 0x99498c */
    s3_instruction(c, 0x00994925u, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 00994925 MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0099492bu, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 0099492b MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x0099492eu, 6u, 0x14c8689ull, 0x0ull);
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[0]));  /* 0099492e MOV dword ptr [ESI + 0x14c],EAX */
    s3_instruction(c, 0x00994934u, 2u, 0x56ebull, 0x0ull);
    goto L_0099498c;  /* 00994934 JMP 0x99498c */
L_00994936: ;
    s3_instruction(c, 0x00994936u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 00994936 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0099493cu, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 0099493c MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x0099493fu, 6u, 0x1388689ull, 0x0ull);
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[0]));  /* 0099493f MOV dword ptr [ESI + 0x138],EAX */
    s3_instruction(c, 0x00994945u, 2u, 0x45ebull, 0x0ull);
    goto L_0099498c;  /* 00994945 JMP 0x99498c */
L_00994947: ;
    s3_instruction(c, 0x00994947u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994947 MOV ECX,ESI */
    s3_instruction(c, 0x00994949u, 5u, 0x1cce8ull, 0x0ull);
    {   /* 00994949 CALL 0x994b1a */
        c->r[4] -= 4; wr32(c->r[4], 0x99494eu);
        CALL_FN(00994b1a);
    }
    s3_verify_return(c, 0x0099494eu);
    s3_instruction(c, 0x0099494eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099494e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00994951u, 5u, 0x3f32dull, 0x0ull);
    {   /* 00994951 SUB EAX,0x3f3 */
        uint32_t a_ = c->r[0], b_ = 0x3f3u;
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
    s3_instruction(c, 0x00994956u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994972; }  /* 00994956 JE 0x994972 */
    s3_instruction(c, 0x00994958u, 1u, 0x48ull, 0x0ull);
    {   /* 00994958 DEC EAX */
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
    s3_instruction(c, 0x00994959u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099498c; }  /* 00994959 JNE 0x99498c */
    s3_instruction(c, 0x0099495bu, 6u, 0xf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf0u));  /* 0099495b MOV EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00994961u, 2u, 0xc933ull, 0x0ull);
    {   /* 00994961 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994963u, 3u, 0x484839ull, 0x0ull);
    {   /* 00994963 CMP dword ptr [EAX + 0x48],ECX */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00994966u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00994966 SETE CL */
    s3_instruction(c, 0x00994969u, 1u, 0x51ull, 0x0ull);
    {   /* 00994969 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099496au, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 0099496a MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00994970u, 2u, 0x15ebull, 0x0ull);
    goto L_00994987;  /* 00994970 JMP 0x994987 */
L_00994972: ;
    s3_instruction(c, 0x00994972u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 00994972 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00994978u, 2u, 0xc933ull, 0x0ull);
    {   /* 00994978 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099497au, 3u, 0x484839ull, 0x0ull);
    {   /* 0099497a CMP dword ptr [EAX + 0x48],ECX */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x0099497du, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0099497d SETE CL */
    s3_instruction(c, 0x00994980u, 1u, 0x51ull, 0x0ull);
    {   /* 00994980 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994981u, 6u, 0xf08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf0u));  /* 00994981 MOV ECX,dword ptr [ESI + 0xf0] */
L_00994987: ;
    s3_instruction(c, 0x00994987u, 5u, 0xffb2d44de8ull, 0x0ull);
    {   /* 00994987 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x99498cu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x0099498cu);
L_0099498c: ;
    s3_instruction(c, 0x0099498cu, 2u, 0x6aull, 0x0ull);
    {   /* 0099498c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099498eu, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 0099498e LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00994994u, 1u, 0x50ull, 0x0ull);
    {   /* 00994994 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994995u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00994995 MOV ECX,EDI */
    s3_instruction(c, 0x00994997u, 5u, 0xffb0a097e8ull, 0x0ull);
    {   /* 00994997 CALL 0x49ea33 */
        c->r[4] -= 4; wr32(c->r[4], 0x99499cu);
        recomp_call(c, 0x49ea33u);
    }
    s3_verify_return(c, 0x0099499cu);
    s3_instruction(c, 0x0099499cu, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0099499c CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009949a0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009949ac; }  /* 009949a0 JNE 0x9949ac */
    s3_instruction(c, 0x009949a2u, 3u, 0x875ffull, 0x0ull);
    {   /* 009949a2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949a5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009949a5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009949a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009949a7 MOV ECX,ESI */
    s3_instruction(c, 0x009949a9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009949a9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9949acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009949acu);
L_009949ac: ;
    s3_instruction(c, 0x009949acu, 1u, 0x5full, 0x0ull);
    {   /* 009949ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009949adu, 1u, 0x5eull, 0x0ull);
    {   /* 009949ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009949aeu, 1u, 0x5dull, 0x0ull);
    {   /* 009949ae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009949afu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009949af RET 0xc */
}
void fn_009949b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009949b2u, 1u, 0x56ull, 0x0ull);
    {   /* 009949b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949b3u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 009949b3 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009949b7u, 1u, 0x56ull, 0x0ull);
    {   /* 009949b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949b8u, 4u, 0x102474ffull, 0x0ull);
    {   /* 009949b8 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949bcu, 4u, 0x102474ffull, 0x0ull);
    {   /* 009949bc PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949c0u, 5u, 0x4b822e8ull, 0x0ull);
    {   /* 009949c0 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9949c5u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x009949c5u);
    s3_instruction(c, 0x009949c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009949c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009949c7u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009949dd; }  /* 009949c7 JE 0x9949dd */
    s3_instruction(c, 0x009949c9u, 2u, 0xf685ull, 0x0ull);
    {   /* 009949c9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009949cbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009949d2; }  /* 009949cb JE 0x9949d2 */
    s3_instruction(c, 0x009949cdu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009949cd CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009949d0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009949dd; }  /* 009949d0 JNE 0x9949dd */
L_009949d2: ;
    s3_instruction(c, 0x009949d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 009949d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009949d4u, 5u, 0x320c247c83ull, 0x0ull);
    {   /* 009949d4 CMP dword ptr [ESP + 0xc],0x32 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009949d9u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 009949d9 SETGE AL */
    s3_instruction(c, 0x009949dcu, 1u, 0x40ull, 0x0ull);
    {   /* 009949dc INC EAX */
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
L_009949dd: ;
    s3_instruction(c, 0x009949ddu, 1u, 0x5eull, 0x0ull);
    {   /* 009949dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009949deu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009949de RET 0xc */
}
void fn_00994a49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994a49u, 1u, 0x56ull, 0x0ull);
    {   /* 00994a49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00994a4a MOV ESI,ECX */
    s3_instruction(c, 0x00994a4cu, 6u, 0x124b6ffull, 0x0ull);
    {   /* 00994a4c PUSH dword ptr [ESI + 0x124] */
        uint32_t v_ = rd32((c->r[6] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a52u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 00994a52 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00994a58u, 5u, 0xffb47913e8ull, 0x0ull);
    {   /* 00994a58 CALL 0x4dc370 */
        c->r[4] -= 4; wr32(c->r[4], 0x994a5du);
        CALL_FN(004dc370);
    }
    s3_verify_return(c, 0x00994a5du);
    s3_instruction(c, 0x00994a5du, 6u, 0x128b6ffull, 0x0ull);
    {   /* 00994a5d PUSH dword ptr [ESI + 0x128] */
        uint32_t v_ = rd32((c->r[6] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a63u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 00994a63 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00994a69u, 5u, 0xffb47902e8ull, 0x0ull);
    {   /* 00994a69 CALL 0x4dc370 */
        c->r[4] -= 4; wr32(c->r[4], 0x994a6eu);
        CALL_FN(004dc370);
    }
    s3_verify_return(c, 0x00994a6eu);
    s3_instruction(c, 0x00994a6eu, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 00994a6e PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a74u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 00994a74 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00994a7au, 5u, 0xffb2d35ae8ull, 0x0ull);
    {   /* 00994a7a CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994a7fu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994a7fu);
    s3_instruction(c, 0x00994a7fu, 6u, 0x130b6ffull, 0x0ull);
    {   /* 00994a7f PUSH dword ptr [ESI + 0x130] */
        uint32_t v_ = rd32((c->r[6] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a85u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 00994a85 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00994a8bu, 5u, 0xffb478e0e8ull, 0x0ull);
    {   /* 00994a8b CALL 0x4dc370 */
        c->r[4] -= 4; wr32(c->r[4], 0x994a90u);
        CALL_FN(004dc370);
    }
    s3_verify_return(c, 0x00994a90u);
    s3_instruction(c, 0x00994a90u, 6u, 0x134b6ffull, 0x0ull);
    {   /* 00994a90 PUSH dword ptr [ESI + 0x134] */
        uint32_t v_ = rd32((c->r[6] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a96u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 00994a96 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00994a9cu, 5u, 0xffb2d338e8ull, 0x0ull);
    {   /* 00994a9c CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994aa1u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994aa1u);
    s3_instruction(c, 0x00994aa1u, 6u, 0x13cb6ffull, 0x0ull);
    {   /* 00994aa1 PUSH dword ptr [ESI + 0x13c] */
        uint32_t v_ = rd32((c->r[6] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994aa7u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 00994aa7 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00994aadu, 5u, 0xffb478bee8ull, 0x0ull);
    {   /* 00994aad CALL 0x4dc370 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ab2u);
        CALL_FN(004dc370);
    }
    s3_verify_return(c, 0x00994ab2u);
    s3_instruction(c, 0x00994ab2u, 6u, 0x140b6ffull, 0x0ull);
    {   /* 00994ab2 PUSH dword ptr [ESI + 0x140] */
        uint32_t v_ = rd32((c->r[6] + 0x140u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ab8u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 00994ab8 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00994abeu, 5u, 0xffb478ade8ull, 0x0ull);
    {   /* 00994abe CALL 0x4dc370 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ac3u);
        CALL_FN(004dc370);
    }
    s3_verify_return(c, 0x00994ac3u);
    s3_instruction(c, 0x00994ac3u, 6u, 0x144b6ffull, 0x0ull);
    {   /* 00994ac3 PUSH dword ptr [ESI + 0x144] */
        uint32_t v_ = rd32((c->r[6] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ac9u, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 00994ac9 MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00994acfu, 5u, 0xffb4789ce8ull, 0x0ull);
    {   /* 00994acf CALL 0x4dc370 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ad4u);
        CALL_FN(004dc370);
    }
    s3_verify_return(c, 0x00994ad4u);
    s3_instruction(c, 0x00994ad4u, 6u, 0x148b6ffull, 0x0ull);
    {   /* 00994ad4 PUSH dword ptr [ESI + 0x148] */
        uint32_t v_ = rd32((c->r[6] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994adau, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 00994ada MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00994ae0u, 5u, 0xffb2d2f4e8ull, 0x0ull);
    {   /* 00994ae0 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ae5u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994ae5u);
    s3_instruction(c, 0x00994ae5u, 6u, 0x138b6ffull, 0x0ull);
    {   /* 00994ae5 PUSH dword ptr [ESI + 0x138] */
        uint32_t v_ = rd32((c->r[6] + 0x138u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994aebu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 00994aeb MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00994af1u, 5u, 0xffb32895e8ull, 0x0ull);
    {   /* 00994af1 CALL 0x4c738b */
        c->r[4] -= 4; wr32(c->r[4], 0x994af6u);
        recomp_call(c, 0x4c738bu);
    }
    s3_verify_return(c, 0x00994af6u);
    s3_instruction(c, 0x00994af6u, 6u, 0x14cb6ffull, 0x0ull);
    {   /* 00994af6 PUSH dword ptr [ESI + 0x14c] */
        uint32_t v_ = rd32((c->r[6] + 0x14cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994afcu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 00994afc MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00994b02u, 5u, 0xffb32884e8ull, 0x0ull);
    {   /* 00994b02 CALL 0x4c738b */
        c->r[4] -= 4; wr32(c->r[4], 0x994b07u);
        recomp_call(c, 0x4c738bu);
    }
    s3_verify_return(c, 0x00994b07u);
    s3_instruction(c, 0x00994b07u, 6u, 0x150b6ffull, 0x0ull);
    {   /* 00994b07 PUSH dword ptr [ESI + 0x150] */
        uint32_t v_ = rd32((c->r[6] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994b0du, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 00994b0d MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00994b13u, 5u, 0xffb2d2c1e8ull, 0x0ull);
    {   /* 00994b13 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x994b18u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00994b18u);
    s3_instruction(c, 0x00994b18u, 1u, 0x5eull, 0x0ull);
    {   /* 00994b18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00994b19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00994b19 RET */
}
void fn_00994b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994b1au, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 00994b1a MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00994b20u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00994b20 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00994b23u, 6u, 0x1248189ull, 0x0ull);
    wr32((c->r[1] + 0x124u), (uint32_t)(c->r[0]));  /* 00994b23 MOV dword ptr [ECX + 0x124],EAX */
    s3_instruction(c, 0x00994b29u, 6u, 0x88818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x88u));  /* 00994b29 MOV EAX,dword ptr [ECX + 0x88] */
    s3_instruction(c, 0x00994b2fu, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00994b2f MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00994b32u, 6u, 0x1288189ull, 0x0ull);
    wr32((c->r[1] + 0x128u), (uint32_t)(c->r[0]));  /* 00994b32 MOV dword ptr [ECX + 0x128],EAX */
    s3_instruction(c, 0x00994b38u, 6u, 0x90818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x90u));  /* 00994b38 MOV EAX,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x00994b3eu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 00994b3e MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00994b41u, 6u, 0x12c8189ull, 0x0ull);
    wr32((c->r[1] + 0x12cu), (uint32_t)(c->r[0]));  /* 00994b41 MOV dword ptr [ECX + 0x12c],EAX */
    s3_instruction(c, 0x00994b47u, 6u, 0x98818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x98u));  /* 00994b47 MOV EAX,dword ptr [ECX + 0x98] */
    s3_instruction(c, 0x00994b4du, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00994b4d MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00994b50u, 6u, 0x1308189ull, 0x0ull);
    wr32((c->r[1] + 0x130u), (uint32_t)(c->r[0]));  /* 00994b50 MOV dword ptr [ECX + 0x130],EAX */
    s3_instruction(c, 0x00994b56u, 6u, 0xa0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa0u));  /* 00994b56 MOV EAX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x00994b5cu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 00994b5c MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00994b5fu, 6u, 0x1348189ull, 0x0ull);
    wr32((c->r[1] + 0x134u), (uint32_t)(c->r[0]));  /* 00994b5f MOV dword ptr [ECX + 0x134],EAX */
    s3_instruction(c, 0x00994b65u, 6u, 0xb0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb0u));  /* 00994b65 MOV EAX,dword ptr [ECX + 0xb0] */
    s3_instruction(c, 0x00994b6bu, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 00994b6b MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00994b6eu, 6u, 0x1388189ull, 0x0ull);
    wr32((c->r[1] + 0x138u), (uint32_t)(c->r[0]));  /* 00994b6e MOV dword ptr [ECX + 0x138],EAX */
    s3_instruction(c, 0x00994b74u, 6u, 0xb8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 00994b74 MOV EAX,dword ptr [ECX + 0xb8] */
    s3_instruction(c, 0x00994b7au, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00994b7a MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00994b7du, 6u, 0x13c8189ull, 0x0ull);
    wr32((c->r[1] + 0x13cu), (uint32_t)(c->r[0]));  /* 00994b7d MOV dword ptr [ECX + 0x13c],EAX */
    s3_instruction(c, 0x00994b83u, 6u, 0xc0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc0u));  /* 00994b83 MOV EAX,dword ptr [ECX + 0xc0] */
    s3_instruction(c, 0x00994b89u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00994b89 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00994b8cu, 6u, 0x1408189ull, 0x0ull);
    wr32((c->r[1] + 0x140u), (uint32_t)(c->r[0]));  /* 00994b8c MOV dword ptr [ECX + 0x140],EAX */
    s3_instruction(c, 0x00994b92u, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 00994b92 MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x00994b98u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00994b98 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00994b9bu, 6u, 0x1448189ull, 0x0ull);
    wr32((c->r[1] + 0x144u), (uint32_t)(c->r[0]));  /* 00994b9b MOV dword ptr [ECX + 0x144],EAX */
    s3_instruction(c, 0x00994ba1u, 6u, 0xa8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa8u));  /* 00994ba1 MOV EAX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x00994ba7u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 00994ba7 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00994baau, 6u, 0x1488189ull, 0x0ull);
    wr32((c->r[1] + 0x148u), (uint32_t)(c->r[0]));  /* 00994baa MOV dword ptr [ECX + 0x148],EAX */
    s3_instruction(c, 0x00994bb0u, 6u, 0xd0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xd0u));  /* 00994bb0 MOV EAX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x00994bb6u, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 00994bb6 MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00994bb9u, 6u, 0x14c8189ull, 0x0ull);
    wr32((c->r[1] + 0x14cu), (uint32_t)(c->r[0]));  /* 00994bb9 MOV dword ptr [ECX + 0x14c],EAX */
    s3_instruction(c, 0x00994bbfu, 6u, 0xe8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xe8u));  /* 00994bbf MOV EAX,dword ptr [ECX + 0xe8] */
    s3_instruction(c, 0x00994bc5u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 00994bc5 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00994bc8u, 6u, 0x1508189ull, 0x0ull);
    wr32((c->r[1] + 0x150u), (uint32_t)(c->r[0]));  /* 00994bc8 MOV dword ptr [ECX + 0x150],EAX */
    s3_instruction(c, 0x00994bceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00994bce RET */
}
void fn_009967fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009967fbu, 5u, 0xae2bb7b8ull, 0x0ull);
    c->r[0] = 0xae2bb7u;  /* 009967fb MOV EAX,0xae2bb7 */
    s3_instruction(c, 0x00996800u, 5u, 0xca393e8ull, 0x0ull);
    {   /* 00996800 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x996805u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00996805u);
    s3_instruction(c, 0x00996805u, 6u, 0x98ec81ull, 0x0ull);
    {   /* 00996805 SUB ESP,0x98 */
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
    s3_instruction(c, 0x0099680bu, 1u, 0x53ull, 0x0ull);
    {   /* 0099680b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099680cu, 1u, 0x56ull, 0x0ull);
    {   /* 0099680c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099680du, 1u, 0x57ull, 0x0ull);
    {   /* 0099680d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099680eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0099680e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00996811u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00996811 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996816u, 1u, 0x50ull, 0x0ull);
    {   /* 00996816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996817u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00996817 MOV EBX,ECX */
    s3_instruction(c, 0x00996819u, 5u, 0xffe07fe7e8ull, 0x0ull);
    {   /* 00996819 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99681eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099681eu);
    s3_instruction(c, 0x0099681eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099681e MOV ECX,EAX */
    s3_instruction(c, 0x00996820u, 5u, 0xffa6fa51e8ull, 0x0ull);
    {   /* 00996820 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x996825u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00996825u);
    s3_instruction(c, 0x00996825u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00996825 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00996827u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00996827 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099682bu, 2u, 0x6aull, 0x0ull);
    {   /* 0099682b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099682du, 3u, 0x68738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x68u);  /* 0099682d LEA ESI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00996830u, 1u, 0x56ull, 0x0ull);
    {   /* 00996830 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996831u, 1u, 0x50ull, 0x0ull);
    {   /* 00996831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996832u, 5u, 0xffa6cfe2e8ull, 0x0ull);
    {   /* 00996832 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x996837u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00996837u);
    s3_instruction(c, 0x00996837u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00996837 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099683au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099683a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099683eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0099683e ADD ESP,0xc */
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
    s3_instruction(c, 0x00996841u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996841 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996843u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099684f; }  /* 00996843 JE 0x99684f */
    s3_instruction(c, 0x00996845u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00996845 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00996848u, 1u, 0x50ull, 0x0ull);
    {   /* 00996848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996849u, 5u, 0xffa6cb59e8ull, 0x0ull);
    {   /* 00996849 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x99684eu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0099684eu);
    s3_instruction(c, 0x0099684eu, 1u, 0x59ull, 0x0ull);
    {   /* 0099684e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0099684f: ;
    s3_instruction(c, 0x0099684fu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0099684f MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00996854u, 1u, 0x57ull, 0x0ull);
    {   /* 00996854 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996855u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00996855 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00996858u, 5u, 0xffa6c728e8ull, 0x0ull);
    {   /* 00996858 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99685du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099685du);
    s3_instruction(c, 0x0099685du, 1u, 0x57ull, 0x0ull);
    {   /* 0099685d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099685eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0099685e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00996861u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00996861 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00996868u, 5u, 0xffa6c718e8ull, 0x0ull);
    {   /* 00996868 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99686du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099686du);
    s3_instruction(c, 0x0099686du, 3u, 0x3e83ull, 0x0ull);
    {   /* 0099686d CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00996870u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00996870 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00996874u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996880; }  /* 00996874 JNE 0x996880 */
    s3_instruction(c, 0x00996876u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00996876 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099687bu, 5u, 0xc9564e8ull, 0x0ull);
    {   /* 0099687b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996880u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996880u);
L_00996880: ;
    s3_instruction(c, 0x00996880u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00996880 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00996882u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996882 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996885u, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 00996885 MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00996888u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996888 MOV EDI,ESP */
    s3_instruction(c, 0x0099688au, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0099688a LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0099688du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099688d MOVSD */
    s3_instruction(c, 0x0099688eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099688e MOVSD */
    s3_instruction(c, 0x0099688fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0099688f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00996891u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996891 MOVSD */
    s3_instruction(c, 0x00996892u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996892 MOVSD */
    s3_instruction(c, 0x00996893u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996893 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996896u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996896 MOV EDI,ESP */
    s3_instruction(c, 0x00996898u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 00996898 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0099689bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099689b MOVSD */
    s3_instruction(c, 0x0099689cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099689c MOVSD */
    s3_instruction(c, 0x0099689du, 1u, 0x51ull, 0x0ull);
    {   /* 0099689d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099689eu, 3u, 0x2473ffull, 0x0ull);
    {   /* 0099689e PUSH dword ptr [EBX + 0x24] */
        uint32_t v_ = rd32((c->r[3] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009968a1 MOVSD */
    s3_instruction(c, 0x009968a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009968a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968a3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009968a3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009968a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009968a6 MOVSD */
    s3_instruction(c, 0x009968a7u, 3u, 0x2c52ffull, 0x0ull);
    {   /* 009968a7 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9968aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009968aau);
    s3_instruction(c, 0x009968aau, 2u, 0xc085ull, 0x0ull);
    {   /* 009968aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009968acu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009968bc; }  /* 009968ac JGE 0x9968bc */
    s3_instruction(c, 0x009968aeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009968ae PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968b3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009968b3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009968b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968b7u, 5u, 0xc9536e8ull, 0x0ull);
    {   /* 009968b7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9968bcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009968bcu);
L_009968bc: ;
    s3_instruction(c, 0x009968bcu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 009968bc LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x009968bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009968bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968c0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009968c0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009968c4u, 5u, 0xffa6c054e8ull, 0x0ull);
    {   /* 009968c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9968c9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009968c9u);
    s3_instruction(c, 0x009968c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009968c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009968cbu, 1u, 0x59ull, 0x0ull);
    {   /* 009968cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009968ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009968d4; }  /* 009968cc JGE 0x9968d4 */
    s3_instruction(c, 0x009968ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009968ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968cfu, 5u, 0xc9510e8ull, 0x0ull);
    {   /* 009968cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9968d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009968d4u);
L_009968d4: ;
    s3_instruction(c, 0x009968d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009968d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009968d8u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009968d8 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009968dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009968db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968dcu, 5u, 0xffa6c03ce8ull, 0x0ull);
    {   /* 009968dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9968e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009968e1u);
    s3_instruction(c, 0x009968e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009968e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009968e3u, 1u, 0x59ull, 0x0ull);
    {   /* 009968e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009968e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009968ec; }  /* 009968e4 JGE 0x9968ec */
    s3_instruction(c, 0x009968e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009968e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968e7u, 5u, 0xc94f8e8ull, 0x0ull);
    {   /* 009968e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9968ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009968ecu);
L_009968ec: ;
    s3_instruction(c, 0x009968ecu, 4u, 0x687b83ull, 0x0ull);
    {   /* 009968ec CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x009968f0u, 3u, 0x687b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x68u);  /* 009968f0 LEA EDI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009968f3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009968ff; }  /* 009968f3 JNE 0x9968ff */
    s3_instruction(c, 0x009968f5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009968f5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009968fau, 5u, 0xc94e5e8ull, 0x0ull);
    {   /* 009968fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9968ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009968ffu);
L_009968ff: ;
    s3_instruction(c, 0x009968ffu, 3u, 0x28438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x28u));  /* 009968ff MOV EAX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00996902u, 3u, 0x244b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x24u));  /* 00996902 MOV ECX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x00996905u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00996905 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00996907u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00996907 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00996909u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 00996909 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099690eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099690e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099690fu, 1u, 0x51ull, 0x0ull);
    {   /* 0099690f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996910u, 2u, 0x6aull, 0x0ull);
    {   /* 00996910 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996912u, 2u, 0x6aull, 0x0ull);
    {   /* 00996912 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996914u, 1u, 0x56ull, 0x0ull);
    {   /* 00996914 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996915u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 00996915 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x99691bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099691bu);
    s3_instruction(c, 0x0099691bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099691b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099691du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099692b; }  /* 0099691d JGE 0x99692b */
    s3_instruction(c, 0x0099691fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099691f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996924u, 1u, 0x56ull, 0x0ull);
    {   /* 00996924 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996925u, 1u, 0x50ull, 0x0ull);
    {   /* 00996925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996926u, 5u, 0xc94c7e8ull, 0x0ull);
    {   /* 00996926 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99692bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099692bu);
L_0099692b: ;
    s3_instruction(c, 0x0099692bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0099692b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00996930u, 1u, 0x56ull, 0x0ull);
    {   /* 00996930 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996931u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00996931 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00996934u, 5u, 0xffa6c64ce8ull, 0x0ull);
    {   /* 00996934 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996939u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996939u);
    s3_instruction(c, 0x00996939u, 1u, 0x56ull, 0x0ull);
    {   /* 00996939 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099693au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0099693a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0099693du, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0099693d MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00996944u, 5u, 0xffa6c63ce8ull, 0x0ull);
    {   /* 00996944 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996949u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996949u);
    s3_instruction(c, 0x00996949u, 2u, 0xf633ull, 0x0ull);
    {   /* 00996949 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099694bu, 1u, 0x56ull, 0x0ull);
    {   /* 0099694b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099694cu, 1u, 0x56ull, 0x0ull);
    {   /* 0099694c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099694du, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0099694d LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00996950u, 1u, 0x50ull, 0x0ull);
    {   /* 00996950 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996951u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00996951 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00996954u, 1u, 0x50ull, 0x0ull);
    {   /* 00996954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996955u, 1u, 0x51ull, 0x0ull);
    {   /* 00996955 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996956u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00996956 MOV EAX,ESP */
    s3_instruction(c, 0x00996958u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00996958 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0099695bu, 5u, 0xa2d68ull, 0x0ull);
    {   /* 0099695b PUSH 0xa2d */
        uint32_t v_ = 0xa2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996960u, 1u, 0x50ull, 0x0ull);
    {   /* 00996960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996961u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00996961 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00996965u, 5u, 0xffe07e9be8ull, 0x0ull);
    {   /* 00996965 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99696au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099696au);
    s3_instruction(c, 0x0099696au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099696a MOV ECX,EAX */
    s3_instruction(c, 0x0099696cu, 5u, 0xffa6f921e8ull, 0x0ull);
    {   /* 0099696c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x996971u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00996971u);
    s3_instruction(c, 0x00996971u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00996971 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00996977u, 1u, 0x50ull, 0x0ull);
    {   /* 00996977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996978u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00996978 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0099697cu, 5u, 0xffa6faf1e8ull, 0x0ull);
    {   /* 0099697c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x996981u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00996981u);
    s3_instruction(c, 0x00996981u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996981 MOV ECX,EAX */
    s3_instruction(c, 0x00996983u, 5u, 0xffa6bcf8e8ull, 0x0ull);
    {   /* 00996983 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x996988u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00996988u);
    s3_instruction(c, 0x00996988u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996988 MOV ECX,EAX */
    s3_instruction(c, 0x0099698au, 5u, 0xffa6d104e8ull, 0x0ull);
    {   /* 0099698a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x99698fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0099698fu);
    s3_instruction(c, 0x0099698fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099698f MOV ECX,EAX */
    s3_instruction(c, 0x00996991u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00996991 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00996995u, 5u, 0xffa6c918e8ull, 0x0ull);
    {   /* 00996995 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99699au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0099699au);
    s3_instruction(c, 0x0099699au, 2u, 0xc63bull, 0x0ull);
    {   /* 0099699a CMP EAX,ESI */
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
    s3_instruction(c, 0x0099699cu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0099699c MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0099699fu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0099699f MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x009969a2u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009969c1; }  /* 009969a2 JE 0x9969c1 */
    s3_instruction(c, 0x009969a4u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009969a4 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009969a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009969a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009969a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009969a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009969abu, 5u, 0xffa87b77e8ull, 0x0ull);
    {   /* 009969ab CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9969b0u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009969b0u);
    s3_instruction(c, 0x009969b0u, 2u, 0xc63bull, 0x0ull);
    {   /* 009969b0 CMP EAX,ESI */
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
    s3_instruction(c, 0x009969b2u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009969c1; }  /* 009969b2 JGE 0x9969c1 */
    s3_instruction(c, 0x009969b4u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009969b4 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009969b9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009969c1; }  /* 009969b9 JE 0x9969c1 */
    s3_instruction(c, 0x009969bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009969bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009969bcu, 5u, 0xc9423e8ull, 0x0ull);
    {   /* 009969bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9969c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009969c1u);
L_009969c1: ;
    s3_instruction(c, 0x009969c1u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 009969c1 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x009969c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009969c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009969c8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009969c8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009969ccu, 5u, 0xffa6bf4ce8ull, 0x0ull);
    {   /* 009969cc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9969d1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009969d1u);
    s3_instruction(c, 0x009969d1u, 2u, 0xc63bull, 0x0ull);
    {   /* 009969d1 CMP EAX,ESI */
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
    s3_instruction(c, 0x009969d3u, 1u, 0x59ull, 0x0ull);
    {   /* 009969d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009969d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009969dc; }  /* 009969d4 JGE 0x9969dc */
    s3_instruction(c, 0x009969d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009969d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009969d7u, 5u, 0xc9408e8ull, 0x0ull);
    {   /* 009969d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9969dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009969dcu);
L_009969dc: ;
    s3_instruction(c, 0x009969dcu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009969dc LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009969dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009969df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009969e0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009969e0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009969e4u, 5u, 0xffa6bf34e8ull, 0x0ull);
    {   /* 009969e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9969e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009969e9u);
    s3_instruction(c, 0x009969e9u, 2u, 0xc63bull, 0x0ull);
    {   /* 009969e9 CMP EAX,ESI */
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
    s3_instruction(c, 0x009969ebu, 1u, 0x59ull, 0x0ull);
    {   /* 009969eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009969ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009969f4; }  /* 009969ec JGE 0x9969f4 */
    s3_instruction(c, 0x009969eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009969ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009969efu, 5u, 0xc93f0e8ull, 0x0ull);
    {   /* 009969ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9969f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009969f4u);
L_009969f4: ;
    s3_instruction(c, 0x009969f4u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 009969f4 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x009969f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009969f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009969f8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009969f8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009969fcu, 5u, 0xffa6bf1ce8ull, 0x0ull);
    {   /* 009969fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996a01u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996a01u);
    s3_instruction(c, 0x00996a01u, 2u, 0xc63bull, 0x0ull);
    {   /* 00996a01 CMP EAX,ESI */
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
    s3_instruction(c, 0x00996a03u, 1u, 0x59ull, 0x0ull);
    {   /* 00996a03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996a04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996a0c; }  /* 00996a04 JGE 0x996a0c */
    s3_instruction(c, 0x00996a06u, 1u, 0x50ull, 0x0ull);
    {   /* 00996a06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a07u, 5u, 0xc93d8e8ull, 0x0ull);
    {   /* 00996a07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996a0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996a0cu);
L_00996a0c: ;
    s3_instruction(c, 0x00996a0cu, 2u, 0x36aull, 0x0ull);
    {   /* 00996a0c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a0eu, 5u, 0xff68ull, 0x0ull);
    {   /* 00996a0e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a13u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00996a13 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00996a16u, 5u, 0xffa6c590e8ull, 0x0ull);
    {   /* 00996a16 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x996a1bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00996a1bu);
    s3_instruction(c, 0x00996a1bu, 2u, 0x3739ull, 0x0ull);
    {   /* 00996a1b CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00996a1du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00996a1d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00996a21u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996a2d; }  /* 00996a21 JNE 0x996a2d */
    s3_instruction(c, 0x00996a23u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00996a23 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a28u, 5u, 0xc93b7e8ull, 0x0ull);
    {   /* 00996a28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996a2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996a2du);
L_00996a2d: ;
    s3_instruction(c, 0x00996a2du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00996a2d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00996a2fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00996a2f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00996a31u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996a31 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996a34u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996a34 MOV EDI,ESP */
    s3_instruction(c, 0x00996a36u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00996a36 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a39u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00996a39 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00996a3cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996a3c MOVSD */
    s3_instruction(c, 0x00996a3du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996a3d MOVSD */
    s3_instruction(c, 0x00996a3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996a3e MOVSD */
    s3_instruction(c, 0x00996a3fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996a3f MOVSD */
    s3_instruction(c, 0x00996a40u, 2u, 0xff33ull, 0x0ull);
    {   /* 00996a40 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996a42u, 1u, 0x57ull, 0x0ull);
    {   /* 00996a42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a43u, 1u, 0x57ull, 0x0ull);
    {   /* 00996a43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a44u, 1u, 0x50ull, 0x0ull);
    {   /* 00996a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a45u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00996a45 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00996a48u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00996a48 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996a4eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996a4eu);
    s3_instruction(c, 0x00996a4eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00996a4e CMP EAX,EDI */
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
    s3_instruction(c, 0x00996a50u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996a60; }  /* 00996a50 JGE 0x996a60 */
    s3_instruction(c, 0x00996a52u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00996a52 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a57u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00996a57 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a5au, 1u, 0x50ull, 0x0ull);
    {   /* 00996a5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a5bu, 5u, 0xc9392e8ull, 0x0ull);
    {   /* 00996a5b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996a60u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00996a60u);
L_00996a60: ;
    s3_instruction(c, 0x00996a60u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00996a60 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00996a63u, 1u, 0x50ull, 0x0ull);
    {   /* 00996a63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a64u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00996a64 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00996a68u, 5u, 0xffa6beb0e8ull, 0x0ull);
    {   /* 00996a68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996a6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996a6du);
    s3_instruction(c, 0x00996a6du, 2u, 0xc73bull, 0x0ull);
    {   /* 00996a6d CMP EAX,EDI */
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
    s3_instruction(c, 0x00996a6fu, 1u, 0x59ull, 0x0ull);
    {   /* 00996a6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996a70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996a78; }  /* 00996a70 JGE 0x996a78 */
    s3_instruction(c, 0x00996a72u, 1u, 0x50ull, 0x0ull);
    {   /* 00996a72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a73u, 5u, 0xc936ce8ull, 0x0ull);
    {   /* 00996a73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996a78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996a78u);
L_00996a78: ;
    s3_instruction(c, 0x00996a78u, 6u, 0xccbb39ull, 0x0ull);
    {   /* 00996a78 CMP dword ptr [EBX + 0xcc],EDI */
        uint32_t ad_ = (c->r[3] + 0xccu);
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
    s3_instruction(c, 0x00996a7eu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00996a7e MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00996a81u, 6u, 0x1708e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00996bf7; }  /* 00996a81 JLE 0x996bf7 */
    s3_instruction(c, 0x00996a87u, 7u, 0x17ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x17u));  /* 00996a87 MOV dword ptr [EBP + -0x14],0x17 */
    s3_instruction(c, 0x00996a8eu, 2u, 0x2ebull, 0x0ull);
    goto L_00996a92;  /* 00996a8e JMP 0x996a92 */
L_00996a90: ;
    s3_instruction(c, 0x00996a90u, 2u, 0xff33ull, 0x0ull);
    {   /* 00996a90 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996a92: ;
    s3_instruction(c, 0x00996a92u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00996a92 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00996a97u, 1u, 0x56ull, 0x0ull);
    {   /* 00996a97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996a98u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00996a98 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00996a9eu, 5u, 0xffa6c4e2e8ull, 0x0ull);
    {   /* 00996a9e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996aa3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996aa3u);
    s3_instruction(c, 0x00996aa3u, 1u, 0x56ull, 0x0ull);
    {   /* 00996aa3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996aa4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00996aa4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00996aa7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00996aa7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00996aabu, 5u, 0xffa6c4d5e8ull, 0x0ull);
    {   /* 00996aab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ab0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996ab0u);
    s3_instruction(c, 0x00996ab0u, 1u, 0x57ull, 0x0ull);
    {   /* 00996ab0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ab1u, 1u, 0x57ull, 0x0ull);
    {   /* 00996ab1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ab2u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00996ab2 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00996ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00996ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ab9u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00996ab9 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00996abcu, 1u, 0x50ull, 0x0ull);
    {   /* 00996abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996abdu, 1u, 0x51ull, 0x0ull);
    {   /* 00996abd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996abeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00996abe MOV EAX,ESP */
    s3_instruction(c, 0x00996ac0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00996ac0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00996ac3u, 5u, 0xa2e68ull, 0x0ull);
    {   /* 00996ac3 PUSH 0xa2e */
        uint32_t v_ = 0xa2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ac8u, 1u, 0x50ull, 0x0ull);
    {   /* 00996ac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ac9u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00996ac9 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00996acdu, 5u, 0xffe07d33e8ull, 0x0ull);
    {   /* 00996acd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ad2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996ad2u);
    s3_instruction(c, 0x00996ad2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996ad2 MOV ECX,EAX */
    s3_instruction(c, 0x00996ad4u, 5u, 0xffa6f7b9e8ull, 0x0ull);
    {   /* 00996ad4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ad9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00996ad9u);
    s3_instruction(c, 0x00996ad9u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00996ad9 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00996adfu, 1u, 0x50ull, 0x0ull);
    {   /* 00996adf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ae0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00996ae0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00996ae4u, 5u, 0xffa6f989e8ull, 0x0ull);
    {   /* 00996ae4 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ae9u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00996ae9u);
    s3_instruction(c, 0x00996ae9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996ae9 MOV ECX,EAX */
    s3_instruction(c, 0x00996aebu, 5u, 0xffa6bb90e8ull, 0x0ull);
    {   /* 00996aeb CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x996af0u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00996af0u);
    s3_instruction(c, 0x00996af0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996af0 MOV ECX,EAX */
    s3_instruction(c, 0x00996af2u, 5u, 0xffa6cf9ce8ull, 0x0ull);
    {   /* 00996af2 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x996af7u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00996af7u);
    s3_instruction(c, 0x00996af7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996af7 MOV ECX,EAX */
    s3_instruction(c, 0x00996af9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00996af9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00996afdu, 5u, 0xffa6c7b0e8ull, 0x0ull);
    {   /* 00996afd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996b02u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00996b02u);
    s3_instruction(c, 0x00996b02u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00996b02 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00996b05u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00996b05 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00996b08u, 1u, 0x50ull, 0x0ull);
    {   /* 00996b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b09u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00996b09 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00996b0cu, 5u, 0xffa87a16e8ull, 0x0ull);
    {   /* 00996b0c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x996b11u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00996b11u);
    s3_instruction(c, 0x00996b11u, 2u, 0xc73bull, 0x0ull);
    {   /* 00996b11 CMP EAX,EDI */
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
    s3_instruction(c, 0x00996b13u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996b22; }  /* 00996b13 JGE 0x996b22 */
    s3_instruction(c, 0x00996b15u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00996b15 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00996b1au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996b22; }  /* 00996b1a JE 0x996b22 */
    s3_instruction(c, 0x00996b1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00996b1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b1du, 5u, 0xc92c2e8ull, 0x0ull);
    {   /* 00996b1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996b22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996b22u);
L_00996b22: ;
    s3_instruction(c, 0x00996b22u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00996b22 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00996b28u, 1u, 0x50ull, 0x0ull);
    {   /* 00996b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b29u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00996b29 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00996b2du, 5u, 0xffa6bdebe8ull, 0x0ull);
    {   /* 00996b2d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996b32u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996b32u);
    s3_instruction(c, 0x00996b32u, 2u, 0xc73bull, 0x0ull);
    {   /* 00996b32 CMP EAX,EDI */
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
    s3_instruction(c, 0x00996b34u, 1u, 0x59ull, 0x0ull);
    {   /* 00996b34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996b35u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996b3d; }  /* 00996b35 JGE 0x996b3d */
    s3_instruction(c, 0x00996b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00996b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b38u, 5u, 0xc92a7e8ull, 0x0ull);
    {   /* 00996b38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996b3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996b3du);
L_00996b3d: ;
    s3_instruction(c, 0x00996b3du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00996b3d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00996b40u, 1u, 0x50ull, 0x0ull);
    {   /* 00996b40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b41u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00996b41 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00996b45u, 5u, 0xffa6bdd3e8ull, 0x0ull);
    {   /* 00996b45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996b4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996b4au);
    s3_instruction(c, 0x00996b4au, 2u, 0xc73bull, 0x0ull);
    {   /* 00996b4a CMP EAX,EDI */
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
    s3_instruction(c, 0x00996b4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00996b4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996b4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996b55; }  /* 00996b4d JGE 0x996b55 */
    s3_instruction(c, 0x00996b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00996b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b50u, 5u, 0xc928fe8ull, 0x0ull);
    {   /* 00996b50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996b55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996b55u);
L_00996b55: ;
    s3_instruction(c, 0x00996b55u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00996b55 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00996b5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00996b5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b5cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00996b5c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00996b60u, 5u, 0xffa6bdb8e8ull, 0x0ull);
    {   /* 00996b60 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996b65u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996b65u);
    s3_instruction(c, 0x00996b65u, 2u, 0xc73bull, 0x0ull);
    {   /* 00996b65 CMP EAX,EDI */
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
    s3_instruction(c, 0x00996b67u, 1u, 0x59ull, 0x0ull);
    {   /* 00996b67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996b68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996b70; }  /* 00996b68 JGE 0x996b70 */
    s3_instruction(c, 0x00996b6au, 1u, 0x50ull, 0x0ull);
    {   /* 00996b6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b6bu, 5u, 0xc9274e8ull, 0x0ull);
    {   /* 00996b6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996b70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996b70u);
L_00996b70: ;
    s3_instruction(c, 0x00996b70u, 2u, 0x36aull, 0x0ull);
    {   /* 00996b70 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b72u, 5u, 0xff68ull, 0x0ull);
    {   /* 00996b72 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b77u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00996b77 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996b7au, 5u, 0xffa6c42ce8ull, 0x0ull);
    {   /* 00996b7a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x996b7fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00996b7fu);
    s3_instruction(c, 0x00996b7fu, 3u, 0x687b39ull, 0x0ull);
    {   /* 00996b7f CMP dword ptr [EBX + 0x68],EDI */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00996b82u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00996b82 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00996b86u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996b92; }  /* 00996b86 JNE 0x996b92 */
    s3_instruction(c, 0x00996b88u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00996b88 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b8du, 5u, 0xc9252e8ull, 0x0ull);
    {   /* 00996b8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996b92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996b92u);
L_00996b92: ;
    s3_instruction(c, 0x00996b92u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00996b92 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00996b95u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00996b95 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00996b97u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996b97 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996b9au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996b9a MOV EDI,ESP */
    s3_instruction(c, 0x00996b9cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00996b9c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996b9fu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00996b9f LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996ba2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00996ba2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ba5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996ba5 MOVSD */
    s3_instruction(c, 0x00996ba6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996ba6 MOVSD */
    s3_instruction(c, 0x00996ba7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996ba7 MOVSD */
    s3_instruction(c, 0x00996ba8u, 2u, 0x36aull, 0x0ull);
    {   /* 00996ba8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996baau, 1u, 0x50ull, 0x0ull);
    {   /* 00996baa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996babu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00996bab MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00996baeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996bae MOVSD */
    s3_instruction(c, 0x00996bafu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00996baf CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996bb5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996bb5u);
    s3_instruction(c, 0x00996bb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996bb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996bb7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996bc7; }  /* 00996bb7 JGE 0x996bc7 */
    s3_instruction(c, 0x00996bb9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00996bb9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996bbeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00996bbe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996bc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00996bc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996bc2u, 5u, 0xc922be8ull, 0x0ull);
    {   /* 00996bc2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996bc7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00996bc7u);
L_00996bc7: ;
    s3_instruction(c, 0x00996bc7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00996bc7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996bcau, 1u, 0x50ull, 0x0ull);
    {   /* 00996bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996bcbu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00996bcb MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00996bcfu, 5u, 0xffa6bd49e8ull, 0x0ull);
    {   /* 00996bcf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996bd4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996bd4u);
    s3_instruction(c, 0x00996bd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996bd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996bd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00996bd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996bd7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996bdf; }  /* 00996bd7 JGE 0x996bdf */
    s3_instruction(c, 0x00996bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00996bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996bdau, 5u, 0xc9205e8ull, 0x0ull);
    {   /* 00996bda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996bdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996bdfu);
L_00996bdf: ;
    s3_instruction(c, 0x00996bdfu, 3u, 0xe845ffull, 0x0ull);
    {   /* 00996bdf INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x00996be2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00996be2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00996be5u, 4u, 0xfec4583ull, 0x0ull);
    {   /* 00996be5 ADD dword ptr [EBP + -0x14],0xf */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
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
    s3_instruction(c, 0x00996be9u, 6u, 0xcc833bull, 0x0ull);
    {   /* 00996be9 CMP EAX,dword ptr [EBX + 0xcc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996befu, 6u, 0xfffffe9b8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00996a90; }  /* 00996bef JL 0x996a90 */
    s3_instruction(c, 0x00996bf5u, 2u, 0xff33ull, 0x0ull);
    {   /* 00996bf5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996bf7: ;
    s3_instruction(c, 0x00996bf7u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00996bf7 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00996bfcu, 1u, 0x56ull, 0x0ull);
    {   /* 00996bfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996bfdu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00996bfd LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00996c03u, 5u, 0xffa6c37de8ull, 0x0ull);
    {   /* 00996c03 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c08u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996c08u);
    s3_instruction(c, 0x00996c08u, 1u, 0x56ull, 0x0ull);
    {   /* 00996c08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c09u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00996c09 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996c0cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00996c0c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00996c10u, 5u, 0xffa6c370e8ull, 0x0ull);
    {   /* 00996c10 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c15u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996c15u);
    s3_instruction(c, 0x00996c15u, 1u, 0x57ull, 0x0ull);
    {   /* 00996c15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c16u, 1u, 0x57ull, 0x0ull);
    {   /* 00996c16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c17u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00996c17 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00996c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00996c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c1eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00996c1e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996c21u, 1u, 0x50ull, 0x0ull);
    {   /* 00996c21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c22u, 1u, 0x51ull, 0x0ull);
    {   /* 00996c22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c23u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00996c23 MOV EAX,ESP */
    s3_instruction(c, 0x00996c25u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00996c25 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00996c28u, 5u, 0xa2f68ull, 0x0ull);
    {   /* 00996c28 PUSH 0xa2f */
        uint32_t v_ = 0xa2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c2du, 1u, 0x50ull, 0x0ull);
    {   /* 00996c2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c2eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00996c2e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00996c32u, 5u, 0xffe07bcee8ull, 0x0ull);
    {   /* 00996c32 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c37u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996c37u);
    s3_instruction(c, 0x00996c37u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996c37 MOV ECX,EAX */
    s3_instruction(c, 0x00996c39u, 5u, 0xffa6f654e8ull, 0x0ull);
    {   /* 00996c39 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c3eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00996c3eu);
    s3_instruction(c, 0x00996c3eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00996c3e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00996c44u, 1u, 0x50ull, 0x0ull);
    {   /* 00996c44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c45u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00996c45 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00996c49u, 5u, 0xffa6f824e8ull, 0x0ull);
    {   /* 00996c49 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c4eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00996c4eu);
    s3_instruction(c, 0x00996c4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996c4e MOV ECX,EAX */
    s3_instruction(c, 0x00996c50u, 5u, 0xffa6ba2be8ull, 0x0ull);
    {   /* 00996c50 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c55u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00996c55u);
    s3_instruction(c, 0x00996c55u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996c55 MOV ECX,EAX */
    s3_instruction(c, 0x00996c57u, 5u, 0xffa6ce37e8ull, 0x0ull);
    {   /* 00996c57 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c5cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00996c5cu);
    s3_instruction(c, 0x00996c5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996c5c MOV ECX,EAX */
    s3_instruction(c, 0x00996c5eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00996c5e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00996c62u, 5u, 0xffa6c64be8ull, 0x0ull);
    {   /* 00996c62 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c67u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00996c67u);
    s3_instruction(c, 0x00996c67u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00996c67 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00996c6au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996c6a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00996c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c6eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00996c6e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00996c71u, 5u, 0xffa878b1e8ull, 0x0ull);
    {   /* 00996c71 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c76u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00996c76u);
    s3_instruction(c, 0x00996c76u, 2u, 0xc73bull, 0x0ull);
    {   /* 00996c76 CMP EAX,EDI */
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
    s3_instruction(c, 0x00996c78u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996c87; }  /* 00996c78 JGE 0x996c87 */
    s3_instruction(c, 0x00996c7au, 5u, 0x800040023dull, 0x0ull);
    {   /* 00996c7a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00996c7fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996c87; }  /* 00996c7f JE 0x996c87 */
    s3_instruction(c, 0x00996c81u, 1u, 0x50ull, 0x0ull);
    {   /* 00996c81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c82u, 5u, 0xc915de8ull, 0x0ull);
    {   /* 00996c82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996c87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996c87u);
L_00996c87: ;
    s3_instruction(c, 0x00996c87u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00996c87 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00996c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00996c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c8eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00996c8e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00996c92u, 5u, 0xffa6bc86e8ull, 0x0ull);
    {   /* 00996c92 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996c97u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996c97u);
    s3_instruction(c, 0x00996c97u, 2u, 0xc73bull, 0x0ull);
    {   /* 00996c97 CMP EAX,EDI */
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
    s3_instruction(c, 0x00996c99u, 1u, 0x59ull, 0x0ull);
    {   /* 00996c99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996c9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996ca2; }  /* 00996c9a JGE 0x996ca2 */
    s3_instruction(c, 0x00996c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00996c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996c9du, 5u, 0xc9142e8ull, 0x0ull);
    {   /* 00996c9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ca2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996ca2u);
L_00996ca2: ;
    s3_instruction(c, 0x00996ca2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00996ca2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996ca5u, 1u, 0x50ull, 0x0ull);
    {   /* 00996ca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ca6u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00996ca6 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00996caau, 5u, 0xffa6bc6ee8ull, 0x0ull);
    {   /* 00996caa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996cafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996cafu);
    s3_instruction(c, 0x00996cafu, 2u, 0xc73bull, 0x0ull);
    {   /* 00996caf CMP EAX,EDI */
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
    s3_instruction(c, 0x00996cb1u, 1u, 0x59ull, 0x0ull);
    {   /* 00996cb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996cb2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996cba; }  /* 00996cb2 JGE 0x996cba */
    s3_instruction(c, 0x00996cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00996cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996cb5u, 5u, 0xc912ae8ull, 0x0ull);
    {   /* 00996cb5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996cbau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996cbau);
L_00996cba: ;
    s3_instruction(c, 0x00996cbau, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00996cba LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00996cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00996cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996cc1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00996cc1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00996cc5u, 5u, 0xffa6bc53e8ull, 0x0ull);
    {   /* 00996cc5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996ccau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996ccau);
    s3_instruction(c, 0x00996ccau, 2u, 0xc73bull, 0x0ull);
    {   /* 00996cca CMP EAX,EDI */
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
    s3_instruction(c, 0x00996cccu, 1u, 0x59ull, 0x0ull);
    {   /* 00996ccc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996ccdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996cd5; }  /* 00996ccd JGE 0x996cd5 */
    s3_instruction(c, 0x00996ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00996ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996cd0u, 5u, 0xc910fe8ull, 0x0ull);
    {   /* 00996cd0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996cd5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996cd5u);
L_00996cd5: ;
    s3_instruction(c, 0x00996cd5u, 2u, 0x36aull, 0x0ull);
    {   /* 00996cd5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996cd7u, 5u, 0xff68ull, 0x0ull);
    {   /* 00996cd7 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996cdcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00996cdc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996cdfu, 5u, 0xffa6c2c7e8ull, 0x0ull);
    {   /* 00996cdf CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x996ce4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00996ce4u);
    s3_instruction(c, 0x00996ce4u, 3u, 0x687b39ull, 0x0ull);
    {   /* 00996ce4 CMP dword ptr [EBX + 0x68],EDI */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00996ce7u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00996ce7 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00996cebu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996cf7; }  /* 00996ceb JNE 0x996cf7 */
    s3_instruction(c, 0x00996cedu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00996ced PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996cf2u, 5u, 0xc90ede8ull, 0x0ull);
    {   /* 00996cf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996cf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996cf7u);
L_00996cf7: ;
    s3_instruction(c, 0x00996cf7u, 6u, 0xcc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xccu));  /* 00996cf7 MOV EAX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x00996cfdu, 3u, 0x684b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x68u));  /* 00996cfd MOV ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00996d00u, 3u, 0xfc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xfu);  /* 00996d00 IMUL EAX,EAX,0xf */
    s3_instruction(c, 0x00996d03u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00996d03 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00996d05u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996d05 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996d08u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996d08 MOV EDI,ESP */
    s3_instruction(c, 0x00996d0au, 3u, 0xe475ffull, 0x0ull);
    {   /* 00996d0a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d0du, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00996d0d LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996d10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996d10 MOVSD */
    s3_instruction(c, 0x00996d11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996d11 MOVSD */
    s3_instruction(c, 0x00996d12u, 3u, 0x17c083ull, 0x0ull);
    {   /* 00996d12 ADD EAX,0x17 */
        uint32_t a_ = c->r[0], b_ = 0x17u;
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
    s3_instruction(c, 0x00996d15u, 1u, 0x50ull, 0x0ull);
    {   /* 00996d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d16u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996d16 MOVSD */
    s3_instruction(c, 0x00996d17u, 2u, 0x36aull, 0x0ull);
    {   /* 00996d17 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d19u, 1u, 0x51ull, 0x0ull);
    {   /* 00996d19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d1au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00996d1a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00996d1du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996d1d MOVSD */
    s3_instruction(c, 0x00996d1eu, 6u, 0x8092ffull, 0x0ull);
    {   /* 00996d1e CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996d24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996d24u);
    s3_instruction(c, 0x00996d24u, 2u, 0xf633ull, 0x0ull);
    {   /* 00996d24 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996d26u, 2u, 0xc63bull, 0x0ull);
    {   /* 00996d26 CMP EAX,ESI */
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
    s3_instruction(c, 0x00996d28u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996d38; }  /* 00996d28 JGE 0x996d38 */
    s3_instruction(c, 0x00996d2au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00996d2a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d2fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00996d2f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00996d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d33u, 5u, 0xc90bae8ull, 0x0ull);
    {   /* 00996d33 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996d38u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00996d38u);
L_00996d38: ;
    s3_instruction(c, 0x00996d38u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00996d38 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00996d3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00996d3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d3cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00996d3c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00996d40u, 5u, 0xffa6bbd8e8ull, 0x0ull);
    {   /* 00996d40 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996d45u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996d45u);
    s3_instruction(c, 0x00996d45u, 2u, 0xc63bull, 0x0ull);
    {   /* 00996d45 CMP EAX,ESI */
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
    s3_instruction(c, 0x00996d47u, 1u, 0x59ull, 0x0ull);
    {   /* 00996d47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996d48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996d50; }  /* 00996d48 JGE 0x996d50 */
    s3_instruction(c, 0x00996d4au, 1u, 0x50ull, 0x0ull);
    {   /* 00996d4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d4bu, 5u, 0xc9094e8ull, 0x0ull);
    {   /* 00996d4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996d50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996d50u);
L_00996d50: ;
    s3_instruction(c, 0x00996d50u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00996d50 MOV EAX,EBX */
    s3_instruction(c, 0x00996d52u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00996d52 NEG EAX */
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
    s3_instruction(c, 0x00996d54u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 00996d54 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00996d57u, 2u, 0xc01bull, 0x0ull);
    {   /* 00996d57 SBB EAX,EAX */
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
    s3_instruction(c, 0x00996d59u, 2u, 0xc123ull, 0x0ull);
    {   /* 00996d59 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996d5bu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00996d5b MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00996d61u, 1u, 0x50ull, 0x0ull);
    {   /* 00996d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d62u, 5u, 0x4c695e8ull, 0x0ull);
    {   /* 00996d62 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x996d67u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x00996d67u);
    s3_instruction(c, 0x00996d67u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00996d67 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00996d6au, 7u, 0x1d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x1u));  /* 00996d6a MOV dword ptr [EBP + -0x2c],0x1 */
    s3_instruction(c, 0x00996d71u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00996d71 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00996d74u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00996d74 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00996d77u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996d77 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996d7au, 5u, 0xa2968ull, 0x0ull);
    {   /* 00996d7a PUSH 0xa29 */
        uint32_t v_ = 0xa29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00996d7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d80u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996d80 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996d84u, 5u, 0xffe07a7ce8ull, 0x0ull);
    {   /* 00996d84 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996d89u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996d89u);
    s3_instruction(c, 0x00996d89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996d89 MOV ECX,EAX */
    s3_instruction(c, 0x00996d8bu, 5u, 0xffa6f4e6e8ull, 0x0ull);
    {   /* 00996d8b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x996d90u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00996d90u);
    s3_instruction(c, 0x00996d90u, 1u, 0x50ull, 0x0ull);
    {   /* 00996d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996d91u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00996d91 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00996d94u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00996d94 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00996d98u, 5u, 0xffa861f6e8ull, 0x0ull);
    {   /* 00996d98 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x996d9du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00996d9du);
    s3_instruction(c, 0x00996d9du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00996d9d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996da0u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996da0 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996da4u, 5u, 0xffa6b8b5e8ull, 0x0ull);
    {   /* 00996da4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x996da9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00996da9u);
    s3_instruction(c, 0x00996da9u, 5u, 0x5a4bfull, 0x0ull);
    c->r[7] = 0x5a4u;  /* 00996da9 MOV EDI,0x5a4 */
    s3_instruction(c, 0x00996daeu, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00996dae MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00996db3u, 1u, 0x57ull, 0x0ull);
    {   /* 00996db3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996db4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00996db4 MOV ECX,ESI */
    s3_instruction(c, 0x00996db6u, 5u, 0xffa6c2aae8ull, 0x0ull);
    {   /* 00996db6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x996dbbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00996dbbu);
    TAIL_FN(00996dbb); return;
}
void fn_00996dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00996dbbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00996dbb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00996dbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00996dbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996dc0u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00996dc0 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00996dc4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996dcf; }  /* 00996dc4 JE 0x996dcf */
    s3_instruction(c, 0x00996dc6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996dc6 MOV ECX,EAX */
    s3_instruction(c, 0x00996dc8u, 5u, 0xffa8eb17e8ull, 0x0ull);
    {   /* 00996dc8 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996dcdu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00996dcdu);
    s3_instruction(c, 0x00996dcdu, 2u, 0x2ebull, 0x0ull);
    goto L_00996dd1;  /* 00996dcd JMP 0x996dd1 */
L_00996dcf: ;
    s3_instruction(c, 0x00996dcfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00996dcf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996dd1: ;
    s3_instruction(c, 0x00996dd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00996dd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996dd2u, 3u, 0x7c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x7cu);  /* 00996dd2 LEA ECX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x00996dd5u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996dd5 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996dd9u, 5u, 0xffa91721e8ull, 0x0ull);
    {   /* 00996dd9 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x996ddeu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00996ddeu);
    s3_instruction(c, 0x00996ddeu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00996dde MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00996de1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00996de1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00996de3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00996de3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00996de6u, 1u, 0x51ull, 0x0ull);
    {   /* 00996de6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996de7u, 2u, 0x16aull, 0x0ull);
    {   /* 00996de7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996de9u, 2u, 0x186aull, 0x0ull);
    {   /* 00996de9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996debu, 2u, 0x96aull, 0x0ull);
    {   /* 00996deb PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996dedu, 5u, 0x7d068ull, 0x0ull);
    {   /* 00996ded PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996df2u, 1u, 0x53ull, 0x0ull);
    {   /* 00996df2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996df3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996df3 MOV ECX,EAX */
    s3_instruction(c, 0x00996df5u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00996df5 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x996df8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996df8u);
    s3_instruction(c, 0x00996df8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996df8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996dfbu, 5u, 0xa2a68ull, 0x0ull);
    {   /* 00996dfb PUSH 0xa2a */
        uint32_t v_ = 0xa2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00996e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e01u, 5u, 0xffe079ffe8ull, 0x0ull);
    {   /* 00996e01 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e06u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996e06u);
    s3_instruction(c, 0x00996e06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996e06 MOV ECX,EAX */
    s3_instruction(c, 0x00996e08u, 5u, 0xffa6f469e8ull, 0x0ull);
    {   /* 00996e08 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e0du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00996e0du);
    s3_instruction(c, 0x00996e0du, 1u, 0x50ull, 0x0ull);
    {   /* 00996e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e0eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00996e0e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00996e11u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00996e11 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00996e15u, 5u, 0xffa86179e8ull, 0x0ull);
    {   /* 00996e15 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e1au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00996e1au);
    s3_instruction(c, 0x00996e1au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00996e1a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996e1du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996e1d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996e21u, 5u, 0xffa6b838e8ull, 0x0ull);
    {   /* 00996e21 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x996e26u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00996e26u);
    s3_instruction(c, 0x00996e26u, 1u, 0x57ull, 0x0ull);
    {   /* 00996e26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e27u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00996e27 MOV ECX,ESI */
    s3_instruction(c, 0x00996e29u, 5u, 0xffa6c237e8ull, 0x0ull);
    {   /* 00996e29 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e2eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00996e2eu);
    s3_instruction(c, 0x00996e2eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00996e2e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00996e31u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996e31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996e33u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00996e33 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00996e37u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996e42; }  /* 00996e37 JE 0x996e42 */
    s3_instruction(c, 0x00996e39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996e39 MOV ECX,EAX */
    s3_instruction(c, 0x00996e3bu, 5u, 0xffa8eaa4e8ull, 0x0ull);
    {   /* 00996e3b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e40u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00996e40u);
    s3_instruction(c, 0x00996e40u, 2u, 0x2ebull, 0x0ull);
    goto L_00996e44;  /* 00996e40 JMP 0x996e44 */
L_00996e42: ;
    s3_instruction(c, 0x00996e42u, 2u, 0xc033ull, 0x0ull);
    {   /* 00996e42 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996e44: ;
    s3_instruction(c, 0x00996e44u, 1u, 0x50ull, 0x0ull);
    {   /* 00996e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e45u, 6u, 0x848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x84u);  /* 00996e45 LEA ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00996e4bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996e4b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996e4fu, 5u, 0xffa916abe8ull, 0x0ull);
    {   /* 00996e4f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x996e54u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00996e54u);
    s3_instruction(c, 0x00996e54u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00996e54 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00996e57u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00996e57 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00996e59u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00996e59 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00996e5cu, 1u, 0x51ull, 0x0ull);
    {   /* 00996e5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e5du, 2u, 0x16aull, 0x0ull);
    {   /* 00996e5d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e5fu, 2u, 0x276aull, 0x0ull);
    {   /* 00996e5f PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e61u, 2u, 0x96aull, 0x0ull);
    {   /* 00996e61 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e63u, 5u, 0x7d168ull, 0x0ull);
    {   /* 00996e63 PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e68u, 1u, 0x53ull, 0x0ull);
    {   /* 00996e68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996e69 MOV ECX,EAX */
    s3_instruction(c, 0x00996e6bu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00996e6b CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x996e6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996e6eu);
    s3_instruction(c, 0x00996e6eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996e6e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996e71u, 5u, 0xa3268ull, 0x0ull);
    {   /* 00996e71 PUSH 0xa32 */
        uint32_t v_ = 0xa32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e76u, 1u, 0x50ull, 0x0ull);
    {   /* 00996e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00996e77); return;
}
void fn_00996e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00996e77u, 5u, 0xffe07989e8ull, 0x0ull);
    {   /* 00996e77 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e7cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996e7cu);
    s3_instruction(c, 0x00996e7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996e7c MOV ECX,EAX */
    s3_instruction(c, 0x00996e7eu, 5u, 0xffa6f3f3e8ull, 0x0ull);
    {   /* 00996e7e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e83u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00996e83u);
    s3_instruction(c, 0x00996e83u, 1u, 0x50ull, 0x0ull);
    {   /* 00996e83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e84u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00996e84 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00996e87u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00996e87 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00996e8bu, 5u, 0xffa86103e8ull, 0x0ull);
    {   /* 00996e8b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x996e90u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00996e90u);
    s3_instruction(c, 0x00996e90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00996e90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996e93u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996e93 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996e97u, 5u, 0xffa6b7c2e8ull, 0x0ull);
    {   /* 00996e97 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x996e9cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00996e9cu);
    s3_instruction(c, 0x00996e9cu, 1u, 0x57ull, 0x0ull);
    {   /* 00996e9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996e9du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00996e9d MOV ECX,ESI */
    s3_instruction(c, 0x00996e9fu, 5u, 0xffa6c1c1e8ull, 0x0ull);
    {   /* 00996e9f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ea4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00996ea4u);
    s3_instruction(c, 0x00996ea4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00996ea4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00996ea7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996ea7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996ea9u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00996ea9 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00996eadu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996eb8; }  /* 00996ead JE 0x996eb8 */
    s3_instruction(c, 0x00996eafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996eaf MOV ECX,EAX */
    s3_instruction(c, 0x00996eb1u, 5u, 0xffa8ea2ee8ull, 0x0ull);
    {   /* 00996eb1 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996eb6u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00996eb6u);
    s3_instruction(c, 0x00996eb6u, 2u, 0x2ebull, 0x0ull);
    goto L_00996eba;  /* 00996eb6 JMP 0x996eba */
L_00996eb8: ;
    s3_instruction(c, 0x00996eb8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00996eb8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996eba: ;
    s3_instruction(c, 0x00996ebau, 1u, 0x50ull, 0x0ull);
    {   /* 00996eba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ebbu, 6u, 0x8c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8cu);  /* 00996ebb LEA ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x00996ec1u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996ec1 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996ec5u, 5u, 0xffa91635e8ull, 0x0ull);
    {   /* 00996ec5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x996ecau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00996ecau);
    s3_instruction(c, 0x00996ecau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00996eca MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00996ecdu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00996ecd MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00996ecfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00996ecf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00996ed2u, 1u, 0x51ull, 0x0ull);
    {   /* 00996ed2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ed3u, 2u, 0x16aull, 0x0ull);
    {   /* 00996ed3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ed5u, 2u, 0x366aull, 0x0ull);
    {   /* 00996ed5 PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ed7u, 2u, 0x96aull, 0x0ull);
    {   /* 00996ed7 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ed9u, 5u, 0x7d268ull, 0x0ull);
    {   /* 00996ed9 PUSH 0x7d2 */
        uint32_t v_ = 0x7d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996edeu, 1u, 0x53ull, 0x0ull);
    {   /* 00996ede PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996edfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996edf MOV ECX,EAX */
    s3_instruction(c, 0x00996ee1u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00996ee1 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x996ee4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996ee4u);
    s3_instruction(c, 0x00996ee4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996ee4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996ee7u, 5u, 0xa2b68ull, 0x0ull);
    {   /* 00996ee7 PUSH 0xa2b */
        uint32_t v_ = 0xa2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996eecu, 1u, 0x50ull, 0x0ull);
    {   /* 00996eec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996eedu, 5u, 0xffe07913e8ull, 0x0ull);
    {   /* 00996eed CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ef2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996ef2u);
    s3_instruction(c, 0x00996ef2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996ef2 MOV ECX,EAX */
    s3_instruction(c, 0x00996ef4u, 5u, 0xffa6f37de8ull, 0x0ull);
    {   /* 00996ef4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ef9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00996ef9u);
    s3_instruction(c, 0x00996ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 00996ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996efau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00996efa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00996efdu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00996efd MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00996f01u, 5u, 0xffa8608de8ull, 0x0ull);
    {   /* 00996f01 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x996f06u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00996f06u);
    s3_instruction(c, 0x00996f06u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00996f06 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996f09u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996f09 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996f0du, 5u, 0xffa6b74ce8ull, 0x0ull);
    {   /* 00996f0d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x996f12u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00996f12u);
    s3_instruction(c, 0x00996f12u, 1u, 0x57ull, 0x0ull);
    {   /* 00996f12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00996f13 MOV ECX,ESI */
    s3_instruction(c, 0x00996f15u, 5u, 0xffa6c14be8ull, 0x0ull);
    {   /* 00996f15 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x996f1au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00996f1au);
    s3_instruction(c, 0x00996f1au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00996f1a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00996f1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00996f1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996f1fu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00996f1f MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00996f23u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996f2e; }  /* 00996f23 JE 0x996f2e */
    s3_instruction(c, 0x00996f25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996f25 MOV ECX,EAX */
    s3_instruction(c, 0x00996f27u, 5u, 0xffa8e9b8e8ull, 0x0ull);
    {   /* 00996f27 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996f2cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00996f2cu);
    s3_instruction(c, 0x00996f2cu, 2u, 0x2ebull, 0x0ull);
    goto L_00996f30;  /* 00996f2c JMP 0x996f30 */
L_00996f2e: ;
    s3_instruction(c, 0x00996f2eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00996f2e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996f30: ;
    s3_instruction(c, 0x00996f30u, 1u, 0x50ull, 0x0ull);
    {   /* 00996f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f31u, 6u, 0x9c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x9cu);  /* 00996f31 LEA ECX,dword ptr [EBX + 0x9c] */
    TAIL_FN(00996f37); return;
}
void fn_00996f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00996f37u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996f37 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996f3bu, 5u, 0xffa915bfe8ull, 0x0ull);
    {   /* 00996f3b CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x996f40u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00996f40u);
    s3_instruction(c, 0x00996f40u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00996f40 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00996f43u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00996f43 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00996f45u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00996f45 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00996f48u, 1u, 0x51ull, 0x0ull);
    {   /* 00996f48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f49u, 2u, 0x16aull, 0x0ull);
    {   /* 00996f49 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f4bu, 2u, 0x456aull, 0x0ull);
    {   /* 00996f4b PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f4du, 2u, 0x96aull, 0x0ull);
    {   /* 00996f4d PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f4fu, 5u, 0x7d468ull, 0x0ull);
    {   /* 00996f4f PUSH 0x7d4 */
        uint32_t v_ = 0x7d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f54u, 1u, 0x53ull, 0x0ull);
    {   /* 00996f54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f55u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996f55 MOV ECX,EAX */
    s3_instruction(c, 0x00996f57u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00996f57 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x996f5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996f5au);
    s3_instruction(c, 0x00996f5au, 7u, 0xd0bb83ull, 0x0ull);
    {   /* 00996f5a CMP dword ptr [EBX + 0xd0],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd0u);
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
    s3_instruction(c, 0x00996f61u, 7u, 0x54ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x54u));  /* 00996f61 MOV dword ptr [EBP + -0x14],0x54 */
    s3_instruction(c, 0x00996f68u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996fe7; }  /* 00996f68 JE 0x996fe7 */
    s3_instruction(c, 0x00996f6au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996f6a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996f6du, 5u, 0xa3068ull, 0x0ull);
    {   /* 00996f6d PUSH 0xa30 */
        uint32_t v_ = 0xa30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f72u, 1u, 0x50ull, 0x0ull);
    {   /* 00996f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f73u, 5u, 0xffe0788de8ull, 0x0ull);
    {   /* 00996f73 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996f78u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996f78u);
    s3_instruction(c, 0x00996f78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996f78 MOV ECX,EAX */
    s3_instruction(c, 0x00996f7au, 5u, 0xffa6f2f7e8ull, 0x0ull);
    {   /* 00996f7a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x996f7fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00996f7fu);
    s3_instruction(c, 0x00996f7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00996f7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f80u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00996f80 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00996f83u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00996f83 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00996f87u, 5u, 0xffa86007e8ull, 0x0ull);
    {   /* 00996f87 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x996f8cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00996f8cu);
    s3_instruction(c, 0x00996f8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00996f8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996f8fu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996f8f MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996f93u, 5u, 0xffa6b6c6e8ull, 0x0ull);
    {   /* 00996f93 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x996f98u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00996f98u);
    s3_instruction(c, 0x00996f98u, 1u, 0x57ull, 0x0ull);
    {   /* 00996f98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996f99u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00996f99 MOV ECX,ESI */
    s3_instruction(c, 0x00996f9bu, 5u, 0xffa6c0c5e8ull, 0x0ull);
    {   /* 00996f9b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x996fa0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00996fa0u);
    s3_instruction(c, 0x00996fa0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00996fa0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00996fa3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996fa3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996fa5u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00996fa5 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00996fa9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996fb4; }  /* 00996fa9 JE 0x996fb4 */
    s3_instruction(c, 0x00996fabu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996fab MOV ECX,EAX */
    s3_instruction(c, 0x00996fadu, 5u, 0xffa8e932e8ull, 0x0ull);
    {   /* 00996fad CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996fb2u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00996fb2u);
    s3_instruction(c, 0x00996fb2u, 2u, 0x2ebull, 0x0ull);
    goto L_00996fb6;  /* 00996fb2 JMP 0x996fb6 */
L_00996fb4: ;
    s3_instruction(c, 0x00996fb4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00996fb4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996fb6: ;
    s3_instruction(c, 0x00996fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00996fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996fb7u, 6u, 0xa48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa4u);  /* 00996fb7 LEA ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x00996fbdu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00996fbd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00996fc1u, 5u, 0xffa91539e8ull, 0x0ull);
    {   /* 00996fc1 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x996fc6u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00996fc6u);
    s3_instruction(c, 0x00996fc6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00996fc6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00996fc9u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00996fc9 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00996fcbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00996fcb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00996fceu, 1u, 0x51ull, 0x0ull);
    {   /* 00996fce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996fcfu, 2u, 0x16aull, 0x0ull);
    {   /* 00996fcf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996fd1u, 2u, 0x546aull, 0x0ull);
    {   /* 00996fd1 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996fd3u, 2u, 0x96aull, 0x0ull);
    {   /* 00996fd3 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996fd5u, 5u, 0x7d568ull, 0x0ull);
    {   /* 00996fd5 PUSH 0x7d5 */
        uint32_t v_ = 0x7d5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996fdau, 1u, 0x53ull, 0x0ull);
    {   /* 00996fda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996fdbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996fdb MOV ECX,EAX */
    s3_instruction(c, 0x00996fddu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00996fdd CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x996fe0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996fe0u);
    s3_instruction(c, 0x00996fe0u, 7u, 0x63ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x63u));  /* 00996fe0 MOV dword ptr [EBP + -0x14],0x63 */
L_00996fe7: ;
    s3_instruction(c, 0x00996fe7u, 7u, 0xd4bb83ull, 0x0ull);
    {   /* 00996fe7 CMP dword ptr [EBX + 0xd4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd4u);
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
    s3_instruction(c, 0x00996feeu, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0099706b); return; }  /* 00996fee JE 0x99706b */
    s3_instruction(c, 0x00996ff0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996ff0 LEA EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(00996ff3); return;
}
static void body_00996ff3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x99706bu: goto L_0099706b;
    default: break;
    }
    s3_instruction(c, 0x00996ff3u, 5u, 0xa3168ull, 0x0ull);
    {   /* 00996ff3 PUSH 0xa31 */
        uint32_t v_ = 0xa31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00996ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996ff9u, 5u, 0xffe07807e8ull, 0x0ull);
    {   /* 00996ff9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x996ffeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00996ffeu);
    s3_instruction(c, 0x00996ffeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00996ffe MOV ECX,EAX */
    s3_instruction(c, 0x00997000u, 5u, 0xffa6f271e8ull, 0x0ull);
    {   /* 00997000 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997005u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997005u);
    s3_instruction(c, 0x00997005u, 1u, 0x50ull, 0x0ull);
    {   /* 00997005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997006u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00997006 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00997009u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00997009 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0099700du, 5u, 0xffa85f81e8ull, 0x0ull);
    {   /* 0099700d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x997012u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00997012u);
    s3_instruction(c, 0x00997012u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00997012 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997015u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00997015 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00997019u, 5u, 0xffa6b640e8ull, 0x0ull);
    {   /* 00997019 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99701eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099701eu);
    s3_instruction(c, 0x0099701eu, 1u, 0x57ull, 0x0ull);
    {   /* 0099701e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099701fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099701f MOV ECX,ESI */
    s3_instruction(c, 0x00997021u, 5u, 0xffa6c03fe8ull, 0x0ull);
    {   /* 00997021 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x997026u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00997026u);
    s3_instruction(c, 0x00997026u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00997026 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00997029u, 2u, 0xc085ull, 0x0ull);
    {   /* 00997029 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099702bu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0099702b MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0099702fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099703a; }  /* 0099702f JE 0x99703a */
    s3_instruction(c, 0x00997031u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997031 MOV ECX,EAX */
    s3_instruction(c, 0x00997033u, 5u, 0xffa8e8ace8ull, 0x0ull);
    {   /* 00997033 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997038u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00997038u);
    s3_instruction(c, 0x00997038u, 2u, 0x2ebull, 0x0ull);
    goto L_0099703c;  /* 00997038 JMP 0x99703c */
L_0099703a: ;
    s3_instruction(c, 0x0099703au, 2u, 0xc033ull, 0x0ull);
    {   /* 0099703a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099703c: ;
    s3_instruction(c, 0x0099703cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099703c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099703du, 6u, 0xac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xacu);  /* 0099703d LEA ECX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x00997043u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00997043 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00997047u, 5u, 0xffa914b3e8ull, 0x0ull);
    {   /* 00997047 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x99704cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0099704cu);
    s3_instruction(c, 0x0099704cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0099704c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0099704fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0099704f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00997051u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00997051 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997054u, 1u, 0x51ull, 0x0ull);
    {   /* 00997054 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997055u, 2u, 0x16aull, 0x0ull);
    {   /* 00997055 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997057u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00997057 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099705au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099705a MOV ECX,EAX */
    s3_instruction(c, 0x0099705cu, 2u, 0x96aull, 0x0ull);
    {   /* 0099705c PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099705eu, 5u, 0x7d668ull, 0x0ull);
    {   /* 0099705e PUSH 0x7d6 */
        uint32_t v_ = 0x7d6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997063u, 1u, 0x53ull, 0x0ull);
    {   /* 00997063 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997064u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00997064 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997067u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997067u);
    s3_instruction(c, 0x00997067u, 4u, 0xfec4583ull, 0x0ull);
    {   /* 00997067 ADD dword ptr [EBP + -0x14],0xf */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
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
L_0099706b: ;
    s3_instruction(c, 0x0099706bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099706b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099706eu, 5u, 0xa2c68ull, 0x0ull);
    {   /* 0099706e PUSH 0xa2c */
        uint32_t v_ = 0xa2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997073u, 1u, 0x50ull, 0x0ull);
    {   /* 00997073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997074u, 5u, 0xffe0778ce8ull, 0x0ull);
    {   /* 00997074 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997079u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997079u);
    s3_instruction(c, 0x00997079u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997079 MOV ECX,EAX */
    s3_instruction(c, 0x0099707bu, 5u, 0xffa6f1f6e8ull, 0x0ull);
    {   /* 0099707b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997080u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997080u);
    s3_instruction(c, 0x00997080u, 1u, 0x50ull, 0x0ull);
    {   /* 00997080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997081u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00997081 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00997084u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00997084 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00997088u, 5u, 0xffa85f06e8ull, 0x0ull);
    {   /* 00997088 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x99708du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0099708du);
    s3_instruction(c, 0x0099708du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099708d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997090u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00997090 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00997094u, 5u, 0xffa6b5c5e8ull, 0x0ull);
    {   /* 00997094 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x997099u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00997099u);
    s3_instruction(c, 0x00997099u, 1u, 0x57ull, 0x0ull);
    {   /* 00997099 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099709au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099709a MOV ECX,ESI */
    s3_instruction(c, 0x0099709cu, 5u, 0xffa6bfc4e8ull, 0x0ull);
    {   /* 0099709c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9970a1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009970a1u);
    s3_instruction(c, 0x009970a1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009970a1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009970a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009970a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009970a6u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009970a6 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009970aau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(009970b5); return; }  /* 009970aa JE 0x9970b5 */
    s3_instruction(c, 0x009970acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009970ac MOV ECX,EAX */
    s3_instruction(c, 0x009970aeu, 5u, 0xffa8e831e8ull, 0x0ull);
    {   /* 009970ae CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9970b3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009970b3u);
    TAIL_FN2(009970b3); return;
}
void fn_00996ff3(X86 *RECOMP_CTX c) { body_00996ff3(c, 0u); }
void fn_0099706b(X86 *RECOMP_CTX c) { body_00996ff3(c, 0x99706bu); }
static void body_009970b3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9970b7u: goto L_009970b7;
    default: break;
    }
    s3_instruction(c, 0x009970b3u, 2u, 0x2ebull, 0x0ull);
    goto L_009970b7;  /* 009970b3 JMP 0x9970b7 */
L_009970b7: ;
    s3_instruction(c, 0x009970b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009970b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970b8u, 6u, 0xb48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb4u);  /* 009970b8 LEA ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x009970beu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009970be MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009970c2u, 5u, 0xffa91438e8ull, 0x0ull);
    {   /* 009970c2 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9970c7u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009970c7u);
    s3_instruction(c, 0x009970c7u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009970c7 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009970cau, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009970ca MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009970ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009970cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009970cfu, 1u, 0x51ull, 0x0ull);
    {   /* 009970cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970d0u, 2u, 0x16aull, 0x0ull);
    {   /* 009970d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970d2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009970d2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009970d5 MOV ECX,EAX */
    s3_instruction(c, 0x009970d7u, 2u, 0x96aull, 0x0ull);
    {   /* 009970d7 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970d9u, 5u, 0x7d768ull, 0x0ull);
    {   /* 009970d9 PUSH 0x7d7 */
        uint32_t v_ = 0x7d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970deu, 1u, 0x53ull, 0x0ull);
    {   /* 009970de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970dfu, 3u, 0x2052ffull, 0x0ull);
    {   /* 009970df CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9970e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009970e2u);
    s3_instruction(c, 0x009970e2u, 4u, 0xfec4583ull, 0x0ull);
    {   /* 009970e2 ADD dword ptr [EBP + -0x14],0xf */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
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
    s3_instruction(c, 0x009970e6u, 7u, 0xd8bb83ull, 0x0ull);
    {   /* 009970e6 CMP dword ptr [EBX + 0xd8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd8u);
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
    s3_instruction(c, 0x009970edu, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997166; }  /* 009970ed JE 0x997166 */
    s3_instruction(c, 0x009970efu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009970ef LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009970f2u, 5u, 0xa3368ull, 0x0ull);
    {   /* 009970f2 PUSH 0xa33 */
        uint32_t v_ = 0xa33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009970f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009970f8u, 5u, 0xffe07708e8ull, 0x0ull);
    {   /* 009970f8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9970fdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009970fdu);
    s3_instruction(c, 0x009970fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009970fd MOV ECX,EAX */
    s3_instruction(c, 0x009970ffu, 5u, 0xffa6f172e8ull, 0x0ull);
    {   /* 009970ff CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997104u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997104u);
    s3_instruction(c, 0x00997104u, 1u, 0x50ull, 0x0ull);
    {   /* 00997104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997105u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00997105 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00997108u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00997108 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0099710cu, 5u, 0xffa85e82e8ull, 0x0ull);
    {   /* 0099710c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x997111u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00997111u);
    s3_instruction(c, 0x00997111u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00997111 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997114u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00997114 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00997118u, 5u, 0xffa6b541e8ull, 0x0ull);
    {   /* 00997118 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99711du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099711du);
    s3_instruction(c, 0x0099711du, 1u, 0x57ull, 0x0ull);
    {   /* 0099711d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099711eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099711e MOV ECX,ESI */
    s3_instruction(c, 0x00997120u, 5u, 0xffa6bf40e8ull, 0x0ull);
    {   /* 00997120 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x997125u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00997125u);
    s3_instruction(c, 0x00997125u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00997125 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00997128u, 2u, 0xc085ull, 0x0ull);
    {   /* 00997128 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099712au, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0099712a MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0099712eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997139; }  /* 0099712e JE 0x997139 */
    s3_instruction(c, 0x00997130u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997130 MOV ECX,EAX */
    s3_instruction(c, 0x00997132u, 5u, 0xffa8e7ade8ull, 0x0ull);
    {   /* 00997132 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997137u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00997137u);
    s3_instruction(c, 0x00997137u, 2u, 0x2ebull, 0x0ull);
    goto L_0099713b;  /* 00997137 JMP 0x99713b */
L_00997139: ;
    s3_instruction(c, 0x00997139u, 2u, 0xc033ull, 0x0ull);
    {   /* 00997139 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099713b: ;
    s3_instruction(c, 0x0099713bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099713b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099713cu, 6u, 0xbc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xbcu);  /* 0099713c LEA ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x00997142u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00997142 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00997146u, 5u, 0xffa913b4e8ull, 0x0ull);
    {   /* 00997146 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x99714bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0099714bu);
    s3_instruction(c, 0x0099714bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0099714b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0099714eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0099714e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00997150u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00997150 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997153u, 1u, 0x51ull, 0x0ull);
    {   /* 00997153 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997154u, 2u, 0x16aull, 0x0ull);
    {   /* 00997154 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997156u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00997156 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997159u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997159 MOV ECX,EAX */
    s3_instruction(c, 0x0099715bu, 2u, 0x96aull, 0x0ull);
    {   /* 0099715b PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099715du, 5u, 0x7d868ull, 0x0ull);
    {   /* 0099715d PUSH 0x7d8 */
        uint32_t v_ = 0x7d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997162u, 1u, 0x53ull, 0x0ull);
    {   /* 00997162 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997163u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00997163 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997166u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997166u);
L_00997166: ;
    s3_instruction(c, 0x00997166u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00997166 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00997169u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00997169 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0099716du, 5u, 0xffa6b4ece8ull, 0x0ull);
    {   /* 0099716d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x997172u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00997172u);
    TAIL_FN2(00997172); return;
}
void fn_009970b3(X86 *RECOMP_CTX c) { body_009970b3(c, 0u); }
void fn_009970b7(X86 *RECOMP_CTX c) { body_009970b3(c, 0x9970b7u); }
void fn_009970b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009970b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009970b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(009970b7); return;
}
void fn_00997172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997172u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00997172 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00997175u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00997175 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997179u, 2u, 0xc085ull, 0x0ull);
    {   /* 00997179 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099717bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997183; }  /* 0099717b JE 0x997183 */
    s3_instruction(c, 0x0099717du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099717d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099717fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099717f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997180u, 3u, 0x851ffull, 0x0ull);
    {   /* 00997180 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x997183u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997183u);
L_00997183: ;
    s3_instruction(c, 0x00997183u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00997183 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00997186u, 1u, 0x5full, 0x0ull);
    {   /* 00997186 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00997187u, 1u, 0x5eull, 0x0ull);
    {   /* 00997187 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997188u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00997188 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099718fu, 1u, 0x5bull, 0x0ull);
    {   /* 0099718f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00997190u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00997190 LEAVE */
    s3_instruction(c, 0x00997191u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00997191 RET 0x4 */
}
void fn_00997194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997194u, 5u, 0xae2bf4b8ull, 0x0ull);
    c->r[0] = 0xae2bf4u;  /* 00997194 MOV EAX,0xae2bf4 */
    s3_instruction(c, 0x00997199u, 5u, 0xc99fae8ull, 0x0ull);
    {   /* 00997199 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99719eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099719eu);
    s3_instruction(c, 0x0099719eu, 3u, 0x2cec83ull, 0x0ull);
    {   /* 0099719e SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x009971a1u, 1u, 0x53ull, 0x0ull);
    {   /* 009971a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971a2u, 1u, 0x56ull, 0x0ull);
    {   /* 009971a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971a3u, 1u, 0x57ull, 0x0ull);
    {   /* 009971a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971a4u, 3u, 0x875ffull, 0x0ull);
    {   /* 009971a4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009971a7 MOV ESI,ECX */
    s3_instruction(c, 0x009971a9u, 5u, 0x49354e8ull, 0x0ull);
    {   /* 009971a9 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9971aeu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009971aeu);
    s3_instruction(c, 0x009971aeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009971ae LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009971b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009971b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009971b2 MOV ECX,ESI */
    s3_instruction(c, 0x009971b4u, 5u, 0xffa8ea93e8ull, 0x0ull);
    {   /* 009971b4 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9971b9u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009971b9u);
    s3_instruction(c, 0x009971b9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009971b9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009971bbu, 6u, 0xc4c681ull, 0x0ull);
    {   /* 009971bb ADD ESI,0xc4 */
        uint32_t a_ = c->r[6], b_ = 0xc4u;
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
    s3_instruction(c, 0x009971c1u, 1u, 0x56ull, 0x0ull);
    {   /* 009971c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009971c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009971c5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009971c5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009971c8u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009971c8 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009971cbu, 5u, 0xffa80ff9e8ull, 0x0ull);
    {   /* 009971cb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9971d0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009971d0u);
    s3_instruction(c, 0x009971d0u, 2u, 0x4e6aull, 0x0ull);
    {   /* 009971d0 PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971d2u, 1u, 0x51ull, 0x0ull);
    {   /* 009971d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971d3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009971d3 MOV EAX,ESP */
    s3_instruction(c, 0x009971d5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009971d5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009971d8u, 1u, 0x53ull, 0x0ull);
    {   /* 009971d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009971d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009971da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009971deu, 5u, 0xffff3524e8ull, 0x0ull);
    {   /* 009971de CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9971e3u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009971e3u);
    s3_instruction(c, 0x009971e3u, 1u, 0x59ull, 0x0ull);
    {   /* 009971e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009971e4u, 1u, 0x59ull, 0x0ull);
    {   /* 009971e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009971e5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009971e5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009971e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009971e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971e9u, 5u, 0xffff1b05e8ull, 0x0ull);
    {   /* 009971e9 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9971eeu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x009971eeu);
    s3_instruction(c, 0x009971eeu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 009971ee MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009971f4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009971f4 ADD ESP,0xc */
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
    s3_instruction(c, 0x009971f7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009971f7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009971fau, 1u, 0x50ull, 0x0ull);
    {   /* 009971fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009971fbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009971fb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9971fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009971fdu);
    s3_instruction(c, 0x009971fdu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009971fd MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00997202u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00997202 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00997205u, 1u, 0x57ull, 0x0ull);
    {   /* 00997205 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997206u, 1u, 0x50ull, 0x0ull);
    {   /* 00997206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997207u, 5u, 0xffa6b980e8ull, 0x0ull);
    {   /* 00997207 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x99720cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0099720cu);
    s3_instruction(c, 0x0099720cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099720c CMP EAX,EBX */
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
    s3_instruction(c, 0x0099720eu, 1u, 0x59ull, 0x0ull);
    {   /* 0099720e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099720fu, 1u, 0x59ull, 0x0ull);
    {   /* 0099720f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997210u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00997218; }  /* 00997210 JGE 0x997218 */
    s3_instruction(c, 0x00997212u, 1u, 0x50ull, 0x0ull);
    {   /* 00997212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997213u, 5u, 0xc8bcce8ull, 0x0ull);
    {   /* 00997213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00997218u);
L_00997218: ;
    s3_instruction(c, 0x00997218u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00997218 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0099721bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099721b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099721cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0099721c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00997220u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00997220 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x997222u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997222u);
    s3_instruction(c, 0x00997222u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00997222 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00997225u, 1u, 0x57ull, 0x0ull);
    {   /* 00997225 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997226u, 1u, 0x50ull, 0x0ull);
    {   /* 00997226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997227u, 5u, 0xffa6b960e8ull, 0x0ull);
    {   /* 00997227 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x99722cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0099722cu);
    s3_instruction(c, 0x0099722cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099722c CMP EAX,EBX */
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
    s3_instruction(c, 0x0099722eu, 1u, 0x59ull, 0x0ull);
    {   /* 0099722e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099722fu, 1u, 0x59ull, 0x0ull);
    {   /* 0099722f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997230u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00997238; }  /* 00997230 JGE 0x997238 */
    s3_instruction(c, 0x00997232u, 1u, 0x50ull, 0x0ull);
    {   /* 00997232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997233u, 5u, 0xc8bace8ull, 0x0ull);
    {   /* 00997233 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997238u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00997238u);
L_00997238: ;
    s3_instruction(c, 0x00997238u, 1u, 0x53ull, 0x0ull);
    {   /* 00997238 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997239u, 1u, 0x53ull, 0x0ull);
    {   /* 00997239 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099723au, 2u, 0xff6aull, 0x0ull);
    {   /* 0099723a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099723cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0099723c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099723fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099723f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00997243u, 1u, 0x53ull, 0x0ull);
    {   /* 00997243 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997244u, 1u, 0x53ull, 0x0ull);
    {   /* 00997244 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997245u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00997245 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x99724bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099724bu);
    s3_instruction(c, 0x0099724bu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0099724b SHL EAX,0x1 */
    s3_instruction(c, 0x0099724du, 3u, 0x3c083ull, 0x0ull);
    {   /* 0099724d ADD EAX,0x3 */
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
    s3_instruction(c, 0x00997250u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00997250 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997253u, 5u, 0xc9f38e8ull, 0x0ull);
    {   /* 00997253 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x997258u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00997258u);
    s3_instruction(c, 0x00997258u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00997258 MOV ESI,ESP */
    s3_instruction(c, 0x0099725au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0099725a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0099725du, 1u, 0x50ull, 0x0ull);
    {   /* 0099725d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099725eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0099725e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00997261u, 1u, 0x50ull, 0x0ull);
    {   /* 00997261 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997262u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00997262 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00997265u, 1u, 0x53ull, 0x0ull);
    {   /* 00997265 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997266u, 1u, 0x50ull, 0x0ull);
    {   /* 00997266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997267u, 5u, 0xffff349be8ull, 0x0ull);
    {   /* 00997267 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x99726cu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0099726cu);
    s3_instruction(c, 0x0099726cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099726c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099726du, 1u, 0x59ull, 0x0ull);
    {   /* 0099726d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099726eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099726e MOV ECX,EAX */
    s3_instruction(c, 0x00997270u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00997270 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00997274u, 5u, 0xffa9122ce8ull, 0x0ull);
    {   /* 00997274 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x997279u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00997279u);
    s3_instruction(c, 0x00997279u, 1u, 0x50ull, 0x0ull);
    {   /* 00997279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099727au, 2u, 0xff6aull, 0x0ull);
    {   /* 0099727a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099727cu, 1u, 0x56ull, 0x0ull);
    {   /* 0099727c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099727du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0099727d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00997280u, 5u, 0xffa90fa1e8ull, 0x0ull);
    {   /* 00997280 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x997285u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00997285u);
    s3_instruction(c, 0x00997285u, 1u, 0x50ull, 0x0ull);
    {   /* 00997285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997286u, 5u, 0xffad3927e8ull, 0x0ull);
    {   /* 00997286 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99728bu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0099728bu);
    s3_instruction(c, 0x0099728bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099728b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099728cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099728c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099728du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099728d MOV ECX,ESP */
    s3_instruction(c, 0x0099728fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0099728f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00997292u, 1u, 0x50ull, 0x0ull);
    {   /* 00997292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997293u, 5u, 0xffa6c0eae8ull, 0x0ull);
    {   /* 00997293 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x997298u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00997298u);
    s3_instruction(c, 0x00997298u, 2u, 0x66aull, 0x0ull);
    {   /* 00997298 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099729au, 2u, 0xb6aull, 0x0ull);
    {   /* 0099729a PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099729cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099729c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099729fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0099729f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009972a3u, 5u, 0xffa7d2cee8ull, 0x0ull);
    {   /* 009972a3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9972a8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009972a8u);
    s3_instruction(c, 0x009972a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009972a8 MOV ECX,EAX */
    s3_instruction(c, 0x009972aau, 5u, 0xffa904fee8ull, 0x0ull);
    {   /* 009972aa CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9972afu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009972afu);
    s3_instruction(c, 0x009972afu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009972af MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009972b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009972b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009972b4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009972b4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009972b8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009972c0; }  /* 009972b8 JE 0x9972c0 */
    s3_instruction(c, 0x009972bau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009972ba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009972bcu, 1u, 0x50ull, 0x0ull);
    {   /* 009972bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009972bdu, 3u, 0x851ffull, 0x0ull);
    {   /* 009972bd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9972c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009972c0u);
L_009972c0: ;
    s3_instruction(c, 0x009972c0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009972c0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009972c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009972c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009972c4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009972c4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009972c8u, 5u, 0xffa6b650e8ull, 0x0ull);
    {   /* 009972c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9972cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009972cdu);
    s3_instruction(c, 0x009972cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 009972cd CMP EAX,EBX */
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
    s3_instruction(c, 0x009972cfu, 1u, 0x59ull, 0x0ull);
    {   /* 009972cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009972d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009972d8; }  /* 009972d0 JGE 0x9972d8 */
    s3_instruction(c, 0x009972d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009972d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009972d3u, 5u, 0xc8b0ce8ull, 0x0ull);
    {   /* 009972d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9972d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009972d8u);
L_009972d8: ;
    s3_instruction(c, 0x009972d8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009972d8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009972dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009972db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009972dcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009972dc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009972e0u, 5u, 0xffa6b638e8ull, 0x0ull);
    {   /* 009972e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9972e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009972e5u);
    s3_instruction(c, 0x009972e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009972e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009972e7u, 1u, 0x59ull, 0x0ull);
    {   /* 009972e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009972e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009972f0; }  /* 009972e8 JGE 0x9972f0 */
    s3_instruction(c, 0x009972eau, 1u, 0x50ull, 0x0ull);
    {   /* 009972ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009972ebu, 5u, 0xc8af4e8ull, 0x0ull);
    {   /* 009972eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9972f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009972f0u);
L_009972f0: ;
    s3_instruction(c, 0x009972f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009972f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009972f3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009972f3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009972f6u, 5u, 0xffa6efe4e8ull, 0x0ull);
    {   /* 009972f6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9972fbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009972fbu);
    s3_instruction(c, 0x009972fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009972fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009972feu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009972fe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997302u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997302 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997304u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099730c; }  /* 00997304 JE 0x99730c */
    s3_instruction(c, 0x00997306u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00997306 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00997308u, 1u, 0x50ull, 0x0ull);
    {   /* 00997308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997309u, 3u, 0x851ffull, 0x0ull);
    {   /* 00997309 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99730cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099730cu);
L_0099730c: ;
    s3_instruction(c, 0x0099730cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099730c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099730fu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 0099730f LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00997312u, 1u, 0x5full, 0x0ull);
    {   /* 00997312 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00997313u, 1u, 0x5eull, 0x0ull);
    {   /* 00997313 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997314u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00997314 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099731bu, 1u, 0x5bull, 0x0ull);
    {   /* 0099731b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0099731cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099731c LEAVE */
    s3_instruction(c, 0x0099731du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099731d RET 0x4 */
}
void fn_00997320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997320u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00997320 MOV EAX,ECX */
    s3_instruction(c, 0x00997322u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00997322 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00997325u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00997325 NEG EAX */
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
    s3_instruction(c, 0x00997327u, 2u, 0xc01bull, 0x0ull);
    {   /* 00997327 SBB EAX,EAX */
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
    s3_instruction(c, 0x00997329u, 2u, 0xc123ull, 0x0ull);
    {   /* 00997329 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099732bu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0099732b MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00997331u, 1u, 0x50ull, 0x0ull);
    {   /* 00997331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997332u, 5u, 0x4c0fbe8ull, 0x0ull);
    {   /* 00997332 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x997337u);
        recomp_call(c, 0x9e3432u);
    }
    s3_verify_return(c, 0x00997337u);
    s3_instruction(c, 0x00997337u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00997337 RET */
}
void fn_00997338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997338u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00997338 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0099733cu, 5u, 0x7d03dull, 0x0ull);
    {   /* 0099733c CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997341u, 2u, 0x1972ull, 0x0ull);
    if (c->eflags_cf) { goto L_0099735c; }  /* 00997341 JB 0x99735c */
    s3_instruction(c, 0x00997343u, 5u, 0x7d83dull, 0x0ull);
    {   /* 00997343 CMP EAX,0x7d8 */
        uint32_t a_ = c->r[0], b_ = 0x7d8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997348u, 2u, 0x1277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0099735c; }  /* 00997348 JA 0x99735c */
    s3_instruction(c, 0x0099734au, 5u, 0xfffff83005ull, 0x0ull);
    {   /* 0099734a ADD EAX,0xfffff830 */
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
    s3_instruction(c, 0x0099734fu, 6u, 0xc88189ull, 0x0ull);
    wr32((c->r[1] + 0xc8u), (uint32_t)(c->r[0]));  /* 0099734f MOV dword ptr [ECX + 0xc8],EAX */
    s3_instruction(c, 0x00997355u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00997355 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00997357u, 2u, 0x16aull, 0x0ull);
    {   /* 00997357 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997359u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00997359 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x99735cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099735cu);
L_0099735c: ;
    s3_instruction(c, 0x0099735cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099735c RET 0x4 */
}
void fn_009973a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009973a6u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009973a6 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009973aau, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009973aa PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009973aeu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009973ae PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009973b2u, 5u, 0x48e30e8ull, 0x0ull);
    {   /* 009973b2 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9973b7u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x009973b7u);
    s3_instruction(c, 0x009973b7u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009973b7 RET 0xc */
}
static void body_009995ae(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x999a0eu: goto L_00999a0e;
    case 0x999ad8u: goto L_00999ad8;
    default: break;
    }
    s3_instruction(c, 0x009995aeu, 5u, 0xae337ab8ull, 0x0ull);
    c->r[0] = 0xae337au;  /* 009995ae MOV EAX,0xae337a */
    s3_instruction(c, 0x009995b3u, 5u, 0xc75e0e8ull, 0x0ull);
    {   /* 009995b3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9995b8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009995b8u);
    s3_instruction(c, 0x009995b8u, 3u, 0x5cec83ull, 0x0ull);
    {   /* 009995b8 SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x009995bbu, 1u, 0x53ull, 0x0ull);
    {   /* 009995bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995bcu, 1u, 0x56ull, 0x0ull);
    {   /* 009995bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995bdu, 1u, 0x57ull, 0x0ull);
    {   /* 009995bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995beu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009995be LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009995c1u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 009995c1 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995c6u, 1u, 0x50ull, 0x0ull);
    {   /* 009995c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995c7u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009995c7 MOV EBX,ECX */
    s3_instruction(c, 0x009995c9u, 5u, 0xffe05237e8ull, 0x0ull);
    {   /* 009995c9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9995ceu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009995ceu);
    s3_instruction(c, 0x009995ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009995ce MOV ECX,EAX */
    s3_instruction(c, 0x009995d0u, 5u, 0xffa6cca1e8ull, 0x0ull);
    {   /* 009995d0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9995d5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009995d5u);
    s3_instruction(c, 0x009995d5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009995d5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009995d7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009995d7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009995dbu, 2u, 0x6aull, 0x0ull);
    {   /* 009995db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995ddu, 3u, 0x68738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x68u);  /* 009995dd LEA ESI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009995e0u, 1u, 0x56ull, 0x0ull);
    {   /* 009995e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009995e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995e2u, 5u, 0xffa6a232e8ull, 0x0ull);
    {   /* 009995e2 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x9995e7u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x009995e7u);
    s3_instruction(c, 0x009995e7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009995e7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009995eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009995ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009995eeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009995ee ADD ESP,0xc */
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
    s3_instruction(c, 0x009995f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009995f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009995f3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009995ff; }  /* 009995f3 JE 0x9995ff */
    s3_instruction(c, 0x009995f5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009995f5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009995f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009995f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009995f9u, 5u, 0xffa69da9e8ull, 0x0ull);
    {   /* 009995f9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9995feu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x009995feu);
    s3_instruction(c, 0x009995feu, 1u, 0x59ull, 0x0ull);
    {   /* 009995fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009995ff: ;
    s3_instruction(c, 0x009995ffu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009995ff MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00999604u, 1u, 0x57ull, 0x0ull);
    {   /* 00999604 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999605u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00999605 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00999608u, 5u, 0xffa69978e8ull, 0x0ull);
    {   /* 00999608 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99960du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099960du);
    s3_instruction(c, 0x0099960du, 1u, 0x57ull, 0x0ull);
    {   /* 0099960d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099960eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0099960e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00999611u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00999611 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00999618u, 5u, 0xffa69968e8ull, 0x0ull);
    {   /* 00999618 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99961du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099961du);
    s3_instruction(c, 0x0099961du, 3u, 0x3e83ull, 0x0ull);
    {   /* 0099961d CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00999620u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00999620 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00999624u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00999630; }  /* 00999624 JNE 0x999630 */
    s3_instruction(c, 0x00999626u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00999626 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099962bu, 5u, 0xc67b4e8ull, 0x0ull);
    {   /* 0099962b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999630u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999630u);
L_00999630: ;
    s3_instruction(c, 0x00999630u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00999630 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00999632u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00999632 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00999635u, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 00999635 MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00999638u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00999638 MOV EDI,ESP */
    s3_instruction(c, 0x0099963au, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0099963a LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099963du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099963d MOVSD */
    s3_instruction(c, 0x0099963eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099963e MOVSD */
    s3_instruction(c, 0x0099963fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0099963f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00999641u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999641 MOVSD */
    s3_instruction(c, 0x00999642u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999642 MOVSD */
    s3_instruction(c, 0x00999643u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00999643 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00999646u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00999646 MOV EDI,ESP */
    s3_instruction(c, 0x00999648u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00999648 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0099964bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099964b MOVSD */
    s3_instruction(c, 0x0099964cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099964c MOVSD */
    s3_instruction(c, 0x0099964du, 1u, 0x51ull, 0x0ull);
    {   /* 0099964d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099964eu, 3u, 0x2473ffull, 0x0ull);
    {   /* 0099964e PUSH dword ptr [EBX + 0x24] */
        uint32_t v_ = rd32((c->r[3] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999651u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999651 MOVSD */
    s3_instruction(c, 0x00999652u, 1u, 0x50ull, 0x0ull);
    {   /* 00999652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999653u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00999653 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00999656u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999656 MOVSD */
    s3_instruction(c, 0x00999657u, 3u, 0x2c52ffull, 0x0ull);
    {   /* 00999657 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x99965au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099965au);
    s3_instruction(c, 0x0099965au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099965a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099965cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099966c; }  /* 0099965c JGE 0x99966c */
    s3_instruction(c, 0x0099965eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099965e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999663u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00999663 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999666u, 1u, 0x50ull, 0x0ull);
    {   /* 00999666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999667u, 5u, 0xc6786e8ull, 0x0ull);
    {   /* 00999667 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99966cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099966cu);
L_0099966c: ;
    s3_instruction(c, 0x0099966cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0099966c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0099966fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099966f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999670u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00999670 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00999674u, 5u, 0xffa692a4e8ull, 0x0ull);
    {   /* 00999674 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x999679u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00999679u);
    s3_instruction(c, 0x00999679u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999679 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099967bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099967b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099967cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00999684; }  /* 0099967c JGE 0x999684 */
    s3_instruction(c, 0x0099967eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099967e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099967fu, 5u, 0xc6760e8ull, 0x0ull);
    {   /* 0099967f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999684u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999684u);
L_00999684: ;
    s3_instruction(c, 0x00999684u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00999684 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999688u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00999688 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099968bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099968b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099968cu, 5u, 0xffa6928ce8ull, 0x0ull);
    {   /* 0099968c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x999691u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00999691u);
    s3_instruction(c, 0x00999691u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999691 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999693u, 1u, 0x59ull, 0x0ull);
    {   /* 00999693 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00999694u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099969c; }  /* 00999694 JGE 0x99969c */
    s3_instruction(c, 0x00999696u, 1u, 0x50ull, 0x0ull);
    {   /* 00999696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999697u, 5u, 0xc6748e8ull, 0x0ull);
    {   /* 00999697 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99969cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099969cu);
L_0099969c: ;
    s3_instruction(c, 0x0099969cu, 4u, 0x687b83ull, 0x0ull);
    {   /* 0099969c CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x009996a0u, 3u, 0x687b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x68u);  /* 009996a0 LEA EDI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009996a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009996af; }  /* 009996a3 JNE 0x9996af */
    s3_instruction(c, 0x009996a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009996a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996aau, 5u, 0xc6735e8ull, 0x0ull);
    {   /* 009996aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9996afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009996afu);
L_009996af: ;
    s3_instruction(c, 0x009996afu, 3u, 0x28438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x28u));  /* 009996af MOV EAX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009996b2u, 3u, 0x244b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x24u));  /* 009996b2 MOV ECX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x009996b5u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 009996b5 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x009996b7u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 009996b7 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x009996b9u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 009996b9 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996beu, 1u, 0x50ull, 0x0ull);
    {   /* 009996be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996bfu, 1u, 0x51ull, 0x0ull);
    {   /* 009996bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996c0u, 2u, 0x6aull, 0x0ull);
    {   /* 009996c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996c2u, 2u, 0x6aull, 0x0ull);
    {   /* 009996c2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996c4u, 1u, 0x56ull, 0x0ull);
    {   /* 009996c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996c5u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 009996c5 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9996cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009996cbu);
    s3_instruction(c, 0x009996cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009996cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009996cdu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009996db; }  /* 009996cd JGE 0x9996db */
    s3_instruction(c, 0x009996cfu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009996cf PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009996d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996d5u, 1u, 0x50ull, 0x0ull);
    {   /* 009996d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996d6u, 5u, 0xc6717e8ull, 0x0ull);
    {   /* 009996d6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9996dbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009996dbu);
L_009996db: ;
    s3_instruction(c, 0x009996dbu, 2u, 0x6aull, 0x0ull);
    {   /* 009996db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996ddu, 2u, 0x6aull, 0x0ull);
    {   /* 009996dd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996dfu, 1u, 0x51ull, 0x0ull);
    {   /* 009996df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009996e0 MOV ECX,ESP */
    s3_instruction(c, 0x009996e2u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009996e2 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009996e5u, 5u, 0xb3ddd868ull, 0x0ull);
    {   /* 009996e5 PUSH 0xb3ddd8 */
        uint32_t v_ = 0xb3ddd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996eau, 5u, 0xffa69c93e8ull, 0x0ull);
    {   /* 009996ea CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9996efu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x009996efu);
    s3_instruction(c, 0x009996efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009996ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009996f3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009996f3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009996f6u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 009996f6 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x009996fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009996fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009996fdu, 5u, 0xffa68f39e8ull, 0x0ull);
    {   /* 009996fd CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x999702u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00999702u);
    s3_instruction(c, 0x00999702u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999702 MOV ECX,EAX */
    s3_instruction(c, 0x00999704u, 5u, 0xffa6a22ce8ull, 0x0ull);
    {   /* 00999704 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x999709u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00999709u);
    s3_instruction(c, 0x00999709u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999709 MOV ECX,EAX */
    s3_instruction(c, 0x0099970bu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0099970b MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00999712u, 5u, 0xffa69b9be8ull, 0x0ull);
    {   /* 00999712 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x999717u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00999717u);
    s3_instruction(c, 0x00999717u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00999717 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099971bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099971b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099971du, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0099971d MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00999720u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099973f; }  /* 00999720 JE 0x99973f */
    s3_instruction(c, 0x00999722u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00999722 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00999725u, 1u, 0x50ull, 0x0ull);
    {   /* 00999725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999726u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00999726 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999729u, 5u, 0xffa84df9e8ull, 0x0ull);
    {   /* 00999729 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x99972eu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0099972eu);
    s3_instruction(c, 0x0099972eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099972e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999730u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099973f; }  /* 00999730 JGE 0x99973f */
    s3_instruction(c, 0x00999732u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00999732 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00999737u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099973f; }  /* 00999737 JE 0x99973f */
    s3_instruction(c, 0x00999739u, 1u, 0x50ull, 0x0ull);
    {   /* 00999739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099973au, 5u, 0xc66a5e8ull, 0x0ull);
    {   /* 0099973a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99973fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099973fu);
L_0099973f: ;
    s3_instruction(c, 0x0099973fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0099973f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00999742u, 1u, 0x50ull, 0x0ull);
    {   /* 00999742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999743u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999743 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999747u, 5u, 0xffa691d1e8ull, 0x0ull);
    {   /* 00999747 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99974cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099974cu);
    s3_instruction(c, 0x0099974cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099974c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099974eu, 1u, 0x59ull, 0x0ull);
    {   /* 0099974e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099974fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00999757; }  /* 0099974f JGE 0x999757 */
    s3_instruction(c, 0x00999751u, 1u, 0x50ull, 0x0ull);
    {   /* 00999751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999752u, 5u, 0xc668de8ull, 0x0ull);
    {   /* 00999752 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999757u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999757u);
L_00999757: ;
    s3_instruction(c, 0x00999757u, 2u, 0x36aull, 0x0ull);
    {   /* 00999757 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999759u, 5u, 0xff68ull, 0x0ull);
    {   /* 00999759 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099975eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0099975e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00999761u, 5u, 0xffa69845e8ull, 0x0ull);
    {   /* 00999761 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x999766u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00999766u);
    s3_instruction(c, 0x00999766u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00999766 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00999769u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00999769 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099976du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00999779; }  /* 0099976d JNE 0x999779 */
    s3_instruction(c, 0x0099976fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099976f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999774u, 5u, 0xc666be8ull, 0x0ull);
    {   /* 00999774 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999779u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999779u);
L_00999779: ;
    s3_instruction(c, 0x00999779u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00999779 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0099977bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099977b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099977du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099977d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00999780u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00999780 MOV EDI,ESP */
    s3_instruction(c, 0x00999782u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00999782 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999785u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00999785 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00999788u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999788 MOVSD */
    s3_instruction(c, 0x00999789u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999789 MOVSD */
    s3_instruction(c, 0x0099978au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099978a MOVSD */
    s3_instruction(c, 0x0099978bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099978b MOVSD */
    s3_instruction(c, 0x0099978cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0099978c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099978eu, 1u, 0x56ull, 0x0ull);
    {   /* 0099978e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099978fu, 1u, 0x56ull, 0x0ull);
    {   /* 0099978f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999790u, 1u, 0x50ull, 0x0ull);
    {   /* 00999790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999791u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00999791 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00999794u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00999794 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x99979au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099979au);
    s3_instruction(c, 0x0099979au, 2u, 0xc63bull, 0x0ull);
    {   /* 0099979a CMP EAX,ESI */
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
    s3_instruction(c, 0x0099979cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009997ac; }  /* 0099979c JGE 0x9997ac */
    s3_instruction(c, 0x0099979eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099979e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997a3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009997a3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009997a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997a7u, 5u, 0xc6646e8ull, 0x0ull);
    {   /* 009997a7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9997acu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009997acu);
L_009997ac: ;
    s3_instruction(c, 0x009997acu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009997ac LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009997afu, 1u, 0x50ull, 0x0ull);
    {   /* 009997af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997b0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009997b0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009997b4u, 5u, 0xffa69164e8ull, 0x0ull);
    {   /* 009997b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9997b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009997b9u);
    s3_instruction(c, 0x009997b9u, 2u, 0xc63bull, 0x0ull);
    {   /* 009997b9 CMP EAX,ESI */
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
    s3_instruction(c, 0x009997bbu, 1u, 0x59ull, 0x0ull);
    {   /* 009997bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009997bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009997c4; }  /* 009997bc JGE 0x9997c4 */
    s3_instruction(c, 0x009997beu, 1u, 0x50ull, 0x0ull);
    {   /* 009997be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997bfu, 5u, 0xc6620e8ull, 0x0ull);
    {   /* 009997bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9997c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009997c4u);
L_009997c4: ;
    s3_instruction(c, 0x009997c4u, 6u, 0x84b339ull, 0x0ull);
    {   /* 009997c4 CMP dword ptr [EBX + 0x84],ESI */
        uint32_t ad_ = (c->r[3] + 0x84u);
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
    s3_instruction(c, 0x009997cau, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 009997ca MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x009997cdu, 6u, 0x1018e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009998d4; }  /* 009997cd JLE 0x9998d4 */
    s3_instruction(c, 0x009997d3u, 7u, 0x17e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x17u));  /* 009997d3 MOV dword ptr [EBP + -0x18],0x17 */
    s3_instruction(c, 0x009997dau, 2u, 0x2ebull, 0x0ull);
    goto L_009997de;  /* 009997da JMP 0x9997de */
L_009997dc: ;
    s3_instruction(c, 0x009997dcu, 2u, 0xf633ull, 0x0ull);
    {   /* 009997dc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009997de: ;
    s3_instruction(c, 0x009997deu, 1u, 0x56ull, 0x0ull);
    {   /* 009997de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997dfu, 1u, 0x56ull, 0x0ull);
    {   /* 009997df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997e0u, 1u, 0x51ull, 0x0ull);
    {   /* 009997e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997e1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009997e1 MOV ECX,ESP */
    s3_instruction(c, 0x009997e3u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009997e3 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009997e6u, 5u, 0xb3ddd468ull, 0x0ull);
    {   /* 009997e6 PUSH 0xb3ddd4 */
        uint32_t v_ = 0xb3ddd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997ebu, 5u, 0xffa69b92e8ull, 0x0ull);
    {   /* 009997eb CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9997f0u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x009997f0u);
    s3_instruction(c, 0x009997f0u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 009997f0 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009997f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009997f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009997f4u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 009997f4 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x009997fau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009997fa MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009997feu, 5u, 0xffa68e38e8ull, 0x0ull);
    {   /* 009997fe CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x999803u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00999803u);
    s3_instruction(c, 0x00999803u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999803 MOV ECX,EAX */
    s3_instruction(c, 0x00999805u, 5u, 0xffa6a12be8ull, 0x0ull);
    {   /* 00999805 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x99980au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0099980au);
    s3_instruction(c, 0x0099980au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099980a MOV ECX,EAX */
    s3_instruction(c, 0x0099980cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0099980c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00999810u, 5u, 0xffa69a9de8ull, 0x0ull);
    {   /* 00999810 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x999815u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00999815u);
    s3_instruction(c, 0x00999815u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00999815 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00999818u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00999818 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099981bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099981b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099981cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099981c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099981fu, 5u, 0xffa84d03e8ull, 0x0ull);
    {   /* 0099981f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x999824u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00999824u);
    s3_instruction(c, 0x00999824u, 2u, 0xc63bull, 0x0ull);
    {   /* 00999824 CMP EAX,ESI */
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
    s3_instruction(c, 0x00999826u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00999835; }  /* 00999826 JGE 0x999835 */
    s3_instruction(c, 0x00999828u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00999828 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0099982du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999835; }  /* 0099982d JE 0x999835 */
    s3_instruction(c, 0x0099982fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099982f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999830u, 5u, 0xc65afe8ull, 0x0ull);
    {   /* 00999830 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999835u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999835u);
L_00999835: ;
    s3_instruction(c, 0x00999835u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00999835 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00999838u, 1u, 0x50ull, 0x0ull);
    {   /* 00999838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999839u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999839 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0099983du, 5u, 0xffa690dbe8ull, 0x0ull);
    {   /* 0099983d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x999842u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00999842u);
    s3_instruction(c, 0x00999842u, 2u, 0xc63bull, 0x0ull);
    {   /* 00999842 CMP EAX,ESI */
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
    s3_instruction(c, 0x00999844u, 1u, 0x59ull, 0x0ull);
    {   /* 00999844 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00999845u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099984d; }  /* 00999845 JGE 0x99984d */
    s3_instruction(c, 0x00999847u, 1u, 0x50ull, 0x0ull);
    {   /* 00999847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999848u, 5u, 0xc6597e8ull, 0x0ull);
    {   /* 00999848 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99984du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099984du);
L_0099984d: ;
    s3_instruction(c, 0x0099984du, 2u, 0x36aull, 0x0ull);
    {   /* 0099984d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099984fu, 5u, 0xff68ull, 0x0ull);
    {   /* 0099984f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999854u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00999854 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00999857u, 5u, 0xffa6974fe8ull, 0x0ull);
    {   /* 00999857 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x99985cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0099985cu);
    s3_instruction(c, 0x0099985cu, 3u, 0x687339ull, 0x0ull);
    {   /* 0099985c CMP dword ptr [EBX + 0x68],ESI */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x0099985fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0099985f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00999863u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099986f; }  /* 00999863 JNE 0x99986f */
    s3_instruction(c, 0x00999865u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00999865 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099986au, 5u, 0xc6575e8ull, 0x0ull);
    {   /* 0099986a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99986fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099986fu);
L_0099986f: ;
    s3_instruction(c, 0x0099986fu, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 0099986f MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00999872u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00999872 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00999874u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00999874 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00999877u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00999877 MOV EDI,ESP */
    s3_instruction(c, 0x00999879u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00999879 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099987cu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0099987c LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099987fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099987f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999882u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999882 MOVSD */
    s3_instruction(c, 0x00999883u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999883 MOVSD */
    s3_instruction(c, 0x00999884u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999884 MOVSD */
    s3_instruction(c, 0x00999885u, 2u, 0x36aull, 0x0ull);
    {   /* 00999885 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999887u, 1u, 0x50ull, 0x0ull);
    {   /* 00999887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999888u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00999888 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0099988bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099988b MOVSD */
    s3_instruction(c, 0x0099988cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099988c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x999892u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999892u);
    s3_instruction(c, 0x00999892u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999892 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999894u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009998a4; }  /* 00999894 JGE 0x9998a4 */
    s3_instruction(c, 0x00999896u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00999896 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099989bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0099989b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099989eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099989e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099989fu, 5u, 0xc654ee8ull, 0x0ull);
    {   /* 0099989f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9998a4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009998a4u);
L_009998a4: ;
    s3_instruction(c, 0x009998a4u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009998a4 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009998a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009998a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009998a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009998a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009998acu, 5u, 0xffa6906ce8ull, 0x0ull);
    {   /* 009998ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9998b1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009998b1u);
    s3_instruction(c, 0x009998b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009998b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009998b3u, 1u, 0x59ull, 0x0ull);
    {   /* 009998b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009998b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009998bc; }  /* 009998b4 JGE 0x9998bc */
    s3_instruction(c, 0x009998b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009998b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009998b7u, 5u, 0xc6528e8ull, 0x0ull);
    {   /* 009998b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9998bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009998bcu);
L_009998bc: ;
    s3_instruction(c, 0x009998bcu, 3u, 0xe445ffull, 0x0ull);
    {   /* 009998bc INC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x009998bfu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009998bf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009998c2u, 4u, 0xfe84583ull, 0x0ull);
    {   /* 009998c2 ADD dword ptr [EBP + -0x18],0xf */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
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
    s3_instruction(c, 0x009998c6u, 6u, 0x84833bull, 0x0ull);
    {   /* 009998c6 CMP EAX,dword ptr [EBX + 0x84] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x84u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009998ccu, 6u, 0xffffff0a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009997dc; }  /* 009998cc JL 0x9997dc */
    s3_instruction(c, 0x009998d2u, 2u, 0xf633ull, 0x0ull);
    {   /* 009998d2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009998d4: ;
    s3_instruction(c, 0x009998d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009998d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009998d5u, 1u, 0x56ull, 0x0ull);
    {   /* 009998d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009998d6u, 1u, 0x51ull, 0x0ull);
    {   /* 009998d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009998d7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009998d7 MOV ECX,ESP */
    s3_instruction(c, 0x009998d9u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009998d9 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009998dcu, 5u, 0xb3ddd068ull, 0x0ull);
    {   /* 009998dc PUSH 0xb3ddd0 */
        uint32_t v_ = 0xb3ddd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009998e1u, 5u, 0xffa69a9ce8ull, 0x0ull);
    {   /* 009998e1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9998e6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x009998e6u);
    s3_instruction(c, 0x009998e6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 009998e6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009998e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009998e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009998eau, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 009998ea LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x009998f0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009998f0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009998f4u, 5u, 0xffa68d42e8ull, 0x0ull);
    {   /* 009998f4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9998f9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009998f9u);
    s3_instruction(c, 0x009998f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009998f9 MOV ECX,EAX */
    s3_instruction(c, 0x009998fbu, 5u, 0xffa6a035e8ull, 0x0ull);
    {   /* 009998fb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x999900u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00999900u);
    s3_instruction(c, 0x00999900u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999900 MOV ECX,EAX */
    s3_instruction(c, 0x00999902u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00999902 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00999906u, 5u, 0xffa699a7e8ull, 0x0ull);
    {   /* 00999906 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99990bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0099990bu);
    s3_instruction(c, 0x0099990bu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0099990b MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0099990eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0099990e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00999911u, 1u, 0x50ull, 0x0ull);
    {   /* 00999911 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999912u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00999912 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999915u, 5u, 0xffa84c0de8ull, 0x0ull);
    {   /* 00999915 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x99991au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0099991au);
    s3_instruction(c, 0x0099991au, 2u, 0xc63bull, 0x0ull);
    {   /* 0099991a CMP EAX,ESI */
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
    s3_instruction(c, 0x0099991cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099992b; }  /* 0099991c JGE 0x99992b */
    s3_instruction(c, 0x0099991eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0099991e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00999923u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099992b; }  /* 00999923 JE 0x99992b */
    s3_instruction(c, 0x00999925u, 1u, 0x50ull, 0x0ull);
    {   /* 00999925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999926u, 5u, 0xc64b9e8ull, 0x0ull);
    {   /* 00999926 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99992bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099992bu);
L_0099992b: ;
    s3_instruction(c, 0x0099992bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0099992b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0099992eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099992e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099992fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099992f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999933u, 5u, 0xffa68fe5e8ull, 0x0ull);
    {   /* 00999933 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x999938u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00999938u);
    s3_instruction(c, 0x00999938u, 2u, 0xc63bull, 0x0ull);
    {   /* 00999938 CMP EAX,ESI */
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
    s3_instruction(c, 0x0099993au, 1u, 0x59ull, 0x0ull);
    {   /* 0099993a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099993bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00999943; }  /* 0099993b JGE 0x999943 */
    s3_instruction(c, 0x0099993du, 1u, 0x50ull, 0x0ull);
    {   /* 0099993d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099993eu, 5u, 0xc64a1e8ull, 0x0ull);
    {   /* 0099993e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999943u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999943u);
L_00999943: ;
    s3_instruction(c, 0x00999943u, 2u, 0x36aull, 0x0ull);
    {   /* 00999943 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999945u, 5u, 0xff68ull, 0x0ull);
    {   /* 00999945 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099994au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0099994a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099994du, 5u, 0xffa69659e8ull, 0x0ull);
    {   /* 0099994d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x999952u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00999952u);
    s3_instruction(c, 0x00999952u, 3u, 0x687339ull, 0x0ull);
    {   /* 00999952 CMP dword ptr [EBX + 0x68],ESI */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00999955u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00999955 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00999959u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00999965; }  /* 00999959 JNE 0x999965 */
    s3_instruction(c, 0x0099995bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099995b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999960u, 5u, 0xc647fe8ull, 0x0ull);
    {   /* 00999960 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999965u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999965u);
L_00999965: ;
    s3_instruction(c, 0x00999965u, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 00999965 MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x0099996bu, 3u, 0x684b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x68u));  /* 0099996b MOV ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x0099996eu, 3u, 0xfc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xfu);  /* 0099996e IMUL EAX,EAX,0xf */
    s3_instruction(c, 0x00999971u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00999971 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00999973u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00999973 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00999976u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00999976 MOV EDI,ESP */
    s3_instruction(c, 0x00999978u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00999978 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099997bu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0099997b LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0099997eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099997e MOVSD */
    s3_instruction(c, 0x0099997fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099997f MOVSD */
    s3_instruction(c, 0x00999980u, 3u, 0x17c083ull, 0x0ull);
    {   /* 00999980 ADD EAX,0x17 */
        uint32_t a_ = c->r[0], b_ = 0x17u;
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
    s3_instruction(c, 0x00999983u, 1u, 0x50ull, 0x0ull);
    {   /* 00999983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999984u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00999984 MOVSD */
    s3_instruction(c, 0x00999985u, 2u, 0x36aull, 0x0ull);
    {   /* 00999985 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999987u, 1u, 0x51ull, 0x0ull);
    {   /* 00999987 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999988u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00999988 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0099998bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099998b MOVSD */
    s3_instruction(c, 0x0099998cu, 6u, 0x8092ffull, 0x0ull);
    {   /* 0099998c CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x999992u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999992u);
    s3_instruction(c, 0x00999992u, 2u, 0xf633ull, 0x0ull);
    {   /* 00999992 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999994u, 2u, 0xc63bull, 0x0ull);
    {   /* 00999994 CMP EAX,ESI */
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
    s3_instruction(c, 0x00999996u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009999a6; }  /* 00999996 JGE 0x9999a6 */
    s3_instruction(c, 0x00999998u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00999998 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099999du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0099999d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009999a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009999a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009999a1u, 5u, 0xc644ce8ull, 0x0ull);
    {   /* 009999a1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9999a6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009999a6u);
L_009999a6: ;
    s3_instruction(c, 0x009999a6u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009999a6 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009999a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009999a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009999aau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009999aa MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009999aeu, 5u, 0xffa68f6ae8ull, 0x0ull);
    {   /* 009999ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9999b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009999b3u);
    s3_instruction(c, 0x009999b3u, 2u, 0xc63bull, 0x0ull);
    {   /* 009999b3 CMP EAX,ESI */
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
    s3_instruction(c, 0x009999b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009999b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009999b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009999be; }  /* 009999b6 JGE 0x9999be */
    s3_instruction(c, 0x009999b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009999b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009999b9u, 5u, 0xc6426e8ull, 0x0ull);
    {   /* 009999b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9999beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009999beu);
L_009999be: ;
    s3_instruction(c, 0x009999beu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009999be MOV EAX,EBX */
    s3_instruction(c, 0x009999c0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009999c0 NEG EAX */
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
    s3_instruction(c, 0x009999c2u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 009999c2 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x009999c5u, 2u, 0xc01bull, 0x0ull);
    {   /* 009999c5 SBB EAX,EAX */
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
    s3_instruction(c, 0x009999c7u, 2u, 0xc123ull, 0x0ull);
    {   /* 009999c7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009999c9u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009999c9 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009999cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009999cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009999d0u, 5u, 0x49a27e8ull, 0x0ull);
    {   /* 009999d0 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9999d5u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x009999d5u);
    s3_instruction(c, 0x009999d5u, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 009999d5 MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x009999dbu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 009999db LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x009999deu, 1u, 0x51ull, 0x0ull);
    {   /* 009999de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009999dfu, 3u, 0x7c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x7cu);  /* 009999df LEA EDI,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x009999e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009999e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009999e3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009999e3 MOV ECX,EDI */
    s3_instruction(c, 0x009999e5u, 5u, 0xffdbdcdbe8ull, 0x0ull);
    {   /* 009999e5 CALL 0x7576c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9999eau);
        recomp_call(c, 0x7576c5u);
    }
    s3_verify_return(c, 0x009999eau);
    s3_instruction(c, 0x009999eau, 7u, 0x18e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x18u));  /* 009999ea MOV dword ptr [EBP + -0x1c],0x18 */
    s3_instruction(c, 0x009999f1u, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 009999f1 MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x009999f4u, 7u, 0x1c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x1u));  /* 009999f4 MOV dword ptr [EBP + -0x38],0x1 */
    s3_instruction(c, 0x009999fbu, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 009999fb MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x009999feu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 009999fe MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00999a01u, 7u, 0x84bb83ull, 0x0ull);
    {   /* 00999a01 CMP dword ptr [EBX + 0x84],0x0 */
        uint32_t ad_ = (c->r[3] + 0x84u);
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
    s3_instruction(c, 0x00999a08u, 6u, 0xca8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00999ad8; }  /* 00999a08 JLE 0x999ad8 */
L_00999a0e: ;
    s3_instruction(c, 0x00999a0eu, 4u, 0xe86583ull, 0x0ull);
    {   /* 00999a0e AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999a12u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00999a12 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00999a15u, 5u, 0x117068ull, 0x0ull);
    {   /* 00999a15 PUSH 0x1170 */
        uint32_t v_ = 0x1170u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a1au, 1u, 0x50ull, 0x0ull);
    {   /* 00999a1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a1bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00999a1b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00999a1fu, 5u, 0xffe04de1e8ull, 0x0ull);
    {   /* 00999a1f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x999a24u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00999a24u);
    s3_instruction(c, 0x00999a24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999a24 MOV ECX,EAX */
    s3_instruction(c, 0x00999a26u, 5u, 0xffa6c84be8ull, 0x0ull);
    {   /* 00999a26 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x999a2bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00999a2bu);
    s3_instruction(c, 0x00999a2bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00999a2b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00999a2du, 1u, 0x56ull, 0x0ull);
    {   /* 00999a2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a2eu, 6u, 0x8cb3ffull, 0x0ull);
    {   /* 00999a2e PUSH dword ptr [EBX + 0x8c] */
        uint32_t v_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a34u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00999a34 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00999a38u, 1u, 0x50ull, 0x0ull);
    {   /* 00999a38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a39u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00999a39 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00999a3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00999a3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a3du, 5u, 0xffa7cddfe8ull, 0x0ull);
    {   /* 00999a3d CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x999a42u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00999a42u);
    s3_instruction(c, 0x00999a42u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00999a42 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00999a45u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00999a45 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00999a48u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999a48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999a4au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00999a4a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00999a4eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999a5a; }  /* 00999a4e JE 0x999a5a */
    s3_instruction(c, 0x00999a50u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00999a50 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00999a53u, 1u, 0x50ull, 0x0ull);
    {   /* 00999a53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a54u, 5u, 0xffa6994ee8ull, 0x0ull);
    {   /* 00999a54 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x999a59u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00999a59u);
    s3_instruction(c, 0x00999a59u, 1u, 0x59ull, 0x0ull);
    {   /* 00999a59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00999a5a: ;
    s3_instruction(c, 0x00999a5au, 2u, 0xff6aull, 0x0ull);
    {   /* 00999a5a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a5cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00999a5c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a5fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00999a5f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00999a62u, 5u, 0xffa82605e8ull, 0x0ull);
    {   /* 00999a62 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x999a67u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00999a67u);
    s3_instruction(c, 0x00999a67u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00999a67 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a6cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00999a6c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00999a71u, 5u, 0xffa695efe8ull, 0x0ull);
    {   /* 00999a71 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x999a76u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00999a76u);
    TAIL_FN2(00999a76); return;
L_00999ad8: ;
    s3_instruction(c, 0x00999ad8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00999ad8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00999adbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999adb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999adfu, 5u, 0xffa68b7ae8ull, 0x0ull);
    {   /* 00999adf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x999ae4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00999ae4u);
    s3_instruction(c, 0x00999ae4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00999ae4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999ae7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00999ae7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999aebu, 2u, 0xc085ull, 0x0ull);
    {   /* 00999aeb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999aedu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999af5; }  /* 00999aed JE 0x999af5 */
    s3_instruction(c, 0x00999aefu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00999aef MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00999af1u, 1u, 0x50ull, 0x0ull);
    {   /* 00999af1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999af2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00999af2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x999af5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999af5u);
L_00999af5: ;
    s3_instruction(c, 0x00999af5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00999af5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00999af8u, 1u, 0x5full, 0x0ull);
    {   /* 00999af8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00999af9u, 1u, 0x5eull, 0x0ull);
    {   /* 00999af9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00999afau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00999afa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00999b01u, 1u, 0x5bull, 0x0ull);
    {   /* 00999b01 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00999b02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00999b02 LEAVE */
    s3_instruction(c, 0x00999b03u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00999b03 RET 0x4 */
}
void fn_009995ae(X86 *RECOMP_CTX c) { body_009995ae(c, 0u); }
void fn_00999a0e(X86 *RECOMP_CTX c) { body_009995ae(c, 0x999a0eu); }
void fn_00999ad8(X86 *RECOMP_CTX c) { body_009995ae(c, 0x999ad8u); }
void fn_00999a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999a76u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00999a76 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00999a79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999a79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999a7bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00999a7b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00999a7fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999a8a; }  /* 00999a7f JE 0x999a8a */
    s3_instruction(c, 0x00999a81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999a81 MOV ECX,EAX */
    s3_instruction(c, 0x00999a83u, 5u, 0xffa8be5ce8ull, 0x0ull);
    {   /* 00999a83 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999a88u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00999a88u);
    s3_instruction(c, 0x00999a88u, 2u, 0x2ebull, 0x0ull);
    goto L_00999a8c;  /* 00999a88 JMP 0x999a8c */
L_00999a8a: ;
    s3_instruction(c, 0x00999a8au, 2u, 0xc033ull, 0x0ull);
    {   /* 00999a8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00999a8c: ;
    s3_instruction(c, 0x00999a8cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999a8c MOV ECX,ESI */
    s3_instruction(c, 0x00999a8eu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 00999a8e SHL ECX,0x3 */
    s3_instruction(c, 0x00999a91u, 2u, 0xf03ull, 0x0ull);
    {   /* 00999a91 ADD ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x00999a93u, 1u, 0x50ull, 0x0ull);
    {   /* 00999a93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999a94u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00999a94 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00999a98u, 5u, 0xffa8ea62e8ull, 0x0ull);
    {   /* 00999a98 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x999a9du);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00999a9du);
    s3_instruction(c, 0x00999a9du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00999a9d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00999a9fu, 4u, 0x4f04c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[6] * 8u + 0x4u));  /* 00999a9f MOV ECX,dword ptr [EAX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x00999aa3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00999aa3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00999aa5u, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 00999aa5 LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00999aa8u, 1u, 0x52ull, 0x0ull);
    {   /* 00999aa8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999aa9u, 2u, 0x16aull, 0x0ull);
    {   /* 00999aa9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999aabu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00999aab PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999aaeu, 6u, 0x7d0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7d0u);  /* 00999aae LEA EDX,dword ptr [ESI + 0x7d0] */
    s3_instruction(c, 0x00999ab4u, 2u, 0x96aull, 0x0ull);
    {   /* 00999ab4 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ab6u, 1u, 0x52ull, 0x0ull);
    {   /* 00999ab6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ab7u, 1u, 0x53ull, 0x0ull);
    {   /* 00999ab7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ab8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00999ab8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x999abbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999abbu);
    s3_instruction(c, 0x00999abbu, 4u, 0xfe44583ull, 0x0ull);
    {   /* 00999abb ADD dword ptr [EBP + -0x1c],0xf */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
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
    s3_instruction(c, 0x00999abfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00999abf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00999ac2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00999ac2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00999ac6u, 5u, 0xffa68b93e8ull, 0x0ull);
    {   /* 00999ac6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x999acbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00999acbu);
    s3_instruction(c, 0x00999acbu, 1u, 0x46ull, 0x0ull);
    {   /* 00999acb INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999accu, 6u, 0x84b33bull, 0x0ull);
    {   /* 00999acc CMP ESI,dword ptr [EBX + 0x84] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x84u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999ad2u, 6u, 0xffffff368c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00999a0e); return; }  /* 00999ad2 JL 0x999a0e */
    TAIL_FN(00999ad8); return;
}
void fn_00999b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999b06u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00999b06 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b0au, 5u, 0x469f3e8ull, 0x0ull);
    {   /* 00999b0a CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x999b0fu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00999b0fu);
    s3_instruction(c, 0x00999b0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00999b0f RET 0x4 */
}
void fn_00999b12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999b12u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00999b12 MOV EAX,ECX */
    s3_instruction(c, 0x00999b14u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00999b14 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00999b17u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00999b17 NEG EAX */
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
    s3_instruction(c, 0x00999b19u, 2u, 0xc01bull, 0x0ull);
    {   /* 00999b19 SBB EAX,EAX */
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
    s3_instruction(c, 0x00999b1bu, 2u, 0xc123ull, 0x0ull);
    {   /* 00999b1b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999b1du, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00999b1d MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00999b23u, 1u, 0x50ull, 0x0ull);
    {   /* 00999b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b24u, 5u, 0x49909e8ull, 0x0ull);
    {   /* 00999b24 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x999b29u);
        recomp_call(c, 0x9e3432u);
    }
    s3_verify_return(c, 0x00999b29u);
    s3_instruction(c, 0x00999b29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00999b29 RET */
}
void fn_00999b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999b2au, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00999b2a MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00999b2eu, 5u, 0x7d0b8ull, 0x0ull);
    c->r[0] = 0x7d0u;  /* 00999b2e MOV EAX,0x7d0 */
    s3_instruction(c, 0x00999b33u, 2u, 0xd03bull, 0x0ull);
    {   /* 00999b33 CMP EDX,EAX */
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
    s3_instruction(c, 0x00999b35u, 2u, 0x2172ull, 0x0ull);
    if (c->eflags_cf) { goto L_00999b58; }  /* 00999b35 JB 0x999b58 */
    s3_instruction(c, 0x00999b37u, 1u, 0x56ull, 0x0ull);
    {   /* 00999b37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b38u, 6u, 0x84b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x84u));  /* 00999b38 MOV ESI,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x00999b3eu, 2u, 0xf003ull, 0x0ull);
    {   /* 00999b3e ADD ESI,EAX */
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
    s3_instruction(c, 0x00999b40u, 2u, 0xd63bull, 0x0ull);
    {   /* 00999b40 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999b42u, 1u, 0x5eull, 0x0ull);
    {   /* 00999b42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00999b43u, 2u, 0x1377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00999b58; }  /* 00999b43 JA 0x999b58 */
    s3_instruction(c, 0x00999b45u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00999b45 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00999b47u, 6u, 0xfffff830c281ull, 0x0ull);
    {   /* 00999b47 ADD EDX,0xfffff830 */
        uint32_t a_ = c->r[2], b_ = 0xfffff830u;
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
    s3_instruction(c, 0x00999b4du, 2u, 0x16aull, 0x0ull);
    {   /* 00999b4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b4fu, 6u, 0x809189ull, 0x0ull);
    wr32((c->r[1] + 0x80u), (uint32_t)(c->r[2]));  /* 00999b4f MOV dword ptr [ECX + 0x80],EDX */
    s3_instruction(c, 0x00999b55u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00999b55 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x999b58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999b58u);
L_00999b58: ;
    s3_instruction(c, 0x00999b58u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00999b58 RET 0x4 */
}
void fn_00999bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999bedu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00999bed PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999bf1u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00999bf1 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999bf5u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00999bf5 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999bf9u, 5u, 0x465e9e8ull, 0x0ull);
    {   /* 00999bf9 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x999bfeu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00999bfeu);
    s3_instruction(c, 0x00999bfeu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00999bfe RET 0xc */
}
void fn_00999e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999e4du, 5u, 0xae3508b8ull, 0x0ull);
    c->r[0] = 0xae3508u;  /* 00999e4d MOV EAX,0xae3508 */
    s3_instruction(c, 0x00999e52u, 5u, 0xc6d41e8ull, 0x0ull);
    {   /* 00999e52 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e57u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00999e57u);
    s3_instruction(c, 0x00999e57u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00999e57 SUB ESP,0x50 */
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
    s3_instruction(c, 0x00999e5au, 1u, 0x53ull, 0x0ull);
    {   /* 00999e5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999e5bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00999e5b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999e5du, 1u, 0x56ull, 0x0ull);
    {   /* 00999e5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999e5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00999e5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999e5fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00999e5f MOV EDI,ECX */
    s3_instruction(c, 0x00999e61u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00999e61 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00999e64u, 7u, 0x1d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x1u));  /* 00999e64 MOV dword ptr [EBP + -0x2c],0x1 */
    s3_instruction(c, 0x00999e6bu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00999e6b MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00999e6eu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00999e6e MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00999e71u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00999e71 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999e74u, 5u, 0x13ca68ull, 0x0ull);
    {   /* 00999e74 PUSH 0x13ca */
        uint32_t v_ = 0x13cau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999e79u, 1u, 0x50ull, 0x0ull);
    {   /* 00999e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999e7au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00999e7a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00999e7du, 5u, 0xffe04983e8ull, 0x0ull);
    {   /* 00999e7d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e82u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00999e82u);
    s3_instruction(c, 0x00999e82u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999e82 MOV ECX,EAX */
    s3_instruction(c, 0x00999e84u, 5u, 0xffa6c3ede8ull, 0x0ull);
    {   /* 00999e84 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e89u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00999e89u);
    s3_instruction(c, 0x00999e89u, 1u, 0x50ull, 0x0ull);
    {   /* 00999e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999e8au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00999e8a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00999e8du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00999e8d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00999e91u, 5u, 0xffa830fde8ull, 0x0ull);
    {   /* 00999e91 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e96u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00999e96u);
    s3_instruction(c, 0x00999e96u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00999e96 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999e99u, 2u, 0xc33bull, 0x0ull);
    {   /* 00999e99 CMP EAX,EBX */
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
    s3_instruction(c, 0x00999e9bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00999e9b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00999e9eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999eaa; }  /* 00999e9e JE 0x999eaa */
    s3_instruction(c, 0x00999ea0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00999ea0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00999ea3u, 1u, 0x50ull, 0x0ull);
    {   /* 00999ea3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ea4u, 5u, 0xffa694fee8ull, 0x0ull);
    {   /* 00999ea4 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x999ea9u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00999ea9u);
    s3_instruction(c, 0x00999ea9u, 1u, 0x59ull, 0x0ull);
    {   /* 00999ea9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00999eaa: ;
    s3_instruction(c, 0x00999eaau, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00999eaa MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00999eafu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00999eaf PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999eb4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999eb4 MOV ECX,ESI */
    s3_instruction(c, 0x00999eb6u, 5u, 0xffa691aae8ull, 0x0ull);
    {   /* 00999eb6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x999ebbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00999ebbu);
    TAIL_FN(00999ebb); return;
}
void fn_00999ebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999ebbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00999ebb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00999ebeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00999ebe CMP EAX,EBX */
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
    s3_instruction(c, 0x00999ec0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00999ec0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00999ec4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999ecf; }  /* 00999ec4 JE 0x999ecf */
    s3_instruction(c, 0x00999ec6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999ec6 MOV ECX,EAX */
    s3_instruction(c, 0x00999ec8u, 5u, 0xffa8ba17e8ull, 0x0ull);
    {   /* 00999ec8 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999ecdu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00999ecdu);
    s3_instruction(c, 0x00999ecdu, 2u, 0x2ebull, 0x0ull);
    goto L_00999ed1;  /* 00999ecd JMP 0x999ed1 */
L_00999ecf: ;
    s3_instruction(c, 0x00999ecfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00999ecf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00999ed1: ;
    s3_instruction(c, 0x00999ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 00999ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ed2u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 00999ed2 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x00999ed8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00999ed8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00999edbu, 5u, 0xffa8e61fe8ull, 0x0ull);
    {   /* 00999edb CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x999ee0u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00999ee0u);
    s3_instruction(c, 0x00999ee0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00999ee0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00999ee3u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00999ee3 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00999ee5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00999ee5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00999ee8u, 1u, 0x51ull, 0x0ull);
    {   /* 00999ee8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ee9u, 2u, 0x16aull, 0x0ull);
    {   /* 00999ee9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999eebu, 5u, 0x9568ull, 0x0ull);
    {   /* 00999eeb PUSH 0x95 */
        uint32_t v_ = 0x95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ef0u, 2u, 0x446aull, 0x0ull);
    {   /* 00999ef0 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ef2u, 5u, 0x7d068ull, 0x0ull);
    {   /* 00999ef2 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ef7u, 1u, 0x57ull, 0x0ull);
    {   /* 00999ef7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ef8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999ef8 MOV ECX,EAX */
    s3_instruction(c, 0x00999efau, 3u, 0x2052ffull, 0x0ull);
    {   /* 00999efa CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x999efdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999efdu);
    s3_instruction(c, 0x00999efdu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00999efd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999f00u, 5u, 0x13cb68ull, 0x0ull);
    {   /* 00999f00 PUSH 0x13cb */
        uint32_t v_ = 0x13cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f05u, 1u, 0x50ull, 0x0ull);
    {   /* 00999f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f06u, 5u, 0xffe048fae8ull, 0x0ull);
    {   /* 00999f06 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f0bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00999f0bu);
    s3_instruction(c, 0x00999f0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999f0b MOV ECX,EAX */
    s3_instruction(c, 0x00999f0du, 5u, 0xffa6c364e8ull, 0x0ull);
    {   /* 00999f0d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f12u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00999f12u);
    s3_instruction(c, 0x00999f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00999f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f13u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00999f13 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00999f16u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00999f16 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00999f1au, 5u, 0xffa83074e8ull, 0x0ull);
    {   /* 00999f1a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f1fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00999f1fu);
    s3_instruction(c, 0x00999f1fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00999f1f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999f22u, 2u, 0xc33bull, 0x0ull);
    {   /* 00999f22 CMP EAX,EBX */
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
    s3_instruction(c, 0x00999f24u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00999f24 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00999f27u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999f33; }  /* 00999f27 JE 0x999f33 */
    s3_instruction(c, 0x00999f29u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00999f29 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00999f2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00999f2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f2du, 5u, 0xffa69475e8ull, 0x0ull);
    {   /* 00999f2d CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f32u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00999f32u);
    s3_instruction(c, 0x00999f32u, 1u, 0x59ull, 0x0ull);
    {   /* 00999f32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00999f33: ;
    s3_instruction(c, 0x00999f33u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00999f33 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f38u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999f38 MOV ECX,ESI */
    s3_instruction(c, 0x00999f3au, 5u, 0xffa69126e8ull, 0x0ull);
    {   /* 00999f3a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f3fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00999f3fu);
    s3_instruction(c, 0x00999f3fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00999f3f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00999f42u, 2u, 0xc33bull, 0x0ull);
    {   /* 00999f42 CMP EAX,EBX */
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
    s3_instruction(c, 0x00999f44u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00999f44 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00999f48u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999f53; }  /* 00999f48 JE 0x999f53 */
    s3_instruction(c, 0x00999f4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999f4a MOV ECX,EAX */
    s3_instruction(c, 0x00999f4cu, 5u, 0xffa8b993e8ull, 0x0ull);
    {   /* 00999f4c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f51u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00999f51u);
    s3_instruction(c, 0x00999f51u, 2u, 0x2ebull, 0x0ull);
    goto L_00999f55;  /* 00999f51 JMP 0x999f55 */
L_00999f53: ;
    s3_instruction(c, 0x00999f53u, 2u, 0xc033ull, 0x0ull);
    {   /* 00999f53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00999f55: ;
    s3_instruction(c, 0x00999f55u, 1u, 0x50ull, 0x0ull);
    {   /* 00999f55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f56u, 6u, 0xb88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xb8u);  /* 00999f56 LEA ECX,dword ptr [EDI + 0xb8] */
    s3_instruction(c, 0x00999f5cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00999f5c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00999f5fu, 5u, 0xffa8e59be8ull, 0x0ull);
    {   /* 00999f5f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x999f64u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00999f64u);
    s3_instruction(c, 0x00999f64u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00999f64 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00999f67u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00999f67 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00999f69u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00999f69 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00999f6cu, 1u, 0x51ull, 0x0ull);
    {   /* 00999f6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f6du, 2u, 0x16aull, 0x0ull);
    {   /* 00999f6d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f6fu, 2u, 0x86aull, 0x0ull);
    {   /* 00999f6f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f71u, 5u, 0x9668ull, 0x0ull);
    {   /* 00999f71 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f76u, 5u, 0x7d168ull, 0x0ull);
    {   /* 00999f76 PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00999f7b); return;
}
void fn_00999f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999f7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00999f7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999f7c MOV ECX,EAX */
    s3_instruction(c, 0x00999f7eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00999f7e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x999f81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999f81u);
    s3_instruction(c, 0x00999f81u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00999f81 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00999f86u, 1u, 0x56ull, 0x0ull);
    {   /* 00999f86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f87u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00999f87 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00999f8au, 5u, 0xffa68ff6e8ull, 0x0ull);
    {   /* 00999f8a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f8fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00999f8fu);
    s3_instruction(c, 0x00999f8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00999f8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f90u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00999f90 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00999f93u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00999f93 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00999f97u, 5u, 0xffa68fe9e8ull, 0x0ull);
    {   /* 00999f97 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x999f9cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00999f9cu);
    s3_instruction(c, 0x00999f9cu, 1u, 0x53ull, 0x0ull);
    {   /* 00999f9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f9du, 1u, 0x53ull, 0x0ull);
    {   /* 00999f9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999f9eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00999f9e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00999fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 00999fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999fa2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00999fa2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00999fa5u, 1u, 0x50ull, 0x0ull);
    {   /* 00999fa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999fa6u, 1u, 0x51ull, 0x0ull);
    {   /* 00999fa6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999fa7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00999fa7 MOV ECX,ESP */
    s3_instruction(c, 0x00999fa9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00999fa9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00999facu, 5u, 0xb3dec868ull, 0x0ull);
    {   /* 00999fac PUSH 0xb3dec8 */
        uint32_t v_ = 0xb3dec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999fb1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999fb1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999fb5u, 5u, 0xffa8bb23e8ull, 0x0ull);
    {   /* 00999fb5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x999fbau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00999fbau);
    s3_instruction(c, 0x00999fbau, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00999fba LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00999fbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00999fbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999fbeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999fbe MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999fc2u, 5u, 0xffa6c4abe8ull, 0x0ull);
    {   /* 00999fc2 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x999fc7u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00999fc7u);
    s3_instruction(c, 0x00999fc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999fc7 MOV ECX,EAX */
    s3_instruction(c, 0x00999fc9u, 5u, 0xffa686b2e8ull, 0x0ull);
    {   /* 00999fc9 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x999fceu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00999fceu);
    s3_instruction(c, 0x00999fceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999fce MOV ECX,EAX */
    s3_instruction(c, 0x00999fd0u, 5u, 0xffa69abee8ull, 0x0ull);
    {   /* 00999fd0 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x999fd5u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00999fd5u);
    s3_instruction(c, 0x00999fd5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999fd5 MOV ECX,EAX */
    s3_instruction(c, 0x00999fd7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00999fd7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00999fdbu, 5u, 0xffa692d2e8ull, 0x0ull);
    {   /* 00999fdb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x999fe0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00999fe0u);
    s3_instruction(c, 0x00999fe0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00999fe0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00999fe3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00999fe3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00999fe6u, 6u, 0xdc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xdcu);  /* 00999fe6 LEA ECX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00999fecu, 1u, 0x50ull, 0x0ull);
    {   /* 00999fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999fedu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00999fed MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00999ff0u, 5u, 0xffa84532e8ull, 0x0ull);
    {   /* 00999ff0 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x999ff5u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00999ff5u);
    s3_instruction(c, 0x00999ff5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00999ff5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00999ff7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a006; }  /* 00999ff7 JGE 0x99a006 */
    s3_instruction(c, 0x00999ff9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00999ff9 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00999ffeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a006; }  /* 00999ffe JE 0x99a006 */
    s3_instruction(c, 0x0099a000u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a001u, 5u, 0xc5ddee8ull, 0x0ull);
    {   /* 0099a001 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a006u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a006u);
L_0099a006: ;
    s3_instruction(c, 0x0099a006u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0099a006 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0099a009u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a00au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099a00a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0099a00eu, 5u, 0xffa6890ae8ull, 0x0ull);
    {   /* 0099a00e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a013u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a013u);
    s3_instruction(c, 0x0099a013u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a013 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a015u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a015 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a016u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a01e; }  /* 0099a016 JGE 0x99a01e */
    s3_instruction(c, 0x0099a018u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a019u, 5u, 0xc5dc6e8ull, 0x0ull);
    {   /* 0099a019 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a01eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a01eu);
L_0099a01e: ;
    s3_instruction(c, 0x0099a01eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099a01e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099a021u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a021 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a022u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a022 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a026u, 5u, 0xffa688f2e8ull, 0x0ull);
    {   /* 0099a026 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a02bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a02bu);
    s3_instruction(c, 0x0099a02bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a02b CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a02du, 1u, 0x59ull, 0x0ull);
    {   /* 0099a02d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a02eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a036; }  /* 0099a02e JGE 0x99a036 */
    s3_instruction(c, 0x0099a030u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a031u, 5u, 0xc5daee8ull, 0x0ull);
    {   /* 0099a031 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a036u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a036u);
L_0099a036: ;
    s3_instruction(c, 0x0099a036u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099a036 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a039u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0099a03a); return;
}
void fn_0099a03a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099a03au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0099a03a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0099a03du, 5u, 0xffa688dbe8ull, 0x0ull);
    {   /* 0099a03d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a042u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a042u);
    s3_instruction(c, 0x0099a042u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a042 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a044u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a044 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a045u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a04d; }  /* 0099a045 JGE 0x99a04d */
    s3_instruction(c, 0x0099a047u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a048u, 5u, 0xc5d97e8ull, 0x0ull);
    {   /* 0099a048 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a04du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a04du);
L_0099a04d: ;
    s3_instruction(c, 0x0099a04du, 1u, 0x56ull, 0x0ull);
    {   /* 0099a04d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a04eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0099a04e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099a051u, 5u, 0xffa68f2fe8ull, 0x0ull);
    {   /* 0099a051 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a056u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a056u);
    s3_instruction(c, 0x0099a056u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a056 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a057u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0099a057 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a05au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0099a05a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0099a05eu, 5u, 0xffa68f22e8ull, 0x0ull);
    {   /* 0099a05e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a063u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a063u);
    s3_instruction(c, 0x0099a063u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a063 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a064u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a064 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a065u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099a065 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099a068u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a068 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a069u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099a069 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a06cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a06c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a06du, 1u, 0x51ull, 0x0ull);
    {   /* 0099a06d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a06eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099a06e MOV ECX,ESP */
    s3_instruction(c, 0x0099a070u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0099a070 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0099a073u, 5u, 0xb3de9868ull, 0x0ull);
    {   /* 0099a073 PUSH 0xb3de98 */
        uint32_t v_ = 0xb3de98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a078u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0099a078 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099a07cu, 5u, 0xffa8ba5ce8ull, 0x0ull);
    {   /* 0099a07c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99a081u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099a081u);
    s3_instruction(c, 0x0099a081u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0099a081 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0099a084u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a085u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0099a085 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099a089u, 5u, 0xffa6c3e4e8ull, 0x0ull);
    {   /* 0099a089 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a08eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0099a08eu);
    s3_instruction(c, 0x0099a08eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a08e MOV ECX,EAX */
    s3_instruction(c, 0x0099a090u, 5u, 0xffa685ebe8ull, 0x0ull);
    {   /* 0099a090 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a095u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0099a095u);
    s3_instruction(c, 0x0099a095u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a095 MOV ECX,EAX */
    s3_instruction(c, 0x0099a097u, 5u, 0xffa699f7e8ull, 0x0ull);
    {   /* 0099a097 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a09cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0099a09cu);
    s3_instruction(c, 0x0099a09cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a09c MOV ECX,EAX */
    s3_instruction(c, 0x0099a09eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0099a09e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0099a0a2u, 5u, 0xffa6920be8ull, 0x0ull);
    {   /* 0099a0a2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a0a7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0099a0a7u);
    s3_instruction(c, 0x0099a0a7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0099a0a7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099a0aau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0099a0aa LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a0adu, 6u, 0xe08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe0u);  /* 0099a0ad LEA ECX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x0099a0b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a0b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a0b4u, 5u, 0xffa8446ee8ull, 0x0ull);
    {   /* 0099a0b4 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a0b9u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0099a0b9u);
    s3_instruction(c, 0x0099a0b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a0b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a0bbu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a0ca; }  /* 0099a0bb JGE 0x99a0ca */
    s3_instruction(c, 0x0099a0bdu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0099a0bd CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0099a0c2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a0ca; }  /* 0099a0c2 JE 0x99a0ca */
    s3_instruction(c, 0x0099a0c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a0c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a0c5u, 5u, 0xc5d1ae8ull, 0x0ull);
    {   /* 0099a0c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a0cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a0cau);
L_0099a0ca: ;
    s3_instruction(c, 0x0099a0cau, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0099a0ca LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0099a0cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a0cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a0ceu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0099a0ce MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099a0d2u, 5u, 0xffa68846e8ull, 0x0ull);
    {   /* 0099a0d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a0d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a0d7u);
    s3_instruction(c, 0x0099a0d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a0d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a0d9u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a0d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a0dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a0e2; }  /* 0099a0da JGE 0x99a0e2 */
    s3_instruction(c, 0x0099a0dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a0dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a0ddu, 5u, 0xc5d02e8ull, 0x0ull);
    {   /* 0099a0dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a0e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a0e2u);
L_0099a0e2: ;
    s3_instruction(c, 0x0099a0e2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099a0e2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a0e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a0e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a0e6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0099a0e6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0099a0eau, 5u, 0xffa6882ee8ull, 0x0ull);
    {   /* 0099a0ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a0efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a0efu);
    s3_instruction(c, 0x0099a0efu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a0ef CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a0f1u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a0f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a0f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0099a0fa); return; }  /* 0099a0f2 JGE 0x99a0fa */
    s3_instruction(c, 0x0099a0f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a0f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a0f5u, 5u, 0xc5ceae8ull, 0x0ull);
    {   /* 0099a0f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a0fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a0fau);
    TAIL_FN(0099a0fa); return;
}
void fn_0099a0fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099a0fau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099a0fa LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099a0fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a0fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a0feu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0099a0fe MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0099a101u, 5u, 0xffa68817e8ull, 0x0ull);
    {   /* 0099a101 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a106u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a106u);
    s3_instruction(c, 0x0099a106u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a106 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a108u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a108 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a109u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a111; }  /* 0099a109 JGE 0x99a111 */
    s3_instruction(c, 0x0099a10bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a10b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a10cu, 5u, 0xc5cd3e8ull, 0x0ull);
    {   /* 0099a10c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a111u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a111u);
L_0099a111: ;
    s3_instruction(c, 0x0099a111u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a111 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a112u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0099a112 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099a115u, 5u, 0xffa68e6be8ull, 0x0ull);
    {   /* 0099a115 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a11au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a11au);
    s3_instruction(c, 0x0099a11au, 1u, 0x56ull, 0x0ull);
    {   /* 0099a11a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a11bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0099a11b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a11eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0099a11e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0099a122u, 5u, 0xffa68e5ee8ull, 0x0ull);
    {   /* 0099a122 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a127u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a127u);
    s3_instruction(c, 0x0099a127u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a127 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a128u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a128 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a129u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099a129 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099a12cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a12c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a12du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099a12d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a130u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a131u, 1u, 0x51ull, 0x0ull);
    {   /* 0099a131 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a132u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099a132 MOV ECX,ESP */
    s3_instruction(c, 0x0099a134u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0099a134 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0099a137u, 5u, 0xb3de6868ull, 0x0ull);
    {   /* 0099a137 PUSH 0xb3de68 */
        uint32_t v_ = 0xb3de68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a13cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0099a13c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0099a140u, 5u, 0xffa8b998e8ull, 0x0ull);
    {   /* 0099a140 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99a145u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099a145u);
    s3_instruction(c, 0x0099a145u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0099a145 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0099a148u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a149u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0099a149 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0099a14du, 5u, 0xffa6c320e8ull, 0x0ull);
    {   /* 0099a14d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a152u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0099a152u);
    s3_instruction(c, 0x0099a152u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a152 MOV ECX,EAX */
    s3_instruction(c, 0x0099a154u, 5u, 0xffa68527e8ull, 0x0ull);
    {   /* 0099a154 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a159u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0099a159u);
    s3_instruction(c, 0x0099a159u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a159 MOV ECX,EAX */
    s3_instruction(c, 0x0099a15bu, 5u, 0xffa69933e8ull, 0x0ull);
    {   /* 0099a15b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a160u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0099a160u);
    s3_instruction(c, 0x0099a160u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a160 MOV ECX,EAX */
    s3_instruction(c, 0x0099a162u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0099a162 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0099a166u, 5u, 0xffa69147e8ull, 0x0ull);
    {   /* 0099a166 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a16bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0099a16bu);
    s3_instruction(c, 0x0099a16bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0099a16b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099a16eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0099a16e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a171u, 6u, 0xe48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe4u);  /* 0099a171 LEA ECX,dword ptr [EDI + 0xe4] */
    s3_instruction(c, 0x0099a177u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a178u, 5u, 0xffa843aae8ull, 0x0ull);
    {   /* 0099a178 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a17du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0099a17du);
    s3_instruction(c, 0x0099a17du, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a17d CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a17fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a18e; }  /* 0099a17f JGE 0x99a18e */
    s3_instruction(c, 0x0099a181u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0099a181 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0099a186u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a18e; }  /* 0099a186 JE 0x99a18e */
    s3_instruction(c, 0x0099a188u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a189u, 5u, 0xc5c56e8ull, 0x0ull);
    {   /* 0099a189 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a18eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a18eu);
L_0099a18e: ;
    s3_instruction(c, 0x0099a18eu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0099a18e LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0099a191u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a192u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0099a192 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0099a196u, 5u, 0xffa68782e8ull, 0x0ull);
    {   /* 0099a196 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a19bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a19bu);
    s3_instruction(c, 0x0099a19bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a19b CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a19du, 1u, 0x59ull, 0x0ull);
    {   /* 0099a19d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a19eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a1a6; }  /* 0099a19e JGE 0x99a1a6 */
    s3_instruction(c, 0x0099a1a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a1a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a1a1u, 5u, 0xc5c3ee8ull, 0x0ull);
    {   /* 0099a1a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a1a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a1a6u);
L_0099a1a6: ;
    s3_instruction(c, 0x0099a1a6u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099a1a6 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a1a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a1a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a1aau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0099a1aa MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0099a1aeu, 5u, 0xffa6876ae8ull, 0x0ull);
    {   /* 0099a1ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a1b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a1b3u);
    s3_instruction(c, 0x0099a1b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a1b3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a1b5u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a1b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a1b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0099a1be); return; }  /* 0099a1b6 JGE 0x99a1be */
    s3_instruction(c, 0x0099a1b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a1b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0099a1b9); return;
}
static void body_0099a1b9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x99a1beu: goto L_0099a1be;
    default: break;
    }
    s3_instruction(c, 0x0099a1b9u, 5u, 0xc5c26e8ull, 0x0ull);
    {   /* 0099a1b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a1beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a1beu);
L_0099a1be: ;
    s3_instruction(c, 0x0099a1beu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099a1be LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099a1c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a1c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a1c2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0099a1c2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0099a1c5u, 5u, 0xffa68753e8ull, 0x0ull);
    {   /* 0099a1c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a1cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a1cau);
    s3_instruction(c, 0x0099a1cau, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a1ca CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a1ccu, 1u, 0x59ull, 0x0ull);
    {   /* 0099a1cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a1cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a1d5; }  /* 0099a1cd JGE 0x99a1d5 */
    s3_instruction(c, 0x0099a1cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a1cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a1d0u, 5u, 0xc5c0fe8ull, 0x0ull);
    {   /* 0099a1d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a1d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a1d5u);
L_0099a1d5: ;
    s3_instruction(c, 0x0099a1d5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099a1d5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a1d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a1d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a1d9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0099a1d9 MOV ECX,EDI */
    s3_instruction(c, 0x0099a1dbu, 5u, 0xffa8ba6ce8ull, 0x0ull);
    {   /* 0099a1db CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x99a1e0u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0099a1e0u);
    s3_instruction(c, 0x0099a1e0u, 2u, 0x36aull, 0x0ull);
    {   /* 0099a1e0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a1e2u, 5u, 0xff68ull, 0x0ull);
    {   /* 0099a1e2 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a1e7u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0099a1e7 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a1eau, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099a1ea MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0099a1eeu, 5u, 0xffa68db8e8ull, 0x0ull);
    {   /* 0099a1ee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x99a1f3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0099a1f3u);
    s3_instruction(c, 0x0099a1f3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0099a1f3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099a1f6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0099a1f6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a1f8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0099a1f8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0099a1fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a1fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a1feu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a1fe CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a200u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0099a200 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0099a204u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a213; }  /* 0099a204 JNE 0x99a213 */
    s3_instruction(c, 0x0099a206u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099a206 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a20bu, 5u, 0xc5bd4e8ull, 0x0ull);
    {   /* 0099a20b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a210u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a210u);
    s3_instruction(c, 0x0099a210u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a210 MOV EAX,dword ptr [EBP + -0x10] */
L_0099a213: ;
    s3_instruction(c, 0x0099a213u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a213 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a215u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099a215 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099a218u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099a218 MOV EDI,ESP */
    s3_instruction(c, 0x0099a21au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099a21a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a21du, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0099a21d LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a220u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a220 MOVSD */
    s3_instruction(c, 0x0099a221u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a221 MOVSD */
    s3_instruction(c, 0x0099a222u, 2u, 0x1f6aull, 0x0ull);
    {   /* 0099a222 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a224u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a224 MOVSD */
    s3_instruction(c, 0x0099a225u, 2u, 0x26aull, 0x0ull);
    {   /* 0099a225 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a227u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a228u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0099a228 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099a22bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a22b MOVSD */
    s3_instruction(c, 0x0099a22cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099a22c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a232u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a232u);
    s3_instruction(c, 0x0099a232u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a232 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a234u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a244; }  /* 0099a234 JGE 0x99a244 */
    s3_instruction(c, 0x0099a236u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099a236 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a23bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0099a23b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a23eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a23e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a23fu, 5u, 0xc5baee8ull, 0x0ull);
    {   /* 0099a23f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a244u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099a244u);
L_0099a244: ;
    s3_instruction(c, 0x0099a244u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099a244 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099a247u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a248u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099a248 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0099a24cu, 5u, 0xffa686cce8ull, 0x0ull);
    {   /* 0099a24c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a251u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a251u);
    s3_instruction(c, 0x0099a251u, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a251 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a253u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a254u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a25c; }  /* 0099a254 JGE 0x99a25c */
    s3_instruction(c, 0x0099a256u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a257u, 5u, 0xc5b88e8ull, 0x0ull);
    {   /* 0099a257 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a25cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a25cu);
L_0099a25c: ;
    s3_instruction(c, 0x0099a25cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a25c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a25fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099a25f CMP EAX,EBX */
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
    s3_instruction(c, 0x0099a261u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0099a261 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0099a264u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a26c; }  /* 0099a264 JE 0x99a26c */
    s3_instruction(c, 0x0099a266u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a266 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a268u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a269u, 3u, 0x851ffull, 0x0ull);
    {   /* 0099a269 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a26cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a26cu);
L_0099a26c: ;
    s3_instruction(c, 0x0099a26cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099a26c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a270u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0099a270 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099a273u, 5u, 0xffa683e6e8ull, 0x0ull);
    {   /* 0099a273 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99a278u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099a278u);
    TAIL_FN2(0099a278); return;
}
void fn_0099a1b9(X86 *RECOMP_CTX c) { body_0099a1b9(c, 0u); }
void fn_0099a1be(X86 *RECOMP_CTX c) { body_0099a1b9(c, 0x99a1beu); }
void fn_0099a278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099a278u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099a278 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099a27bu, 1u, 0x5full, 0x0ull);
    {   /* 0099a27b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099a27cu, 1u, 0x5eull, 0x0ull);
    {   /* 0099a27c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099a27du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099a27d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099a284u, 1u, 0x5bull, 0x0ull);
    {   /* 0099a284 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0099a285u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099a285 LEAVE */
    s3_instruction(c, 0x0099a286u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099a286 RET 0x4 */
}
void fn_0099a289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099a289u, 5u, 0xae3524b8ull, 0x0ull);
    c->r[0] = 0xae3524u;  /* 0099a289 MOV EAX,0xae3524 */
    s3_instruction(c, 0x0099a28eu, 5u, 0xc6905e8ull, 0x0ull);
    {   /* 0099a28e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a293u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099a293u);
    s3_instruction(c, 0x0099a293u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0099a293 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0099a296u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a296 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a297u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a297 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a298u, 1u, 0x57ull, 0x0ull);
    {   /* 0099a298 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a299u, 3u, 0x875ffull, 0x0ull);
    {   /* 0099a299 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a29cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099a29c MOV ESI,ECX */
    s3_instruction(c, 0x0099a29eu, 5u, 0x4625fe8ull, 0x0ull);
    {   /* 0099a29e CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a2a3u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0099a2a3u);
    s3_instruction(c, 0x0099a2a3u, 7u, 0xa4be83ull, 0x0ull);
    {   /* 0099a2a3 CMP dword ptr [ESI + 0xa4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa4u);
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
    s3_instruction(c, 0x0099a2aau, 6u, 0x94850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a344; }  /* 0099a2aa JNE 0x99a344 */
    s3_instruction(c, 0x0099a2b0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0099a2b0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099a2b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a2b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099a2b4 MOV ECX,ESI */
    s3_instruction(c, 0x0099a2b6u, 5u, 0xffa8b991e8ull, 0x0ull);
    {   /* 0099a2b6 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x99a2bbu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0099a2bbu);
    s3_instruction(c, 0x0099a2bbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0099a2bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a2bfu, 2u, 0x36aull, 0x0ull);
    {   /* 0099a2bf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2c1u, 5u, 0xff68ull, 0x0ull);
    {   /* 0099a2c1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2c6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0099a2c6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099a2c9u, 5u, 0xffa68cdde8ull, 0x0ull);
    {   /* 0099a2c9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x99a2ceu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0099a2ceu);
    s3_instruction(c, 0x0099a2ceu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099a2ce MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099a2d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a2d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a2d3u, 6u, 0xdc9e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0xdcu));  /* 0099a2d3 MOV EBX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0099a2d9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099a2d9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099a2ddu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a2ec; }  /* 0099a2dd JNE 0x99a2ec */
    s3_instruction(c, 0x0099a2dfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099a2df PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2e4u, 5u, 0xc5afbe8ull, 0x0ull);
    {   /* 0099a2e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a2e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a2e9u);
    s3_instruction(c, 0x0099a2e9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099a2e9 MOV EAX,dword ptr [EBP + 0x8] */
L_0099a2ec: ;
    s3_instruction(c, 0x0099a2ecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a2ec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a2eeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099a2ee SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099a2f1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099a2f1 MOV EDI,ESP */
    s3_instruction(c, 0x0099a2f3u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0099a2f3 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099a2f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a2f6 MOVSD */
    s3_instruction(c, 0x0099a2f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a2f7 MOVSD */
    s3_instruction(c, 0x0099a2f8u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a2f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2f9u, 2u, 0x1f6aull, 0x0ull);
    {   /* 0099a2f9 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a2fb MOVSD */
    s3_instruction(c, 0x0099a2fcu, 2u, 0x26aull, 0x0ull);
    {   /* 0099a2fc PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2feu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a2fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a2ffu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0099a2ff MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0099a302u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a302 MOVSD */
    s3_instruction(c, 0x0099a303u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099a303 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a309u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a309u);
    s3_instruction(c, 0x0099a309u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a309 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a30bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a31b; }  /* 0099a30b JGE 0x99a31b */
    s3_instruction(c, 0x0099a30du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099a30d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a312u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0099a312 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a315u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a315 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a316u, 5u, 0xc5ad7e8ull, 0x0ull);
    {   /* 0099a316 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a31bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099a31bu);
L_0099a31b: ;
    s3_instruction(c, 0x0099a31bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0099a31b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a31fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0099a31f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099a322u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a323u, 5u, 0xffa685f5e8ull, 0x0ull);
    {   /* 0099a323 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a328u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a328u);
    s3_instruction(c, 0x0099a328u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a328 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a32au, 1u, 0x59ull, 0x0ull);
    {   /* 0099a32a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a32bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a333; }  /* 0099a32b JGE 0x99a333 */
    s3_instruction(c, 0x0099a32du, 1u, 0x50ull, 0x0ull);
    {   /* 0099a32d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a32eu, 5u, 0xc5ab1e8ull, 0x0ull);
    {   /* 0099a32e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a333u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a333u);
L_0099a333: ;
    s3_instruction(c, 0x0099a333u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099a333 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099a336u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099a336 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a33au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a33a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a33cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a344; }  /* 0099a33c JE 0x99a344 */
    s3_instruction(c, 0x0099a33eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a33e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a340u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a341u, 3u, 0x851ffull, 0x0ull);
    {   /* 0099a341 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a344u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a344u);
L_0099a344: ;
    s3_instruction(c, 0x0099a344u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099a344 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099a347u, 1u, 0x5full, 0x0ull);
    {   /* 0099a347 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099a348u, 1u, 0x5eull, 0x0ull);
    {   /* 0099a348 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099a349u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099a349 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099a350u, 1u, 0x5bull, 0x0ull);
    {   /* 0099a350 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0099a351u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099a351 LEAVE */
    s3_instruction(c, 0x0099a352u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099a352 RET 0x4 */
}
void fn_0099a37b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099a37bu, 5u, 0xae35f8b8ull, 0x0ull);
    c->r[0] = 0xae35f8u;  /* 0099a37b MOV EAX,0xae35f8 */
    s3_instruction(c, 0x0099a380u, 5u, 0xc6813e8ull, 0x0ull);
    {   /* 0099a380 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a385u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099a385u);
    s3_instruction(c, 0x0099a385u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 0099a385 SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x0099a388u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a388 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a389u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a389 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a38au, 1u, 0x57ull, 0x0ull);
    {   /* 0099a38a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a38bu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0099a38b MOV EBX,ECX */
    s3_instruction(c, 0x0099a38du, 2u, 0xff33ull, 0x0ull);
    {   /* 0099a38d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a38fu, 6u, 0xa4bb39ull, 0x0ull);
    {   /* 0099a38f CMP dword ptr [EBX + 0xa4],EDI */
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
    s3_instruction(c, 0x0099a395u, 6u, 0x5fd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0099a998; }  /* 0099a395 JE 0x99a998 */
    s3_instruction(c, 0x0099a39bu, 5u, 0xfffeceb7e8ull, 0x0ull);
    {   /* 0099a39b CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a3a0u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0099a3a0u);
    s3_instruction(c, 0x0099a3a0u, 6u, 0xd4833bull, 0x0ull);
    {   /* 0099a3a0 CMP EAX,dword ptr [EBX + 0xd4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a3a6u, 6u, 0x5ec8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0099a998; }  /* 0099a3a6 JLE 0x99a998 */
    s3_instruction(c, 0x0099a3acu, 6u, 0xb0bb39ull, 0x0ull);
    {   /* 0099a3ac CMP dword ptr [EBX + 0xb0],EDI */
        uint32_t ad_ = (c->r[3] + 0xb0u);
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
    s3_instruction(c, 0x0099a3b2u, 6u, 0x5e0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a998; }  /* 0099a3b2 JNE 0x99a998 */
    s3_instruction(c, 0x0099a3b8u, 6u, 0xb4bb39ull, 0x0ull);
    {   /* 0099a3b8 CMP dword ptr [EBX + 0xb4],EDI */
        uint32_t ad_ = (c->r[3] + 0xb4u);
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
    s3_instruction(c, 0x0099a3beu, 6u, 0xb4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xb4u);  /* 0099a3be LEA ESI,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0099a3c4u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a3d9; }  /* 0099a3c4 JE 0x99a3d9 */
    s3_instruction(c, 0x0099a3c6u, 6u, 0xbc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xbcu));  /* 0099a3c6 MOV ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x0099a3ccu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0099a3cc MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0099a3cfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0099a3cf ADD ECX,0x4 */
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
    s3_instruction(c, 0x0099a3d2u, 2u, 0x16aull, 0x0ull);
    {   /* 0099a3d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a3d4u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0099a3d4 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x99a3d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a3d7u);
    s3_instruction(c, 0x0099a3d7u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0099a3d7 MOV dword ptr [ESI],EDI */
L_0099a3d9: ;
    s3_instruction(c, 0x0099a3d9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099a3d9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a3dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a3dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a3ddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0099a3dd MOV ECX,EBX */
    s3_instruction(c, 0x0099a3dfu, 5u, 0xffa8b868e8ull, 0x0ull);
    {   /* 0099a3df CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x99a3e4u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0099a3e4u);
    s3_instruction(c, 0x0099a3e4u, 2u, 0xff6aull, 0x0ull);
    {   /* 0099a3e4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a3e6u, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 0099a3e6 MOV ESI,0xaf1734 */
    s3_instruction(c, 0x0099a3ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0099a3eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a3ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099a3ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099a3efu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0099a3ef MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0099a3f2u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0099a3f2 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0099a3f5u, 5u, 0xffa7a21de8ull, 0x0ull);
    {   /* 0099a3f5 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a3fau);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0099a3fau);
    s3_instruction(c, 0x0099a3fau, 2u, 0xff6aull, 0x0ull);
    {   /* 0099a3fa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a3fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0099a3fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a3fdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099a3fd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a400u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099a400 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099a404u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0099a404 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0099a407u, 5u, 0xffa7a20be8ull, 0x0ull);
    {   /* 0099a407 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a40cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0099a40cu);
    s3_instruction(c, 0x0099a40cu, 6u, 0xa4b3ffull, 0x0ull);
    {   /* 0099a40c PUSH dword ptr [EBX + 0xa4] */
        uint32_t v_ = rd32((c->r[3] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a412u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0099a412 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0099a418u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0099a418 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0099a41bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a41b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a41cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0099a41c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0099a420u, 5u, 0xffc35219e8ull, 0x0ull);
    {   /* 0099a420 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x99a425u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0099a425u);
    s3_instruction(c, 0x0099a425u, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 0099a425 MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x0099a42bu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0099a42b CMP EAX,0x1 */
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
    s3_instruction(c, 0x0099a42eu, 6u, 0xa8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xa8u);  /* 0099a42e LEA ESI,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x0099a434u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099a434 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099a438u, 2u, 0x277eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0099a461; }  /* 0099a438 JLE 0x99a461 */
    s3_instruction(c, 0x0099a43au, 2u, 0xff6aull, 0x0ull);
    {   /* 0099a43a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a43cu, 5u, 0xb3df1468ull, 0x0ull);
    {   /* 0099a43c PUSH 0xb3df14 */
        uint32_t v_ = 0xb3df14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a441u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099a441 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099a444u, 5u, 0xffa7a1cee8ull, 0x0ull);
    {   /* 0099a444 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a449u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0099a449u);
    s3_instruction(c, 0x0099a449u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0099a449 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a44cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0099a44c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a44fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0099a44f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a451u, 5u, 0xb3df0c68ull, 0x0ull);
    {   /* 0099a451 PUSH 0xb3df0c */
        uint32_t v_ = 0xb3df0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a456u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a457u, 5u, 0xffaab6efe8ull, 0x0ull);
    {   /* 0099a457 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x99a45cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0099a45cu);
    s3_instruction(c, 0x0099a45cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0099a45c ADD ESP,0x10 */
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
    s3_instruction(c, 0x0099a45fu, 2u, 0x25ebull, 0x0ull);
    goto L_0099a486;  /* 0099a45f JMP 0x99a486 */
L_0099a461: ;
    s3_instruction(c, 0x0099a461u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a486; }  /* 0099a461 JNE 0x99a486 */
    s3_instruction(c, 0x0099a463u, 2u, 0xff6aull, 0x0ull);
    {   /* 0099a463 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a465u, 5u, 0xb3def468ull, 0x0ull);
    {   /* 0099a465 PUSH 0xb3def4 */
        uint32_t v_ = 0xb3def4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a46au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099a46a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099a46du, 5u, 0xffa7a1a5e8ull, 0x0ull);
    {   /* 0099a46d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a472u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0099a472u);
    s3_instruction(c, 0x0099a472u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0099a472 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a475u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0099a475 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a478u, 5u, 0xaf34e468ull, 0x0ull);
    {   /* 0099a478 PUSH 0xaf34e4 */
        uint32_t v_ = 0xaf34e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a47du, 1u, 0x50ull, 0x0ull);
    {   /* 0099a47d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a47eu, 5u, 0xffaab6c8e8ull, 0x0ull);
    {   /* 0099a47e CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x99a483u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0099a483u);
    s3_instruction(c, 0x0099a483u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0099a483 ADD ESP,0xc */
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
L_0099a486: ;
    s3_instruction(c, 0x0099a486u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0099a486 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099a489u, 2u, 0x196aull, 0x0ull);
    {   /* 0099a489 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a48bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a48b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a48cu, 5u, 0xffff0276e8ull, 0x0ull);
    {   /* 0099a48c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a491u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0099a491u);
    s3_instruction(c, 0x0099a491u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0099a491 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099a494u, 2u, 0x1f6aull, 0x0ull);
    {   /* 0099a494 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a496u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a497u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0099a497 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0099a49bu, 5u, 0xffff0267e8ull, 0x0ull);
    {   /* 0099a49b CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a4a0u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0099a4a0u);
    s3_instruction(c, 0x0099a4a0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0099a4a0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0099a4a3u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0099a4a3 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0099a4a8u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a4a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4a9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0099a4a9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a4acu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a4ac MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a4b0u, 5u, 0xffa68ad0e8ull, 0x0ull);
    {   /* 0099a4b0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a4b5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a4b5u);
    s3_instruction(c, 0x0099a4b5u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a4b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4b6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0099a4b6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099a4b9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099a4b9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0099a4bdu, 5u, 0xffa68ac3e8ull, 0x0ull);
    {   /* 0099a4bd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a4c2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a4c2u);
    s3_instruction(c, 0x0099a4c2u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a4c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4c3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0099a4c3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a4c6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0099a4c6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099a4cau, 5u, 0xffa68ab6e8ull, 0x0ull);
    {   /* 0099a4ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a4cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a4cfu);
    s3_instruction(c, 0x0099a4cfu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a4cf LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4d3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0099a4d3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099a4d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a4d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4d7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0099a4d7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099a4dau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0099a4da MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0099a4deu, 5u, 0xffa8dfc2e8ull, 0x0ull);
    {   /* 0099a4de CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a4e3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0099a4e3u);
    s3_instruction(c, 0x0099a4e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a4e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099a4e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099a4e7u, 5u, 0xffa8dd3ae8ull, 0x0ull);
    {   /* 0099a4e7 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a4ecu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099a4ecu);
    s3_instruction(c, 0x0099a4ecu, 1u, 0x51ull, 0x0ull);
    {   /* 0099a4ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4edu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099a4ed MOV ECX,ESP */
    s3_instruction(c, 0x0099a4efu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0099a4ef MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0099a4f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a4f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4f3u, 5u, 0xffa8b5e5e8ull, 0x0ull);
    {   /* 0099a4f3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99a4f8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099a4f8u);
    s3_instruction(c, 0x0099a4f8u, 2u, 0x716aull, 0x0ull);
    {   /* 0099a4f8 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4fau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a4fa LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a4fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a4fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a4feu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099a4fe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099a501u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0099a501 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0099a505u, 5u, 0xffa8dd1ce8ull, 0x0ull);
    {   /* 0099a505 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a50au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099a50au);
    s3_instruction(c, 0x0099a50au, 1u, 0x51ull, 0x0ull);
    {   /* 0099a50a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a50bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099a50b MOV ECX,ESP */
    s3_instruction(c, 0x0099a50du, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0099a50d MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0099a510u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a511u, 5u, 0xffa8b5c7e8ull, 0x0ull);
    {   /* 0099a511 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99a516u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099a516u);
    s3_instruction(c, 0x0099a516u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0099a516 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099a519u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0099a519 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0099a51du, 5u, 0xffa8df86e8ull, 0x0ull);
    {   /* 0099a51d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a522u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0099a522u);
    s3_instruction(c, 0x0099a522u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a522 MOV ECX,EAX */
    s3_instruction(c, 0x0099a524u, 5u, 0xffa8d305e8ull, 0x0ull);
    {   /* 0099a524 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x99a529u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0099a529u);
    s3_instruction(c, 0x0099a529u, 5u, 0xaabfull, 0x0ull);
    c->r[7] = 0xaau;  /* 0099a529 MOV EDI,0xaa */
    s3_instruction(c, 0x0099a52eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0099a52e MOV ECX,EDI */
    s3_instruction(c, 0x0099a530u, 2u, 0xc82bull, 0x0ull);
    {   /* 0099a530 SUB ECX,EAX */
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
    s3_instruction(c, 0x0099a532u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 0099a532 SHR ECX,0x1 */
    s3_instruction(c, 0x0099a534u, 1u, 0x51ull, 0x0ull);
    {   /* 0099a534 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a535u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099a535 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a538u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0099a538 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0099a53cu, 5u, 0xffa7a035e8ull, 0x0ull);
    {   /* 0099a53c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a541u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0099a541u);
    s3_instruction(c, 0x0099a541u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a541 MOV ECX,EAX */
    s3_instruction(c, 0x0099a543u, 5u, 0xffa8d265e8ull, 0x0ull);
    {   /* 0099a543 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x99a548u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0099a548u);
    s3_instruction(c, 0x0099a548u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a548 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a54bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a54b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a54cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0099a54c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099a550u, 5u, 0xffa683c8e8ull, 0x0ull);
    {   /* 0099a550 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a555u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a555u);
    s3_instruction(c, 0x0099a555u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a555 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a557u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a557 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a558u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a560; }  /* 0099a558 JGE 0x99a560 */
    s3_instruction(c, 0x0099a55au, 1u, 0x50ull, 0x0ull);
    {   /* 0099a55a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a55bu, 5u, 0xc5884e8ull, 0x0ull);
    {   /* 0099a55b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a560u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a560u);
L_0099a560: ;
    s3_instruction(c, 0x0099a560u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0099a560 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099a563u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a564u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099a564 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0099a568u, 5u, 0xffa683b0e8ull, 0x0ull);
    {   /* 0099a568 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a56du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a56du);
    s3_instruction(c, 0x0099a56du, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a56d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a56fu, 1u, 0x59ull, 0x0ull);
    {   /* 0099a56f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a570u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a578; }  /* 0099a570 JGE 0x99a578 */
    s3_instruction(c, 0x0099a572u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a572 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a573u, 5u, 0xc586ce8ull, 0x0ull);
    {   /* 0099a573 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a578u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a578u);
L_0099a578: ;
    s3_instruction(c, 0x0099a578u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a578 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a57bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a57b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a57cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a57c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a580u, 5u, 0xffa68398e8ull, 0x0ull);
    {   /* 0099a580 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a585u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a585u);
    s3_instruction(c, 0x0099a585u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a585 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a587u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a587 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a588u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a590; }  /* 0099a588 JGE 0x99a590 */
    s3_instruction(c, 0x0099a58au, 1u, 0x50ull, 0x0ull);
    {   /* 0099a58a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a58bu, 5u, 0xc5854e8ull, 0x0ull);
    {   /* 0099a58b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a590u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a590u);
L_0099a590: ;
    s3_instruction(c, 0x0099a590u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a590 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a591u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0099a591 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a594u, 5u, 0xffa689ece8ull, 0x0ull);
    {   /* 0099a594 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a599u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a599u);
    s3_instruction(c, 0x0099a599u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a599 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a59cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a59c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a59du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099a59d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a5a0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0099a5a0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0099a5a4u, 5u, 0xffa8dc7de8ull, 0x0ull);
    {   /* 0099a5a4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a5a9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099a5a9u);
    s3_instruction(c, 0x0099a5a9u, 1u, 0x51ull, 0x0ull);
    {   /* 0099a5a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a5aau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099a5aa MOV ECX,ESP */
    s3_instruction(c, 0x0099a5acu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0099a5ac MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0099a5afu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a5af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a5b0u, 5u, 0xffa8b528e8ull, 0x0ull);
    {   /* 0099a5b0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99a5b5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099a5b5u);
    s3_instruction(c, 0x0099a5b5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0099a5b5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099a5b8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0099a5b8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0099a5bcu, 5u, 0xffa8dee7e8ull, 0x0ull);
    {   /* 0099a5bc CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a5c1u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0099a5c1u);
    s3_instruction(c, 0x0099a5c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a5c1 MOV ECX,EAX */
    s3_instruction(c, 0x0099a5c3u, 5u, 0xffa8d266e8ull, 0x0ull);
    {   /* 0099a5c3 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x99a5c8u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0099a5c8u);
    s3_instruction(c, 0x0099a5c8u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0099a5c8 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0099a5cbu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a5cb LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a5ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a5ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a5cfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a5cf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a5d3u, 5u, 0xffa68345e8ull, 0x0ull);
    {   /* 0099a5d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a5d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a5d8u);
    s3_instruction(c, 0x0099a5d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a5d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a5dau, 1u, 0x59ull, 0x0ull);
    {   /* 0099a5da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a5dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a5e3; }  /* 0099a5db JGE 0x99a5e3 */
    s3_instruction(c, 0x0099a5ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a5dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a5deu, 5u, 0xc5801e8ull, 0x0ull);
    {   /* 0099a5de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a5e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a5e3u);
L_0099a5e3: ;
    s3_instruction(c, 0x0099a5e3u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 0099a5e3 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0099a5e6u, 2u, 0x507cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0099a638; }  /* 0099a5e6 JL 0x99a638 */
    s3_instruction(c, 0x0099a5e8u, 2u, 0x1b6aull, 0x0ull);
    {   /* 0099a5e8 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a5eau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0099a5ea LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0099a5edu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a5ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a5eeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099a5ee LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a5f1u, 7u, 0x4e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x4u));  /* 0099a5f1 MOV dword ptr [EBP + -0x20],0x4 */
    s3_instruction(c, 0x0099a5f8u, 5u, 0xffad91a2e8ull, 0x0ull);
    {   /* 0099a5f8 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x99a5fdu);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x0099a5fdu);
    s3_instruction(c, 0x0099a5fdu, 5u, 0xb3c1c468ull, 0x0ull);
    {   /* 0099a5fd PUSH 0xb3c1c4 */
        uint32_t v_ = 0xb3c1c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a602u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0099a602 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099a605u, 1u, 0x51ull, 0x0ull);
    {   /* 0099a605 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a606u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a606 MOV ECX,EAX */
    s3_instruction(c, 0x0099a608u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0099a608 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0099a60cu, 5u, 0xffae2346e8ull, 0x0ull);
    {   /* 0099a60c CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a611u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x0099a611u);
    s3_instruction(c, 0x0099a611u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a612u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099a612 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a615u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0099a615 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0099a619u, 5u, 0xffa7dbabe8ull, 0x0ull);
    {   /* 0099a619 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a61eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0099a61eu);
    s3_instruction(c, 0x0099a61eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0099a61e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099a621u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0099a621 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0099a625u, 5u, 0xffa6bcb5e8ull, 0x0ull);
    {   /* 0099a625 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99a62au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099a62au);
    s3_instruction(c, 0x0099a62au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0099a62a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0099a62du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a62d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a631u, 5u, 0xffa6bca9e8ull, 0x0ull);
    {   /* 0099a631 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99a636u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099a636u);
    s3_instruction(c, 0x0099a636u, 2u, 0xdebull, 0x0ull);
    goto L_0099a645;  /* 0099a636 JMP 0x99a645 */
L_0099a638: ;
    s3_instruction(c, 0x0099a638u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0099a638 MOV EAX,EDI */
    s3_instruction(c, 0x0099a63au, 3u, 0xe0452bull, 0x0ull);
    {   /* 0099a63a SUB EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x0099a63du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0099a63d CDQ */
    s3_instruction(c, 0x0099a63eu, 2u, 0xc22bull, 0x0ull);
    {   /* 0099a63e SUB EAX,EDX */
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
    s3_instruction(c, 0x0099a640u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0099a640 SAR EAX,0x1 */
    s3_instruction(c, 0x0099a642u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0099a642 MOV dword ptr [EBP + -0x20],EAX */
L_0099a645: ;
    s3_instruction(c, 0x0099a645u, 7u, 0xd8bb83ull, 0x0ull);
    {   /* 0099a645 CMP dword ptr [EBX + 0xd8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd8u);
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
    s3_instruction(c, 0x0099a64cu, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a6cc; }  /* 0099a64c JE 0x99a6cc */
    s3_instruction(c, 0x0099a64eu, 1u, 0x56ull, 0x0ull);
    {   /* 0099a64e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a64fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0099a64f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a652u, 5u, 0xffa6892ee8ull, 0x0ull);
    {   /* 0099a652 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a657u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a657u);
    s3_instruction(c, 0x0099a657u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a657 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a658u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0099a658 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a65bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0099a65b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0099a65fu, 5u, 0xffa68921e8ull, 0x0ull);
    {   /* 0099a65f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a664u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099a664u);
    s3_instruction(c, 0x0099a664u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a664 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a667u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a668u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a668 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a66bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a66b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a66cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0099a66c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099a66fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0099a66f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0099a673u, 5u, 0xffa8de2de8ull, 0x0ull);
    {   /* 0099a673 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a678u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0099a678u);
    s3_instruction(c, 0x0099a678u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a679u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099a679 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a67cu, 5u, 0xffa8dba5e8ull, 0x0ull);
    {   /* 0099a67c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a681u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099a681u);
    s3_instruction(c, 0x0099a681u, 1u, 0x51ull, 0x0ull);
    {   /* 0099a681 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a682u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099a682 MOV ECX,ESP */
    s3_instruction(c, 0x0099a684u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0099a684 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0099a687u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a688u, 5u, 0xffa8b450e8ull, 0x0ull);
    {   /* 0099a688 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99a68du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099a68du);
    s3_instruction(c, 0x0099a68du, 5u, 0x8368ull, 0x0ull);
    {   /* 0099a68d PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a692u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0099a692 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a695u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099a695 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a698u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0099a698 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0099a69cu, 5u, 0xffa79ed5e8ull, 0x0ull);
    {   /* 0099a69c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a6a1u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0099a6a1u);
    s3_instruction(c, 0x0099a6a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a6a1 MOV ECX,EAX */
    s3_instruction(c, 0x0099a6a3u, 5u, 0xffa8d105e8ull, 0x0ull);
    {   /* 0099a6a3 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x99a6a8u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0099a6a8u);
    s3_instruction(c, 0x0099a6a8u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a6a8 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a6abu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a6ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6acu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0099a6ac MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0099a6b0u, 5u, 0xffa68268e8ull, 0x0ull);
    {   /* 0099a6b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a6b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a6b5u);
    s3_instruction(c, 0x0099a6b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a6b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a6b7u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a6b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a6b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a6c0; }  /* 0099a6b8 JGE 0x99a6c0 */
    s3_instruction(c, 0x0099a6bau, 1u, 0x50ull, 0x0ull);
    {   /* 0099a6ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6bbu, 5u, 0xc5724e8ull, 0x0ull);
    {   /* 0099a6bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a6c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a6c0u);
L_0099a6c0: ;
    s3_instruction(c, 0x0099a6c0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a6c0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a6c4u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a6c4 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a6c7u, 5u, 0xa5e9ull, 0x0ull);
    goto L_0099a771;  /* 0099a6c7 JMP 0x99a771 */
L_0099a6cc: ;
    s3_instruction(c, 0x0099a6ccu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0099a6cc MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0099a6d2u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a6d2 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6d6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0099a6d6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x99a6d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a6d8u);
    s3_instruction(c, 0x0099a6d8u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a6d8 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a6dbu, 1u, 0x56ull, 0x0ull);
    {   /* 0099a6db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a6dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6ddu, 5u, 0xffa684aae8ull, 0x0ull);
    {   /* 0099a6dd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x99a6e2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0099a6e2u);
    s3_instruction(c, 0x0099a6e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a6e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a6e4u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a6e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a6e5u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a6e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a6e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a6ee; }  /* 0099a6e6 JGE 0x99a6ee */
    s3_instruction(c, 0x0099a6e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6e9u, 5u, 0xc56f6e8ull, 0x0ull);
    {   /* 0099a6e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a6eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a6eeu);
L_0099a6ee: ;
    s3_instruction(c, 0x0099a6eeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0099a6ee LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099a6f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a6f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6f2u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0099a6f2 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0099a6f6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0099a6f6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x99a6f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a6f8u);
    s3_instruction(c, 0x0099a6f8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0099a6f8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099a6fbu, 1u, 0x56ull, 0x0ull);
    {   /* 0099a6fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a6fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a6fdu, 5u, 0xffa6848ae8ull, 0x0ull);
    {   /* 0099a6fd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x99a702u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0099a702u);
    s3_instruction(c, 0x0099a702u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a702 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a704u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a704 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a705u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a705 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a706u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a70e; }  /* 0099a706 JGE 0x99a70e */
    s3_instruction(c, 0x0099a708u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a708 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a709u, 5u, 0xc56d6e8ull, 0x0ull);
    {   /* 0099a709 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a70eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a70eu);
L_0099a70e: ;
    s3_instruction(c, 0x0099a70eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a70e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099a711u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a712u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0099a712 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099a715u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a716u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0099a716 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099a719u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0099a719 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0099a71du, 5u, 0xffa8dd83e8ull, 0x0ull);
    {   /* 0099a71d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a722u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0099a722u);
    s3_instruction(c, 0x0099a722u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a723u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099a723 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a726u, 5u, 0xffa8dafbe8ull, 0x0ull);
    {   /* 0099a726 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a72bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099a72bu);
    s3_instruction(c, 0x0099a72bu, 1u, 0x51ull, 0x0ull);
    {   /* 0099a72b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a72cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099a72c MOV ECX,ESP */
    s3_instruction(c, 0x0099a72eu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0099a72e MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0099a731u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a732u, 5u, 0xffa8b3a6e8ull, 0x0ull);
    {   /* 0099a732 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99a737u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099a737u);
    s3_instruction(c, 0x0099a737u, 5u, 0x8368ull, 0x0ull);
    {   /* 0099a737 PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a73cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0099a73c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a73fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099a73f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a742u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0099a742 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0099a746u, 5u, 0xffa79e2be8ull, 0x0ull);
    {   /* 0099a746 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a74bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0099a74bu);
    s3_instruction(c, 0x0099a74bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099a74b MOV ECX,EAX */
    s3_instruction(c, 0x0099a74du, 5u, 0xffa8d05be8ull, 0x0ull);
    {   /* 0099a74d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x99a752u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0099a752u);
    s3_instruction(c, 0x0099a752u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0099a752 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099a755u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a756u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0099a756 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0099a75au, 5u, 0xffa681bee8ull, 0x0ull);
    {   /* 0099a75a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a75fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a75fu);
    s3_instruction(c, 0x0099a75fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a75f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a761u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a761 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a762u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a76a; }  /* 0099a762 JGE 0x99a76a */
    s3_instruction(c, 0x0099a764u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a765u, 5u, 0xc567ae8ull, 0x0ull);
    {   /* 0099a765 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a76au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a76au);
L_0099a76a: ;
    s3_instruction(c, 0x0099a76au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a76a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a76eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099a76e LEA EAX,dword ptr [EBP + -0x50] */
L_0099a771: ;
    s3_instruction(c, 0x0099a771u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a772u, 5u, 0xffa681a6e8ull, 0x0ull);
    {   /* 0099a772 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a777u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a777u);
    s3_instruction(c, 0x0099a777u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a777 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a779u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a779 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a77au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a782; }  /* 0099a77a JGE 0x99a782 */
    s3_instruction(c, 0x0099a77cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a77c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a77du, 5u, 0xc5662e8ull, 0x0ull);
    {   /* 0099a77d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a782u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a782u);
L_0099a782: ;
    s3_instruction(c, 0x0099a782u, 7u, 0xa4bb83ull, 0x0ull);
    {   /* 0099a782 CMP dword ptr [EBX + 0xa4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa4u);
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
    s3_instruction(c, 0x0099a789u, 6u, 0x19d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0099a92c; }  /* 0099a789 JE 0x99a92c */
    s3_instruction(c, 0x0099a78fu, 7u, 0xd8bb83ull, 0x0ull);
    {   /* 0099a78f CMP dword ptr [EBX + 0xd8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd8u);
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
    s3_instruction(c, 0x0099a796u, 2u, 0x36aull, 0x0ull);
    {   /* 0099a796 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a798u, 5u, 0xff68ull, 0x0ull);
    {   /* 0099a798 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a79du, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a802; }  /* 0099a79d JE 0x99a802 */
    s3_instruction(c, 0x0099a79fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0099a79f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a7a2u, 5u, 0xffa68804e8ull, 0x0ull);
    {   /* 0099a7a2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x99a7a7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0099a7a7u);
    s3_instruction(c, 0x0099a7a7u, 6u, 0xe4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xe4u));  /* 0099a7a7 MOV EAX,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x0099a7adu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0099a7ad MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0099a7b0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a7b0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a7b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a7b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a7b5u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0099a7b5 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0099a7b9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a7c8; }  /* 0099a7b9 JNE 0x99a7c8 */
    s3_instruction(c, 0x0099a7bbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099a7bb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7c0u, 5u, 0xc561fe8ull, 0x0ull);
    {   /* 0099a7c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a7c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a7c5u);
    s3_instruction(c, 0x0099a7c5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a7c5 MOV EAX,dword ptr [EBP + -0x10] */
L_0099a7c8: ;
    s3_instruction(c, 0x0099a7c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a7c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a7cau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099a7ca SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099a7cdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099a7cd MOV EDI,ESP */
    s3_instruction(c, 0x0099a7cfu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0099a7cf PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7d2u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 0099a7d2 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a7d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a7d5 MOVSD */
    s3_instruction(c, 0x0099a7d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a7d6 MOVSD */
    s3_instruction(c, 0x0099a7d7u, 2u, 0x1f6aull, 0x0ull);
    {   /* 0099a7d7 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a7d9 MOVSD */
    s3_instruction(c, 0x0099a7dau, 2u, 0x26aull, 0x0ull);
    {   /* 0099a7da PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a7dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7ddu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0099a7dd MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0099a7e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a7e0 MOVSD */
    s3_instruction(c, 0x0099a7e1u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099a7e1 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a7e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a7e7u);
    s3_instruction(c, 0x0099a7e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a7e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a7e9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a7f9; }  /* 0099a7e9 JGE 0x99a7f9 */
    s3_instruction(c, 0x0099a7ebu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099a7eb PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7f0u, 3u, 0xd475ffull, 0x0ull);
    {   /* 0099a7f0 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a7f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a7f4u, 5u, 0xc55f9e8ull, 0x0ull);
    {   /* 0099a7f4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a7f9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099a7f9u);
L_0099a7f9: ;
    s3_instruction(c, 0x0099a7f9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a7f9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a7fdu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a7fd LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a800u, 2u, 0x61ebull, 0x0ull);
    goto L_0099a863;  /* 0099a800 JMP 0x99a863 */
L_0099a802: ;
    s3_instruction(c, 0x0099a802u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0099a802 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a805u, 5u, 0xffa687a1e8ull, 0x0ull);
    {   /* 0099a805 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x99a80au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0099a80au);
    s3_instruction(c, 0x0099a80au, 6u, 0xe0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xe0u));  /* 0099a80a MOV EAX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x0099a810u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0099a810 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0099a813u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a813 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a816u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a816 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a818u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0099a818 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0099a81cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a82b; }  /* 0099a81c JNE 0x99a82b */
    s3_instruction(c, 0x0099a81eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099a81e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a823u, 5u, 0xc55bce8ull, 0x0ull);
    {   /* 0099a823 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a828u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a828u);
    s3_instruction(c, 0x0099a828u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a828 MOV EAX,dword ptr [EBP + -0x10] */
L_0099a82b: ;
    s3_instruction(c, 0x0099a82bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a82b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a82du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099a82d SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099a830u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099a830 MOV EDI,ESP */
    s3_instruction(c, 0x0099a832u, 3u, 0xd075ffull, 0x0ull);
    {   /* 0099a832 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a835u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 0099a835 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a838u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a838 MOVSD */
    s3_instruction(c, 0x0099a839u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a839 MOVSD */
    s3_instruction(c, 0x0099a83au, 2u, 0x1f6aull, 0x0ull);
    {   /* 0099a83a PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a83cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a83c MOVSD */
    s3_instruction(c, 0x0099a83du, 2u, 0x26aull, 0x0ull);
    {   /* 0099a83d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a83fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a840u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0099a840 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0099a843u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a843 MOVSD */
    s3_instruction(c, 0x0099a844u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099a844 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a84au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a84au);
    s3_instruction(c, 0x0099a84au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a84a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a84cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a85c; }  /* 0099a84c JGE 0x99a85c */
    s3_instruction(c, 0x0099a84eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099a84e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a853u, 3u, 0xd475ffull, 0x0ull);
    {   /* 0099a853 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a856u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a857u, 5u, 0xc5596e8ull, 0x0ull);
    {   /* 0099a857 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a85cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099a85cu);
L_0099a85c: ;
    s3_instruction(c, 0x0099a85cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a85c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a860u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a860 LEA EAX,dword ptr [EBP + -0x60] */
L_0099a863: ;
    s3_instruction(c, 0x0099a863u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a864u, 5u, 0xffa680b4e8ull, 0x0ull);
    {   /* 0099a864 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a869u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a869u);
    s3_instruction(c, 0x0099a869u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a869 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a86bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099a86b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a86cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a874; }  /* 0099a86c JGE 0x99a874 */
    s3_instruction(c, 0x0099a86eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a86e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a86fu, 5u, 0xc5570e8ull, 0x0ull);
    {   /* 0099a86f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a874u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a874u);
L_0099a874: ;
    s3_instruction(c, 0x0099a874u, 2u, 0xf633ull, 0x0ull);
    {   /* 0099a874 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a876u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0099a876 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0099a879u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0099a879 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0099a87fu, 1u, 0x56ull, 0x0ull);
    {   /* 0099a87f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a880u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a880 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a881u, 6u, 0xa4b3ffull, 0x0ull);
    {   /* 0099a881 PUSH dword ptr [EBX + 0xa4] */
        uint32_t v_ = rd32((c->r[3] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a887u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0099a887 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0099a88au, 1u, 0x50ull, 0x0ull);
    {   /* 0099a88a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a88bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0099a88b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0099a88fu, 5u, 0xffc39344e8ull, 0x0ull);
    {   /* 0099a88f CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a894u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0099a894u);
    s3_instruction(c, 0x0099a894u, 2u, 0x30ffull, 0x0ull);
    {   /* 0099a894 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a896u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0099a896 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099a899u, 5u, 0xffa6a947e8ull, 0x0ull);
    {   /* 0099a899 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a89eu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0099a89eu);
    s3_instruction(c, 0x0099a89eu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0099a89e MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0099a8a1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0099a8a1 CMP EAX,ESI */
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
    s3_instruction(c, 0x0099a8a3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a8ab; }  /* 0099a8a3 JE 0x99a8ab */
    s3_instruction(c, 0x0099a8a5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a8a5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a8a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a8a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8a8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0099a8a8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a8abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a8abu);
L_0099a8ab: ;
    s3_instruction(c, 0x0099a8abu, 2u, 0x36aull, 0x0ull);
    {   /* 0099a8ab PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8adu, 5u, 0xff68ull, 0x0ull);
    {   /* 0099a8ad PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8b2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0099a8b2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a8b5u, 5u, 0xffa686f1e8ull, 0x0ull);
    {   /* 0099a8b5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x99a8bau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0099a8bau);
    s3_instruction(c, 0x0099a8bau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a8ba MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a8bdu, 2u, 0xc63bull, 0x0ull);
    {   /* 0099a8bd CMP EAX,ESI */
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
    s3_instruction(c, 0x0099a8bfu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0099a8bf MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0099a8c3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a8d2; }  /* 0099a8c3 JNE 0x99a8d2 */
    s3_instruction(c, 0x0099a8c5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099a8c5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8cau, 5u, 0xc5515e8ull, 0x0ull);
    {   /* 0099a8ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a8cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a8cfu);
    s3_instruction(c, 0x0099a8cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a8cf MOV EAX,dword ptr [EBP + -0x10] */
L_0099a8d2: ;
    s3_instruction(c, 0x0099a8d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a8d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a8d4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099a8d4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099a8d7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099a8d7 MOV EDI,ESP */
    s3_instruction(c, 0x0099a8d9u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0099a8d9 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8dcu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 0099a8dc LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a8dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a8df MOVSD */
    s3_instruction(c, 0x0099a8e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a8e0 MOVSD */
    s3_instruction(c, 0x0099a8e1u, 2u, 0x3e6aull, 0x0ull);
    {   /* 0099a8e1 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a8e3 MOVSD */
    s3_instruction(c, 0x0099a8e4u, 2u, 0x456aull, 0x0ull);
    {   /* 0099a8e4 PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a8e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8e7u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0099a8e7 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0099a8eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099a8ea MOVSD */
    s3_instruction(c, 0x0099a8ebu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099a8eb CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a8f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a8f1u);
    s3_instruction(c, 0x0099a8f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a8f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a8f3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a903; }  /* 0099a8f3 JGE 0x99a903 */
    s3_instruction(c, 0x0099a8f5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099a8f5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8fau, 3u, 0xd075ffull, 0x0ull);
    {   /* 0099a8fa PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a8feu, 5u, 0xc54efe8ull, 0x0ull);
    {   /* 0099a8fe CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a903u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099a903u);
L_0099a903: ;
    s3_instruction(c, 0x0099a903u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0099a903 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099a906u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a907u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0099a907 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0099a90bu, 5u, 0xffa6800de8ull, 0x0ull);
    {   /* 0099a90b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99a910u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099a910u);
    s3_instruction(c, 0x0099a910u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a910 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a912u, 1u, 0x59ull, 0x0ull);
    {   /* 0099a912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099a913u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099a91b; }  /* 0099a913 JGE 0x99a91b */
    s3_instruction(c, 0x0099a915u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a916u, 5u, 0xc54c9e8ull, 0x0ull);
    {   /* 0099a916 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a91bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099a91bu);
L_0099a91b: ;
    s3_instruction(c, 0x0099a91bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0099a91b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099a91eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a91e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a920u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099a920 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099a924u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a92c; }  /* 0099a924 JE 0x99a92c */
    s3_instruction(c, 0x0099a926u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a926 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a928u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a929u, 3u, 0x851ffull, 0x0ull);
    {   /* 0099a929 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a92cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a92cu);
L_0099a92c: ;
    s3_instruction(c, 0x0099a92cu, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 0099a92c MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0099a932u, 5u, 0xffad8d3ce8ull, 0x0ull);
    {   /* 0099a932 CALL 0x473673 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a937u);
        CALL_FN(00473673);
    }
    s3_verify_return(c, 0x0099a937u);
    s3_instruction(c, 0x0099a937u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0099a937 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099a93au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a93a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a93cu, 10u, 0x1000000b083c7ull, 0x0ull);
    wr32((c->r[3] + 0xb0u), (uint32_t)(0x1u));  /* 0099a93c MOV dword ptr [EBX + 0xb0],0x1 */
    s3_instruction(c, 0x0099a946u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0099a946 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0099a94au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a952; }  /* 0099a94a JE 0x99a952 */
    s3_instruction(c, 0x0099a94cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a94c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a94eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a94e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a94fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0099a94f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a952u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a952u);
L_0099a952: ;
    s3_instruction(c, 0x0099a952u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0099a952 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099a955u, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a955 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a957u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099a957 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099a95bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a963; }  /* 0099a95b JE 0x99a963 */
    s3_instruction(c, 0x0099a95du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a95d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a95fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099a95f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a960u, 3u, 0x851ffull, 0x0ull);
    {   /* 0099a960 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a963u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a963u);
L_0099a963: ;
    s3_instruction(c, 0x0099a963u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0099a963 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0099a966u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0099a966 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0099a96au, 5u, 0xffa6b970e8ull, 0x0ull);
    {   /* 0099a96a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99a96fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099a96fu);
    s3_instruction(c, 0x0099a96fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099a96f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099a972u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099a972 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099a976u, 5u, 0xffa6b964e8ull, 0x0ull);
    {   /* 0099a976 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99a97bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099a97bu);
    s3_instruction(c, 0x0099a97bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0099a97b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a97fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099a97f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099a982u, 5u, 0xffa6b958e8ull, 0x0ull);
    {   /* 0099a982 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99a987u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099a987u);
    s3_instruction(c, 0x0099a987u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099a987 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099a98au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099a98a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a98eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099a98e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a990u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a998; }  /* 0099a990 JE 0x99a998 */
    s3_instruction(c, 0x0099a992u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099a992 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099a994u, 1u, 0x50ull, 0x0ull);
    {   /* 0099a994 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a995u, 3u, 0x851ffull, 0x0ull);
    {   /* 0099a995 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a998u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a998u);
L_0099a998: ;
    s3_instruction(c, 0x0099a998u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099a998 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099a99bu, 1u, 0x5full, 0x0ull);
    {   /* 0099a99b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099a99cu, 1u, 0x5eull, 0x0ull);
    {   /* 0099a99c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099a99du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099a99d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099a9a4u, 1u, 0x5bull, 0x0ull);
    {   /* 0099a9a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0099a9a5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099a9a5 LEAVE */
    s3_instruction(c, 0x0099a9a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099a9a6 RET */
}
void fn_0099a9a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099a9a7u, 5u, 0xae3614b8ull, 0x0ull);
    c->r[0] = 0xae3614u;  /* 0099a9a7 MOV EAX,0xae3614 */
    s3_instruction(c, 0x0099a9acu, 5u, 0xc61e7e8ull, 0x0ull);
    {   /* 0099a9ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99a9b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099a9b1u);
    s3_instruction(c, 0x0099a9b1u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0099a9b1 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0099a9b4u, 1u, 0x53ull, 0x0ull);
    {   /* 0099a9b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a9b5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0099a9b5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a9b7u, 1u, 0x56ull, 0x0ull);
    {   /* 0099a9b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a9b8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099a9b8 MOV ESI,ECX */
    s3_instruction(c, 0x0099a9bau, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0099a9ba MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0099a9bdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099a9bd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099a9c0u, 5u, 0x7d02dull, 0x0ull);
    {   /* 0099a9c0 SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0099a9c5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0099a9c5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0099a9c8u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a9fc; }  /* 0099a9c8 JE 0x99a9fc */
    s3_instruction(c, 0x0099a9cau, 1u, 0x48ull, 0x0ull);
    {   /* 0099a9ca DEC EAX */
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
    s3_instruction(c, 0x0099a9cbu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099a9e5; }  /* 0099a9cb JE 0x99a9e5 */
    s3_instruction(c, 0x0099a9cdu, 4u, 0x1087d83ull, 0x0ull);
    {   /* 0099a9cd CMP dword ptr [EBP + 0x8],0x1 */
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
    s3_instruction(c, 0x0099a9d1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a9d9; }  /* 0099a9d1 JNE 0x99a9d9 */
    s3_instruction(c, 0x0099a9d3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0099a9d3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0099a9d5u, 2u, 0x16aull, 0x0ull);
    {   /* 0099a9d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a9d7u, 2u, 0x1cebull, 0x0ull);
    goto L_0099a9f5;  /* 0099a9d7 JMP 0x99a9f5 */
L_0099a9d9: ;
    s3_instruction(c, 0x0099a9d9u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 0099a9d9 CMP dword ptr [EBP + 0x8],0x2 */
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
    s3_instruction(c, 0x0099a9ddu, 6u, 0x93850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0099aa76; }  /* 0099a9dd JNE 0x99aa76 */
    s3_instruction(c, 0x0099a9e3u, 2u, 0xcebull, 0x0ull);
    goto L_0099a9f1;  /* 0099a9e3 JMP 0x99a9f1 */
L_0099a9e5: ;
    s3_instruction(c, 0x0099a9e5u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0099a9e5 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0099a9ebu, 6u, 0x5289889ull, 0x0ull);
    wr32((c->r[0] + 0x528u), (uint32_t)(c->r[3]));  /* 0099a9eb MOV dword ptr [EAX + 0x528],EBX */
L_0099a9f1: ;
    s3_instruction(c, 0x0099a9f1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0099a9f1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0099a9f3u, 2u, 0x26aull, 0x0ull);
    {   /* 0099a9f3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0099a9f5: ;
    s3_instruction(c, 0x0099a9f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099a9f5 MOV ECX,ESI */
    s3_instruction(c, 0x0099a9f7u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0099a9f7 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a9fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a9fau);
    s3_instruction(c, 0x0099a9fau, 2u, 0x7aebull, 0x0ull);
    goto L_0099aa76;  /* 0099a9fa JMP 0x99aa76 */
L_0099a9fc: ;
    s3_instruction(c, 0x0099a9fcu, 7u, 0x100000084be83ull, 0x0ull);
    {   /* 0099a9fc CMP dword ptr [ESI + 0x84],0x1 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x0099aa03u, 2u, 0x717dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099aa76; }  /* 0099aa03 JGE 0x99aa76 */
    s3_instruction(c, 0x0099aa05u, 5u, 0xfffec84de8ull, 0x0ull);
    {   /* 0099aa05 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x99aa0au);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0099aa0au);
    s3_instruction(c, 0x0099aa0au, 6u, 0xd08689ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 0099aa0a MOV dword ptr [ESI + 0xd0],EAX */
    s3_instruction(c, 0x0099aa10u, 6u, 0xa49e89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 0099aa10 MOV dword ptr [ESI + 0xa4],EBX */
    s3_instruction(c, 0x0099aa16u, 6u, 0xa89e89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 0099aa16 MOV dword ptr [ESI + 0xa8],EBX */
    s3_instruction(c, 0x0099aa1cu, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 0099aa1c MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0099aa22u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0099aa22 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0099aa25u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099aa25 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099aa27u, 1u, 0x53ull, 0x0ull);
    {   /* 0099aa27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa28u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0099aa28 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x99aa2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099aa2bu);
    s3_instruction(c, 0x0099aa2bu, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 0099aa2b MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0099aa31u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0099aa31 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0099aa34u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099aa34 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099aa36u, 1u, 0x53ull, 0x0ull);
    {   /* 0099aa36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa37u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0099aa37 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x99aa3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099aa3au);
    s3_instruction(c, 0x0099aa3au, 5u, 0xa168ull, 0x0ull);
    {   /* 0099aa3a PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa3fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0099aa3f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099aa42u, 5u, 0xffd51f87e8ull, 0x0ull);
    {   /* 0099aa42 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x99aa47u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0099aa47u);
    s3_instruction(c, 0x0099aa47u, 2u, 0x86aull, 0x0ull);
    {   /* 0099aa47 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa49u, 6u, 0x98c681ull, 0x0ull);
    {   /* 0099aa49 ADD ESI,0x98 */
        uint32_t a_ = c->r[6], b_ = 0x98u;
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
    s3_instruction(c, 0x0099aa4fu, 1u, 0x56ull, 0x0ull);
    {   /* 0099aa4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0099aa50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099aa53u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099aa53 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099aa57u, 5u, 0xffad15b0e8ull, 0x0ull);
    {   /* 0099aa57 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x99aa5cu);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x0099aa5cu);
    s3_instruction(c, 0x0099aa5cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0099aa5c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0099aa62u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0099aa62 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099aa65u, 1u, 0x50ull, 0x0ull);
    {   /* 0099aa65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa66u, 5u, 0xffafb910e8ull, 0x0ull);
    {   /* 0099aa66 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x99aa6bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0099aa6bu);
    s3_instruction(c, 0x0099aa6bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0099aa6b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099aa6eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0099aa6e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0099aa71u, 5u, 0xffa8e27be8ull, 0x0ull);
    {   /* 0099aa71 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x99aa76u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0099aa76u);
L_0099aa76: ;
    s3_instruction(c, 0x0099aa76u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099aa76 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099aa7au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099aa7a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099aa7du, 5u, 0xffa6b85de8ull, 0x0ull);
    {   /* 0099aa7d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99aa82u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099aa82u);
    s3_instruction(c, 0x0099aa82u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099aa82 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099aa85u, 1u, 0x5eull, 0x0ull);
    {   /* 0099aa85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099aa86u, 1u, 0x5bull, 0x0ull);
    {   /* 0099aa86 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0099aa87u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099aa87 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099aa8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099aa8e LEAVE */
    s3_instruction(c, 0x0099aa8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099aa8f RET 0x4 */
}
void fn_0099ab6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099ab6du, 1u, 0x55ull, 0x0ull);
    {   /* 0099ab6d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab6eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0099ab6e MOV EBP,ESP */
    s3_instruction(c, 0x0099ab70u, 1u, 0x51ull, 0x0ull);
    {   /* 0099ab70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab71u, 1u, 0x51ull, 0x0ull);
    {   /* 0099ab71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab72u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099ab72 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099ab75u, 1u, 0x56ull, 0x0ull);
    {   /* 0099ab75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab76u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099ab76 MOV ESI,ECX */
    s3_instruction(c, 0x0099ab78u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0099ab78 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0099ab7bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0099ab7b NEG EAX */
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
    s3_instruction(c, 0x0099ab7du, 2u, 0xc01bull, 0x0ull);
    {   /* 0099ab7d SBB EAX,EAX */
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
    s3_instruction(c, 0x0099ab7fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0099ab7f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ab81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099ab81 MOV ECX,EAX */
    s3_instruction(c, 0x0099ab83u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0099ab83 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0099ab86u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0099ab86 NEG ECX */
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
    s3_instruction(c, 0x0099ab88u, 2u, 0xc91bull, 0x0ull);
    {   /* 0099ab88 SBB ECX,ECX */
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
    s3_instruction(c, 0x0099ab8au, 2u, 0xc823ull, 0x0ull);
    {   /* 0099ab8a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ab8cu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0099ab8c MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0099ab8fu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0099ab8f LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0099ab92u, 5u, 0x51e8ull, 0x0ull);
    {   /* 0099ab92 CALL 0x99abe8 */
        c->r[4] -= 4; wr32(c->r[4], 0x99ab97u);
        CALL_FN(0099abe8);
    }
    s3_verify_return(c, 0x0099ab97u);
    s3_instruction(c, 0x0099ab97u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0099ab97 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0099ab9au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0099ab9a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0099ab9du, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0099ab9d MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0099aba0u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0099aba0 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0099aba3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0099aba3 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0099aba6u, 5u, 0xffe66fd3e8ull, 0x0ull);
    {   /* 0099aba6 CALL 0x801b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x99ababu);
        CALL_FN(00801b7e);
    }
    s3_verify_return(c, 0x0099ababu);
    s3_instruction(c, 0x0099ababu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0099abab MOV EAX,ESI */
    s3_instruction(c, 0x0099abadu, 1u, 0x5eull, 0x0ull);
    {   /* 0099abad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099abaeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099abae LEAVE */
    s3_instruction(c, 0x0099abafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099abaf RET 0x4 */
}
void fn_0099abe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099abe8u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0099abe8 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0099abebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099abeb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099abedu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099ac04; }  /* 0099abed JE 0x99ac04 */
    s3_instruction(c, 0x0099abefu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099abef MOV ECX,EAX */
    s3_instruction(c, 0x0099abf1u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0099abf1 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0099abf4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0099abf4 NEG ECX */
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
    s3_instruction(c, 0x0099abf6u, 2u, 0xc91bull, 0x0ull);
    {   /* 0099abf6 SBB ECX,ECX */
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
    s3_instruction(c, 0x0099abf8u, 2u, 0xc823ull, 0x0ull);
    {   /* 0099abf8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099abfau, 3u, 0x4c183ull, 0x0ull);
    {   /* 0099abfa ADD ECX,0x4 */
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
    s3_instruction(c, 0x0099abfdu, 1u, 0x51ull, 0x0ull);
    {   /* 0099abfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099abfeu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0099abfe CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x99ac04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099ac04u);
L_0099ac04: ;
    s3_instruction(c, 0x0099ac04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099ac04 RET */
}
