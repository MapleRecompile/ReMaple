#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008d4d43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4d43u, 1u, 0x55ull, 0x0ull);
    {   /* 008d4d43 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4d44u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008d4d44 MOV EBP,ESP */
    s3_instruction(c, 0x008d4d46u, 1u, 0x56ull, 0x0ull);
    {   /* 008d4d46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4d47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008d4d47 MOV ESI,ECX */
    s3_instruction(c, 0x008d4d49u, 7u, 0xd14be83ull, 0x0ull);
    {   /* 008d4d49 CMP dword ptr [ESI + 0xd14],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd14u);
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
    s3_instruction(c, 0x008d4d50u, 1u, 0x57ull, 0x0ull);
    {   /* 008d4d50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4d51u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008d4d51 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d4d54u, 2u, 0x5675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d4dac; }  /* 008d4d54 JNE 0x8d4dac */
    s3_instruction(c, 0x008d4d56u, 2u, 0xff85ull, 0x0ull);
    {   /* 008d4d56 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4d58u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4d88; }  /* 008d4d58 JE 0x8d4d88 */
    s3_instruction(c, 0x008d4d5au, 3u, 0x1ff83ull, 0x0ull);
    {   /* 008d4d5a CMP EDI,0x1 */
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
    s3_instruction(c, 0x008d4d5du, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4d7b; }  /* 008d4d5d JE 0x8d4d7b */
    s3_instruction(c, 0x008d4d5fu, 2u, 0x4b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008d4dac; }  /* 008d4d5f JLE 0x8d4dac */
    s3_instruction(c, 0x008d4d61u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 008d4d61 CMP EDI,0x5 */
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
    s3_instruction(c, 0x008d4d64u, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008d4d88; }  /* 008d4d64 JLE 0x8d4d88 */
    s3_instruction(c, 0x008d4d66u, 3u, 0x6ff83ull, 0x0ull);
    {   /* 008d4d66 CMP EDI,0x6 */
        uint32_t a_ = c->r[7], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4d69u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4d72; }  /* 008d4d69 JE 0x8d4d72 */
    s3_instruction(c, 0x008d4d6bu, 3u, 0x7ff83ull, 0x0ull);
    {   /* 008d4d6b CMP EDI,0x7 */
        uint32_t a_ = c->r[7], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4d6eu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4d88; }  /* 008d4d6e JE 0x8d4d88 */
    s3_instruction(c, 0x008d4d70u, 2u, 0x3aebull, 0x0ull);
    goto L_008d4dac;  /* 008d4d70 JMP 0x8d4dac */
L_008d4d72: ;
    s3_instruction(c, 0x008d4d72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d4d72 MOV ECX,ESI */
    s3_instruction(c, 0x008d4d74u, 5u, 0x46e8ull, 0x0ull);
    {   /* 008d4d74 CALL 0x8d4dbf */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4d79u);
        CALL_FN(008d4dbf);
    }
    s3_verify_return(c, 0x008d4d79u);
    s3_instruction(c, 0x008d4d79u, 2u, 0x7ebull, 0x0ull);
    goto L_008d4d82;  /* 008d4d79 JMP 0x8d4d82 */
L_008d4d7b: ;
    s3_instruction(c, 0x008d4d7bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d4d7b MOV ECX,ESI */
    s3_instruction(c, 0x008d4d7du, 5u, 0x289e8ull, 0x0ull);
    {   /* 008d4d7d CALL 0x8d500b */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4d82u);
        CALL_FN(008d500b);
    }
    s3_verify_return(c, 0x008d4d82u);
L_008d4d82: ;
    s3_instruction(c, 0x008d4d82u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d4d82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4d84u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4db9; }  /* 008d4d84 JE 0x8d4db9 */
    s3_instruction(c, 0x008d4d86u, 2u, 0x24ebull, 0x0ull);
    goto L_008d4dac;  /* 008d4d86 JMP 0x8d4dac */
L_008d4d88: ;
    s3_instruction(c, 0x008d4d88u, 2u, 0x6aull, 0x0ull);
    {   /* 008d4d88 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4d8au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d4d8a MOV ECX,ESI */
    s3_instruction(c, 0x008d4d8cu, 5u, 0xcbce8ull, 0x0ull);
    {   /* 008d4d8c CALL 0x8d5a4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4d91u);
        CALL_FN(008d5a4d);
    }
    s3_verify_return(c, 0x008d4d91u);
    s3_instruction(c, 0x008d4d91u, 2u, 0x6aull, 0x0ull);
    {   /* 008d4d91 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4d93u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4d93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4d94u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d4d94 MOV ECX,ESP */
    s3_instruction(c, 0x008d4d96u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008d4d96 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008d4d99u, 2u, 0xff6aull, 0x0ull);
    {   /* 008d4d99 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4d9bu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 008d4d9b PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4da0u, 5u, 0xffb5400ee8ull, 0x0ull);
    {   /* 008d4da0 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4da5u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x008d4da5u);
    s3_instruction(c, 0x008d4da5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d4da5 MOV ECX,ESI */
    s3_instruction(c, 0x008d4da7u, 5u, 0x6270e8ull, 0x0ull);
    {   /* 008d4da7 CALL 0x8db01c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4dacu);
        CALL_FN(008db01c);
    }
    s3_verify_return(c, 0x008d4dacu);
L_008d4dac: ;
    s3_instruction(c, 0x008d4dacu, 7u, 0xd14a683ull, 0x0ull);
    {   /* 008d4dac AND dword ptr [ESI + 0xd14],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4db3u, 6u, 0xbacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbacu), (uint32_t)(c->r[7]));  /* 008d4db3 MOV dword ptr [ESI + 0xbac],EDI */
L_008d4db9: ;
    s3_instruction(c, 0x008d4db9u, 1u, 0x5full, 0x0ull);
    {   /* 008d4db9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d4dbau, 1u, 0x5eull, 0x0ull);
    {   /* 008d4dba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d4dbbu, 1u, 0x5dull, 0x0ull);
    {   /* 008d4dbb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008d4dbcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008d4dbc RET 0x4 */
}
void fn_008d4dbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4dbfu, 5u, 0xad200ab8ull, 0x0ull);
    c->r[0] = 0xad200au;  /* 008d4dbf MOV EAX,0xad200a */
    s3_instruction(c, 0x008d4dc4u, 5u, 0x18bdcfe8ull, 0x0ull);
    {   /* 008d4dc4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4dc9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008d4dc9u);
    s3_instruction(c, 0x008d4dc9u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 008d4dc9 SUB ESP,0x14 */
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
    s3_instruction(c, 0x008d4dccu, 1u, 0x53ull, 0x0ull);
    {   /* 008d4dcc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4dcdu, 1u, 0x56ull, 0x0ull);
    {   /* 008d4dcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4dceu, 1u, 0x57ull, 0x0ull);
    {   /* 008d4dce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4dcfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008d4dcf MOV EDI,ECX */
    s3_instruction(c, 0x008d4dd1u, 5u, 0x6e868ull, 0x0ull);
    {   /* 008d4dd1 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4dd6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008d4dd6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008d4ddbu, 5u, 0xffb2e285e8ull, 0x0ull);
    {   /* 008d4ddb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4de0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008d4de0u);
    TAIL_FN(008d4de0); return;
}
void fn_008d4de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4de0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4de0 MOV ECX,EAX */
    s3_instruction(c, 0x008d4de2u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 008d4de2 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x008d4de5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008d4de5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4de7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008d4de7 CMP ECX,EBX */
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
    s3_instruction(c, 0x008d4de9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008d4de9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008d4decu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4df5; }  /* 008d4dec JE 0x8d4df5 */
    s3_instruction(c, 0x008d4deeu, 5u, 0xce3bae8ull, 0x0ull);
    {   /* 008d4dee CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4df3u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x008d4df3u);
    s3_instruction(c, 0x008d4df3u, 2u, 0x2ebull, 0x0ull);
    goto L_008d4df7;  /* 008d4df3 JMP 0x8d4df7 */
L_008d4df5: ;
    s3_instruction(c, 0x008d4df5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008d4df5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d4df7: ;
    s3_instruction(c, 0x008d4df7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d4df7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4dfbu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008d4dfb LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008d4dfeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008d4dfe NEG EAX */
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
    s3_instruction(c, 0x008d4e00u, 2u, 0xc01bull, 0x0ull);
    {   /* 008d4e00 SBB EAX,EAX */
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
    s3_instruction(c, 0x008d4e02u, 2u, 0xc123ull, 0x0ull);
    {   /* 008d4e02 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4e04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4e04 MOV ECX,EAX */
    s3_instruction(c, 0x008d4e06u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008d4e06 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x008d4e09u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008d4e09 NEG ECX */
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
    s3_instruction(c, 0x008d4e0bu, 2u, 0xc91bull, 0x0ull);
    {   /* 008d4e0b SBB ECX,ECX */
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
    s3_instruction(c, 0x008d4e0du, 2u, 0xc823ull, 0x0ull);
    {   /* 008d4e0d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4e0fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 008d4e0f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x008d4e12u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d4e12 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d4e15u, 5u, 0xffb53bb3e8ull, 0x0ull);
    {   /* 008d4e15 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e1au);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x008d4e1au);
    s3_instruction(c, 0x008d4e1au, 2u, 0x16aull, 0x0ull);
    {   /* 008d4e1a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e1cu, 1u, 0x58ull, 0x0ull);
    {   /* 008d4e1c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008d4e1du, 1u, 0x53ull, 0x0ull);
    {   /* 008d4e1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008d4e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e1fu, 1u, 0x51ull, 0x0ull);
    {   /* 008d4e1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e20u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008d4e20 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008d4e23u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008d4e23 MOV EAX,ESP */
    s3_instruction(c, 0x008d4e25u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008d4e25 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008d4e28u, 5u, 0x30e68ull, 0x0ull);
    {   /* 008d4e28 PUSH 0x30e */
        uint32_t v_ = 0x30eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e2du, 1u, 0x50ull, 0x0ull);
    {   /* 008d4e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e2eu, 5u, 0xffec99d2e8ull, 0x0ull);
    {   /* 008d4e2e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e33u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d4e33u);
    s3_instruction(c, 0x008d4e33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4e33 MOV ECX,EAX */
    s3_instruction(c, 0x008d4e35u, 5u, 0xffb3161be8ull, 0x0ull);
    {   /* 008d4e35 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e3au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d4e3au);
    s3_instruction(c, 0x008d4e3au, 1u, 0x53ull, 0x0ull);
    {   /* 008d4e3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e3bu, 2u, 0x76aull, 0x0ull);
    {   /* 008d4e3b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e3du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d4e3d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d4e40u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d4e40 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d4e44u, 5u, 0xffb5383fe8ull, 0x0ull);
    {   /* 008d4e44 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e49u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x008d4e49u);
    s3_instruction(c, 0x008d4e49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4e49 MOV ECX,EAX */
    s3_instruction(c, 0x008d4e4bu, 5u, 0xd7702e8ull, 0x0ull);
    {   /* 008d4e4b CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e50u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x008d4e50u);
    s3_instruction(c, 0x008d4e50u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d4e50 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4e53u, 5u, 0xcefe0e8ull, 0x0ull);
    {   /* 008d4e53 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e58u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x008d4e58u);
    s3_instruction(c, 0x008d4e58u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d4e58 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4e5bu, 6u, 0xc58b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xc58u);  /* 008d4e5b LEA ESI,dword ptr [EDI + 0xc58] */
    s3_instruction(c, 0x008d4e61u, 1u, 0x56ull, 0x0ull);
    {   /* 008d4e61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e62u, 5u, 0xd79dde8ull, 0x0ull);
    {   /* 008d4e62 CALL 0x9ac844 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e67u);
        CALL_FN(009ac844);
    }
    s3_verify_return(c, 0x008d4e67u);
    s3_instruction(c, 0x008d4e67u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d4e67 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4e6au, 5u, 0xffc18d32e8ull, 0x0ull);
    {   /* 008d4e6a CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e6fu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x008d4e6fu);
    s3_instruction(c, 0x008d4e6fu, 3u, 0x1f883ull, 0x0ull);
    {   /* 008d4e6f CMP EAX,0x1 */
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
    s3_instruction(c, 0x008d4e72u, 6u, 0x159850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008d4fd1); return; }  /* 008d4e72 JNE 0x8d4fd1 */
    s3_instruction(c, 0x008d4e78u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d4e78 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4e7bu, 1u, 0x56ull, 0x0ull);
    {   /* 008d4e7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e7cu, 5u, 0xd8028e8ull, 0x0ull);
    {   /* 008d4e7c CALL 0x9acea9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e81u);
        CALL_FN(009acea9);
    }
    s3_verify_return(c, 0x008d4e81u);
    s3_instruction(c, 0x008d4e81u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d4e81 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4e84u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008d4e84 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4e87u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4e87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e88u, 5u, 0x161e8ull, 0x0ull);
    {   /* 008d4e88 CALL 0x8d4fee */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e8du);
        CALL_FN(008d4fee);
    }
    s3_verify_return(c, 0x008d4e8du);
    s3_instruction(c, 0x008d4e8du, 1u, 0x53ull, 0x0ull);
    {   /* 008d4e8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e8eu, 1u, 0x53ull, 0x0ull);
    {   /* 008d4e8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4e8fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008d4e8f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4e92u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d4e92 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4e96u, 5u, 0xffb9f579e8ull, 0x0ull);
    {   /* 008d4e96 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4e9bu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x008d4e9bu);
    s3_instruction(c, 0x008d4e9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4e9b MOV ECX,EAX */
    TAIL_FN(008d4e9d); return;
}
static void body_008d4e9d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8d4f07u: goto L_008d4f07;
    default: break;
    }
    s3_instruction(c, 0x008d4e9du, 5u, 0xffb9f627e8ull, 0x0ull);
    {   /* 008d4e9d CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4ea2u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x008d4ea2u);
    s3_instruction(c, 0x008d4ea2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008d4ea2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4ea5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4ea5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4ea7u, 6u, 0x118840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(008d4fc5); return; }  /* 008d4ea7 JE 0x8d4fc5 */
    s3_instruction(c, 0x008d4eadu, 2u, 0x1838ull, 0x0ull);
    {   /* 008d4ead CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008d4eafu, 6u, 0x110840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(008d4fc5); return; }  /* 008d4eaf JE 0x8d4fc5 */
    s3_instruction(c, 0x008d4eb5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008d4eb5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4eb8u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4eb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4eb9u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ebau, 5u, 0xffecadb5e8ull, 0x0ull);
    {   /* 008d4eba CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4ebfu);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x008d4ebfu);
    s3_instruction(c, 0x008d4ebfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d4ebf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4ec1u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4ec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4ec2u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4ec2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4ec3u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d4f11; }  /* 008d4ec3 JNE 0x8d4f11 */
    s3_instruction(c, 0x008d4ec5u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4ec5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ec6u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4ec6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ec7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008d4ec7 MOV EAX,ESP */
    s3_instruction(c, 0x008d4ec9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008d4ec9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008d4eccu, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008d4ecc MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008d4ecfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008d4ecf LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4ed2u, 5u, 0x30f68ull, 0x0ull);
    {   /* 008d4ed2 PUSH 0x30f */
        uint32_t v_ = 0x30fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ed7u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4ed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ed8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d4ed8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d4edcu, 5u, 0xffec9924e8ull, 0x0ull);
    {   /* 008d4edc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4ee1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d4ee1u);
    s3_instruction(c, 0x008d4ee1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4ee1 MOV ECX,EAX */
    s3_instruction(c, 0x008d4ee3u, 5u, 0xffb3156de8ull, 0x0ull);
    {   /* 008d4ee3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4ee8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d4ee8u);
    s3_instruction(c, 0x008d4ee8u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4ee8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ee9u, 2u, 0xff6aull, 0x0ull);
    {   /* 008d4ee9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4eebu, 2u, 0xc6aull, 0x0ull);
    {   /* 008d4eeb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4eedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4eed MOV ECX,EAX */
    s3_instruction(c, 0x008d4eefu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008d4eef MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008d4ef3u, 5u, 0xffb5332ee8ull, 0x0ull);
    {   /* 008d4ef3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4ef8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008d4ef8u);
    s3_instruction(c, 0x008d4ef8u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4ef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ef9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d4ef9 MOV ECX,EDI */
    s3_instruction(c, 0x008d4efbu, 5u, 0x6170e8ull, 0x0ull);
    {   /* 008d4efb CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f00u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008d4f00u);
    s3_instruction(c, 0x008d4f00u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d4f00 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4f04u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4f04 LEA ECX,dword ptr [EBP + -0x14] */
L_008d4f07: ;
    s3_instruction(c, 0x008d4f07u, 5u, 0xffb313d3e8ull, 0x0ull);
    {   /* 008d4f07 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f0cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d4f0cu);
    s3_instruction(c, 0x008d4f0cu, 5u, 0xb4e9ull, 0x0ull);
    TAIL_FN2(008d4fc5); return;  /* 008d4f0c JMP 0x8d4fc5 */
L_008d4f11: ;
    s3_instruction(c, 0x008d4f11u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008d4f11 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008d4f16u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 008d4f16 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x008d4f1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4f1c CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4f1eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4f25; }  /* 008d4f1e JE 0x8d4f25 */
    s3_instruction(c, 0x008d4f20u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008d4f20 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008d4f23u, 2u, 0x2ebull, 0x0ull);
    goto L_008d4f27;  /* 008d4f23 JMP 0x8d4f27 */
L_008d4f25: ;
    s3_instruction(c, 0x008d4f25u, 2u, 0xc933ull, 0x0ull);
    {   /* 008d4f25 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d4f27: ;
    s3_instruction(c, 0x008d4f27u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008d4f27 CMP ECX,EBX */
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
    s3_instruction(c, 0x008d4f29u, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(008d4f8b); return; }  /* 008d4f29 JE 0x8d4f8b */
    s3_instruction(c, 0x008d4f2bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008d4f2b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4f2eu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4f2e CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4f30u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d4f37; }  /* 008d4f30 JNE 0x8d4f37 */
    s3_instruction(c, 0x008d4f32u, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 008d4f32 MOV EAX,dword ptr [0xbf6b44] */
L_008d4f37: ;
    s3_instruction(c, 0x008d4f37u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4f37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f38u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f39u, 5u, 0x197502e8ull, 0x0ull);
    {   /* 008d4f39 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f3eu);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x008d4f3eu);
    s3_instruction(c, 0x008d4f3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d4f3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4f40u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4f40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4f41u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4f41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4f42u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(008d4f8b); return; }  /* 008d4f42 JNE 0x8d4f8b */
    s3_instruction(c, 0x008d4f44u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4f44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f45u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4f45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f46u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008d4f46 MOV EAX,ESP */
    s3_instruction(c, 0x008d4f48u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008d4f48 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008d4f4bu, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008d4f4b MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008d4f4eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008d4f4e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4f51u, 5u, 0x31068ull, 0x0ull);
    {   /* 008d4f51 PUSH 0x310 */
        uint32_t v_ = 0x310u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f56u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f57u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008d4f57 MOV byte ptr [EBP + -0x4],0x7 */
    TAIL_FN2(008d4f5b); return;
}
void fn_008d4e9d(X86 *RECOMP_CTX c) { body_008d4e9d(c, 0u); }
void fn_008d4f07(X86 *RECOMP_CTX c) { body_008d4e9d(c, 0x8d4f07u); }
void fn_008d4f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4f5bu, 5u, 0xffec98a5e8ull, 0x0ull);
    {   /* 008d4f5b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f60u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d4f60u);
    s3_instruction(c, 0x008d4f60u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4f60 MOV ECX,EAX */
    s3_instruction(c, 0x008d4f62u, 5u, 0xffb314eee8ull, 0x0ull);
    {   /* 008d4f62 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f67u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d4f67u);
    s3_instruction(c, 0x008d4f67u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4f67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f68u, 2u, 0xff6aull, 0x0ull);
    {   /* 008d4f68 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f6au, 2u, 0xc6aull, 0x0ull);
    {   /* 008d4f6a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4f6c MOV ECX,EAX */
    s3_instruction(c, 0x008d4f6eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008d4f6e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008d4f72u, 5u, 0xffb532afe8ull, 0x0ull);
    {   /* 008d4f72 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f77u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008d4f77u);
    s3_instruction(c, 0x008d4f77u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4f77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f78u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d4f78 MOV ECX,EDI */
    s3_instruction(c, 0x008d4f7au, 5u, 0x60f1e8ull, 0x0ull);
    {   /* 008d4f7a CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f7fu);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008d4f7fu);
    s3_instruction(c, 0x008d4f7fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d4f7f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4f83u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4f83 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4f86u, 5u, 0xffffff7ce9ull, 0x0ull);
    TAIL_FN(008d4f07); return;  /* 008d4f86 JMP 0x8d4f07 */
}
void fn_008d4f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4f8bu, 1u, 0x51ull, 0x0ull);
    {   /* 008d4f8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f8cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d4f8c MOV ECX,ESP */
    s3_instruction(c, 0x008d4f8eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008d4f8e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4f91u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008d4f91 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008d4f94u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4f95u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008d4f95 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008d4f97u, 5u, 0xffb4322de8ull, 0x0ull);
    {   /* 008d4f97 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4f9cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008d4f9cu);
    s3_instruction(c, 0x008d4f9cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d4f9c MOV ECX,EDI */
    s3_instruction(c, 0x008d4f9eu, 5u, 0xba94e8ull, 0x0ull);
    {   /* 008d4f9e CALL 0x8e0a37 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4fa3u);
        CALL_FN(008e0a37);
    }
    s3_verify_return(c, 0x008d4fa3u);
    s3_instruction(c, 0x008d4fa3u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4fa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4fa4u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4fa4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4fa5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008d4fa5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4fa8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d4fa8 MOV ECX,ESP */
    s3_instruction(c, 0x008d4faau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008d4faa MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008d4fadu, 1u, 0x50ull, 0x0ull);
    {   /* 008d4fad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4faeu, 5u, 0xffb5325ee8ull, 0x0ull);
    {   /* 008d4fae CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4fb3u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x008d4fb3u);
    s3_instruction(c, 0x008d4fb3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d4fb3 MOV ECX,EDI */
    s3_instruction(c, 0x008d4fb5u, 5u, 0x6062e8ull, 0x0ull);
    {   /* 008d4fb5 CALL 0x8db01c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4fbau);
        CALL_FN(008db01c);
    }
    s3_verify_return(c, 0x008d4fbau);
    s3_instruction(c, 0x008d4fbau, 1u, 0x53ull, 0x0ull);
    {   /* 008d4fba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4fbbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d4fbb MOV ECX,EDI */
    s3_instruction(c, 0x008d4fbdu, 5u, 0xa8be8ull, 0x0ull);
    {   /* 008d4fbd CALL 0x8d5a4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4fc2u);
        CALL_FN(008d5a4d);
    }
    s3_verify_return(c, 0x008d4fc2u);
    s3_instruction(c, 0x008d4fc2u, 2u, 0x16aull, 0x0ull);
    {   /* 008d4fc2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4fc4u, 1u, 0x5bull, 0x0ull);
    {   /* 008d4fc4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    TAIL_FN(008d4fc5); return;
}
void fn_008d4fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4fc5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008d4fc5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4fc8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d4fc8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d4fccu, 5u, 0xffb3130ee8ull, 0x0ull);
    {   /* 008d4fcc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4fd1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d4fd1u);
    TAIL_FN(008d4fd1); return;
}
void fn_008d4fd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4fd1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d4fd1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4fd5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d4fd5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d4fd8u, 5u, 0xffb53a0de8ull, 0x0ull);
    {   /* 008d4fd8 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4fddu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x008d4fddu);
    s3_instruction(c, 0x008d4fddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008d4fdd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008d4fe0u, 1u, 0x5full, 0x0ull);
    {   /* 008d4fe0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d4fe1u, 1u, 0x5eull, 0x0ull);
    {   /* 008d4fe1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d4fe2u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008d4fe2 MOV EAX,EBX */
    s3_instruction(c, 0x008d4fe4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008d4fe4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008d4febu, 1u, 0x5bull, 0x0ull);
    {   /* 008d4feb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008d4fecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d4fec LEAVE */
    s3_instruction(c, 0x008d4fedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008d4fed RET */
}
void fn_008d4fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4feeu, 1u, 0x55ull, 0x0ull);
    {   /* 008d4fee PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4fefu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008d4fef MOV EBP,ESP */
    s3_instruction(c, 0x008d4ff1u, 1u, 0x51ull, 0x0ull);
    {   /* 008d4ff1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ff2u, 3u, 0x875ffull, 0x0ull);
    {   /* 008d4ff2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4ff5u, 6u, 0x684898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x684u));  /* 008d4ff5 MOV ECX,dword ptr [ECX + 0x684] */
    s3_instruction(c, 0x008d4ffbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008d4ffb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4fffu, 5u, 0xffbf2506e8ull, 0x0ull);
    {   /* 008d4fff CALL 0x4c750a */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5004u);
        CALL_FN(004c750a);
    }
    s3_verify_return(c, 0x008d5004u);
    s3_instruction(c, 0x008d5004u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008d5004 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5007u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d5007 LEAVE */
    s3_instruction(c, 0x008d5008u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008d5008 RET 0x4 */
}
void fn_008d500b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d500bu, 5u, 0xad2046b8ull, 0x0ull);
    c->r[0] = 0xad2046u;  /* 008d500b MOV EAX,0xad2046 */
    s3_instruction(c, 0x008d5010u, 5u, 0x18bb83e8ull, 0x0ull);
    {   /* 008d5010 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5015u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008d5015u);
    s3_instruction(c, 0x008d5015u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 008d5015 SUB ESP,0x28 */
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
    s3_instruction(c, 0x008d5018u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5018 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5019u, 1u, 0x56ull, 0x0ull);
    {   /* 008d5019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d501au, 1u, 0x57ull, 0x0ull);
    {   /* 008d501a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d501bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008d501b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008d501eu, 5u, 0xd868ull, 0x0ull);
    {   /* 008d501e PUSH 0xd8 */
        uint32_t v_ = 0xd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5023u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008d5023 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008d5028u, 5u, 0xffb2e038e8ull, 0x0ull);
    {   /* 008d5028 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d502du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008d502du);
    TAIL_FN(008d502d); return;
}
void fn_008d502d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d502du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008d502d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008d5030u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008d5030 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5032u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d5032 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d5034u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008d5034 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008d5037u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5042; }  /* 008d5037 JE 0x8d5042 */
    s3_instruction(c, 0x008d5039u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5039 MOV ECX,EAX */
    s3_instruction(c, 0x008d503bu, 5u, 0x194e8ull, 0x0ull);
    {   /* 008d503b CALL 0x8d51d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5040u);
        recomp_call(c, 0x8d51d4u);
    }
    s3_verify_return(c, 0x008d5040u);
    s3_instruction(c, 0x008d5040u, 2u, 0x2ebull, 0x0ull);
    goto L_008d5044;  /* 008d5040 JMP 0x8d5044 */
L_008d5042: ;
    s3_instruction(c, 0x008d5042u, 2u, 0xc033ull, 0x0ull);
    {   /* 008d5042 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d5044: ;
    s3_instruction(c, 0x008d5044u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d5044 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5048u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008d5048 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008d504bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008d504b NEG EAX */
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
    s3_instruction(c, 0x008d504du, 2u, 0xc01bull, 0x0ull);
    {   /* 008d504d SBB EAX,EAX */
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
    s3_instruction(c, 0x008d504fu, 2u, 0xc123ull, 0x0ull);
    {   /* 008d504f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5051u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5051 MOV ECX,EAX */
    s3_instruction(c, 0x008d5053u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008d5053 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x008d5056u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008d5056 NEG ECX */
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
    s3_instruction(c, 0x008d5058u, 2u, 0xc91bull, 0x0ull);
    {   /* 008d5058 SBB ECX,ECX */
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
    s3_instruction(c, 0x008d505au, 2u, 0xc823ull, 0x0ull);
    {   /* 008d505a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d505cu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 008d505c MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x008d505fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d505f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d5062u, 5u, 0xbb1ee8ull, 0x0ull);
    {   /* 008d5062 CALL 0x8e0b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5067u);
        recomp_call(c, 0x8e0b85u);
    }
    s3_verify_return(c, 0x008d5067u);
    s3_instruction(c, 0x008d5067u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d5067 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d506au, 2u, 0x16aull, 0x0ull);
    {   /* 008d506a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d506cu, 1u, 0x5full, 0x0ull);
    {   /* 008d506c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d506du, 1u, 0x53ull, 0x0ull);
    {   /* 008d506d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d506eu, 3u, 0x7c5889ull, 0x0ull);
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[3]));  /* 008d506e MOV dword ptr [EAX + 0x7c],EBX */
    s3_instruction(c, 0x008d5071u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d5071 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d5074u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5074 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5075u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5076u, 6u, 0x88b889ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[7]));  /* 008d5076 MOV dword ptr [EAX + 0x88],EDI */
    s3_instruction(c, 0x008d507cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d507c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d507fu, 1u, 0x53ull, 0x0ull);
    {   /* 008d507f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5080u, 1u, 0x51ull, 0x0ull);
    {   /* 008d5080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5081u, 6u, 0x849889ull, 0x0ull);
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[3]));  /* 008d5081 MOV dword ptr [EAX + 0x84],EBX */
    s3_instruction(c, 0x008d5087u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008d5087 MOV EAX,ESP */
    s3_instruction(c, 0x008d5089u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008d5089 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008d508cu, 5u, 0x31168ull, 0x0ull);
    {   /* 008d508c PUSH 0x311 */
        uint32_t v_ = 0x311u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5091u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5092u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008d5092 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008d5095u, 5u, 0xffec976be8ull, 0x0ull);
    {   /* 008d5095 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d509au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d509au);
    s3_instruction(c, 0x008d509au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d509a MOV ECX,EAX */
    s3_instruction(c, 0x008d509cu, 5u, 0xffb313b4e8ull, 0x0ull);
    {   /* 008d509c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d50a1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d50a1u);
    s3_instruction(c, 0x008d50a1u, 5u, 0x3e968ull, 0x0ull);
    {   /* 008d50a1 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d50a6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d50a6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d50a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d50a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d50adu, 5u, 0xbaa7e8ull, 0x0ull);
    {   /* 008d50ad CALL 0x8e0b59 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d50b2u);
        recomp_call(c, 0x8e0b59u);
    }
    s3_verify_return(c, 0x008d50b2u);
    s3_instruction(c, 0x008d50b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d50b2 MOV ECX,EAX */
    s3_instruction(c, 0x008d50b4u, 5u, 0xbde21e8ull, 0x0ull);
    {   /* 008d50b4 CALL 0x992eda */
        c->r[4] -= 4; wr32(c->r[4], 0x8d50b9u);
        recomp_call(c, 0x992edau);
    }
    s3_verify_return(c, 0x008d50b9u);
    s3_instruction(c, 0x008d50b9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d50b9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d50bcu, 1u, 0x53ull, 0x0ull);
    {   /* 008d50bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d50bdu, 1u, 0x57ull, 0x0ull);
    {   /* 008d50bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d50beu, 1u, 0x53ull, 0x0ull);
    {   /* 008d50be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d50bfu, 1u, 0x53ull, 0x0ull);
    {   /* 008d50bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d50c0u, 5u, 0xffc189f2e8ull, 0x0ull);
    {   /* 008d50c0 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d50c5u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x008d50c5u);
    s3_instruction(c, 0x008d50c5u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008d50c5 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008d50c8u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008d50c8 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008d50ceu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008d50ce LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d50d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008d50d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d50d2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d50d2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d50d6u, 5u, 0x16abaae8ull, 0x0ull);
    {   /* 008d50d6 CALL 0xa3fc85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d50dbu);
        CALL_FN(00a3fc85);
    }
    s3_verify_return(c, 0x008d50dbu);
    s3_instruction(c, 0x008d50dbu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 008d50db MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x008d50deu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 008d50de MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x008d50e1u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008d50e1 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x008d50e4u, 7u, 0xaf2bd0cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0xaf2bd0u));  /* 008d50e4 MOV dword ptr [EBP + -0x34],0xaf2bd0 */
    TAIL_FN(008d50eb); return;
}
void fn_008d50eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d50ebu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d50eb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d50efu, 2u, 0xf633ull, 0x0ull);
    {   /* 008d50ef XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d50f1: ;
    s3_instruction(c, 0x008d50f1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008d50f1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d50f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d50f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d50f6u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5118; }  /* 008d50f6 JE 0x8d5118 */
    s3_instruction(c, 0x008d50f8u, 3u, 0xfc703bull, 0x0ull);
    {   /* 008d50f8 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d50fbu, 2u, 0x1b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008d5118; }  /* 008d50fb JAE 0x8d5118 */
    s3_instruction(c, 0x008d50fdu, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 008d50fd LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x008d5100u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008d5100 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008d5103u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008d5103 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008d5106u, 5u, 0xffc45ce0e8ull, 0x0ull);
    {   /* 008d5106 CALL 0x51adeb */
        c->r[4] -= 4; wr32(c->r[4], 0x8d510bu);
        recomp_call(c, 0x51adebu);
    }
    s3_verify_return(c, 0x008d510bu);
    s3_instruction(c, 0x008d510bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 008d510b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d510eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d510e MOV ECX,EAX */
    s3_instruction(c, 0x008d5110u, 5u, 0xffb430b4e8ull, 0x0ull);
    {   /* 008d5110 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5115u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008d5115u);
    s3_instruction(c, 0x008d5115u, 1u, 0x46ull, 0x0ull);
    {   /* 008d5115 INC ESI */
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
    s3_instruction(c, 0x008d5116u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008d50f1;  /* 008d5116 JMP 0x8d50f1 */
L_008d5118: ;
    s3_instruction(c, 0x008d5118u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d5118 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d511bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008d511b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008d511eu, 1u, 0x50ull, 0x0ull);
    {   /* 008d511e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d511fu, 5u, 0xbdf5be8ull, 0x0ull);
    {   /* 008d511f CALL 0x99307f */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5124u);
        CALL_FN(0099307f);
    }
    s3_verify_return(c, 0x008d5124u);
    s3_instruction(c, 0x008d5124u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d5124 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d5127u, 5u, 0xffc18a75e8ull, 0x0ull);
    {   /* 008d5127 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d512cu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x008d512cu);
    s3_instruction(c, 0x008d512cu, 3u, 0x6f883ull, 0x0ull);
    {   /* 008d512c CMP EAX,0x6 */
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
    s3_instruction(c, 0x008d512fu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5135; }  /* 008d512f JE 0x8d5135 */
    s3_instruction(c, 0x008d5131u, 2u, 0xff33ull, 0x0ull);
    {   /* 008d5131 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5133u, 2u, 0x63ebull, 0x0ull);
    goto L_008d5198;  /* 008d5133 JMP 0x8d5198 */
L_008d5135: ;
    s3_instruction(c, 0x008d5135u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5135 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5136u, 1u, 0x51ull, 0x0ull);
    {   /* 008d5136 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5137u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d5137 MOV ECX,ESP */
    s3_instruction(c, 0x008d5139u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008d5139 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008d513cu, 2u, 0xff6aull, 0x0ull);
    {   /* 008d513c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d513eu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 008d513e PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5143u, 5u, 0xffb53c6be8ull, 0x0ull);
    {   /* 008d5143 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5148u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x008d5148u);
    s3_instruction(c, 0x008d5148u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 008d5148 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d514bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d514b MOV ECX,ESI */
    s3_instruction(c, 0x008d514du, 5u, 0x5ecae8ull, 0x0ull);
    {   /* 008d514d CALL 0x8db01c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5152u);
        CALL_FN(008db01c);
    }
    s3_verify_return(c, 0x008d5152u);
    s3_instruction(c, 0x008d5152u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008d5152 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d5155u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008d5155 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d5158u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5159u, 5u, 0x1cde8ull, 0x0ull);
    {   /* 008d5159 CALL 0x8d532b */
        c->r[4] -= 4; wr32(c->r[4], 0x8d515eu);
        CALL_FN(008d532b);
    }
    s3_verify_return(c, 0x008d515eu);
    s3_instruction(c, 0x008d515eu, 6u, 0xc6cc681ull, 0x0ull);
    {   /* 008d515e ADD ESI,0xc6c */
        uint32_t a_ = c->r[6], b_ = 0xc6cu;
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
    s3_instruction(c, 0x008d5164u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5164 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5165u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d5165 MOV ECX,ESI */
    s3_instruction(c, 0x008d5167u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008d5167 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d516bu, 5u, 0xffb43059e8ull, 0x0ull);
    {   /* 008d516b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5170u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008d5170u);
    s3_instruction(c, 0x008d5170u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008d5170 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d5173u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d5173 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d5177u, 5u, 0xffb31163e8ull, 0x0ull);
    {   /* 008d5177 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d517cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d517cu);
    s3_instruction(c, 0x008d517cu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 008d517c MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x008d517eu, 2u, 0xf33bull, 0x0ull);
    {   /* 008d517e CMP ESI,EBX */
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
    s3_instruction(c, 0x008d5180u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d518f; }  /* 008d5180 JE 0x8d518f */
    s3_instruction(c, 0x008d5182u, 2u, 0x1e38ull, 0x0ull);
    {   /* 008d5182 CMP byte ptr [ESI],BL */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008d5184u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d518f; }  /* 008d5184 JE 0x8d518f */
    s3_instruction(c, 0x008d5186u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008d5186 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d5189u, 6u, 0xbacb889ull, 0x0ull);
    wr32((c->r[0] + 0xbacu), (uint32_t)(c->r[7]));  /* 008d5189 MOV dword ptr [EAX + 0xbac],EDI */
L_008d518f: ;
    s3_instruction(c, 0x008d518fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008d518f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d5192u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5192 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5193u, 5u, 0x8b5e8ull, 0x0ull);
    {   /* 008d5193 CALL 0x8d5a4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5198u);
        CALL_FN(008d5a4d);
    }
    s3_verify_return(c, 0x008d5198u);
L_008d5198: ;
    s3_instruction(c, 0x008d5198u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008d5198 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008d519bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d519b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d519fu, 7u, 0xaf2bd0cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0xaf2bd0u));  /* 008d519f MOV dword ptr [EBP + -0x34],0xaf2bd0 */
    s3_instruction(c, 0x008d51a6u, 5u, 0xffbf751ee8ull, 0x0ull);
    {   /* 008d51a6 CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d51abu);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x008d51abu);
    TAIL_FN(008d51ab); return;
}
void fn_008d51ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d51abu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d51ab LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d51aeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d51ae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d51b2u, 5u, 0xffb9f595e8ull, 0x0ull);
    {   /* 008d51b2 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d51b7u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x008d51b7u);
    s3_instruction(c, 0x008d51b7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d51b7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d51bbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d51bb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d51beu, 5u, 0xb9dfe8ull, 0x0ull);
    {   /* 008d51be CALL 0x8e0ba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d51c3u);
        recomp_call(c, 0x8e0ba2u);
    }
    s3_verify_return(c, 0x008d51c3u);
    s3_instruction(c, 0x008d51c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008d51c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008d51c6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008d51c6 MOV EAX,EDI */
    s3_instruction(c, 0x008d51c8u, 1u, 0x5full, 0x0ull);
    {   /* 008d51c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d51c9u, 1u, 0x5eull, 0x0ull);
    {   /* 008d51c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d51cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008d51ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008d51d1u, 1u, 0x5bull, 0x0ull);
    {   /* 008d51d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008d51d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d51d2 LEAVE */
    s3_instruction(c, 0x008d51d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008d51d3 RET */
}
void fn_008d532b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d532bu, 1u, 0x55ull, 0x0ull);
    {   /* 008d532b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d532cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008d532c MOV EBP,ESP */
    s3_instruction(c, 0x008d532eu, 1u, 0x51ull, 0x0ull);
    {   /* 008d532e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d532fu, 3u, 0x875ffull, 0x0ull);
    {   /* 008d532f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5332u, 6u, 0xc4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xc4u));  /* 008d5332 MOV ECX,dword ptr [ECX + 0xc4] */
    s3_instruction(c, 0x008d5338u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008d5338 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d533cu, 5u, 0xffbf21c9e8ull, 0x0ull);
    {   /* 008d533c CALL 0x4c750a */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5341u);
        CALL_FN(004c750a);
    }
    s3_verify_return(c, 0x008d5341u);
    s3_instruction(c, 0x008d5341u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008d5341 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5344u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d5344 LEAVE */
    s3_instruction(c, 0x008d5345u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008d5345 RET 0x4 */
}
void fn_008d5a4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d5a4du, 1u, 0x56ull, 0x0ull);
    {   /* 008d5a4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5a4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008d5a4e MOV ESI,ECX */
    s3_instruction(c, 0x008d5a50u, 6u, 0xd00868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd00u));  /* 008d5a50 MOV EAX,dword ptr [ESI + 0xd00] */
    s3_instruction(c, 0x008d5a56u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008d5a56 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008d5a59u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5a69; }  /* 008d5a59 JE 0x8d5a69 */
    s3_instruction(c, 0x008d5a5bu, 7u, 0xb18be83ull, 0x0ull);
    {   /* 008d5a5b CMP dword ptr [ESI + 0xb18],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb18u);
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
    s3_instruction(c, 0x008d5a62u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5aab; }  /* 008d5a62 JE 0x8d5aab */
    s3_instruction(c, 0x008d5a64u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008d5a64 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008d5a67u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5a72; }  /* 008d5a67 JNE 0x8d5a72 */
L_008d5a69: ;
    s3_instruction(c, 0x008d5a69u, 2u, 0x26aull, 0x0ull);
    {   /* 008d5a69 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5a6bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d5a6b MOV ECX,ESI */
    s3_instruction(c, 0x008d5a6du, 5u, 0xffffeffbe8ull, 0x0ull);
    {   /* 008d5a6d CALL 0x8d4a6d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5a72u);
        recomp_call(c, 0x8d4a6du);
    }
    s3_verify_return(c, 0x008d5a72u);
L_008d5a72: ;
    s3_instruction(c, 0x008d5a72u, 6u, 0xb18b6ffull, 0x0ull);
    {   /* 008d5a72 PUSH dword ptr [ESI + 0xb18] */
        uint32_t v_ = rd32((c->r[6] + 0xb18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5a78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d5a78 MOV ECX,ESI */
    s3_instruction(c, 0x008d5a7au, 5u, 0x10b166e8ull, 0x0ull);
    {   /* 008d5a7a CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5a7fu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x008d5a7fu);
    s3_instruction(c, 0x008d5a7fu, 6u, 0xb18868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb18u));  /* 008d5a7f MOV EAX,dword ptr [ESI + 0xb18] */
    s3_instruction(c, 0x008d5a85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5a85 MOV ECX,EAX */
    s3_instruction(c, 0x008d5a87u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008d5a87 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008d5a8au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008d5a8a NEG ECX */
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
    s3_instruction(c, 0x008d5a8cu, 2u, 0xc91bull, 0x0ull);
    {   /* 008d5a8c SBB ECX,ECX */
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
    s3_instruction(c, 0x008d5a8eu, 2u, 0xc823ull, 0x0ull);
    {   /* 008d5a8e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5a90u, 1u, 0x51ull, 0x0ull);
    {   /* 008d5a90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5a91u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 008d5a91 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x008d5a97u, 5u, 0x10d7c8e8ull, 0x0ull);
    {   /* 008d5a97 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5a9cu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x008d5a9cu);
    s3_instruction(c, 0x008d5a9cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 008d5a9c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5aa0u, 6u, 0xb188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb18u));  /* 008d5aa0 MOV ECX,dword ptr [ESI + 0xb18] */
    s3_instruction(c, 0x008d5aa6u, 5u, 0xffbf6a67e8ull, 0x0ull);
    {   /* 008d5aa6 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5aabu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x008d5aabu);
L_008d5aab: ;
    s3_instruction(c, 0x008d5aabu, 1u, 0x5eull, 0x0ull);
    {   /* 008d5aab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d5aacu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008d5aac RET 0x4 */
}
void fn_008d5acd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d5acdu, 1u, 0x55ull, 0x0ull);
    {   /* 008d5acd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5aceu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008d5ace MOV EBP,ESP */
    s3_instruction(c, 0x008d5ad0u, 4u, 0x87d83ull, 0x0ull);
    {   /* 008d5ad0 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x008d5ad4u, 1u, 0x56ull, 0x0ull);
    {   /* 008d5ad4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5ad5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008d5ad5 MOV ESI,ECX */
    s3_instruction(c, 0x008d5ad7u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5b14; }  /* 008d5ad7 JE 0x8d5b14 */
    s3_instruction(c, 0x008d5ad9u, 4u, 0x107d83ull, 0x0ull);
    {   /* 008d5ad9 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x008d5addu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5af0; }  /* 008d5add JE 0x8d5af0 */
    s3_instruction(c, 0x008d5adfu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 008d5adf CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8d5ae5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d5ae5u);
    s3_instruction(c, 0x008d5ae5u, 3u, 0x104503ull, 0x0ull);
    {   /* 008d5ae5 ADD EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    s3_instruction(c, 0x008d5ae8u, 6u, 0xcb48689ull, 0x0ull);
    wr32((c->r[6] + 0xcb4u), (uint32_t)(c->r[0]));  /* 008d5ae8 MOV dword ptr [ESI + 0xcb4],EAX */
    s3_instruction(c, 0x008d5aeeu, 2u, 0x7ebull, 0x0ull);
    goto L_008d5af7;  /* 008d5aee JMP 0x8d5af7 */
L_008d5af0: ;
    s3_instruction(c, 0x008d5af0u, 7u, 0xcb4a683ull, 0x0ull);
    {   /* 008d5af0 AND dword ptr [ESI + 0xcb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcb4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d5af7: ;
    s3_instruction(c, 0x008d5af7u, 5u, 0xc00616fc68ull, 0x0ull);
    {   /* 008d5af7 PUSH 0xc00616fc */
        uint32_t v_ = 0xc00616fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5afcu, 5u, 0xa068ull, 0x0ull);
    {   /* 008d5afc PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5b01u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008d5b01 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5b04u, 6u, 0xc9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc9cu);  /* 008d5b04 LEA ECX,dword ptr [ESI + 0xc9c] */
    s3_instruction(c, 0x008d5b0au, 3u, 0x875ffull, 0x0ull);
    {   /* 008d5b0a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5b0du, 5u, 0xffcb6a29e8ull, 0x0ull);
    {   /* 008d5b0d CALL 0x58c53b */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5b12u);
        recomp_call(c, 0x58c53bu);
    }
    s3_verify_return(c, 0x008d5b12u);
    s3_instruction(c, 0x008d5b12u, 2u, 0x12ebull, 0x0ull);
    goto L_008d5b26;  /* 008d5b12 JMP 0x8d5b26 */
L_008d5b14: ;
    s3_instruction(c, 0x008d5b14u, 6u, 0xc9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc9cu);  /* 008d5b14 LEA ECX,dword ptr [ESI + 0xc9c] */
    s3_instruction(c, 0x008d5b1au, 5u, 0xffcb7192e8ull, 0x0ull);
    {   /* 008d5b1a CALL 0x58ccb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5b1fu);
        recomp_call(c, 0x58ccb1u);
    }
    s3_verify_return(c, 0x008d5b1fu);
    s3_instruction(c, 0x008d5b1fu, 7u, 0xcb4a683ull, 0x0ull);
    {   /* 008d5b1f AND dword ptr [ESI + 0xcb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcb4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d5b26: ;
    s3_instruction(c, 0x008d5b26u, 1u, 0x5eull, 0x0ull);
    {   /* 008d5b26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d5b27u, 1u, 0x5dull, 0x0ull);
    {   /* 008d5b27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008d5b28u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008d5b28 RET 0xc */
}
void fn_008d8298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d8298u, 3u, 0x3d71ffull, 0x0ull);
    {   /* 008d8298 PUSH dword ptr [ECX + 0x3d] */
        uint32_t v_ = rd32((c->r[1] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d829bu, 3u, 0x39c183ull, 0x0ull);
    {   /* 008d829b ADD ECX,0x39 */
        uint32_t a_ = c->r[1], b_ = 0x39u;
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
    s3_instruction(c, 0x008d829eu, 1u, 0x51ull, 0x0ull);
    {   /* 008d829e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d829fu, 5u, 0xffb9c439e8ull, 0x0ull);
    {   /* 008d829f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8d82a4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008d82a4u);
    s3_instruction(c, 0x008d82a4u, 1u, 0x59ull, 0x0ull);
    {   /* 008d82a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d82a5u, 1u, 0x59ull, 0x0ull);
    {   /* 008d82a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d82a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008d82a6 RET */
}
void fn_008d82a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d82a7u, 1u, 0x56ull, 0x0ull);
    {   /* 008d82a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d82a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008d82a8 MOV ESI,ECX */
    s3_instruction(c, 0x008d82aau, 5u, 0x55b1e8ull, 0x0ull);
    {   /* 008d82aa CALL 0x8dd860 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d82afu);
        CALL_FN(008dd860);
    }
    s3_verify_return(c, 0x008d82afu);
    s3_instruction(c, 0x008d82afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d82af MOV ECX,ESI */
    s3_instruction(c, 0x008d82b1u, 5u, 0x587ae8ull, 0x0ull);
    {   /* 008d82b1 CALL 0x8ddb30 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d82b6u);
        CALL_FN(008ddb30);
    }
    s3_verify_return(c, 0x008d82b6u);
    s3_instruction(c, 0x008d82b6u, 1u, 0x5eull, 0x0ull);
    {   /* 008d82b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d82b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008d82b7 RET */
}
void fn_008db01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008db01cu, 5u, 0xad29dcb8ull, 0x0ull);
    c->r[0] = 0xad29dcu;  /* 008db01c MOV EAX,0xad29dc */
    s3_instruction(c, 0x008db021u, 5u, 0x185b72e8ull, 0x0ull);
    {   /* 008db021 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8db026u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008db026u);
    s3_instruction(c, 0x008db026u, 1u, 0x56ull, 0x0ull);
    {   /* 008db026 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db027u, 1u, 0x57ull, 0x0ull);
    {   /* 008db027 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db028u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008db028 MOV EDI,ECX */
    s3_instruction(c, 0x008db02au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008db02a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008db02eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008db02e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008db031u, 6u, 0xc54b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xc54u);  /* 008db031 LEA ESI,dword ptr [EDI + 0xc54] */
    s3_instruction(c, 0x008db037u, 1u, 0x50ull, 0x0ull);
    {   /* 008db037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db038u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008db038 MOV ECX,ESI */
    s3_instruction(c, 0x008db03au, 5u, 0xffb3d18ae8ull, 0x0ull);
    {   /* 008db03a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8db03fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008db03fu);
    s3_instruction(c, 0x008db03fu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 008db03f MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x008db041u, 2u, 0xf685ull, 0x0ull);
    {   /* 008db041 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008db043u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008db054; }  /* 008db043 JE 0x8db054 */
    s3_instruction(c, 0x008db045u, 3u, 0x3e80ull, 0x0ull);
    {   /* 008db045 CMP byte ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008db048u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008db054; }  /* 008db048 JE 0x8db054 */
    s3_instruction(c, 0x008db04au, 10u, 0x600000bac87c7ull, 0x0ull);
    wr32((c->r[7] + 0xbacu), (uint32_t)(0x6u));  /* 008db04a MOV dword ptr [EDI + 0xbac],0x6 */
L_008db054: ;
    s3_instruction(c, 0x008db054u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008db054 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008db058u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008db058 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008db05bu, 5u, 0xffb2b27fe8ull, 0x0ull);
    {   /* 008db05b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8db060u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008db060u);
    s3_instruction(c, 0x008db060u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008db060 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008db063u, 1u, 0x5full, 0x0ull);
    {   /* 008db063 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008db064u, 1u, 0x5eull, 0x0ull);
    {   /* 008db064 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008db065u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008db065 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008db06cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008db06c LEAVE */
    s3_instruction(c, 0x008db06du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008db06d RET 0x8 */
}
void fn_008dd860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008dd860u, 1u, 0x55ull, 0x0ull);
    {   /* 008dd860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008dd861 MOV EBP,ESP */
    s3_instruction(c, 0x008dd863u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 008dd863 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x008dd866u, 1u, 0x53ull, 0x0ull);
    {   /* 008dd866 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd867u, 1u, 0x56ull, 0x0ull);
    {   /* 008dd867 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd868u, 1u, 0x57ull, 0x0ull);
    {   /* 008dd868 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd869u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 008dd869 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008dd86fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008dd86f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008dd872u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008dd872 MOV ESI,ECX */
    s3_instruction(c, 0x008dd874u, 1u, 0x50ull, 0x0ull);
    {   /* 008dd874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd875u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008dd875 MOV ECX,EDI */
    s3_instruction(c, 0x008dd877u, 5u, 0xffb4848fe8ull, 0x0ull);
    {   /* 008dd877 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8dd87cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008dd87cu);
    s3_instruction(c, 0x008dd87cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008dd87c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd87eu, 2u, 0xc933ull, 0x0ull);
    {   /* 008dd87e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd880u, 3u, 0x44839ull, 0x0ull);
    {   /* 008dd880 CMP dword ptr [EAX + 0x4],ECX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x008dd883u, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008dd883 SETE BL */
    s3_instruction(c, 0x008dd886u, 3u, 0xd44d39ull, 0x0ull);
    {   /* 008dd886 CMP dword ptr [EBP + -0x2c],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x008dd889u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dd894; }  /* 008dd889 JE 0x8dd894 */
    s3_instruction(c, 0x008dd88bu, 1u, 0x51ull, 0x0ull);
    {   /* 008dd88b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd88cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008dd88c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008dd88fu, 5u, 0xffb4b3b0e8ull, 0x0ull);
    {   /* 008dd88f CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dd894u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008dd894u);
L_008dd894: ;
    s3_instruction(c, 0x008dd894u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008dd894 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd896u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dd8cc; }  /* 008dd896 JE 0x8dd8cc */
    s3_instruction(c, 0x008dd898u, 6u, 0xd20868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd20u);  /* 008dd898 LEA EAX,dword ptr [ESI + 0xd20] */
    s3_instruction(c, 0x008dd89eu, 2u, 0xd233ull, 0x0ull);
    {   /* 008dd89e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd8a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008dd8a0 MOV ECX,EAX */
L_008dd8a2: ;
    s3_instruction(c, 0x008dd8a2u, 3u, 0x3980ull, 0x0ull);
    {   /* 008dd8a2 CMP byte ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x008dd8a5u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008dd8b8; }  /* 008dd8a5 JNE 0x8dd8b8 */
    s3_instruction(c, 0x008dd8a7u, 1u, 0x42ull, 0x0ull);
    {   /* 008dd8a7 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd8a8u, 3u, 0xcc183ull, 0x0ull);
    {   /* 008dd8a8 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x008dd8abu, 3u, 0x8fa83ull, 0x0ull);
    {   /* 008dd8ab CMP EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd8aeu, 2u, 0xf27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008dd8a2; }  /* 008dd8ae JL 0x8dd8a2 */
    s3_instruction(c, 0x008dd8b0u, 2u, 0x16aull, 0x0ull);
    {   /* 008dd8b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd8b2u, 1u, 0x58ull, 0x0ull);
    {   /* 008dd8b2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008dd8b3u, 5u, 0x273e9ull, 0x0ull);
    goto L_008ddb2b;  /* 008dd8b3 JMP 0x8ddb2b */
L_008dd8b8: ;
    s3_instruction(c, 0x008dd8b8u, 2u, 0x606aull, 0x0ull);
    {   /* 008dd8b8 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd8bau, 2u, 0x6aull, 0x0ull);
    {   /* 008dd8ba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd8bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008dd8bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd8bdu, 5u, 0x18377ee8ull, 0x0ull);
    {   /* 008dd8bd CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dd8c2u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x008dd8c2u);
    s3_instruction(c, 0x008dd8c2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008dd8c2 ADD ESP,0xc */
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
    s3_instruction(c, 0x008dd8c5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008dd8c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd8c7u, 5u, 0x25fe9ull, 0x0ull);
    goto L_008ddb2b;  /* 008dd8c7 JMP 0x8ddb2b */
L_008dd8cc: ;
    s3_instruction(c, 0x008dd8ccu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008dd8cc LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008dd8cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008dd8cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd8d0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008dd8d0 MOV ECX,EDI */
    s3_instruction(c, 0x008dd8d2u, 5u, 0xffb48434e8ull, 0x0ull);
    {   /* 008dd8d2 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8dd8d7u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008dd8d7u);
    s3_instruction(c, 0x008dd8d7u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008dd8d7 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008dd8dau, 2u, 0xff33ull, 0x0ull);
    {   /* 008dd8da XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd8dcu, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 008dd8dc CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x008dd8dfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008dd8df MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008dd8e2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dd8f0; }  /* 008dd8e2 JE 0x8dd8f0 */
    s3_instruction(c, 0x008dd8e4u, 1u, 0x57ull, 0x0ull);
    {   /* 008dd8e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd8e5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008dd8e5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008dd8e8u, 5u, 0xffb4b357e8ull, 0x0ull);
    {   /* 008dd8e8 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dd8edu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008dd8edu);
    s3_instruction(c, 0x008dd8edu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 008dd8ed MOV dword ptr [EBP + -0x24],EDI */
L_008dd8f0: ;
    s3_instruction(c, 0x008dd8f0u, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 008dd8f0 MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x008dd8f5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008dd8f5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008dd8f8u, 5u, 0xbed658a1ull, 0x0ull);
    c->r[0] = rd32(0xbed658u);  /* 008dd8f8 MOV EAX,dword ptr [0xbed658] */
    s3_instruction(c, 0x008dd8fdu, 6u, 0xd209e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xd20u);  /* 008dd8fd LEA EBX,dword ptr [ESI + 0xd20] */
    s3_instruction(c, 0x008dd903u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008dd903 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008dd906u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008dd906 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008dd90du, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 008dd90d MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x008dd910u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008dd910 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008dd913u, 7u, 0x8e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x8u));  /* 008dd913 MOV dword ptr [EBP + -0x18],0x8 */
L_008dd91a: ;
    s3_instruction(c, 0x008dd91au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008dd91a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008dd91cu, 3u, 0x36f883ull, 0x0ull);
    {   /* 008dd91c CMP EAX,0x36 */
        uint32_t a_ = c->r[0], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd91fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008dd924; }  /* 008dd91f JNE 0x8dd924 */
    s3_instruction(c, 0x008dd921u, 2u, 0x2a6aull, 0x0ull);
    {   /* 008dd921 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dd923u, 1u, 0x58ull, 0x0ull);
    {   /* 008dd923 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008dd924: ;
    s3_instruction(c, 0x008dd924u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008dd924 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008dd927u, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 008dd927 LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x008dd92au, 4u, 0x408748dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] + 0x4u);  /* 008dd92a LEA ESI,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x008dd92eu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 008dd92e MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x008dd930u, 2u, 0x13cull, 0x0ull);
    {   /* 008dd930 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd932u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 008dd932 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x008dd935u, 6u, 0x1a1840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ddadc; }  /* 008dd935 JE 0x8ddadc */
    s3_instruction(c, 0x008dd93bu, 6u, 0x18b860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008ddacc; }  /* 008dd93b JBE 0x8ddacc */
    s3_instruction(c, 0x008dd941u, 2u, 0x33cull, 0x0ull);
    {   /* 008dd941 CMP AL,0x3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd943u, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008dd95e; }  /* 008dd943 JBE 0x8dd95e */
    s3_instruction(c, 0x008dd945u, 2u, 0x63cull, 0x0ull);
    {   /* 008dd945 CMP AL,0x6 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd947u, 6u, 0x1aa860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008ddaf7; }  /* 008dd947 JBE 0x8ddaf7 */
    s3_instruction(c, 0x008dd94du, 2u, 0x73cull, 0x0ull);
    {   /* 008dd94d CMP AL,0x7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd94fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dd95e; }  /* 008dd94f JE 0x8dd95e */
    s3_instruction(c, 0x008dd951u, 2u, 0x83cull, 0x0ull);
    {   /* 008dd951 CMP AL,0x8 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd953u, 6u, 0x173850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddacc; }  /* 008dd953 JNE 0x8ddacc */
    s3_instruction(c, 0x008dd959u, 5u, 0x199e9ull, 0x0ull);
    goto L_008ddaf7;  /* 008dd959 JMP 0x8ddaf7 */
L_008dd95e: ;
    s3_instruction(c, 0x008dd95eu, 3u, 0x14e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1u));  /* 008dd95e MOV ECX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x008dd961u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008dd961 MOV EAX,ECX */
    s3_instruction(c, 0x008dd963u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008dd963 CDQ */
    s3_instruction(c, 0x008dd964u, 5u, 0xf4240bfull, 0x0ull);
    c->r[7] = 0xf4240u;  /* 008dd964 MOV EDI,0xf4240 */
    s3_instruction(c, 0x008dd969u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x8dd969u);  /* 008dd969 IDIV EDI */
    s3_instruction(c, 0x008dd96bu, 3u, 0x2f883ull, 0x0ull);
    {   /* 008dd96b CMP EAX,0x2 */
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
    s3_instruction(c, 0x008dd96eu, 6u, 0x89850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008dd9fd; }  /* 008dd96e JNE 0x8dd9fd */
    s3_instruction(c, 0x008dd974u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008dd974 MOV EAX,ECX */
    s3_instruction(c, 0x008dd976u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008dd976 CDQ */
    s3_instruction(c, 0x008dd977u, 5u, 0x2710bfull, 0x0ull);
    c->r[7] = 0x2710u;  /* 008dd977 MOV EDI,0x2710 */
    s3_instruction(c, 0x008dd97cu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x8dd97cu);  /* 008dd97c IDIV EDI */
    s3_instruction(c, 0x008dd97eu, 5u, 0xc83dull, 0x0ull);
    {   /* 008dd97e CMP EAX,0xc8 */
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
    s3_instruction(c, 0x008dd983u, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd983 JE 0x8dda2d */
    s3_instruction(c, 0x008dd989u, 5u, 0xc93dull, 0x0ull);
    {   /* 008dd989 CMP EAX,0xc9 */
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
    s3_instruction(c, 0x008dd98eu, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd98e JE 0x8dda2d */
    s3_instruction(c, 0x008dd994u, 5u, 0xca3dull, 0x0ull);
    {   /* 008dd994 CMP EAX,0xca */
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
    s3_instruction(c, 0x008dd999u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd999 JE 0x8dda2d */
    s3_instruction(c, 0x008dd99fu, 5u, 0xcd3dull, 0x0ull);
    {   /* 008dd99f CMP EAX,0xcd */
        uint32_t a_ = c->r[0], b_ = 0xcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9a4u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9a4 JE 0x8dda2d */
    s3_instruction(c, 0x008dd9aau, 5u, 0xdd3dull, 0x0ull);
    {   /* 008dd9aa CMP EAX,0xdd */
        uint32_t a_ = c->r[0], b_ = 0xddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9afu, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9af JE 0x8dda2d */
    s3_instruction(c, 0x008dd9b1u, 5u, 0xec3dull, 0x0ull);
    {   /* 008dd9b1 CMP EAX,0xec */
        uint32_t a_ = c->r[0], b_ = 0xecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9b6u, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9b6 JE 0x8dda2d */
    s3_instruction(c, 0x008dd9b8u, 5u, 0xee3dull, 0x0ull);
    {   /* 008dd9b8 CMP EAX,0xee */
        uint32_t a_ = c->r[0], b_ = 0xeeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9bdu, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9bd JE 0x8dda2d */
    s3_instruction(c, 0x008dd9bfu, 5u, 0xf53dull, 0x0ull);
    {   /* 008dd9bf CMP EAX,0xf5 */
        uint32_t a_ = c->r[0], b_ = 0xf5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9c4u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9c4 JE 0x8dda2d */
    s3_instruction(c, 0x008dd9c6u, 5u, 0xd43dull, 0x0ull);
    {   /* 008dd9c6 CMP EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9cbu, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9cb JE 0x8dda2d */
    s3_instruction(c, 0x008dd9cdu, 5u, 0xe23dull, 0x0ull);
    {   /* 008dd9cd CMP EAX,0xe2 */
        uint32_t a_ = c->r[0], b_ = 0xe2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9d2u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9d2 JE 0x8dda2d */
    s3_instruction(c, 0x008dd9d4u, 5u, 0xe33dull, 0x0ull);
    {   /* 008dd9d4 CMP EAX,0xe3 */
        uint32_t a_ = c->r[0], b_ = 0xe3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9d9u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9d9 JE 0x8dda2d */
    s3_instruction(c, 0x008dd9dbu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008dd9db MOV EAX,ECX */
    s3_instruction(c, 0x008dd9ddu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008dd9dd CDQ */
    s3_instruction(c, 0x008dd9deu, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 008dd9de MOV EDI,0x3e8 */
    s3_instruction(c, 0x008dd9e3u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x8dd9e3u);  /* 008dd9e3 IDIV EDI */
    s3_instruction(c, 0x008dd9e5u, 5u, 0x83d3dull, 0x0ull);
    {   /* 008dd9e5 CMP EAX,0x83d */
        uint32_t a_ = c->r[0], b_ = 0x83du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9eau, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9ea JE 0x8dda2d */
    s3_instruction(c, 0x008dd9ecu, 6u, 0x200b63f981ull, 0x0ull);
    {   /* 008dd9ec CMP ECX,0x200b63 */
        uint32_t a_ = c->r[1], b_ = 0x200b63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9f2u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dd9f2 JE 0x8dda2d */
L_008dd9f4: ;
    s3_instruction(c, 0x008dd9f4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008dd9f4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dd9f8u, 5u, 0xc3e9ull, 0x0ull);
    goto L_008ddac0;  /* 008dd9f8 JMP 0x8ddac0 */
L_008dd9fd: ;
    s3_instruction(c, 0x008dd9fdu, 3u, 0x5f883ull, 0x0ull);
    {   /* 008dd9fd CMP EAX,0x5 */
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
    s3_instruction(c, 0x008dda00u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008dda2d; }  /* 008dda00 JNE 0x8dda2d */
    s3_instruction(c, 0x008dda02u, 1u, 0x51ull, 0x0ull);
    {   /* 008dda02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dda03u, 5u, 0xffba8a53e8ull, 0x0ull);
    {   /* 008dda03 CALL 0x48645b */
        c->r[4] -= 4; wr32(c->r[4], 0x8dda08u);
        recomp_call(c, 0x48645bu);
    }
    s3_verify_return(c, 0x008dda08u);
    s3_instruction(c, 0x008dda08u, 3u, 0x8f883ull, 0x0ull);
    {   /* 008dda08 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda0bu, 1u, 0x59ull, 0x0ull);
    {   /* 008dda0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008dda0cu, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008dda18; }  /* 008dda0c JL 0x8dda18 */
    s3_instruction(c, 0x008dda0eu, 3u, 0xbf883ull, 0x0ull);
    {   /* 008dda0e CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda11u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008dda1a; }  /* 008dda11 JLE 0x8dda1a */
    s3_instruction(c, 0x008dda13u, 3u, 0x26f883ull, 0x0ull);
    {   /* 008dda13 CMP EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda16u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda1a; }  /* 008dda16 JE 0x8dda1a */
L_008dda18: ;
    s3_instruction(c, 0x008dda18u, 2u, 0xc033ull, 0x0ull);
    {   /* 008dda18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008dda1a: ;
    s3_instruction(c, 0x008dda1au, 3u, 0x9f883ull, 0x0ull);
    {   /* 008dda1a CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda1du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda2d; }  /* 008dda1d JE 0x8dda2d */
    s3_instruction(c, 0x008dda1fu, 3u, 0x176ffull, 0x0ull);
    {   /* 008dda1f PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dda22u, 5u, 0xffba8e1ee8ull, 0x0ull);
    {   /* 008dda22 CALL 0x486845 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dda27u);
        CALL_FN(00486845);
    }
    s3_verify_return(c, 0x008dda27u);
    s3_instruction(c, 0x008dda27u, 3u, 0x6f883ull, 0x0ull);
    {   /* 008dda27 CMP EAX,0x6 */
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
    s3_instruction(c, 0x008dda2au, 1u, 0x59ull, 0x0ull);
    {   /* 008dda2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008dda2bu, 2u, 0xc775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008dd9f4; }  /* 008dda2b JNE 0x8dd9f4 */
L_008dda2d: ;
    s3_instruction(c, 0x008dda2du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008dda2d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008dda30u, 6u, 0x44f808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x44fu));  /* 008dda30 MOV EAX,dword ptr [EAX + 0x44f] */
    s3_instruction(c, 0x008dda36u, 2u, 0xc085ull, 0x0ull);
    {   /* 008dda36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda38u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda3d; }  /* 008dda38 JE 0x8dda3d */
    s3_instruction(c, 0x008dda3au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008dda3a MOV EAX,dword ptr [EAX + -0x4] */
L_008dda3d: ;
    s3_instruction(c, 0x008dda3du, 2u, 0x16aull, 0x0ull);
    {   /* 008dda3d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dda3fu, 1u, 0x48ull, 0x0ull);
    {   /* 008dda3f DEC EAX */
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
    s3_instruction(c, 0x008dda40u, 1u, 0x5bull, 0x0ull);
    {   /* 008dda40 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008dda41u, 2u, 0xc33bull, 0x0ull);
    {   /* 008dda41 CMP EAX,EBX */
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
    s3_instruction(c, 0x008dda43u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008dda43 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008dda46u, 2u, 0x567cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008dda9e; }  /* 008dda46 JL 0x8dda9e */
L_008dda48: ;
    s3_instruction(c, 0x008dda48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008dda48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008dda4bu, 1u, 0x53ull, 0x0ull);
    {   /* 008dda4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dda4cu, 2u, 0x26aull, 0x0ull);
    {   /* 008dda4c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dda4eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008dda4e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008dda51u, 1u, 0x50ull, 0x0ull);
    {   /* 008dda51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dda52u, 5u, 0xffb4a8a0e8ull, 0x0ull);
    {   /* 008dda52 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dda57u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x008dda57u);
    s3_instruction(c, 0x008dda57u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 008dda57 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x008dda5bu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 008dda5b MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008dda5eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda6e; }  /* 008dda5e JE 0x8dda6e */
    s3_instruction(c, 0x008dda60u, 2u, 0x6aull, 0x0ull);
    {   /* 008dda60 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dda62u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008dda62 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008dda65u, 5u, 0xffb4afe6e8ull, 0x0ull);
    {   /* 008dda65 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dda6au);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x008dda6au);
    s3_instruction(c, 0x008dda6au, 4u, 0xd46583ull, 0x0ull);
    {   /* 008dda6a AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008dda6e: ;
    s3_instruction(c, 0x008dda6eu, 2u, 0xff85ull, 0x0ull);
    {   /* 008dda6e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda70u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dda98; }  /* 008dda70 JE 0x8dda98 */
    s3_instruction(c, 0x008dda72u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 008dda72 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008dda75u, 5u, 0xffb4acc3e8ull, 0x0ull);
    {   /* 008dda75 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8dda7au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008dda7au);
    s3_instruction(c, 0x008dda7au, 3u, 0x1463bull, 0x0ull);
    {   /* 008dda7a CMP EAX,dword ptr [ESI + 0x1] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda7du, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008dda98; }  /* 008dda7d JNE 0x8dda98 */
    s3_instruction(c, 0x008dda7fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008dda7f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008dda81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008dda81 MOV ECX,EDI */
    s3_instruction(c, 0x008dda83u, 3u, 0x450ffull, 0x0ull);
    {   /* 008dda83 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8dda86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008dda86u);
    s3_instruction(c, 0x008dda86u, 2u, 0xc085ull, 0x0ull);
    {   /* 008dda86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda88u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008dda98; }  /* 008dda88 JNE 0x8dda98 */
    s3_instruction(c, 0x008dda8au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008dda8a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008dda8cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008dda8c MOV ECX,EDI */
    s3_instruction(c, 0x008dda8eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 008dda8e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8dda91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008dda91u);
    s3_instruction(c, 0x008dda91u, 3u, 0xf84501ull, 0x0ull);
    {   /* 008dda91 ADD dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x008dda94u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008dda94 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008dda98: ;
    s3_instruction(c, 0x008dda98u, 1u, 0x43ull, 0x0ull);
    {   /* 008dda98 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda99u, 3u, 0xe05d3bull, 0x0ull);
    {   /* 008dda99 CMP EBX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008dda9cu, 2u, 0xaa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008dda48; }  /* 008dda9c JLE 0x8dda48 */
L_008dda9e: ;
    s3_instruction(c, 0x008dda9eu, 3u, 0xf47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff4u));  /* 008dda9e MOV EDI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008ddaa1u, 2u, 0x56aull, 0x0ull);
    {   /* 008ddaa1 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddaa3u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddaa3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddaa4u, 1u, 0x57ull, 0x0ull);
    {   /* 008ddaa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddaa5u, 5u, 0x183de6e8ull, 0x0ull);
    {   /* 008ddaa5 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddaaau);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x008ddaaau);
    s3_instruction(c, 0x008ddaaau, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ddaaa ADD ESP,0xc */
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
    s3_instruction(c, 0x008ddaadu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ddaad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ddaafu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddab9; }  /* 008ddaaf JNE 0x8ddab9 */
    s3_instruction(c, 0x008ddab1u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008ddab1 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008ddab4u, 3u, 0x84739ull, 0x0ull);
    {   /* 008ddab4 CMP dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x008ddab7u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ddabd; }  /* 008ddab7 JE 0x8ddabd */
L_008ddab9: ;
    s3_instruction(c, 0x008ddab9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008ddab9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ddabd: ;
    s3_instruction(c, 0x008ddabdu, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 008ddabd MOV EBX,dword ptr [EBP + -0xc] */
L_008ddac0: ;
    s3_instruction(c, 0x008ddac0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008ddac0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008ddac3u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 008ddac3 MOV EDI,EBX */
    s3_instruction(c, 0x008ddac5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ddac5 MOVSD */
    s3_instruction(c, 0x008ddac6u, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 008ddac6 MOVSB */
    s3_instruction(c, 0x008ddac7u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 008ddac7 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x008ddacau, 2u, 0x42ebull, 0x0ull);
    goto L_008ddb0e;  /* 008ddaca JMP 0x8ddb0e */
L_008ddacc: ;
    s3_instruction(c, 0x008ddaccu, 3u, 0x3b80ull, 0x0ull);
    {   /* 008ddacc CMP byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x008ddacfu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ddad4; }  /* 008ddacf JE 0x8ddad4 */
    s3_instruction(c, 0x008ddad1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008ddad1 MOV dword ptr [EBP + -0x4],EDI */
L_008ddad4: ;
    s3_instruction(c, 0x008ddad4u, 3u, 0x2380ull, 0x0ull);
    {   /* 008ddad4 AND byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ddad7u, 3u, 0x2680ull, 0x0ull);
    {   /* 008ddad7 AND byte ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ddadau, 2u, 0x34ebull, 0x0ull);
    goto L_008ddb10;  /* 008ddada JMP 0x8ddb10 */
L_008ddadc: ;
    s3_instruction(c, 0x008ddadcu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 008ddadc MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x008ddae2u, 1u, 0x57ull, 0x0ull);
    {   /* 008ddae2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddae3u, 3u, 0x176ffull, 0x0ull);
    {   /* 008ddae3 PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddae6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008ddae6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddae9u, 5u, 0xffe83c08e8ull, 0x0ull);
    {   /* 008ddae9 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddaeeu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x008ddaeeu);
    s3_instruction(c, 0x008ddaeeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ddaee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ddaf0u, 2u, 0xda7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008ddacc; }  /* 008ddaf0 JLE 0x8ddacc */
    s3_instruction(c, 0x008ddaf2u, 3u, 0x17e39ull, 0x0ull);
    {   /* 008ddaf2 CMP dword ptr [ESI + 0x1],EDI */
        uint32_t ad_ = (c->r[6] + 0x1u);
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
    s3_instruction(c, 0x008ddaf5u, 2u, 0xd574ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008ddacc; }  /* 008ddaf5 JE 0x8ddacc */
L_008ddaf7: ;
    s3_instruction(c, 0x008ddaf7u, 2u, 0x56aull, 0x0ull);
    {   /* 008ddaf7 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddaf9u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddaf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddafau, 1u, 0x53ull, 0x0ull);
    {   /* 008ddafa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddafbu, 5u, 0x183d90e8ull, 0x0ull);
    {   /* 008ddafb CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddb00u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x008ddb00u);
    s3_instruction(c, 0x008ddb00u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ddb00 ADD ESP,0xc */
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
    s3_instruction(c, 0x008ddb03u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ddb03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ddb05u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ddb0a; }  /* 008ddb05 JE 0x8ddb0a */
    s3_instruction(c, 0x008ddb07u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008ddb07 MOV dword ptr [EBP + -0x4],EDI */
L_008ddb0a: ;
    s3_instruction(c, 0x008ddb0au, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 008ddb0a MOV EDI,EBX */
    s3_instruction(c, 0x008ddb0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ddb0c MOVSD */
    s3_instruction(c, 0x008ddb0du, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 008ddb0d MOVSB */
L_008ddb0e: ;
    s3_instruction(c, 0x008ddb0eu, 2u, 0xff33ull, 0x0ull);
    {   /* 008ddb0e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ddb10: ;
    s3_instruction(c, 0x008ddb10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008ddb10 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ddb13u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008ddb13 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008ddb16u, 3u, 0xcc383ull, 0x0ull);
    {   /* 008ddb16 ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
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
    s3_instruction(c, 0x008ddb19u, 3u, 0xe84dffull, 0x0ull);
    {   /* 008ddb19 DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x008ddb1cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008ddb1c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008ddb1fu, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 008ddb1f MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x008ddb22u, 6u, 0xfffffdf2850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008dd91a; }  /* 008ddb22 JNE 0x8dd91a */
    s3_instruction(c, 0x008ddb28u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 008ddb28 MOV EAX,dword ptr [EBP + -0x4] */
L_008ddb2b: ;
    s3_instruction(c, 0x008ddb2bu, 1u, 0x5full, 0x0ull);
    {   /* 008ddb2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008ddb2cu, 1u, 0x5eull, 0x0ull);
    {   /* 008ddb2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ddb2du, 1u, 0x5bull, 0x0ull);
    {   /* 008ddb2d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008ddb2eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008ddb2e LEAVE */
    s3_instruction(c, 0x008ddb2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ddb2f RET */
}
void fn_008ddb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ddb30u, 5u, 0xad30b6b8ull, 0x0ull);
    c->r[0] = 0xad30b6u;  /* 008ddb30 MOV EAX,0xad30b6 */
    s3_instruction(c, 0x008ddb35u, 5u, 0x18305ee8ull, 0x0ull);
    {   /* 008ddb35 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddb3au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008ddb3au);
    s3_instruction(c, 0x008ddb3au, 6u, 0x1b8ec81ull, 0x0ull);
    {   /* 008ddb3a SUB ESP,0x1b8 */
        uint32_t a_ = c->r[4], b_ = 0x1b8u;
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
    s3_instruction(c, 0x008ddb40u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddb40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb41u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddb41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb42u, 1u, 0x57ull, 0x0ull);
    {   /* 008ddb42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb43u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008ddb43 MOV ESI,ECX */
    s3_instruction(c, 0x008ddb45u, 2u, 0x36aull, 0x0ull);
    {   /* 008ddb45 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb47u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008ddb47 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ddb49u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddb49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb4au, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 008ddb4a LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x008ddb50u, 3u, 0xc47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[6]));  /* 008ddb50 MOV dword ptr [EBP + -0x3c],ESI */
    s3_instruction(c, 0x008ddb53u, 5u, 0xffb25453e8ull, 0x0ull);
    {   /* 008ddb53 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddb58u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008ddb58u);
    s3_instruction(c, 0x008ddb58u, 6u, 0xcc49e39ull, 0x0ull);
    {   /* 008ddb58 CMP dword ptr [ESI + 0xcc4],EBX */
        uint32_t ad_ = (c->r[6] + 0xcc4u);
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
    s3_instruction(c, 0x008ddb5eu, 6u, 0xcc4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcc4u);  /* 008ddb5e LEA EDI,dword ptr [ESI + 0xcc4] */
    s3_instruction(c, 0x008ddb64u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008ddb64 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008ddb67u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddb73; }  /* 008ddb67 JNE 0x8ddb73 */
    s3_instruction(c, 0x008ddb69u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ddb69 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb6eu, 5u, 0x182271e8ull, 0x0ull);
    {   /* 008ddb6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddb73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddb73u);
L_008ddb73: ;
    s3_instruction(c, 0x008ddb73u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 008ddb73 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x008ddb75u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 008ddb75 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x008ddb7bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddb7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb7cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008ddb7c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ddb7fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddb7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb80u, 5u, 0xffb481a9e8ull, 0x0ull);
    {   /* 008ddb80 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddb85u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x008ddb85u);
    s3_instruction(c, 0x008ddb85u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 008ddb85 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x008ddb8bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddb8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb8cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008ddb8c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008ddb90u, 5u, 0xffb24d88e8ull, 0x0ull);
    {   /* 008ddb90 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddb95u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddb95u);
    s3_instruction(c, 0x008ddb95u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddb95 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddb97u, 1u, 0x59ull, 0x0ull);
    {   /* 008ddb97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddb98u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddba0; }  /* 008ddb98 JGE 0x8ddba0 */
    s3_instruction(c, 0x008ddb9au, 1u, 0x50ull, 0x0ull);
    {   /* 008ddb9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddb9bu, 5u, 0x182244e8ull, 0x0ull);
    {   /* 008ddb9b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddba0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddba0u);
L_008ddba0: ;
    s3_instruction(c, 0x008ddba0u, 2u, 0x36aull, 0x0ull);
    {   /* 008ddba0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddba2u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddba2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddba3u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 008ddba3 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x008ddba9u, 5u, 0xffb253fde8ull, 0x0ull);
    {   /* 008ddba9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddbaeu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008ddbaeu);
    s3_instruction(c, 0x008ddbaeu, 6u, 0xcc89e39ull, 0x0ull);
    {   /* 008ddbae CMP dword ptr [ESI + 0xcc8],EBX */
        uint32_t ad_ = (c->r[6] + 0xcc8u);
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
    s3_instruction(c, 0x008ddbb4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ddbb4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ddbb8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddbc4; }  /* 008ddbb8 JNE 0x8ddbc4 */
    s3_instruction(c, 0x008ddbbau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ddbba PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddbbfu, 5u, 0x182220e8ull, 0x0ull);
    {   /* 008ddbbf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddbc4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddbc4u);
L_008ddbc4: ;
    s3_instruction(c, 0x008ddbc4u, 6u, 0xcc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcc8u));  /* 008ddbc4 MOV ECX,dword ptr [ESI + 0xcc8] */
    s3_instruction(c, 0x008ddbcau, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 008ddbca LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x008ddbd0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddbd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddbd1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008ddbd1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008ddbd4u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddbd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddbd5u, 5u, 0xffb48154e8ull, 0x0ull);
    {   /* 008ddbd5 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddbdau);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x008ddbdau);
    s3_instruction(c, 0x008ddbdau, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 008ddbda LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x008ddbe0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddbe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddbe1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008ddbe1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008ddbe5u, 5u, 0xffb24d33e8ull, 0x0ull);
    {   /* 008ddbe5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddbeau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddbeau);
    s3_instruction(c, 0x008ddbeau, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddbea CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddbecu, 1u, 0x59ull, 0x0ull);
    {   /* 008ddbec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddbedu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddbf5; }  /* 008ddbed JGE 0x8ddbf5 */
    s3_instruction(c, 0x008ddbefu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddbef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddbf0u, 5u, 0x1821efe8ull, 0x0ull);
    {   /* 008ddbf0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddbf5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddbf5u);
L_008ddbf5: ;
    s3_instruction(c, 0x008ddbf5u, 6u, 0xcc89e39ull, 0x0ull);
    {   /* 008ddbf5 CMP dword ptr [ESI + 0xcc8],EBX */
        uint32_t ad_ = (c->r[6] + 0xcc8u);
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
    s3_instruction(c, 0x008ddbfbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddc07; }  /* 008ddbfb JNE 0x8ddc07 */
    s3_instruction(c, 0x008ddbfdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ddbfd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc02u, 5u, 0x1821dde8ull, 0x0ull);
    {   /* 008ddc02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddc07u);
L_008ddc07: ;
    s3_instruction(c, 0x008ddc07u, 6u, 0xcc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcc8u));  /* 008ddc07 MOV EAX,dword ptr [ESI + 0xcc8] */
    s3_instruction(c, 0x008ddc0du, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddc0d CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddc0fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008ddc0f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008ddc12u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddc1e; }  /* 008ddc12 JNE 0x8ddc1e */
    s3_instruction(c, 0x008ddc14u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ddc14 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc19u, 5u, 0x1821c6e8ull, 0x0ull);
    {   /* 008ddc19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddc1eu);
L_008ddc1e: ;
    s3_instruction(c, 0x008ddc1eu, 3u, 0xc85d39ull, 0x0ull);
    {   /* 008ddc1e CMP dword ptr [EBP + -0x38],EBX */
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
    s3_instruction(c, 0x008ddc21u, 6u, 0xcc8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xcc8u));  /* 008ddc21 MOV EDI,dword ptr [ESI + 0xcc8] */
    s3_instruction(c, 0x008ddc27u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddc33; }  /* 008ddc27 JNE 0x8ddc33 */
    s3_instruction(c, 0x008ddc29u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ddc29 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc2eu, 5u, 0x1821b1e8ull, 0x0ull);
    {   /* 008ddc2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddc33u);
L_008ddc33: ;
    s3_instruction(c, 0x008ddc33u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008ddc33 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ddc36u, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 008ddc36 MOV ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008ddc39u, 5u, 0xffb62fece8ull, 0x0ull);
    {   /* 008ddc39 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc3eu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x008ddc3eu);
    s3_instruction(c, 0x008ddc3eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ddc3e MOV ECX,EDI */
    s3_instruction(c, 0x008ddc40u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008ddc40 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008ddc43u, 5u, 0xffb62fb8e8ull, 0x0ull);
    {   /* 008ddc43 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc48u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x008ddc48u);
    s3_instruction(c, 0x008ddc48u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008ddc48 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008ddc4au, 5u, 0xffffff68ull, 0x0ull);
    {   /* 008ddc4a PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc4fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 008ddc4f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc52u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddc52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc53u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddc53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc54u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddc54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc55u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddc55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc56u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 008ddc56 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ddc5cu);
    s3_instruction(c, 0x008ddc5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddc5c CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddc5eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddc6c; }  /* 008ddc5e JGE 0x8ddc6c */
    s3_instruction(c, 0x008ddc60u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008ddc60 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc65u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddc65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc66u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddc66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc67u, 5u, 0x182186e8ull, 0x0ull);
    {   /* 008ddc67 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc6cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ddc6cu);
L_008ddc6c: ;
    s3_instruction(c, 0x008ddc6cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008ddc6c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008ddc71u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddc71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc72u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 008ddc72 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x008ddc78u, 5u, 0xffb25308e8ull, 0x0ull);
    {   /* 008ddc78 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc7du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ddc7du);
    s3_instruction(c, 0x008ddc7du, 1u, 0x56ull, 0x0ull);
    {   /* 008ddc7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc7eu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 008ddc7e LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x008ddc84u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008ddc84 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008ddc88u, 5u, 0xffb252f8e8ull, 0x0ull);
    {   /* 008ddc88 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddc8du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ddc8du);
    s3_instruction(c, 0x008ddc8du, 1u, 0x53ull, 0x0ull);
    {   /* 008ddc8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc8eu, 1u, 0x53ull, 0x0ull);
    {   /* 008ddc8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc8fu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 008ddc8f LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x008ddc95u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddc95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc96u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 008ddc96 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x008ddc9cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddc9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc9du, 1u, 0x51ull, 0x0ull);
    {   /* 008ddc9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddc9eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008ddc9e MOV EAX,ESP */
    s3_instruction(c, 0x008ddca0u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 008ddca0 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x008ddca3u, 5u, 0x97568ull, 0x0ull);
    {   /* 008ddca3 PUSH 0x975 */
        uint32_t v_ = 0x975u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddca8u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddca9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008ddca9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008ddcadu, 5u, 0xffec0b53e8ull, 0x0ull);
    {   /* 008ddcad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddcb2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008ddcb2u);
    s3_instruction(c, 0x008ddcb2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddcb2 MOV ECX,EAX */
    s3_instruction(c, 0x008ddcb4u, 5u, 0xffb285d9e8ull, 0x0ull);
    {   /* 008ddcb4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddcb9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008ddcb9u);
    s3_instruction(c, 0x008ddcb9u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 008ddcb9 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x008ddcbfu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddcbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddcc0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008ddcc0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008ddcc4u, 5u, 0xffb287a9e8ull, 0x0ull);
    {   /* 008ddcc4 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddcc9u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008ddcc9u);
    s3_instruction(c, 0x008ddcc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddcc9 MOV ECX,EAX */
    s3_instruction(c, 0x008ddccbu, 5u, 0xffb249b0e8ull, 0x0ull);
    {   /* 008ddccb CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddcd0u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008ddcd0u);
    s3_instruction(c, 0x008ddcd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddcd0 MOV ECX,EAX */
    s3_instruction(c, 0x008ddcd2u, 5u, 0xffb25dbce8ull, 0x0ull);
    {   /* 008ddcd2 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddcd7u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008ddcd7u);
    s3_instruction(c, 0x008ddcd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddcd7 MOV ECX,EAX */
    s3_instruction(c, 0x008ddcd9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008ddcd9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008ddcddu, 5u, 0xffb255d0e8ull, 0x0ull);
    {   /* 008ddcdd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddce2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008ddce2u);
    s3_instruction(c, 0x008ddce2u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddce2 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddce4u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 008ddce4 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x008ddce7u, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 008ddce7 MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x008ddceau, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 008ddcea MOV EDI,0x80004002 */
    s3_instruction(c, 0x008ddcefu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ddd0b; }  /* 008ddcef JE 0x8ddd0b */
    s3_instruction(c, 0x008ddcf1u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008ddcf1 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008ddcf4u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddcf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddcf5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 008ddcf5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ddcf8u, 5u, 0xffb275b0e8ull, 0x0ull);
    {   /* 008ddcf8 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddcfdu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008ddcfdu);
    s3_instruction(c, 0x008ddcfdu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddcfd CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddcffu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddd0b; }  /* 008ddcff JGE 0x8ddd0b */
    s3_instruction(c, 0x008ddd01u, 2u, 0xc73bull, 0x0ull);
    {   /* 008ddd01 CMP EAX,EDI */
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
    s3_instruction(c, 0x008ddd03u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ddd0b; }  /* 008ddd03 JE 0x8ddd0b */
    s3_instruction(c, 0x008ddd05u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd06u, 5u, 0x1820d9e8ull, 0x0ull);
    {   /* 008ddd06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddd0bu);
L_008ddd0b: ;
    s3_instruction(c, 0x008ddd0bu, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 008ddd0b LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x008ddd11u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd12u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008ddd12 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008ddd16u, 5u, 0xffb24c02e8ull, 0x0ull);
    {   /* 008ddd16 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd1bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddd1bu);
    s3_instruction(c, 0x008ddd1bu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddd1b CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddd1du, 1u, 0x59ull, 0x0ull);
    {   /* 008ddd1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddd1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddd26; }  /* 008ddd1e JGE 0x8ddd26 */
    s3_instruction(c, 0x008ddd20u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd21u, 5u, 0x1820bee8ull, 0x0ull);
    {   /* 008ddd21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddd26u);
L_008ddd26: ;
    s3_instruction(c, 0x008ddd26u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 008ddd26 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x008ddd2cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd2du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008ddd2d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008ddd31u, 5u, 0xffb24be7e8ull, 0x0ull);
    {   /* 008ddd31 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd36u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddd36u);
    s3_instruction(c, 0x008ddd36u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddd36 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddd38u, 1u, 0x59ull, 0x0ull);
    {   /* 008ddd38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddd39u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddd41; }  /* 008ddd39 JGE 0x8ddd41 */
    s3_instruction(c, 0x008ddd3bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd3cu, 5u, 0x1820a3e8ull, 0x0ull);
    {   /* 008ddd3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddd41u);
L_008ddd41: ;
    s3_instruction(c, 0x008ddd41u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 008ddd41 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x008ddd47u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd48u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008ddd48 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008ddd4cu, 5u, 0xffb24bcce8ull, 0x0ull);
    {   /* 008ddd4c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd51u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddd51u);
    s3_instruction(c, 0x008ddd51u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddd51 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddd53u, 1u, 0x59ull, 0x0ull);
    {   /* 008ddd53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddd54u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddd5c; }  /* 008ddd54 JGE 0x8ddd5c */
    s3_instruction(c, 0x008ddd56u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd57u, 5u, 0x182088e8ull, 0x0ull);
    {   /* 008ddd57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddd5cu);
L_008ddd5c: ;
    s3_instruction(c, 0x008ddd5cu, 1u, 0x56ull, 0x0ull);
    {   /* 008ddd5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd5du, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 008ddd5d LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008ddd63u, 5u, 0xffb2521de8ull, 0x0ull);
    {   /* 008ddd63 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd68u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ddd68u);
    s3_instruction(c, 0x008ddd68u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddd68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd69u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 008ddd69 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x008ddd6fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008ddd6f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008ddd73u, 5u, 0xffb2520de8ull, 0x0ull);
    {   /* 008ddd73 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd78u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ddd78u);
    s3_instruction(c, 0x008ddd78u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddd78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd79u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddd79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd7au, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 008ddd7a LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008ddd80u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd81u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 008ddd81 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x008ddd87u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd88u, 1u, 0x51ull, 0x0ull);
    {   /* 008ddd88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd89u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008ddd89 MOV EAX,ESP */
    s3_instruction(c, 0x008ddd8bu, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 008ddd8b MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x008ddd8eu, 5u, 0x96668ull, 0x0ull);
    {   /* 008ddd8e PUSH 0x966 */
        uint32_t v_ = 0x966u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd93u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddd93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddd94u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008ddd94 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008ddd98u, 5u, 0xffec0a68e8ull, 0x0ull);
    {   /* 008ddd98 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddd9du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008ddd9du);
    s3_instruction(c, 0x008ddd9du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddd9d MOV ECX,EAX */
    s3_instruction(c, 0x008ddd9fu, 5u, 0xffb284eee8ull, 0x0ull);
    {   /* 008ddd9f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddda4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008ddda4u);
    s3_instruction(c, 0x008ddda4u, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 008ddda4 LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x008dddaau, 1u, 0x50ull, 0x0ull);
    {   /* 008dddaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dddabu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008dddab MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008dddafu, 5u, 0xffb286bee8ull, 0x0ull);
    {   /* 008dddaf CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dddb4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008dddb4u);
    s3_instruction(c, 0x008dddb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008dddb4 MOV ECX,EAX */
    s3_instruction(c, 0x008dddb6u, 5u, 0xffb248c5e8ull, 0x0ull);
    {   /* 008dddb6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dddbbu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008dddbbu);
    s3_instruction(c, 0x008dddbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008dddbb MOV ECX,EAX */
    s3_instruction(c, 0x008dddbdu, 5u, 0xffb25cd1e8ull, 0x0ull);
    {   /* 008dddbd CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dddc2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008dddc2u);
    s3_instruction(c, 0x008dddc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008dddc2 MOV ECX,EAX */
    s3_instruction(c, 0x008dddc4u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008dddc4 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008dddc8u, 5u, 0xffb254e5e8ull, 0x0ull);
    {   /* 008dddc8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dddcdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008dddcdu);
    s3_instruction(c, 0x008dddcdu, 2u, 0xc33bull, 0x0ull);
    {   /* 008dddcd CMP EAX,EBX */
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
    s3_instruction(c, 0x008dddcfu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 008dddcf MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x008dddd2u, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 008dddd2 MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x008dddd5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dddf1; }  /* 008dddd5 JE 0x8dddf1 */
    s3_instruction(c, 0x008dddd7u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008dddd7 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008ddddau, 1u, 0x50ull, 0x0ull);
    {   /* 008dddda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddddbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008ddddb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008ddddeu, 5u, 0xffb274cae8ull, 0x0ull);
    {   /* 008dddde CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddde3u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008ddde3u);
    s3_instruction(c, 0x008ddde3u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddde3 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddde5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008dddf1; }  /* 008ddde5 JGE 0x8dddf1 */
    s3_instruction(c, 0x008ddde7u, 2u, 0xc73bull, 0x0ull);
    {   /* 008ddde7 CMP EAX,EDI */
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
    s3_instruction(c, 0x008ddde9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dddf1; }  /* 008ddde9 JE 0x8dddf1 */
    s3_instruction(c, 0x008dddebu, 1u, 0x50ull, 0x0ull);
    {   /* 008dddeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dddecu, 5u, 0x181ff3e8ull, 0x0ull);
    {   /* 008dddec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dddf1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008dddf1u);
L_008dddf1: ;
    s3_instruction(c, 0x008dddf1u, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 008dddf1 LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x008dddf7u, 1u, 0x50ull, 0x0ull);
    {   /* 008dddf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dddf8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008dddf8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008dddfcu, 5u, 0xffb24b1ce8ull, 0x0ull);
    {   /* 008dddfc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde01u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008dde01u);
    s3_instruction(c, 0x008dde01u, 2u, 0xc33bull, 0x0ull);
    {   /* 008dde01 CMP EAX,EBX */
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
    s3_instruction(c, 0x008dde03u, 1u, 0x59ull, 0x0ull);
    {   /* 008dde03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008dde04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008dde0c; }  /* 008dde04 JGE 0x8dde0c */
    s3_instruction(c, 0x008dde06u, 1u, 0x50ull, 0x0ull);
    {   /* 008dde06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde07u, 5u, 0x181fd8e8ull, 0x0ull);
    {   /* 008dde07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008dde0cu);
L_008dde0c: ;
    s3_instruction(c, 0x008dde0cu, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 008dde0c LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x008dde12u, 1u, 0x50ull, 0x0ull);
    {   /* 008dde12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde13u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008dde13 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008dde17u, 5u, 0xffb24b01e8ull, 0x0ull);
    {   /* 008dde17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008dde1cu);
    s3_instruction(c, 0x008dde1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008dde1c CMP EAX,EBX */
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
    s3_instruction(c, 0x008dde1eu, 1u, 0x59ull, 0x0ull);
    {   /* 008dde1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008dde1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008dde27; }  /* 008dde1f JGE 0x8dde27 */
    s3_instruction(c, 0x008dde21u, 1u, 0x50ull, 0x0ull);
    {   /* 008dde21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde22u, 5u, 0x181fbde8ull, 0x0ull);
    {   /* 008dde22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008dde27u);
L_008dde27: ;
    s3_instruction(c, 0x008dde27u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 008dde27 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008dde2du, 1u, 0x50ull, 0x0ull);
    {   /* 008dde2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde2eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008dde2e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008dde32u, 5u, 0xffb24ae6e8ull, 0x0ull);
    {   /* 008dde32 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde37u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008dde37u);
    s3_instruction(c, 0x008dde37u, 2u, 0xc33bull, 0x0ull);
    {   /* 008dde37 CMP EAX,EBX */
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
    s3_instruction(c, 0x008dde39u, 1u, 0x59ull, 0x0ull);
    {   /* 008dde39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008dde3au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008dde42; }  /* 008dde3a JGE 0x8dde42 */
    s3_instruction(c, 0x008dde3cu, 1u, 0x50ull, 0x0ull);
    {   /* 008dde3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde3du, 5u, 0x181fa2e8ull, 0x0ull);
    {   /* 008dde3d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde42u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008dde42u);
L_008dde42: ;
    s3_instruction(c, 0x008dde42u, 1u, 0x56ull, 0x0ull);
    {   /* 008dde42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde43u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 008dde43 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x008dde49u, 5u, 0xffb25137e8ull, 0x0ull);
    {   /* 008dde49 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde4eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008dde4eu);
    s3_instruction(c, 0x008dde4eu, 1u, 0x56ull, 0x0ull);
    {   /* 008dde4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde4fu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 008dde4f LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x008dde55u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008dde55 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008dde59u, 5u, 0xffb25127e8ull, 0x0ull);
    {   /* 008dde59 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde5eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008dde5eu);
    s3_instruction(c, 0x008dde5eu, 1u, 0x53ull, 0x0ull);
    {   /* 008dde5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde5fu, 1u, 0x53ull, 0x0ull);
    {   /* 008dde5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde60u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 008dde60 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x008dde66u, 1u, 0x50ull, 0x0ull);
    {   /* 008dde66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde67u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 008dde67 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x008dde6du, 1u, 0x50ull, 0x0ull);
    {   /* 008dde6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde6eu, 1u, 0x51ull, 0x0ull);
    {   /* 008dde6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde6fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008dde6f MOV EAX,ESP */
    s3_instruction(c, 0x008dde71u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 008dde71 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x008dde74u, 5u, 0x9c868ull, 0x0ull);
    {   /* 008dde74 PUSH 0x9c8 */
        uint32_t v_ = 0x9c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde79u, 1u, 0x50ull, 0x0ull);
    {   /* 008dde79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde7au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008dde7a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008dde7eu, 5u, 0xffec0982e8ull, 0x0ull);
    {   /* 008dde7e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde83u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008dde83u);
    s3_instruction(c, 0x008dde83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008dde83 MOV ECX,EAX */
    s3_instruction(c, 0x008dde85u, 5u, 0xffb28408e8ull, 0x0ull);
    {   /* 008dde85 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde8au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008dde8au);
    s3_instruction(c, 0x008dde8au, 6u, 0xfffffe4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe4cu);  /* 008dde8a LEA EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x008dde90u, 1u, 0x50ull, 0x0ull);
    {   /* 008dde90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dde91u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008dde91 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008dde95u, 5u, 0xffb285d8e8ull, 0x0ull);
    {   /* 008dde95 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dde9au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008dde9au);
    s3_instruction(c, 0x008dde9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008dde9a MOV ECX,EAX */
    s3_instruction(c, 0x008dde9cu, 5u, 0xffb247dfe8ull, 0x0ull);
    {   /* 008dde9c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddea1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008ddea1u);
    s3_instruction(c, 0x008ddea1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddea1 MOV ECX,EAX */
    s3_instruction(c, 0x008ddea3u, 5u, 0xffb25bebe8ull, 0x0ull);
    {   /* 008ddea3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddea8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008ddea8u);
    s3_instruction(c, 0x008ddea8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddea8 MOV ECX,EAX */
    s3_instruction(c, 0x008ddeaau, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008ddeaa MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008ddeaeu, 5u, 0xffb253ffe8ull, 0x0ull);
    {   /* 008ddeae CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddeb3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008ddeb3u);
    s3_instruction(c, 0x008ddeb3u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddeb3 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddeb5u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 008ddeb5 MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x008ddeb8u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 008ddeb8 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x008ddebbu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dded7; }  /* 008ddebb JE 0x8dded7 */
    s3_instruction(c, 0x008ddebdu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008ddebd LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008ddec0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddec1u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008ddec1 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ddec4u, 5u, 0xffb4065ee8ull, 0x0ull);
    {   /* 008ddec4 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddec9u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008ddec9u);
    s3_instruction(c, 0x008ddec9u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddec9 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddecbu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008dded7; }  /* 008ddecb JGE 0x8dded7 */
    s3_instruction(c, 0x008ddecdu, 2u, 0xc73bull, 0x0ull);
    {   /* 008ddecd CMP EAX,EDI */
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
    s3_instruction(c, 0x008ddecfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008dded7; }  /* 008ddecf JE 0x8dded7 */
    s3_instruction(c, 0x008dded1u, 1u, 0x50ull, 0x0ull);
    {   /* 008dded1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008dded2u, 5u, 0x181f0de8ull, 0x0ull);
    {   /* 008dded2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8dded7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008dded7u);
L_008dded7: ;
    s3_instruction(c, 0x008dded7u, 6u, 0xfffffe4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe4cu);  /* 008dded7 LEA EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x008ddeddu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddedd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddedeu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008ddede MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008ddee2u, 5u, 0xffb24a36e8ull, 0x0ull);
    {   /* 008ddee2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddee7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddee7u);
    s3_instruction(c, 0x008ddee7u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddee7 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddee9u, 1u, 0x59ull, 0x0ull);
    {   /* 008ddee9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddeeau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddef2; }  /* 008ddeea JGE 0x8ddef2 */
    s3_instruction(c, 0x008ddeecu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddeec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddeedu, 5u, 0x181ef2e8ull, 0x0ull);
    {   /* 008ddeed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddef2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddef2u);
L_008ddef2: ;
    s3_instruction(c, 0x008ddef2u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 008ddef2 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x008ddef8u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddef9u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008ddef9 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008ddefdu, 5u, 0xffb24a1be8ull, 0x0ull);
    {   /* 008ddefd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddf02u);
    s3_instruction(c, 0x008ddf02u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddf02 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddf04u, 1u, 0x59ull, 0x0ull);
    {   /* 008ddf04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddf05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddf0d; }  /* 008ddf05 JGE 0x8ddf0d */
    s3_instruction(c, 0x008ddf07u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddf07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf08u, 5u, 0x181ed7e8ull, 0x0ull);
    {   /* 008ddf08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddf0du);
L_008ddf0d: ;
    s3_instruction(c, 0x008ddf0du, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 008ddf0d LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x008ddf13u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddf13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf14u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008ddf14 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008ddf18u, 5u, 0xffb24a00e8ull, 0x0ull);
    {   /* 008ddf18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddf1du);
    s3_instruction(c, 0x008ddf1du, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddf1d CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddf1fu, 1u, 0x59ull, 0x0ull);
    {   /* 008ddf1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddf20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddf28; }  /* 008ddf20 JGE 0x8ddf28 */
    s3_instruction(c, 0x008ddf22u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddf22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf23u, 5u, 0x181ebce8ull, 0x0ull);
    {   /* 008ddf23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddf28u);
L_008ddf28: ;
    s3_instruction(c, 0x008ddf28u, 1u, 0x56ull, 0x0ull);
    {   /* 008ddf28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf29u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 008ddf29 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008ddf2fu, 5u, 0xffb25051e8ull, 0x0ull);
    {   /* 008ddf2f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf34u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ddf34u);
    s3_instruction(c, 0x008ddf34u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008ddf34 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ddf37u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddf37 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddf39u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008ddf39 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008ddf3du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddf4c; }  /* 008ddf3d JNE 0x8ddf4c */
    s3_instruction(c, 0x008ddf3fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ddf3f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf44u, 5u, 0x181e9be8ull, 0x0ull);
    {   /* 008ddf44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddf49u);
    s3_instruction(c, 0x008ddf49u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008ddf49 MOV EAX,dword ptr [EBP + -0x18] */
L_008ddf4c: ;
    s3_instruction(c, 0x008ddf4cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ddf4c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ddf4eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008ddf4e SUB ESP,0x10 */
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
    s3_instruction(c, 0x008ddf51u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008ddf51 MOV EDI,ESP */
    s3_instruction(c, 0x008ddf53u, 3u, 0xb075ffull, 0x0ull);
    {   /* 008ddf53 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf56u, 6u, 0xffffff6cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff6cu);  /* 008ddf56 LEA ESI,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008ddf5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ddf5c MOVSD */
    s3_instruction(c, 0x008ddf5du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ddf5d MOVSD */
    s3_instruction(c, 0x008ddf5eu, 1u, 0x53ull, 0x0ull);
    {   /* 008ddf5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf5fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ddf5f MOVSD */
    s3_instruction(c, 0x008ddf60u, 1u, 0x53ull, 0x0ull);
    {   /* 008ddf60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf61u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddf61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf62u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008ddf62 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008ddf65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ddf65 MOVSD */
    s3_instruction(c, 0x008ddf66u, 6u, 0x8091ffull, 0x0ull);
    {   /* 008ddf66 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ddf6cu);
    s3_instruction(c, 0x008ddf6cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddf6c CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddf6eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddf7e; }  /* 008ddf6e JGE 0x8ddf7e */
    s3_instruction(c, 0x008ddf70u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008ddf70 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf75u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008ddf75 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf78u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddf78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf79u, 5u, 0x181e74e8ull, 0x0ull);
    {   /* 008ddf79 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf7eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ddf7eu);
L_008ddf7e: ;
    s3_instruction(c, 0x008ddf7eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 008ddf7e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008ddf84u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddf84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf85u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008ddf85 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008ddf89u, 5u, 0xffb2498fe8ull, 0x0ull);
    {   /* 008ddf89 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf8eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ddf8eu);
    s3_instruction(c, 0x008ddf8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ddf8e CMP EAX,EBX */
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
    s3_instruction(c, 0x008ddf90u, 1u, 0x59ull, 0x0ull);
    {   /* 008ddf90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ddf91u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ddf99; }  /* 008ddf91 JGE 0x8ddf99 */
    s3_instruction(c, 0x008ddf93u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddf93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddf94u, 5u, 0x181e4be8ull, 0x0ull);
    {   /* 008ddf94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddf99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ddf99u);
L_008ddf99: ;
    s3_instruction(c, 0x008ddf99u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 008ddf99 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ddf9cu, 5u, 0xd2005ull, 0x0ull);
    {   /* 008ddf9c ADD EAX,0xd20 */
        uint32_t a_ = c->r[0], b_ = 0xd20u;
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
    s3_instruction(c, 0x008ddfa1u, 3u, 0xa45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 008ddfa1 MOV dword ptr [EBP + -0x5c],EBX */
    s3_instruction(c, 0x008ddfa4u, 7u, 0x4b845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0x4u));  /* 008ddfa4 MOV dword ptr [EBP + -0x48],0x4 */
    s3_instruction(c, 0x008ddfabu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 008ddfab MOV dword ptr [EBP + -0x40],EAX */
L_008ddfae: ;
    s3_instruction(c, 0x008ddfaeu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 008ddfae MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ddfb1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008ddfb1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008ddfb4u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddfb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddfb5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008ddfb5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008ddfb8u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddfb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddfb9u, 3u, 0xa475ffull, 0x0ull);
    {   /* 008ddfb9 PUSH dword ptr [EBP + -0x5c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddfbcu, 5u, 0x97ce8ull, 0x0ull);
    {   /* 008ddfbc CALL 0x8de93d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddfc1u);
        CALL_FN(008de93d);
    }
    s3_verify_return(c, 0x008ddfc1u);
    s3_instruction(c, 0x008ddfc1u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 008ddfc1 CMP dword ptr [EBP + -0x24],EBX */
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
    s3_instruction(c, 0x008ddfc4u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ddfcf; }  /* 008ddfc4 JNE 0x8ddfcf */
    s3_instruction(c, 0x008ddfc6u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 008ddfc6 CMP dword ptr [EBP + -0x28],EBX */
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
    s3_instruction(c, 0x008ddfc9u, 6u, 0x784840full, 0x0ull);
    if (c->eflags_zf) { goto L_008de753; }  /* 008ddfc9 JE 0x8de753 */
L_008ddfcf: ;
    s3_instruction(c, 0x008ddfcfu, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 008ddfcf MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x008ddfd2u, 5u, 0xbed658a1ull, 0x0ull);
    c->r[0] = rd32(0xbed658u);  /* 008ddfd2 MOV EAX,dword ptr [0xbed658] */
    s3_instruction(c, 0x008ddfd7u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 008ddfd7 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008ddfdau, 3u, 0x1348bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + c->r[0]));  /* 008ddfda MOV ESI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x008ddfddu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008ddfdd LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008ddfe3u, 5u, 0x158b68ull, 0x0ull);
    {   /* 008ddfe3 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddfe8u, 1u, 0x50ull, 0x0ull);
    {   /* 008ddfe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddfe9u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008ddfe9 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008ddfedu, 5u, 0xffec0813e8ull, 0x0ull);
    {   /* 008ddfed CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddff2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008ddff2u);
    s3_instruction(c, 0x008ddff2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ddff2 MOV ECX,EAX */
    s3_instruction(c, 0x008ddff4u, 5u, 0xffb2845ce8ull, 0x0ull);
    {   /* 008ddff4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ddff9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008ddff9u);
    s3_instruction(c, 0x008ddff9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008ddff9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008ddffbu, 1u, 0x56ull, 0x0ull);
    {   /* 008ddffb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddffcu, 1u, 0x50ull, 0x0ull);
    {   /* 008ddffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ddffdu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008ddffd LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008de000u, 1u, 0x50ull, 0x0ull);
    {   /* 008de000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de001u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008de001 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008de005u, 5u, 0xffb67b41e8ull, 0x0ull);
    {   /* 008de005 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de00au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008de00au);
    s3_instruction(c, 0x008de00au, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 008de00a MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008de010u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008de010 ADD ESP,0xc */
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
    s3_instruction(c, 0x008de013u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de013 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de015u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008de015 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008de019u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de025; }  /* 008de019 JE 0x8de025 */
    s3_instruction(c, 0x008de01bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008de01b ADD EAX,-0xc */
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
    s3_instruction(c, 0x008de01eu, 1u, 0x50ull, 0x0ull);
    {   /* 008de01e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de01fu, 5u, 0xffb4acefe8ull, 0x0ull);
    {   /* 008de01f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de024u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008de024u);
    s3_instruction(c, 0x008de024u, 1u, 0x59ull, 0x0ull);
    {   /* 008de024 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008de025: ;
    s3_instruction(c, 0x008de025u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008de025 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de02au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 008de02a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008de030u, 5u, 0xffb24f50e8ull, 0x0ull);
    {   /* 008de030 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de035u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008de035u);
    s3_instruction(c, 0x008de035u, 1u, 0x53ull, 0x0ull);
    {   /* 008de035 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de036u, 1u, 0x53ull, 0x0ull);
    {   /* 008de036 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de037u, 2u, 0xff6aull, 0x0ull);
    {   /* 008de037 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de039u, 3u, 0xd075ffull, 0x0ull);
    {   /* 008de039 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de03cu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008de03c MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008de040u, 1u, 0x53ull, 0x0ull);
    {   /* 008de040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de041u, 1u, 0x53ull, 0x0ull);
    {   /* 008de041 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de042u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008de042 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8de048u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de048u);
    s3_instruction(c, 0x008de048u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008de048 SHL EAX,0x1 */
    s3_instruction(c, 0x008de04au, 3u, 0x3c083ull, 0x0ull);
    {   /* 008de04a ADD EAX,0x3 */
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
    s3_instruction(c, 0x008de04du, 3u, 0xfce083ull, 0x0ull);
    {   /* 008de04d AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de050u, 5u, 0x18313be8ull, 0x0ull);
    {   /* 008de050 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de055u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008de055u);
    s3_instruction(c, 0x008de055u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008de055 MOV EAX,ESP */
    s3_instruction(c, 0x008de057u, 1u, 0x53ull, 0x0ull);
    {   /* 008de057 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de058u, 1u, 0x53ull, 0x0ull);
    {   /* 008de058 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de059u, 2u, 0xff6aull, 0x0ull);
    {   /* 008de059 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de05bu, 1u, 0x50ull, 0x0ull);
    {   /* 008de05b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de05cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008de05c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008de05fu, 5u, 0xffb4a1c2e8ull, 0x0ull);
    {   /* 008de05f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de064u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008de064u);
    s3_instruction(c, 0x008de064u, 1u, 0x50ull, 0x0ull);
    {   /* 008de064 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de065u, 5u, 0xffb8cb48e8ull, 0x0ull);
    {   /* 008de065 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de06au);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008de06au);
    s3_instruction(c, 0x008de06au, 1u, 0x59ull, 0x0ull);
    {   /* 008de06a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de06bu, 1u, 0x59ull, 0x0ull);
    {   /* 008de06b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de06cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008de06c MOV ECX,ESP */
    s3_instruction(c, 0x008de06eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008de06e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008de071u, 1u, 0x50ull, 0x0ull);
    {   /* 008de071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de072u, 5u, 0xffb2530be8ull, 0x0ull);
    {   /* 008de072 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de077u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008de077u);
    s3_instruction(c, 0x008de077u, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 008de077 LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x008de07du, 1u, 0x50ull, 0x0ull);
    {   /* 008de07d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de07eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 008de07e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008de081u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008de081 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008de085u, 5u, 0xffb245b1e8ull, 0x0ull);
    {   /* 008de085 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de08au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008de08au);
    s3_instruction(c, 0x008de08au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de08a MOV ECX,EAX */
    s3_instruction(c, 0x008de08cu, 5u, 0xffb258a4e8ull, 0x0ull);
    {   /* 008de08c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de091u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008de091u);
    s3_instruction(c, 0x008de091u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de091 MOV ECX,EAX */
    s3_instruction(c, 0x008de093u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 008de093 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x008de097u, 5u, 0xffb25216e8ull, 0x0ull);
    {   /* 008de097 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de09cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008de09cu);
    s3_instruction(c, 0x008de09cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de09c CMP EAX,EBX */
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
    s3_instruction(c, 0x008de09eu, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 008de09e MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x008de0a1u, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 008de0a1 MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x008de0a4u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de0c3; }  /* 008de0a4 JE 0x8de0c3 */
    s3_instruction(c, 0x008de0a6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008de0a6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008de0a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008de0a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de0aau, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008de0aa LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008de0adu, 5u, 0xffb40475e8ull, 0x0ull);
    {   /* 008de0ad CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de0b2u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008de0b2u);
    s3_instruction(c, 0x008de0b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de0b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de0b4u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de0c3; }  /* 008de0b4 JGE 0x8de0c3 */
    s3_instruction(c, 0x008de0b6u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008de0b6 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008de0bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de0c3; }  /* 008de0bb JE 0x8de0c3 */
    s3_instruction(c, 0x008de0bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008de0bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de0beu, 5u, 0x181d21e8ull, 0x0ull);
    {   /* 008de0be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de0c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de0c3u);
L_008de0c3: ;
    s3_instruction(c, 0x008de0c3u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 008de0c3 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008de0c6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008de0c6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008de0c9u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008de0c9 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008de0ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de0cc CMP EAX,EBX */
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
    s3_instruction(c, 0x008de0ceu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008de0ce MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008de0d2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de0e1; }  /* 008de0d2 JNE 0x8de0e1 */
    s3_instruction(c, 0x008de0d4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008de0d4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de0d9u, 5u, 0x181d06e8ull, 0x0ull);
    {   /* 008de0d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de0deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de0deu);
    s3_instruction(c, 0x008de0deu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008de0de MOV EAX,dword ptr [EBP + -0x38] */
L_008de0e1: ;
    s3_instruction(c, 0x008de0e1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 008de0e1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008de0e4u, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 008de0e4 MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008de0e7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008de0e7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008de0eau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008de0ea MOV EDI,ESP */
    s3_instruction(c, 0x008de0ecu, 3u, 0xec75ffull, 0x0ull);
    {   /* 008de0ec PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de0efu, 6u, 0xffffff6cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff6cu);  /* 008de0ef LEA ESI,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008de0f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de0f5 MOVSD */
    s3_instruction(c, 0x008de0f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de0f6 MOVSD */
    s3_instruction(c, 0x008de0f7u, 3u, 0x2c183ull, 0x0ull);
    {   /* 008de0f7 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x008de0fau, 3u, 0x2c283ull, 0x0ull);
    {   /* 008de0fa ADD EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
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
    s3_instruction(c, 0x008de0fdu, 1u, 0x51ull, 0x0ull);
    {   /* 008de0fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de0feu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 008de0fe MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x008de101u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008de101 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de104u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008de104 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008de106u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de106 MOVSD */
    s3_instruction(c, 0x008de107u, 1u, 0x50ull, 0x0ull);
    {   /* 008de107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de108u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008de108 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008de10bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de10b MOVSD */
    s3_instruction(c, 0x008de10cu, 6u, 0x8092ffull, 0x0ull);
    {   /* 008de10c CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de112u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de112u);
    s3_instruction(c, 0x008de112u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de112 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de114u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de124; }  /* 008de114 JGE 0x8de124 */
    s3_instruction(c, 0x008de116u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008de116 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de11bu, 3u, 0xd475ffull, 0x0ull);
    {   /* 008de11b PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de11eu, 1u, 0x50ull, 0x0ull);
    {   /* 008de11e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de11fu, 5u, 0x181ccee8ull, 0x0ull);
    {   /* 008de11f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de124u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008de124u);
L_008de124: ;
    s3_instruction(c, 0x008de124u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008de124 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008de127u, 5u, 0xffb3757fe8ull, 0x0ull);
    {   /* 008de127 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8de12cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008de12cu);
    s3_instruction(c, 0x008de12cu, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 008de12c LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x008de132u, 1u, 0x50ull, 0x0ull);
    {   /* 008de132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de133u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008de133 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008de137u, 5u, 0xffb247e1e8ull, 0x0ull);
    {   /* 008de137 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de13cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de13cu);
    s3_instruction(c, 0x008de13cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de13c CMP EAX,EBX */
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
    s3_instruction(c, 0x008de13eu, 1u, 0x59ull, 0x0ull);
    {   /* 008de13e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de13fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de147; }  /* 008de13f JGE 0x8de147 */
    s3_instruction(c, 0x008de141u, 1u, 0x50ull, 0x0ull);
    {   /* 008de141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de142u, 5u, 0x181c9de8ull, 0x0ull);
    {   /* 008de142 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de147u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de147u);
L_008de147: ;
    s3_instruction(c, 0x008de147u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 008de147 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008de14du, 1u, 0x50ull, 0x0ull);
    {   /* 008de14d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de14eu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008de14e MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008de152u, 5u, 0xffb247c6e8ull, 0x0ull);
    {   /* 008de152 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de157u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de157u);
    s3_instruction(c, 0x008de157u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de157 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de159u, 1u, 0x59ull, 0x0ull);
    {   /* 008de159 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de15au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de162; }  /* 008de15a JGE 0x8de162 */
    s3_instruction(c, 0x008de15cu, 1u, 0x50ull, 0x0ull);
    {   /* 008de15c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de15du, 5u, 0x181c82e8ull, 0x0ull);
    {   /* 008de15d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de162u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de162u);
L_008de162: ;
    s3_instruction(c, 0x008de162u, 3u, 0xc0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc0u));  /* 008de162 MOV ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008de165u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 008de165 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x008de167u, 2u, 0xc33aull, 0x0ull);
    {   /* 008de167 CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de169u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de189; }  /* 008de169 JNE 0x8de189 */
    s3_instruction(c, 0x008de16bu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008de16b MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008de16eu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de16e CMP EAX,EBX */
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
    s3_instruction(c, 0x008de170u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008de170 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008de174u, 6u, 0x5d9840full, 0x0ull);
    if (c->eflags_zf) { goto L_008de753; }  /* 008de174 JE 0x8de753 */
    s3_instruction(c, 0x008de17au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008de17a ADD EAX,-0xc */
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
    s3_instruction(c, 0x008de17du, 1u, 0x50ull, 0x0ull);
    {   /* 008de17d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de17eu, 5u, 0xffb4ab90e8ull, 0x0ull);
    {   /* 008de17e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de183u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008de183u);
    s3_instruction(c, 0x008de183u, 1u, 0x59ull, 0x0ull);
    {   /* 008de183 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de184u, 5u, 0x5cae9ull, 0x0ull);
    goto L_008de753;  /* 008de184 JMP 0x8de753 */
L_008de189: ;
    s3_instruction(c, 0x008de189u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008de189 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008de18cu, 2u, 0x23cull, 0x0ull);
    {   /* 008de18c CMP AL,0x2 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de18eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008de18e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008de192u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de1a0; }  /* 008de192 JE 0x8de1a0 */
    s3_instruction(c, 0x008de194u, 2u, 0x33cull, 0x0ull);
    {   /* 008de194 CMP AL,0x3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de196u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de1a0; }  /* 008de196 JE 0x8de1a0 */
    s3_instruction(c, 0x008de198u, 2u, 0x73cull, 0x0ull);
    {   /* 008de198 CMP AL,0x7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de19au, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008de245; }  /* 008de19a JNE 0x8de245 */
L_008de1a0: ;
    s3_instruction(c, 0x008de1a0u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008de1a0 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008de1a3u, 3u, 0x17e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1u));  /* 008de1a3 MOV EDI,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x008de1a6u, 1u, 0x53ull, 0x0ull);
    {   /* 008de1a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1a7u, 3u, 0x8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 008de1a7 MOV ESI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008de1aau, 1u, 0x53ull, 0x0ull);
    {   /* 008de1aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1abu, 1u, 0x53ull, 0x0ull);
    {   /* 008de1ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1acu, 1u, 0x53ull, 0x0ull);
    {   /* 008de1ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1adu, 1u, 0x53ull, 0x0ull);
    {   /* 008de1ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1aeu, 1u, 0x53ull, 0x0ull);
    {   /* 008de1ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1afu, 3u, 0x20c083ull, 0x0ull);
    {   /* 008de1af ADD EAX,0x20 */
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
    s3_instruction(c, 0x008de1b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008de1b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1b3u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008de1b3 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1b6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008de1b6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008de1b9u, 1u, 0x57ull, 0x0ull);
    {   /* 008de1b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1bau, 1u, 0x51ull, 0x0ull);
    {   /* 008de1ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1bbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008de1bb MOV ECX,ESP */
    s3_instruction(c, 0x008de1bdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008de1bd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008de1c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008de1c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1c1u, 5u, 0xffb4a017e8ull, 0x0ull);
    {   /* 008de1c1 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8de1c6u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x008de1c6u);
    s3_instruction(c, 0x008de1c6u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008de1c6 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008de1cau, 5u, 0xffb4a229e8ull, 0x0ull);
    {   /* 008de1ca CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de1cfu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x008de1cfu);
    s3_instruction(c, 0x008de1cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de1cf MOV ECX,EAX */
    s3_instruction(c, 0x008de1d1u, 5u, 0xffcf8282e8ull, 0x0ull);
    {   /* 008de1d1 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de1d6u);
        CALL_FN(005d6458);
    }
    s3_verify_return(c, 0x008de1d6u);
    s3_instruction(c, 0x008de1d6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008de1d6 MOV EAX,EDI */
    s3_instruction(c, 0x008de1d8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008de1d8 CDQ */
    s3_instruction(c, 0x008de1d9u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 008de1d9 MOV ECX,0xf4240 */
    s3_instruction(c, 0x008de1deu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8de1deu);  /* 008de1de IDIV ECX */
    s3_instruction(c, 0x008de1e0u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008de1e0 CMP EAX,0x2 */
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
    s3_instruction(c, 0x008de1e3u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de21c; }  /* 008de1e3 JNE 0x8de21c */
    s3_instruction(c, 0x008de1e5u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 008de1e5 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008de1e8u, 1u, 0x53ull, 0x0ull);
    {   /* 008de1e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1e9u, 1u, 0x51ull, 0x0ull);
    {   /* 008de1e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1eau, 5u, 0xc4005ull, 0x0ull);
    {   /* 008de1ea ADD EAX,0xc40 */
        uint32_t a_ = c->r[0], b_ = 0xc40u;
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
    s3_instruction(c, 0x008de1efu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008de1ef MOV ECX,ESP */
    s3_instruction(c, 0x008de1f1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008de1f1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008de1f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008de1f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1f5u, 5u, 0xffb49fc8e8ull, 0x0ull);
    {   /* 008de1f5 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de1fau);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x008de1fau);
    s3_instruction(c, 0x008de1fau, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008de1fa MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008de1fdu, 1u, 0x56ull, 0x0ull);
    {   /* 008de1fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de1feu, 3u, 0x14c083ull, 0x0ull);
    {   /* 008de1fe ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x008de201u, 1u, 0x50ull, 0x0ull);
    {   /* 008de201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de202u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008de202 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de205u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008de205 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008de208u, 1u, 0x51ull, 0x0ull);
    {   /* 008de208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de209u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008de209 MOV ECX,ESP */
    s3_instruction(c, 0x008de20bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008de20b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008de20eu, 1u, 0x50ull, 0x0ull);
    {   /* 008de20e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de20fu, 5u, 0xffb49fc9e8ull, 0x0ull);
    {   /* 008de20f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8de214u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x008de214u);
    s3_instruction(c, 0x008de214u, 5u, 0xaa12ce8ull, 0x0ull);
    {   /* 008de214 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de219u);
        CALL_FN(00988345);
    }
    s3_verify_return(c, 0x008de219u);
    s3_instruction(c, 0x008de219u, 3u, 0x18c483ull, 0x0ull);
    {   /* 008de219 ADD ESP,0x18 */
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
L_008de21c: ;
    s3_instruction(c, 0x008de21cu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008de21c MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008de222u, 1u, 0x53ull, 0x0ull);
    {   /* 008de222 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de223u, 1u, 0x53ull, 0x0ull);
    {   /* 008de223 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de224u, 1u, 0x57ull, 0x0ull);
    {   /* 008de224 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de225u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008de225 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008de228u, 1u, 0x50ull, 0x0ull);
    {   /* 008de228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de229u, 5u, 0xffcf59aae8ull, 0x0ull);
    {   /* 008de229 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de22eu);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x008de22eu);
    s3_instruction(c, 0x008de22eu, 2u, 0x30ffull, 0x0ull);
    {   /* 008de22e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de230u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008de230 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de233u, 5u, 0xffb26fade8ull, 0x0ull);
    {   /* 008de233 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de238u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008de238u);
    s3_instruction(c, 0x008de238u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 008de238 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008de23bu, 5u, 0xffb3746be8ull, 0x0ull);
    {   /* 008de23b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8de240u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008de240u);
    s3_instruction(c, 0x008de240u, 5u, 0x4f1e9ull, 0x0ull);
    goto L_008de736;  /* 008de240 JMP 0x8de736 */
L_008de245: ;
    s3_instruction(c, 0x008de245u, 2u, 0x13cull, 0x0ull);
    {   /* 008de245 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de247u, 6u, 0xdc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008de329; }  /* 008de247 JNE 0x8de329 */
    s3_instruction(c, 0x008de24du, 3u, 0x176ffull, 0x0ull);
    {   /* 008de24d PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de250u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 008de250 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x008de256u, 5u, 0xffe7e4fae8ull, 0x0ull);
    {   /* 008de256 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de25bu);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x008de25bu);
    s3_instruction(c, 0x008de25bu, 6u, 0xacb0ffull, 0x0ull);
    {   /* 008de25b PUSH dword ptr [EAX + 0xac] */
        uint32_t v_ = rd32((c->r[0] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de261u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008de261 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de264u, 5u, 0xffb26f7ce8ull, 0x0ull);
    {   /* 008de264 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de269u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008de269u);
    s3_instruction(c, 0x008de269u, 2u, 0x36aull, 0x0ull);
    {   /* 008de269 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de26bu, 5u, 0xff68ull, 0x0ull);
    {   /* 008de26b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de270u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 008de270 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x008de276u, 5u, 0xffb24d30e8ull, 0x0ull);
    {   /* 008de276 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8de27bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008de27bu);
    s3_instruction(c, 0x008de27bu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008de27b CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008de27eu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 008de27e MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x008de282u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008de282 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008de287u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de29a; }  /* 008de287 JNE 0x8de29a */
    s3_instruction(c, 0x008de289u, 1u, 0x56ull, 0x0ull);
    {   /* 008de289 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de28au, 5u, 0x181b55e8ull, 0x0ull);
    {   /* 008de28a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de28fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de28fu);
    s3_instruction(c, 0x008de28fu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008de28f CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008de292u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de29a; }  /* 008de292 JNE 0x8de29a */
    s3_instruction(c, 0x008de294u, 1u, 0x56ull, 0x0ull);
    {   /* 008de294 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de295u, 5u, 0x181b4ae8ull, 0x0ull);
    {   /* 008de295 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de29au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de29au);
L_008de29a: ;
    s3_instruction(c, 0x008de29au, 3u, 0xe85d39ull, 0x0ull);
    {   /* 008de29a CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x008de29du, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 008de29d MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de2a0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de2a8; }  /* 008de2a0 JNE 0x8de2a8 */
    s3_instruction(c, 0x008de2a2u, 1u, 0x56ull, 0x0ull);
    {   /* 008de2a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de2a3u, 5u, 0x181b3ce8ull, 0x0ull);
    {   /* 008de2a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de2a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de2a8u);
L_008de2a8: ;
    s3_instruction(c, 0x008de2a8u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 008de2a8 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008de2abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008de2ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de2aeu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 008de2ae MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x008de2b1u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 008de2b1 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x008de2b4u, 5u, 0xffb30e09e8ull, 0x0ull);
    {   /* 008de2b4 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de2b9u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x008de2b9u);
    s3_instruction(c, 0x008de2b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de2b9 MOV ECX,EAX */
    s3_instruction(c, 0x008de2bbu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008de2bb MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008de2beu, 2u, 0xc12bull, 0x0ull);
    {   /* 008de2be SUB EAX,ECX */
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
    s3_instruction(c, 0x008de2c0u, 3u, 0x20c083ull, 0x0ull);
    {   /* 008de2c0 ADD EAX,0x20 */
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
    s3_instruction(c, 0x008de2c3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008de2c3 MOV ECX,EDI */
    s3_instruction(c, 0x008de2c5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008de2c5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008de2c8u, 5u, 0xffb30dcee8ull, 0x0ull);
    {   /* 008de2c8 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de2cdu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x008de2cdu);
    s3_instruction(c, 0x008de2cdu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 008de2cd MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008de2d0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008de2d0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008de2d3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008de2d3 MOV EDI,ESP */
    s3_instruction(c, 0x008de2d5u, 3u, 0xd475ffull, 0x0ull);
    {   /* 008de2d5 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de2d8u, 2u, 0xc82bull, 0x0ull);
    {   /* 008de2d8 SUB ECX,EAX */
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
    s3_instruction(c, 0x008de2dau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008de2da MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008de2dcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 008de2dc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de2dfu, 6u, 0xfffffeccb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeccu);  /* 008de2df LEA ESI,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x008de2e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de2e5 MOVSD */
    s3_instruction(c, 0x008de2e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de2e6 MOVSD */
    s3_instruction(c, 0x008de2e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de2e7 MOVSD */
    s3_instruction(c, 0x008de2e8u, 1u, 0x51ull, 0x0ull);
    {   /* 008de2e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de2e9u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008de2e9 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de2ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de2ec MOVSD */
    s3_instruction(c, 0x008de2edu, 6u, 0x8090ffull, 0x0ull);
    {   /* 008de2ed CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de2f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de2f3u);
    s3_instruction(c, 0x008de2f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de2f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de2f5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de305; }  /* 008de2f5 JGE 0x8de305 */
    s3_instruction(c, 0x008de2f7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008de2f7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de2fcu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008de2fc PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de2ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008de2ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de300u, 5u, 0x181aede8ull, 0x0ull);
    {   /* 008de300 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de305u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008de305u);
L_008de305: ;
    s3_instruction(c, 0x008de305u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 008de305 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x008de30bu, 1u, 0x50ull, 0x0ull);
    {   /* 008de30b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de30cu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008de30c MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008de310u, 5u, 0xffb24608e8ull, 0x0ull);
    {   /* 008de310 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de315u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de315u);
    s3_instruction(c, 0x008de315u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de315 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de317u, 1u, 0x59ull, 0x0ull);
    {   /* 008de317 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de318u, 6u, 0x4188d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de736; }  /* 008de318 JGE 0x8de736 */
    s3_instruction(c, 0x008de31eu, 1u, 0x50ull, 0x0ull);
    {   /* 008de31e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de31fu, 5u, 0x181ac0e8ull, 0x0ull);
    {   /* 008de31f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de324u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de324u);
    s3_instruction(c, 0x008de324u, 5u, 0x40de9ull, 0x0ull);
    goto L_008de736;  /* 008de324 JMP 0x8de736 */
L_008de329: ;
    s3_instruction(c, 0x008de329u, 2u, 0x83cull, 0x0ull);
    {   /* 008de329 CMP AL,0x8 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de32bu, 6u, 0x241850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008de572; }  /* 008de32b JNE 0x8de572 */
    s3_instruction(c, 0x008de331u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008de331 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008de334u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008de334 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008de337u, 5u, 0x104168ull, 0x0ull);
    {   /* 008de337 PUSH 0x1041 */
        uint32_t v_ = 0x1041u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de33cu, 1u, 0x50ull, 0x0ull);
    {   /* 008de33c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de33du, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008de33d MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008de341u, 5u, 0xffec04bfe8ull, 0x0ull);
    {   /* 008de341 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de346u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008de346u);
    s3_instruction(c, 0x008de346u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de346 MOV ECX,EAX */
    s3_instruction(c, 0x008de348u, 5u, 0xffb28108e8ull, 0x0ull);
    {   /* 008de348 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de34du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008de34du);
    s3_instruction(c, 0x008de34du, 3u, 0x176ffull, 0x0ull);
    {   /* 008de34d PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de350u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008de350 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008de352u, 1u, 0x50ull, 0x0ull);
    {   /* 008de352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de353u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008de353 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008de356u, 1u, 0x50ull, 0x0ull);
    {   /* 008de356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de357u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008de357 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008de35bu, 5u, 0xffb677ebe8ull, 0x0ull);
    {   /* 008de35b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de360u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008de360u);
    s3_instruction(c, 0x008de360u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 008de360 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008de363u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008de363 ADD ESP,0xc */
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
    s3_instruction(c, 0x008de366u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de366 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de368u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008de368 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008de36cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de378; }  /* 008de36c JE 0x8de378 */
    s3_instruction(c, 0x008de36eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008de36e ADD EAX,-0xc */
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
    s3_instruction(c, 0x008de371u, 1u, 0x50ull, 0x0ull);
    {   /* 008de371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de372u, 5u, 0xffb4a99ce8ull, 0x0ull);
    {   /* 008de372 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de377u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008de377u);
    s3_instruction(c, 0x008de377u, 1u, 0x59ull, 0x0ull);
    {   /* 008de377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008de378: ;
    s3_instruction(c, 0x008de378u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008de378 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008de37du, 1u, 0x56ull, 0x0ull);
    {   /* 008de37d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de37eu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 008de37e LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x008de384u, 5u, 0xffb24bfce8ull, 0x0ull);
    {   /* 008de384 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de389u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008de389u);
    s3_instruction(c, 0x008de389u, 1u, 0x56ull, 0x0ull);
    {   /* 008de389 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de38au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 008de38a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x008de390u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008de390 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008de394u, 5u, 0xffb24bece8ull, 0x0ull);
    {   /* 008de394 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de399u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008de399u);
    s3_instruction(c, 0x008de399u, 1u, 0x53ull, 0x0ull);
    {   /* 008de399 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de39au, 1u, 0x53ull, 0x0ull);
    {   /* 008de39a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de39bu, 2u, 0xff6aull, 0x0ull);
    {   /* 008de39b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de39du, 3u, 0xe075ffull, 0x0ull);
    {   /* 008de39d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3a0u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008de3a0 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008de3a4u, 1u, 0x53ull, 0x0ull);
    {   /* 008de3a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3a5u, 1u, 0x53ull, 0x0ull);
    {   /* 008de3a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3a6u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008de3a6 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8de3acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de3acu);
    s3_instruction(c, 0x008de3acu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008de3ac SHL EAX,0x1 */
    s3_instruction(c, 0x008de3aeu, 3u, 0x3c083ull, 0x0ull);
    {   /* 008de3ae ADD EAX,0x3 */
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
    s3_instruction(c, 0x008de3b1u, 3u, 0xfce083ull, 0x0ull);
    {   /* 008de3b1 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de3b4u, 5u, 0x182dd7e8ull, 0x0ull);
    {   /* 008de3b4 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de3b9u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008de3b9u);
    s3_instruction(c, 0x008de3b9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008de3b9 MOV EAX,ESP */
    s3_instruction(c, 0x008de3bbu, 1u, 0x53ull, 0x0ull);
    {   /* 008de3bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3bcu, 1u, 0x53ull, 0x0ull);
    {   /* 008de3bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3bdu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 008de3bd LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x008de3c3u, 1u, 0x51ull, 0x0ull);
    {   /* 008de3c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3c4u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 008de3c4 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x008de3cau, 1u, 0x51ull, 0x0ull);
    {   /* 008de3ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3cbu, 2u, 0xff6aull, 0x0ull);
    {   /* 008de3cb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008de3cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3ceu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008de3ce LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008de3d1u, 5u, 0xffb49e50e8ull, 0x0ull);
    {   /* 008de3d1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de3d6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008de3d6u);
    s3_instruction(c, 0x008de3d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008de3d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3d7u, 5u, 0xffb8c7d6e8ull, 0x0ull);
    {   /* 008de3d7 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de3dcu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008de3dcu);
    s3_instruction(c, 0x008de3dcu, 1u, 0x59ull, 0x0ull);
    {   /* 008de3dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de3ddu, 1u, 0x59ull, 0x0ull);
    {   /* 008de3dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de3deu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008de3de MOV ECX,ESP */
    s3_instruction(c, 0x008de3e0u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008de3e0 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008de3e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008de3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3e4u, 5u, 0xffb24f99e8ull, 0x0ull);
    {   /* 008de3e4 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de3e9u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008de3e9u);
    s3_instruction(c, 0x008de3e9u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 008de3e9 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x008de3efu, 1u, 0x50ull, 0x0ull);
    {   /* 008de3ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de3f0u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008de3f0 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008de3f4u, 5u, 0xffb28079e8ull, 0x0ull);
    {   /* 008de3f4 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de3f9u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008de3f9u);
    s3_instruction(c, 0x008de3f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de3f9 MOV ECX,EAX */
    s3_instruction(c, 0x008de3fbu, 5u, 0xffb24280e8ull, 0x0ull);
    {   /* 008de3fb CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de400u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008de400u);
    s3_instruction(c, 0x008de400u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de400 MOV ECX,EAX */
    s3_instruction(c, 0x008de402u, 5u, 0xffb2568ce8ull, 0x0ull);
    {   /* 008de402 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de407u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008de407u);
    s3_instruction(c, 0x008de407u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de407 MOV ECX,EAX */
    s3_instruction(c, 0x008de409u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 008de409 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x008de40du, 5u, 0xffb24ea0e8ull, 0x0ull);
    {   /* 008de40d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de412u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008de412u);
    s3_instruction(c, 0x008de412u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de412 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de414u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 008de414 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x008de417u, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 008de417 MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x008de41au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de439; }  /* 008de41a JE 0x8de439 */
    s3_instruction(c, 0x008de41cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 008de41c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008de41fu, 1u, 0x50ull, 0x0ull);
    {   /* 008de41f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de420u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008de420 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008de423u, 5u, 0xffb400ffe8ull, 0x0ull);
    {   /* 008de423 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de428u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008de428u);
    s3_instruction(c, 0x008de428u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de428 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de42au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de439; }  /* 008de42a JGE 0x8de439 */
    s3_instruction(c, 0x008de42cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 008de42c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008de431u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de439; }  /* 008de431 JE 0x8de439 */
    s3_instruction(c, 0x008de433u, 1u, 0x50ull, 0x0ull);
    {   /* 008de433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de434u, 5u, 0x1819abe8ull, 0x0ull);
    {   /* 008de434 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de439u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de439u);
L_008de439: ;
    s3_instruction(c, 0x008de439u, 3u, 0xac75ffull, 0x0ull);
    {   /* 008de439 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de43cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008de43c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de43fu, 5u, 0xffb26da1e8ull, 0x0ull);
    {   /* 008de43f CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de444u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008de444u);
    s3_instruction(c, 0x008de444u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008de444 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008de447u, 5u, 0xffb3725fe8ull, 0x0ull);
    {   /* 008de447 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8de44cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008de44cu);
    s3_instruction(c, 0x008de44cu, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 008de44c LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x008de452u, 1u, 0x50ull, 0x0ull);
    {   /* 008de452 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de453u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008de453 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008de457u, 5u, 0xffb244c1e8ull, 0x0ull);
    {   /* 008de457 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de45cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de45cu);
    s3_instruction(c, 0x008de45cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de45c CMP EAX,EBX */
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
    s3_instruction(c, 0x008de45eu, 1u, 0x59ull, 0x0ull);
    {   /* 008de45e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de45fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de467; }  /* 008de45f JGE 0x8de467 */
    s3_instruction(c, 0x008de461u, 1u, 0x50ull, 0x0ull);
    {   /* 008de461 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de462u, 5u, 0x18197de8ull, 0x0ull);
    {   /* 008de462 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de467u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de467u);
L_008de467: ;
    s3_instruction(c, 0x008de467u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 008de467 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x008de46du, 1u, 0x50ull, 0x0ull);
    {   /* 008de46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de46eu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008de46e MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008de472u, 5u, 0xffb244a6e8ull, 0x0ull);
    {   /* 008de472 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de477u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de477u);
    s3_instruction(c, 0x008de477u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de477 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de479u, 1u, 0x59ull, 0x0ull);
    {   /* 008de479 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de47au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de482; }  /* 008de47a JGE 0x8de482 */
    s3_instruction(c, 0x008de47cu, 1u, 0x50ull, 0x0ull);
    {   /* 008de47c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de47du, 5u, 0x181962e8ull, 0x0ull);
    {   /* 008de47d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de482u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de482u);
L_008de482: ;
    s3_instruction(c, 0x008de482u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 008de482 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x008de488u, 1u, 0x50ull, 0x0ull);
    {   /* 008de488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de489u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008de489 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008de48du, 5u, 0xffb2448be8ull, 0x0ull);
    {   /* 008de48d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de492u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de492u);
    s3_instruction(c, 0x008de492u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de492 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de494u, 1u, 0x59ull, 0x0ull);
    {   /* 008de494 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de495u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de49d; }  /* 008de495 JGE 0x8de49d */
    s3_instruction(c, 0x008de497u, 1u, 0x50ull, 0x0ull);
    {   /* 008de497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de498u, 5u, 0x181947e8ull, 0x0ull);
    {   /* 008de498 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de49du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de49du);
L_008de49d: ;
    s3_instruction(c, 0x008de49du, 2u, 0x36aull, 0x0ull);
    {   /* 008de49d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de49fu, 5u, 0xff68ull, 0x0ull);
    {   /* 008de49f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de4a4u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 008de4a4 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x008de4aau, 5u, 0xffb24afce8ull, 0x0ull);
    {   /* 008de4aa CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8de4afu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008de4afu);
    s3_instruction(c, 0x008de4afu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008de4af CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008de4b2u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 008de4b2 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x008de4b6u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008de4b6 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008de4bbu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de4ce; }  /* 008de4bb JNE 0x8de4ce */
    s3_instruction(c, 0x008de4bdu, 1u, 0x56ull, 0x0ull);
    {   /* 008de4bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de4beu, 5u, 0x181921e8ull, 0x0ull);
    {   /* 008de4be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de4c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de4c3u);
    s3_instruction(c, 0x008de4c3u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008de4c3 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008de4c6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de4ce; }  /* 008de4c6 JNE 0x8de4ce */
    s3_instruction(c, 0x008de4c8u, 1u, 0x56ull, 0x0ull);
    {   /* 008de4c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de4c9u, 5u, 0x181916e8ull, 0x0ull);
    {   /* 008de4c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de4ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de4ceu);
L_008de4ce: ;
    s3_instruction(c, 0x008de4ceu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 008de4ce CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x008de4d1u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 008de4d1 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de4d4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de4dc; }  /* 008de4d4 JNE 0x8de4dc */
    s3_instruction(c, 0x008de4d6u, 1u, 0x56ull, 0x0ull);
    {   /* 008de4d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de4d7u, 5u, 0x181908e8ull, 0x0ull);
    {   /* 008de4d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de4dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de4dcu);
L_008de4dc: ;
    s3_instruction(c, 0x008de4dcu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 008de4dc MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008de4dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008de4df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de4e2u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008de4e2 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008de4e5u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 008de4e5 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x008de4e8u, 5u, 0xffb30bd5e8ull, 0x0ull);
    {   /* 008de4e8 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de4edu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x008de4edu);
    s3_instruction(c, 0x008de4edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de4ed MOV ECX,EAX */
    s3_instruction(c, 0x008de4efu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008de4ef MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008de4f2u, 2u, 0xc12bull, 0x0ull);
    {   /* 008de4f2 SUB EAX,ECX */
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
    s3_instruction(c, 0x008de4f4u, 3u, 0x20c083ull, 0x0ull);
    {   /* 008de4f4 ADD EAX,0x20 */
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
    s3_instruction(c, 0x008de4f7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008de4f7 MOV ECX,EDI */
    s3_instruction(c, 0x008de4f9u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008de4f9 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008de4fcu, 5u, 0xffb30b9ae8ull, 0x0ull);
    {   /* 008de4fc CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de501u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x008de501u);
    s3_instruction(c, 0x008de501u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 008de501 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008de504u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008de504 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008de507u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008de507 MOV EDI,ESP */
    s3_instruction(c, 0x008de509u, 3u, 0xd475ffull, 0x0ull);
    {   /* 008de509 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de50cu, 2u, 0xc82bull, 0x0ull);
    {   /* 008de50c SUB ECX,EAX */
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
    s3_instruction(c, 0x008de50eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008de50e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008de510u, 3u, 0xe475ffull, 0x0ull);
    {   /* 008de510 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de513u, 6u, 0xffffff1cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff1cu);  /* 008de513 LEA ESI,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x008de519u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de519 MOVSD */
    s3_instruction(c, 0x008de51au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de51a MOVSD */
    s3_instruction(c, 0x008de51bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de51b MOVSD */
    s3_instruction(c, 0x008de51cu, 1u, 0x51ull, 0x0ull);
    {   /* 008de51c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de51du, 3u, 0xec75ffull, 0x0ull);
    {   /* 008de51d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de520u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de520 MOVSD */
    s3_instruction(c, 0x008de521u, 6u, 0x8090ffull, 0x0ull);
    {   /* 008de521 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de527u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de527u);
    s3_instruction(c, 0x008de527u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de527 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de529u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de539; }  /* 008de529 JGE 0x8de539 */
    s3_instruction(c, 0x008de52bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008de52b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de530u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008de530 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de533u, 1u, 0x50ull, 0x0ull);
    {   /* 008de533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de534u, 5u, 0x1818b9e8ull, 0x0ull);
    {   /* 008de534 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de539u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008de539u);
L_008de539: ;
    s3_instruction(c, 0x008de539u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 008de539 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x008de53fu, 1u, 0x50ull, 0x0ull);
    {   /* 008de53f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de540u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008de540 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008de544u, 5u, 0xffb243d4e8ull, 0x0ull);
    {   /* 008de544 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de549u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de549u);
    s3_instruction(c, 0x008de549u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de549 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de54bu, 1u, 0x59ull, 0x0ull);
    {   /* 008de54b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de54cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de554; }  /* 008de54c JGE 0x8de554 */
    s3_instruction(c, 0x008de54eu, 1u, 0x50ull, 0x0ull);
    {   /* 008de54e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de54fu, 5u, 0x181890e8ull, 0x0ull);
    {   /* 008de54f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de554u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de554u);
L_008de554: ;
    s3_instruction(c, 0x008de554u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008de554 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008de557u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de557 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de559u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008de559 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008de55du, 6u, 0x1d3840full, 0x0ull);
    if (c->eflags_zf) { goto L_008de736; }  /* 008de55d JE 0x8de736 */
    s3_instruction(c, 0x008de563u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008de563 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008de566u, 1u, 0x50ull, 0x0ull);
    {   /* 008de566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de567u, 5u, 0xffb4a7a7e8ull, 0x0ull);
    {   /* 008de567 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de56cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008de56cu);
    s3_instruction(c, 0x008de56cu, 1u, 0x59ull, 0x0ull);
    {   /* 008de56c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de56du, 5u, 0x1c4e9ull, 0x0ull);
    goto L_008de736;  /* 008de56d JMP 0x8de736 */
L_008de572: ;
    s3_instruction(c, 0x008de572u, 2u, 0x43cull, 0x0ull);
    {   /* 008de572 CMP AL,0x4 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de574u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de585; }  /* 008de574 JE 0x8de585 */
    s3_instruction(c, 0x008de576u, 2u, 0x53cull, 0x0ull);
    {   /* 008de576 CMP AL,0x5 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de578u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de585; }  /* 008de578 JE 0x8de585 */
    s3_instruction(c, 0x008de57au, 2u, 0x63cull, 0x0ull);
    {   /* 008de57a CMP AL,0x6 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de57cu, 6u, 0x1b4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008de736; }  /* 008de57c JNE 0x8de736 */
    s3_instruction(c, 0x008de582u, 3u, 0xc0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc0u));  /* 008de582 MOV ESI,dword ptr [EBP + -0x40] */
L_008de585: ;
    s3_instruction(c, 0x008de585u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 008de585 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x008de588u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 008de588 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008de58bu, 5u, 0x96d68ull, 0x0ull);
    {   /* 008de58b PUSH 0x96d */
        uint32_t v_ = 0x96du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de590u, 1u, 0x50ull, 0x0ull);
    {   /* 008de590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de591u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008de591 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008de595u, 5u, 0xffec026be8ull, 0x0ull);
    {   /* 008de595 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de59au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008de59au);
    s3_instruction(c, 0x008de59au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de59a MOV ECX,EAX */
    s3_instruction(c, 0x008de59cu, 5u, 0xffb27eb4e8ull, 0x0ull);
    {   /* 008de59c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de5a1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008de5a1u);
    s3_instruction(c, 0x008de5a1u, 3u, 0x176ffull, 0x0ull);
    {   /* 008de5a1 PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5a4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008de5a4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008de5a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008de5a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5a7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008de5a7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008de5aau, 1u, 0x50ull, 0x0ull);
    {   /* 008de5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5abu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 008de5ab MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x008de5afu, 5u, 0xffb67597e8ull, 0x0ull);
    {   /* 008de5af CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de5b4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008de5b4u);
    s3_instruction(c, 0x008de5b4u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 008de5b4 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008de5b7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008de5b7 ADD ESP,0xc */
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
    s3_instruction(c, 0x008de5bau, 2u, 0xc33bull, 0x0ull);
    {   /* 008de5ba CMP EAX,EBX */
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
    s3_instruction(c, 0x008de5bcu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008de5bc MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008de5c0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de5cc; }  /* 008de5c0 JE 0x8de5cc */
    s3_instruction(c, 0x008de5c2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008de5c2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008de5c5u, 1u, 0x50ull, 0x0ull);
    {   /* 008de5c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5c6u, 5u, 0xffb4a748e8ull, 0x0ull);
    {   /* 008de5c6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de5cbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008de5cbu);
    s3_instruction(c, 0x008de5cbu, 1u, 0x59ull, 0x0ull);
    {   /* 008de5cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008de5cc: ;
    s3_instruction(c, 0x008de5ccu, 1u, 0x53ull, 0x0ull);
    {   /* 008de5cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5cdu, 1u, 0x53ull, 0x0ull);
    {   /* 008de5cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5ceu, 2u, 0xff6aull, 0x0ull);
    {   /* 008de5ce PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5d0u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 008de5d0 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5d3u, 1u, 0x53ull, 0x0ull);
    {   /* 008de5d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5d4u, 1u, 0x53ull, 0x0ull);
    {   /* 008de5d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5d5u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008de5d5 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8de5dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de5dbu);
    s3_instruction(c, 0x008de5dbu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008de5db SHL EAX,0x1 */
    s3_instruction(c, 0x008de5ddu, 3u, 0x3c083ull, 0x0ull);
    {   /* 008de5dd ADD EAX,0x3 */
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
    s3_instruction(c, 0x008de5e0u, 3u, 0xfce083ull, 0x0ull);
    {   /* 008de5e0 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de5e3u, 5u, 0x182ba8e8ull, 0x0ull);
    {   /* 008de5e3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de5e8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008de5e8u);
    s3_instruction(c, 0x008de5e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008de5e8 MOV EAX,ESP */
    s3_instruction(c, 0x008de5eau, 1u, 0x53ull, 0x0ull);
    {   /* 008de5ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5ebu, 1u, 0x53ull, 0x0ull);
    {   /* 008de5eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5ecu, 2u, 0xff6aull, 0x0ull);
    {   /* 008de5ec PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008de5ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5efu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008de5ef LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008de5f2u, 5u, 0xffb49c2fe8ull, 0x0ull);
    {   /* 008de5f2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de5f7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008de5f7u);
    s3_instruction(c, 0x008de5f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008de5f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de5f8u, 5u, 0xffb8c5b5e8ull, 0x0ull);
    {   /* 008de5f8 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de5fdu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008de5fdu);
    s3_instruction(c, 0x008de5fdu, 1u, 0x59ull, 0x0ull);
    {   /* 008de5fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de5feu, 1u, 0x59ull, 0x0ull);
    {   /* 008de5fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de5ffu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008de5ff MOV ECX,ESP */
    s3_instruction(c, 0x008de601u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008de601 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008de604u, 1u, 0x50ull, 0x0ull);
    {   /* 008de604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de605u, 5u, 0xffb24d78e8ull, 0x0ull);
    {   /* 008de605 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de60au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008de60au);
    s3_instruction(c, 0x008de60au, 6u, 0xfffffe3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe3cu);  /* 008de60a LEA EAX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x008de610u, 1u, 0x50ull, 0x0ull);
    {   /* 008de610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de611u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008de611 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008de614u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008de614 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008de618u, 5u, 0xffb2401ee8ull, 0x0ull);
    {   /* 008de618 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de61du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008de61du);
    s3_instruction(c, 0x008de61du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de61d MOV ECX,EAX */
    s3_instruction(c, 0x008de61fu, 5u, 0xffb25311e8ull, 0x0ull);
    {   /* 008de61f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de624u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008de624u);
    s3_instruction(c, 0x008de624u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de624 MOV ECX,EAX */
    s3_instruction(c, 0x008de626u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 008de626 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x008de62au, 5u, 0xffb24c83e8ull, 0x0ull);
    {   /* 008de62a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de62fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008de62fu);
    s3_instruction(c, 0x008de62fu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 008de62f MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x008de632u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008de632 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008de635u, 1u, 0x50ull, 0x0ull);
    {   /* 008de635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de636u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008de636 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de639u, 5u, 0xffb3fee9e8ull, 0x0ull);
    {   /* 008de639 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de63eu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008de63eu);
    s3_instruction(c, 0x008de63eu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de63e CMP EAX,EBX */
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
    s3_instruction(c, 0x008de640u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de64f; }  /* 008de640 JGE 0x8de64f */
    s3_instruction(c, 0x008de642u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008de642 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008de647u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de64f; }  /* 008de647 JE 0x8de64f */
    s3_instruction(c, 0x008de649u, 1u, 0x50ull, 0x0ull);
    {   /* 008de649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de64au, 5u, 0x181795e8ull, 0x0ull);
    {   /* 008de64a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de64fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de64fu);
L_008de64f: ;
    s3_instruction(c, 0x008de64fu, 6u, 0xfffffe3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe3cu);  /* 008de64f LEA EAX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x008de655u, 1u, 0x50ull, 0x0ull);
    {   /* 008de655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de656u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008de656 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008de65au, 5u, 0xffb242bee8ull, 0x0ull);
    {   /* 008de65a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de65fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de65fu);
    s3_instruction(c, 0x008de65fu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de65f CMP EAX,EBX */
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
    s3_instruction(c, 0x008de661u, 1u, 0x59ull, 0x0ull);
    {   /* 008de661 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de662u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de66a; }  /* 008de662 JGE 0x8de66a */
    s3_instruction(c, 0x008de664u, 1u, 0x50ull, 0x0ull);
    {   /* 008de664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de665u, 5u, 0x18177ae8ull, 0x0ull);
    {   /* 008de665 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de66au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de66au);
L_008de66a: ;
    s3_instruction(c, 0x008de66au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008de66a CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008de66du, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008de72a; }  /* 008de66d JE 0x8de72a */
    s3_instruction(c, 0x008de673u, 2u, 0x36aull, 0x0ull);
    {   /* 008de673 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de675u, 5u, 0xff68ull, 0x0ull);
    {   /* 008de675 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de67au, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 008de67a LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x008de680u, 5u, 0xffb24926e8ull, 0x0ull);
    {   /* 008de680 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8de685u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008de685u);
    s3_instruction(c, 0x008de685u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008de685 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008de688u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 008de688 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x008de68cu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008de68c MOV ESI,0x80004003 */
    s3_instruction(c, 0x008de691u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de6a4; }  /* 008de691 JNE 0x8de6a4 */
    s3_instruction(c, 0x008de693u, 1u, 0x56ull, 0x0ull);
    {   /* 008de693 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de694u, 5u, 0x18174be8ull, 0x0ull);
    {   /* 008de694 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de699u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de699u);
    s3_instruction(c, 0x008de699u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008de699 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008de69cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de6a4; }  /* 008de69c JNE 0x8de6a4 */
    s3_instruction(c, 0x008de69eu, 1u, 0x56ull, 0x0ull);
    {   /* 008de69e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de69fu, 5u, 0x181740e8ull, 0x0ull);
    {   /* 008de69f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de6a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de6a4u);
L_008de6a4: ;
    s3_instruction(c, 0x008de6a4u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 008de6a4 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x008de6a7u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 008de6a7 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de6aau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008de6b2; }  /* 008de6aa JNE 0x8de6b2 */
    s3_instruction(c, 0x008de6acu, 1u, 0x56ull, 0x0ull);
    {   /* 008de6ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de6adu, 5u, 0x181732e8ull, 0x0ull);
    {   /* 008de6ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de6b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de6b2u);
L_008de6b2: ;
    s3_instruction(c, 0x008de6b2u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 008de6b2 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008de6b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008de6b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de6b8u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008de6b8 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008de6bbu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 008de6bb MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x008de6beu, 5u, 0xffb309ffe8ull, 0x0ull);
    {   /* 008de6be CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de6c3u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x008de6c3u);
    s3_instruction(c, 0x008de6c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008de6c3 MOV ECX,EAX */
    s3_instruction(c, 0x008de6c5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008de6c5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008de6c8u, 2u, 0xc12bull, 0x0ull);
    {   /* 008de6c8 SUB EAX,ECX */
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
    s3_instruction(c, 0x008de6cau, 3u, 0x20c083ull, 0x0ull);
    {   /* 008de6ca ADD EAX,0x20 */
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
    s3_instruction(c, 0x008de6cdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008de6cd MOV ECX,EDI */
    s3_instruction(c, 0x008de6cfu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008de6cf MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008de6d2u, 5u, 0xffb309c4e8ull, 0x0ull);
    {   /* 008de6d2 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x8de6d7u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x008de6d7u);
    s3_instruction(c, 0x008de6d7u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 008de6d7 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008de6dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008de6da SUB ESP,0x10 */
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
    s3_instruction(c, 0x008de6ddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008de6dd MOV EDI,ESP */
    s3_instruction(c, 0x008de6dfu, 3u, 0xe475ffull, 0x0ull);
    {   /* 008de6df PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de6e2u, 2u, 0xc82bull, 0x0ull);
    {   /* 008de6e2 SUB ECX,EAX */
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
    s3_instruction(c, 0x008de6e4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008de6e4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008de6e6u, 3u, 0xd475ffull, 0x0ull);
    {   /* 008de6e6 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de6e9u, 6u, 0xfffffefcb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffefcu);  /* 008de6e9 LEA ESI,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x008de6efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de6ef MOVSD */
    s3_instruction(c, 0x008de6f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de6f0 MOVSD */
    s3_instruction(c, 0x008de6f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de6f1 MOVSD */
    s3_instruction(c, 0x008de6f2u, 1u, 0x51ull, 0x0ull);
    {   /* 008de6f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de6f3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008de6f3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de6f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008de6f6 MOVSD */
    s3_instruction(c, 0x008de6f7u, 6u, 0x8090ffull, 0x0ull);
    {   /* 008de6f7 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de6fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de6fdu);
    s3_instruction(c, 0x008de6fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de6fd CMP EAX,EBX */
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
    s3_instruction(c, 0x008de6ffu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de70f; }  /* 008de6ff JGE 0x8de70f */
    s3_instruction(c, 0x008de701u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008de701 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de706u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008de706 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de709u, 1u, 0x50ull, 0x0ull);
    {   /* 008de709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de70au, 5u, 0x1816e3e8ull, 0x0ull);
    {   /* 008de70a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de70fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008de70fu);
L_008de70f: ;
    s3_instruction(c, 0x008de70fu, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 008de70f LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x008de715u, 1u, 0x50ull, 0x0ull);
    {   /* 008de715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de716u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008de716 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008de71au, 5u, 0xffb241fee8ull, 0x0ull);
    {   /* 008de71a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8de71fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008de71fu);
    s3_instruction(c, 0x008de71fu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de71f CMP EAX,EBX */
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
    s3_instruction(c, 0x008de721u, 1u, 0x59ull, 0x0ull);
    {   /* 008de721 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008de722u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de72a; }  /* 008de722 JGE 0x8de72a */
    s3_instruction(c, 0x008de724u, 1u, 0x50ull, 0x0ull);
    {   /* 008de724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de725u, 5u, 0x1816bae8ull, 0x0ull);
    {   /* 008de725 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de72au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008de72au);
L_008de72a: ;
    s3_instruction(c, 0x008de72au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008de72a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008de72du, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008de72d MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008de731u, 5u, 0xffb27ba9e8ull, 0x0ull);
    {   /* 008de731 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8de736u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008de736u);
L_008de736: ;
    s3_instruction(c, 0x008de736u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008de736 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008de739u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de739 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de73bu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008de73b MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008de73fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de747; }  /* 008de73f JE 0x8de747 */
    s3_instruction(c, 0x008de741u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008de741 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008de743u, 1u, 0x50ull, 0x0ull);
    {   /* 008de743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de744u, 3u, 0x851ffull, 0x0ull);
    {   /* 008de744 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de747u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de747u);
L_008de747: ;
    s3_instruction(c, 0x008de747u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008de747 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008de74au, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008de74a MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008de74eu, 5u, 0xffb27b8ce8ull, 0x0ull);
    {   /* 008de74e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8de753u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008de753u);
L_008de753: ;
    s3_instruction(c, 0x008de753u, 4u, 0x4b84583ull, 0x0ull);
    {   /* 008de753 ADD dword ptr [EBP + -0x48],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x008de757u, 3u, 0xa445ffull, 0x0ull);
    {   /* 008de757 INC dword ptr [EBP + -0x5c] */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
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
    s3_instruction(c, 0x008de75au, 4u, 0xcc04583ull, 0x0ull);
    {   /* 008de75a ADD dword ptr [EBP + -0x40],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x008de75eu, 4u, 0x24b87d83ull, 0x0ull);
    {   /* 008de75e CMP dword ptr [EBP + -0x48],0x24 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de762u, 6u, 0xfffff8468c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008ddfae; }  /* 008de762 JL 0x8ddfae */
    s3_instruction(c, 0x008de768u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 008de768 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008de76bu, 5u, 0x1ec4e8ull, 0x0ull);
    {   /* 008de76b CALL 0x8e0634 */
        c->r[4] -= 4; wr32(c->r[4], 0x8de770u);
        CALL_FN(008e0634);
    }
    s3_verify_return(c, 0x008de770u);
    s3_instruction(c, 0x008de770u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 008de770 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008de773u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de773 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de775u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008de775 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008de779u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de781; }  /* 008de779 JE 0x8de781 */
    s3_instruction(c, 0x008de77bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008de77b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008de77du, 1u, 0x50ull, 0x0ull);
    {   /* 008de77d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de77eu, 3u, 0x851ffull, 0x0ull);
    {   /* 008de77e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de781u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de781u);
L_008de781: ;
    s3_instruction(c, 0x008de781u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 008de781 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008de784u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de784 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de786u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008de786 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008de78au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de792; }  /* 008de78a JE 0x8de792 */
    s3_instruction(c, 0x008de78cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008de78c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008de78eu, 1u, 0x50ull, 0x0ull);
    {   /* 008de78e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de78fu, 3u, 0x851ffull, 0x0ull);
    {   /* 008de78f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de792u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de792u);
L_008de792: ;
    s3_instruction(c, 0x008de792u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 008de792 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008de795u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de795 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de797u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008de797 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008de79bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de7a3; }  /* 008de79b JE 0x8de7a3 */
    s3_instruction(c, 0x008de79du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008de79d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008de79fu, 1u, 0x50ull, 0x0ull);
    {   /* 008de79f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de7a0u, 3u, 0x851ffull, 0x0ull);
    {   /* 008de7a0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de7a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de7a3u);
L_008de7a3: ;
    s3_instruction(c, 0x008de7a3u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008de7a3 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008de7a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008de7a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008de7a8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008de7a8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008de7acu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de7b4; }  /* 008de7ac JE 0x8de7b4 */
    s3_instruction(c, 0x008de7aeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008de7ae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008de7b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008de7b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de7b1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008de7b1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de7b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de7b4u);
L_008de7b4: ;
    s3_instruction(c, 0x008de7b4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008de7b4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008de7b7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008de7b7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de7bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 008de7bb CMP EAX,EBX */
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
    s3_instruction(c, 0x008de7bdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008de7c5; }  /* 008de7bd JE 0x8de7c5 */
    s3_instruction(c, 0x008de7bfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008de7bf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008de7c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008de7c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008de7c2u, 3u, 0x851ffull, 0x0ull);
    {   /* 008de7c2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8de7c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008de7c5u);
L_008de7c5: ;
    s3_instruction(c, 0x008de7c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008de7c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008de7c8u, 6u, 0xfffffe30a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffe30u);  /* 008de7c8 LEA ESP,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x008de7ceu, 1u, 0x5full, 0x0ull);
    {   /* 008de7ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008de7cfu, 1u, 0x5eull, 0x0ull);
    {   /* 008de7cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008de7d0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008de7d0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008de7d7u, 1u, 0x5bull, 0x0ull);
    {   /* 008de7d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008de7d8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008de7d8 LEAVE */
    s3_instruction(c, 0x008de7d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008de7d9 RET */
}
void fn_008de93d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008de93du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008de93d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008de941u, 3u, 0x8f883ull, 0x0ull);
    {   /* 008de941 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008de944u, 2u, 0x1b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008de961; }  /* 008de944 JGE 0x8de961 */
    s3_instruction(c, 0x008de946u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 008de946 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x008de94au, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 008de94a SHL EAX,0x3 */
    s3_instruction(c, 0x008de94du, 6u, 0xbe2db0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xbe2db0u));  /* 008de94d MOV ECX,dword ptr [EAX + 0xbe2db0] */
    s3_instruction(c, 0x008de953u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 008de953 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x008de955u, 6u, 0xbe2db4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xbe2db4u));  /* 008de955 MOV EAX,dword ptr [EAX + 0xbe2db4] */
    s3_instruction(c, 0x008de95bu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 008de95b MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x008de95fu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 008de95f MOV dword ptr [ECX],EAX */
L_008de961: ;
    s3_instruction(c, 0x008de961u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008de961 RET 0xc */
}
void fn_008defae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008defaeu, 1u, 0x55ull, 0x0ull);
    {   /* 008defae PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defafu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008defaf MOV EBP,ESP */
    s3_instruction(c, 0x008defb1u, 1u, 0x51ull, 0x0ull);
    {   /* 008defb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defb2u, 1u, 0x51ull, 0x0ull);
    {   /* 008defb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defb3u, 1u, 0x56ull, 0x0ull);
    {   /* 008defb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defb4u, 1u, 0x57ull, 0x0ull);
    {   /* 008defb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defb5u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 008defb5 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008defb8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008defb8 MOV EDI,ECX */
    s3_instruction(c, 0x008defbau, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008defba MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008defc0u, 1u, 0x50ull, 0x0ull);
    {   /* 008defc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defc1u, 5u, 0xffb46d45e8ull, 0x0ull);
    {   /* 008defc1 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8defc6u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008defc6u);
    s3_instruction(c, 0x008defc6u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 008defc6 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x008defcau, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008defca MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008defcdu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008defdd; }  /* 008defcd JE 0x8defdd */
    s3_instruction(c, 0x008defcfu, 2u, 0x6aull, 0x0ull);
    {   /* 008defcf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defd1u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008defd1 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008defd4u, 5u, 0xffb49c6be8ull, 0x0ull);
    {   /* 008defd4 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8defd9u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008defd9u);
    s3_instruction(c, 0x008defd9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008defd9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008defdd: ;
    s3_instruction(c, 0x008defddu, 3u, 0x3576ffull, 0x0ull);
    {   /* 008defdd PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defe0u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008defe0 ADD ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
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
    s3_instruction(c, 0x008defe3u, 1u, 0x56ull, 0x0ull);
    {   /* 008defe3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008defe4u, 5u, 0xffb95674e8ull, 0x0ull);
    {   /* 008defe4 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8defe9u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008defe9u);
    s3_instruction(c, 0x008defe9u, 1u, 0x59ull, 0x0ull);
    {   /* 008defe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008defeau, 1u, 0x59ull, 0x0ull);
    {   /* 008defea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008defebu, 2u, 0xcb1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0xcu) & 0xffu);  /* 008defeb MOV CL,0xc */
    s3_instruction(c, 0x008defedu, 2u, 0xc83aull, 0x0ull);
    {   /* 008defed CMP CL,AL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008defefu, 6u, 0xab08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xab0u));  /* 008defef MOV ECX,dword ptr [EDI + 0xab0] */
    s3_instruction(c, 0x008deff5u, 2u, 0xc01bull, 0x0ull);
    {   /* 008deff5 SBB EAX,EAX */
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
    s3_instruction(c, 0x008deff7u, 1u, 0x40ull, 0x0ull);
    {   /* 008deff7 INC EAX */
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
    s3_instruction(c, 0x008deff8u, 1u, 0x5full, 0x0ull);
    {   /* 008deff8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008deff9u, 3u, 0x7c4189ull, 0x0ull);
    wr32((c->r[1] + 0x7cu), (uint32_t)(c->r[0]));  /* 008deff9 MOV dword ptr [ECX + 0x7c],EAX */
    s3_instruction(c, 0x008deffcu, 1u, 0x5eull, 0x0ull);
    {   /* 008deffc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008deffdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008deffd LEAVE */
    s3_instruction(c, 0x008deffeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008deffe RET */
}
static void body_008df4b1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8df99bu: goto L_008df99b;
    default: break;
    }
    s3_instruction(c, 0x008df4b1u, 5u, 0xad32b2b8ull, 0x0ull);
    c->r[0] = 0xad32b2u;  /* 008df4b1 MOV EAX,0xad32b2 */
    s3_instruction(c, 0x008df4b6u, 5u, 0x1816dde8ull, 0x0ull);
    {   /* 008df4b6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df4bbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008df4bbu);
    s3_instruction(c, 0x008df4bbu, 3u, 0x44ec83ull, 0x0ull);
    {   /* 008df4bb SUB ESP,0x44 */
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
    s3_instruction(c, 0x008df4beu, 1u, 0x53ull, 0x0ull);
    {   /* 008df4be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df4bfu, 1u, 0x56ull, 0x0ull);
    {   /* 008df4bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df4c0u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008df4c0 MOV EBX,ECX */
    s3_instruction(c, 0x008df4c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008df4c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df4c4u, 1u, 0x57ull, 0x0ull);
    {   /* 008df4c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df4c5u, 2u, 0xff33ull, 0x0ull);
    {   /* 008df4c5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df4c7u, 6u, 0xd10bb39ull, 0x0ull);
    {   /* 008df4c7 CMP dword ptr [EBX + 0xd10],EDI */
        uint32_t ad_ = (c->r[3] + 0xd10u);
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
    s3_instruction(c, 0x008df4cdu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008df4cd SETE AL */
    s3_instruction(c, 0x008df4d0u, 6u, 0xd108389ull, 0x0ull);
    wr32((c->r[3] + 0xd10u), (uint32_t)(c->r[0]));  /* 008df4d0 MOV dword ptr [EBX + 0xd10],EAX */
    s3_instruction(c, 0x008df4d6u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 008df4d6 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x008df4dcu, 3u, 0x584189ull, 0x0ull);
    wr32((c->r[1] + 0x58u), (uint32_t)(c->r[0]));  /* 008df4dc MOV dword ptr [ECX + 0x58],EAX */
    s3_instruction(c, 0x008df4dfu, 6u, 0xcc4bb39ull, 0x0ull);
    {   /* 008df4df CMP dword ptr [EBX + 0xcc4],EDI */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df4e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df4f1; }  /* 008df4e5 JNE 0x8df4f1 */
    s3_instruction(c, 0x008df4e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df4e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df4ecu, 5u, 0x1808f3e8ull, 0x0ull);
    {   /* 008df4ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df4f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df4f1u);
L_008df4f1: ;
    s3_instruction(c, 0x008df4f1u, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df4f1 MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df4f7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df4f7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df4fau, 1u, 0x50ull, 0x0ull);
    {   /* 008df4fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df4fbu, 5u, 0xffb61754e8ull, 0x0ull);
    {   /* 008df4fb CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df500u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008df500u);
    s3_instruction(c, 0x008df500u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008df500 MOV ESI,EAX */
    s3_instruction(c, 0x008df502u, 2u, 0x3e39ull, 0x0ull);
    {   /* 008df502 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x008df504u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008df504 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008df507u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df513; }  /* 008df507 JNE 0x8df513 */
    s3_instruction(c, 0x008df509u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df509 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df50eu, 5u, 0x1808d1e8ull, 0x0ull);
    {   /* 008df50e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df513u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df513u);
L_008df513: ;
    s3_instruction(c, 0x008df513u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008df513 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008df515u, 5u, 0xffb465d5e8ull, 0x0ull);
    {   /* 008df515 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x8df51au);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x008df51au);
    s3_instruction(c, 0x008df51au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008df51a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df51eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008df51e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df521u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008df521 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008df524u, 5u, 0xffb36175e8ull, 0x0ull);
    {   /* 008df524 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df529u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008df529u);
    s3_instruction(c, 0x008df529u, 6u, 0xcc4bb39ull, 0x0ull);
    {   /* 008df529 CMP dword ptr [EBX + 0xcc4],EDI */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df52fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df53b; }  /* 008df52f JNE 0x8df53b */
    s3_instruction(c, 0x008df531u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df531 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df536u, 5u, 0x1808a9e8ull, 0x0ull);
    {   /* 008df536 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df53bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df53bu);
L_008df53b: ;
    s3_instruction(c, 0x008df53bu, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df53b MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df541u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df541 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df544u, 1u, 0x50ull, 0x0ull);
    {   /* 008df544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df545u, 5u, 0xffb6170ae8ull, 0x0ull);
    {   /* 008df545 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df54au);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008df54au);
    s3_instruction(c, 0x008df54au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008df54a MOV ESI,EAX */
    s3_instruction(c, 0x008df54cu, 2u, 0x3e39ull, 0x0ull);
    {   /* 008df54c CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x008df54eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008df54e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008df555u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df561; }  /* 008df555 JNE 0x8df561 */
    s3_instruction(c, 0x008df557u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df557 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df55cu, 5u, 0x180883e8ull, 0x0ull);
    {   /* 008df55c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df561u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df561u);
L_008df561: ;
    s3_instruction(c, 0x008df561u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008df561 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008df563u, 5u, 0xffb465aee8ull, 0x0ull);
    {   /* 008df563 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df568u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x008df568u);
    s3_instruction(c, 0x008df568u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008df568 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df56cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008df56c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df56fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008df56f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008df572u, 5u, 0xffb36127e8ull, 0x0ull);
    {   /* 008df572 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df577u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008df577u);
    s3_instruction(c, 0x008df577u, 6u, 0xcc4bb39ull, 0x0ull);
    {   /* 008df577 CMP dword ptr [EBX + 0xcc4],EDI */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df57du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df589; }  /* 008df57d JNE 0x8df589 */
    s3_instruction(c, 0x008df57fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df57f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df584u, 5u, 0x18085be8ull, 0x0ull);
    {   /* 008df584 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df589u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df589u);
L_008df589: ;
    s3_instruction(c, 0x008df589u, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df589 MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df58fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df58f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df592u, 1u, 0x50ull, 0x0ull);
    {   /* 008df592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df593u, 5u, 0xffb616bce8ull, 0x0ull);
    {   /* 008df593 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df598u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008df598u);
    s3_instruction(c, 0x008df598u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008df598 MOV ESI,EAX */
    s3_instruction(c, 0x008df59au, 2u, 0x3e39ull, 0x0ull);
    {   /* 008df59a CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x008df59cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008df59c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008df5a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df5af; }  /* 008df5a3 JNE 0x8df5af */
    s3_instruction(c, 0x008df5a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df5a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df5aau, 5u, 0x180835e8ull, 0x0ull);
    {   /* 008df5aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df5afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df5afu);
L_008df5af: ;
    s3_instruction(c, 0x008df5afu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008df5af MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008df5b1u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008df5b1 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008df5b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008df5b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df5b5u, 5u, 0xffb624e7e8ull, 0x0ull);
    {   /* 008df5b5 CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df5bau);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x008df5bau);
    s3_instruction(c, 0x008df5bau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008df5ba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df5bdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df5bd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df5c1u, 5u, 0xffb360d8e8ull, 0x0ull);
    {   /* 008df5c1 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df5c6u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008df5c6u);
    s3_instruction(c, 0x008df5c6u, 6u, 0xcc4bb39ull, 0x0ull);
    {   /* 008df5c6 CMP dword ptr [EBX + 0xcc4],EDI */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df5ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df5d8; }  /* 008df5cc JNE 0x8df5d8 */
    s3_instruction(c, 0x008df5ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df5ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df5d3u, 5u, 0x18080ce8ull, 0x0ull);
    {   /* 008df5d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df5d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df5d8u);
L_008df5d8: ;
    s3_instruction(c, 0x008df5d8u, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df5d8 MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df5deu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008df5de LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008df5e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008df5e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df5e2u, 5u, 0xffb6166de8ull, 0x0ull);
    {   /* 008df5e2 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df5e7u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008df5e7u);
    s3_instruction(c, 0x008df5e7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008df5e7 MOV ESI,EAX */
    s3_instruction(c, 0x008df5e9u, 2u, 0x3e39ull, 0x0ull);
    {   /* 008df5e9 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x008df5ebu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008df5eb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008df5efu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df5fb; }  /* 008df5ef JNE 0x8df5fb */
    s3_instruction(c, 0x008df5f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df5f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df5f6u, 5u, 0x1807e9e8ull, 0x0ull);
    {   /* 008df5f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df5fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df5fbu);
L_008df5fb: ;
    s3_instruction(c, 0x008df5fbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008df5fb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008df5fdu, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 008df5fd MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x008df602u, 3u, 0xc07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffc0u);  /* 008df602 LEA EDI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df605u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df605 MOVSD */
    s3_instruction(c, 0x008df606u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df606 MOVSD */
    s3_instruction(c, 0x008df607u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008df607 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008df609u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df609 MOVSD */
    s3_instruction(c, 0x008df60au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df60a MOVSD */
    s3_instruction(c, 0x008df60bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008df60b SUB ESP,0x10 */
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
    s3_instruction(c, 0x008df60eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008df60e MOV EDI,ESP */
    s3_instruction(c, 0x008df610u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 008df610 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df613u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df613 MOVSD */
    s3_instruction(c, 0x008df614u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df614 MOVSD */
    s3_instruction(c, 0x008df615u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df615 MOVSD */
    s3_instruction(c, 0x008df616u, 1u, 0x50ull, 0x0ull);
    {   /* 008df616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df617u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008df617 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008df61au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df61a MOVSD */
    s3_instruction(c, 0x008df61bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 008df61b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x8df61eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008df61eu);
    s3_instruction(c, 0x008df61eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008df61e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df620u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df630; }  /* 008df620 JGE 0x8df630 */
    s3_instruction(c, 0x008df622u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008df622 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df627u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008df627 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df62au, 1u, 0x50ull, 0x0ull);
    {   /* 008df62a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df62bu, 5u, 0x1807c2e8ull, 0x0ull);
    {   /* 008df62b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df630u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008df630u);
L_008df630: ;
    s3_instruction(c, 0x008df630u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008df630 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008df633u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df633 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df637u, 5u, 0xffb36062e8ull, 0x0ull);
    {   /* 008df637 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df63cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008df63cu);
    s3_instruction(c, 0x008df63cu, 7u, 0xcc4bb83ull, 0x0ull);
    {   /* 008df63c CMP dword ptr [EBX + 0xcc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df643u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df64f; }  /* 008df643 JNE 0x8df64f */
    s3_instruction(c, 0x008df645u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df645 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df64au, 5u, 0x180795e8ull, 0x0ull);
    {   /* 008df64a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df64fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df64fu);
L_008df64f: ;
    s3_instruction(c, 0x008df64fu, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df64f MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df655u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008df655 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df658u, 1u, 0x50ull, 0x0ull);
    {   /* 008df658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df659u, 5u, 0xffb615f6e8ull, 0x0ull);
    {   /* 008df659 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df65eu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008df65eu);
    s3_instruction(c, 0x008df65eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008df65e MOV ESI,EAX */
    s3_instruction(c, 0x008df660u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008df660 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x008df663u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008df663 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008df667u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df673; }  /* 008df667 JNE 0x8df673 */
    s3_instruction(c, 0x008df669u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df669 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df66eu, 5u, 0x180771e8ull, 0x0ull);
    {   /* 008df66e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df673u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df673u);
L_008df673: ;
    s3_instruction(c, 0x008df673u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008df673 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008df675u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008df675 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008df677u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008df677 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008df67au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008df67a MOV EDI,ESP */
    s3_instruction(c, 0x008df67cu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 008df67c LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008df67fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df67f MOVSD */
    s3_instruction(c, 0x008df680u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df680 MOVSD */
    s3_instruction(c, 0x008df681u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df681 MOVSD */
    s3_instruction(c, 0x008df682u, 1u, 0x50ull, 0x0ull);
    {   /* 008df682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df683u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008df683 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008df686u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df686 MOVSD */
    s3_instruction(c, 0x008df687u, 3u, 0x6451ffull, 0x0ull);
    {   /* 008df687 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x8df68au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008df68au);
    s3_instruction(c, 0x008df68au, 2u, 0xc085ull, 0x0ull);
    {   /* 008df68a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df68cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df69c; }  /* 008df68c JGE 0x8df69c */
    s3_instruction(c, 0x008df68eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008df68e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df693u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008df693 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df696u, 1u, 0x50ull, 0x0ull);
    {   /* 008df696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df697u, 5u, 0x180756e8ull, 0x0ull);
    {   /* 008df697 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df69cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008df69cu);
L_008df69c: ;
    s3_instruction(c, 0x008df69cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008df69c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df69fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df69f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df6a3u, 5u, 0xffb35ff6e8ull, 0x0ull);
    {   /* 008df6a3 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df6a8u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008df6a8u);
    s3_instruction(c, 0x008df6a8u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008df6a8 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008df6adu, 1u, 0x56ull, 0x0ull);
    {   /* 008df6ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df6aeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008df6ae LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df6b1u, 5u, 0xffb238cfe8ull, 0x0ull);
    {   /* 008df6b1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df6b6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008df6b6u);
    s3_instruction(c, 0x008df6b6u, 1u, 0x56ull, 0x0ull);
    {   /* 008df6b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df6b7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008df6b7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df6bau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008df6ba MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008df6beu, 5u, 0xffb238c2e8ull, 0x0ull);
    {   /* 008df6be CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df6c3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008df6c3u);
    s3_instruction(c, 0x008df6c3u, 7u, 0xcc4bb83ull, 0x0ull);
    {   /* 008df6c3 CMP dword ptr [EBX + 0xcc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df6cau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008df6ca MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008df6ceu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df6da; }  /* 008df6ce JNE 0x8df6da */
    s3_instruction(c, 0x008df6d0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df6d0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df6d5u, 5u, 0x18070ae8ull, 0x0ull);
    {   /* 008df6d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df6dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df6dau);
L_008df6da: ;
    s3_instruction(c, 0x008df6dau, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df6da MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df6e0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008df6e0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008df6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df6e4u, 5u, 0xffb6156be8ull, 0x0ull);
    {   /* 008df6e4 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df6e9u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008df6e9u);
    s3_instruction(c, 0x008df6e9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008df6e9 MOV ESI,EAX */
    s3_instruction(c, 0x008df6ebu, 3u, 0x3e83ull, 0x0ull);
    {   /* 008df6eb CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x008df6eeu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008df6ee MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008df6f2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df6fe; }  /* 008df6f2 JNE 0x8df6fe */
    s3_instruction(c, 0x008df6f4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df6f4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df6f9u, 5u, 0x1806e6e8ull, 0x0ull);
    {   /* 008df6f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df6feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df6feu);
L_008df6fe: ;
    s3_instruction(c, 0x008df6feu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008df6fe MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008df700u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008df700 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008df703u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008df703 MOV EDI,ESP */
    s3_instruction(c, 0x008df705u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 008df705 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df708u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df708 MOVSD */
    s3_instruction(c, 0x008df709u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df709 MOVSD */
    s3_instruction(c, 0x008df70au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df70a MOVSD */
    s3_instruction(c, 0x008df70bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df70b MOVSD */
    s3_instruction(c, 0x008df70cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008df70c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008df70eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008df70e SUB ESP,0x10 */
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
    s3_instruction(c, 0x008df711u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008df711 MOV EDI,ESP */
    s3_instruction(c, 0x008df713u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 008df713 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df716u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df716 MOVSD */
    s3_instruction(c, 0x008df717u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df717 MOVSD */
    s3_instruction(c, 0x008df718u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df718 MOVSD */
    s3_instruction(c, 0x008df719u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008df719 MOVSD */
    s3_instruction(c, 0x008df71au, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 008df71a MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008df71du, 1u, 0x57ull, 0x0ull);
    {   /* 008df71d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df71eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008df71e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df721u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008df721 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008df724u, 1u, 0x50ull, 0x0ull);
    {   /* 008df724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df725u, 6u, 0x9091ffull, 0x0ull);
    {   /* 008df725 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x8df72bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008df72bu);
    s3_instruction(c, 0x008df72bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008df72b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df72du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df73d; }  /* 008df72d JGE 0x8df73d */
    s3_instruction(c, 0x008df72fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008df72f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df734u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008df734 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df737u, 1u, 0x50ull, 0x0ull);
    {   /* 008df737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df738u, 5u, 0x1806b5e8ull, 0x0ull);
    {   /* 008df738 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df73du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008df73du);
L_008df73d: ;
    s3_instruction(c, 0x008df73du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008df73d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df740u, 5u, 0xffb35f59e8ull, 0x0ull);
    {   /* 008df740 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df745u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008df745u);
    s3_instruction(c, 0x008df745u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008df745 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df748u, 1u, 0x50ull, 0x0ull);
    {   /* 008df748 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df749u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008df749 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008df74du, 5u, 0xffb231cbe8ull, 0x0ull);
    {   /* 008df74d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8df752u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008df752u);
    s3_instruction(c, 0x008df752u, 2u, 0xc085ull, 0x0ull);
    {   /* 008df752 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df754u, 1u, 0x59ull, 0x0ull);
    {   /* 008df754 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008df755u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df75d; }  /* 008df755 JGE 0x8df75d */
    s3_instruction(c, 0x008df757u, 1u, 0x50ull, 0x0ull);
    {   /* 008df757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df758u, 5u, 0x180687e8ull, 0x0ull);
    {   /* 008df758 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df75du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df75du);
L_008df75d: ;
    s3_instruction(c, 0x008df75du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008df75d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df760u, 1u, 0x50ull, 0x0ull);
    {   /* 008df760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df761u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df761 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df765u, 5u, 0xffb231b3e8ull, 0x0ull);
    {   /* 008df765 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8df76au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008df76au);
    s3_instruction(c, 0x008df76au, 2u, 0xc085ull, 0x0ull);
    {   /* 008df76a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df76cu, 1u, 0x59ull, 0x0ull);
    {   /* 008df76c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008df76du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df775; }  /* 008df76d JGE 0x8df775 */
    s3_instruction(c, 0x008df76fu, 1u, 0x50ull, 0x0ull);
    {   /* 008df76f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df770u, 5u, 0x18066fe8ull, 0x0ull);
    {   /* 008df770 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df775u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df775u);
L_008df775: ;
    s3_instruction(c, 0x008df775u, 6u, 0xd10b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xd10u));  /* 008df775 MOV ESI,dword ptr [EBX + 0xd10] */
    s3_instruction(c, 0x008df77bu, 2u, 0xdef7ull, 0x0ull);
    {   /* 008df77b NEG ESI */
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
    s3_instruction(c, 0x008df77du, 2u, 0xf61bull, 0x0ull);
    {   /* 008df77d SBB ESI,ESI */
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
    s3_instruction(c, 0x008df77fu, 3u, 0xb0e683ull, 0x0ull);
    {   /* 008df77f AND ESI,0xffffffb0 */
        uint32_t r_ = (c->r[6] & 0xffffffb0u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df782u, 6u, 0x215c681ull, 0x0ull);
    {   /* 008df782 ADD ESI,0x215 */
        uint32_t a_ = c->r[6], b_ = 0x215u;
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
    s3_instruction(c, 0x008df788u, 2u, 0xfe2bull, 0x0ull);
    {   /* 008df788 SUB EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x008df78au, 1u, 0x57ull, 0x0ull);
    {   /* 008df78a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df78bu, 5u, 0x1822a3e8ull, 0x0ull);
    {   /* 008df78b CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df790u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x008df790u);
    s3_instruction(c, 0x008df790u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008df790 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df793u, 3u, 0x803c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0] * 4u);  /* 008df793 LEA EDI,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x008df796u, 7u, 0xbf63002404c7ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(0xbf6300u));  /* 008df796 MOV dword ptr [ESP],0xbf6300 */
    s3_instruction(c, 0x008df79du, 5u, 0xffb237e3e8ull, 0x0ull);
    {   /* 008df79d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df7a2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008df7a2u);
    s3_instruction(c, 0x008df7a2u, 7u, 0xcc4bb83ull, 0x0ull);
    {   /* 008df7a2 CMP dword ptr [EBX + 0xcc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df7a9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008df7a9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008df7adu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df7b9; }  /* 008df7ad JNE 0x8df7b9 */
    s3_instruction(c, 0x008df7afu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df7af PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7b4u, 5u, 0x18062be8ull, 0x0ull);
    {   /* 008df7b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df7b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df7b9u);
L_008df7b9: ;
    s3_instruction(c, 0x008df7b9u, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df7b9 MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df7bfu, 2u, 0x36aull, 0x0ull);
    {   /* 008df7bf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7c1u, 5u, 0xffb57cb0e8ull, 0x0ull);
    {   /* 008df7c1 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df7c6u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x008df7c6u);
    s3_instruction(c, 0x008df7c6u, 2u, 0xc703ull, 0x0ull);
    {   /* 008df7c6 ADD EAX,EDI */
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
    s3_instruction(c, 0x008df7c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008df7c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7c9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008df7c9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df7ccu, 5u, 0xffb453c0e8ull, 0x0ull);
    {   /* 008df7cc CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df7d1u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x008df7d1u);
    s3_instruction(c, 0x008df7d1u, 2u, 0xff33ull, 0x0ull);
    {   /* 008df7d1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df7d3u, 6u, 0xcc4bb39ull, 0x0ull);
    {   /* 008df7d3 CMP dword ptr [EBX + 0xcc4],EDI */
        uint32_t ad_ = (c->r[3] + 0xcc4u);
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
    s3_instruction(c, 0x008df7d9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008df7d9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008df7ddu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df7e9; }  /* 008df7dd JNE 0x8df7e9 */
    s3_instruction(c, 0x008df7dfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008df7df PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7e4u, 5u, 0x1805fbe8ull, 0x0ull);
    {   /* 008df7e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df7e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df7e9u);
L_008df7e9: ;
    s3_instruction(c, 0x008df7e9u, 6u, 0xcc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcc4u));  /* 008df7e9 MOV ECX,dword ptr [EBX + 0xcc4] */
    s3_instruction(c, 0x008df7efu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008df7ef LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df7f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008df7f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7f3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008df7f3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df7f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008df7f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7f7u, 1u, 0x56ull, 0x0ull);
    {   /* 008df7f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7f8u, 5u, 0x28768ull, 0x0ull);
    {   /* 008df7f8 PUSH 0x287 */
        uint32_t v_ = 0x287u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df7fdu, 5u, 0xffb5342be8ull, 0x0ull);
    {   /* 008df7fd CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8df802u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x008df802u);
    s3_instruction(c, 0x008df802u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008df802 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df805u, 1u, 0x50ull, 0x0ull);
    {   /* 008df805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df806u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008df806 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008df80au, 5u, 0xffb2310ee8ull, 0x0ull);
    {   /* 008df80a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8df80fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008df80fu);
    s3_instruction(c, 0x008df80fu, 2u, 0xc73bull, 0x0ull);
    {   /* 008df80f CMP EAX,EDI */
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
    s3_instruction(c, 0x008df811u, 1u, 0x59ull, 0x0ull);
    {   /* 008df811 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008df812u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df81a; }  /* 008df812 JGE 0x8df81a */
    s3_instruction(c, 0x008df814u, 1u, 0x50ull, 0x0ull);
    {   /* 008df814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df815u, 5u, 0x1805cae8ull, 0x0ull);
    {   /* 008df815 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df81au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df81au);
L_008df81a: ;
    s3_instruction(c, 0x008df81au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008df81a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df81du, 1u, 0x50ull, 0x0ull);
    {   /* 008df81d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df81eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df81e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df822u, 5u, 0xffb230f6e8ull, 0x0ull);
    {   /* 008df822 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8df827u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008df827u);
    s3_instruction(c, 0x008df827u, 2u, 0xc73bull, 0x0ull);
    {   /* 008df827 CMP EAX,EDI */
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
    s3_instruction(c, 0x008df829u, 1u, 0x59ull, 0x0ull);
    {   /* 008df829 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008df82au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df832; }  /* 008df82a JGE 0x8df832 */
    s3_instruction(c, 0x008df82cu, 1u, 0x50ull, 0x0ull);
    {   /* 008df82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df82du, 5u, 0x1805b2e8ull, 0x0ull);
    {   /* 008df82d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df832u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df832u);
L_008df832: ;
    s3_instruction(c, 0x008df832u, 6u, 0xbedcd00d8bull, 0x0ull);
    c->r[1] = rd32(0xbedcd0u);  /* 008df832 MOV ECX,dword ptr [0xbedcd0] */
    s3_instruction(c, 0x008df838u, 5u, 0xfffbbf32e8ull, 0x0ull);
    {   /* 008df838 CALL 0x89b76f */
        c->r[4] -= 4; wr32(c->r[4], 0x8df83du);
        CALL_FN(0089b76f);
    }
    s3_verify_return(c, 0x008df83du);
    s3_instruction(c, 0x008df83du, 6u, 0xad88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xad8u));  /* 008df83d MOV ECX,dword ptr [EBX + 0xad8] */
    s3_instruction(c, 0x008df843u, 2u, 0xcf3bull, 0x0ull);
    {   /* 008df843 CMP ECX,EDI */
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
    s3_instruction(c, 0x008df845u, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { goto L_008df99b; }  /* 008df845 JE 0x8df99b */
    s3_instruction(c, 0x008df84bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008df84b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008df84du, 3u, 0xc50ffull, 0x0ull);
    {   /* 008df84d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8df850u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008df850u);
    s3_instruction(c, 0x008df850u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008df850 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df853u, 5u, 0xffccb6cbe8ull, 0x0ull);
    {   /* 008df853 CALL 0x5aaf23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df858u);
        CALL_FN(005aaf23);
    }
    s3_verify_return(c, 0x008df858u);
    s3_instruction(c, 0x008df858u, 6u, 0xd10bb39ull, 0x0ull);
    {   /* 008df858 CMP dword ptr [EBX + 0xd10],EDI */
        uint32_t ad_ = (c->r[3] + 0xd10u);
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
    s3_instruction(c, 0x008df85eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008df85e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008df862u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 008df862 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x008df865u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df892; }  /* 008df865 JE 0x8df892 */
    s3_instruction(c, 0x008df867u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008df867 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df86au, 5u, 0x7c168ull, 0x0ull);
    {   /* 008df86a PUSH 0x7c1 */
        uint32_t v_ = 0x7c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df86fu, 1u, 0x50ull, 0x0ull);
    {   /* 008df86f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df870u, 5u, 0xffebef90e8ull, 0x0ull);
    {   /* 008df870 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df875u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df875u);
    s3_instruction(c, 0x008df875u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df875 MOV ECX,EAX */
    s3_instruction(c, 0x008df877u, 5u, 0xffb269fae8ull, 0x0ull);
    {   /* 008df877 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df87cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008df87cu);
    s3_instruction(c, 0x008df87cu, 1u, 0x50ull, 0x0ull);
    {   /* 008df87c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df87du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008df87d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008df880u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008df880 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008df884u, 5u, 0xffb3d70ae8ull, 0x0ull);
    {   /* 008df884 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df889u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008df889u);
    s3_instruction(c, 0x008df889u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008df889 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008df88du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008df88d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df890u, 2u, 0x29ebull, 0x0ull);
    goto L_008df8bb;  /* 008df890 JMP 0x8df8bb */
L_008df892: ;
    s3_instruction(c, 0x008df892u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008df892 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df895u, 5u, 0x7c068ull, 0x0ull);
    {   /* 008df895 PUSH 0x7c0 */
        uint32_t v_ = 0x7c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df89au, 1u, 0x50ull, 0x0ull);
    {   /* 008df89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df89bu, 5u, 0xffebef65e8ull, 0x0ull);
    {   /* 008df89b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df8a0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df8a0u);
    s3_instruction(c, 0x008df8a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df8a0 MOV ECX,EAX */
    s3_instruction(c, 0x008df8a2u, 5u, 0xffb269cfe8ull, 0x0ull);
    {   /* 008df8a2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df8a7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008df8a7u);
    s3_instruction(c, 0x008df8a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008df8a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df8a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008df8a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008df8abu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008df8ab MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008df8afu, 5u, 0xffb3d6dfe8ull, 0x0ull);
    {   /* 008df8af CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df8b4u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008df8b4u);
    s3_instruction(c, 0x008df8b4u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008df8b4 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008df8b8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008df8b8 LEA ECX,dword ptr [EBP + -0x20] */
L_008df8bb: ;
    s3_instruction(c, 0x008df8bbu, 5u, 0xffb22d9ee8ull, 0x0ull);
    {   /* 008df8bb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df8c0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008df8c0u);
    s3_instruction(c, 0x008df8c0u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008df8c0 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df8c5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008df8c5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008df8cau, 5u, 0xffb23796e8ull, 0x0ull);
    {   /* 008df8ca CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df8cfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008df8cfu);
    TAIL_FN2(008df8cf); return;
L_008df99b: ;
    s3_instruction(c, 0x008df99bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008df99b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df99fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008df99f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008df9a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008df9a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df9a3u, 5u, 0xffb22f75e8ull, 0x0ull);
    {   /* 008df9a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8df9a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008df9a8u);
    s3_instruction(c, 0x008df9a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008df9a8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008df9aau, 1u, 0x59ull, 0x0ull);
    {   /* 008df9aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008df9abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008df9b3; }  /* 008df9ab JGE 0x8df9b3 */
    s3_instruction(c, 0x008df9adu, 1u, 0x50ull, 0x0ull);
    {   /* 008df9ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df9aeu, 5u, 0x180431e8ull, 0x0ull);
    {   /* 008df9ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df9b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008df9b3u);
L_008df9b3: ;
    s3_instruction(c, 0x008df9b3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008df9b3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008df9b6u, 1u, 0x5full, 0x0ull);
    {   /* 008df9b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008df9b7u, 1u, 0x5eull, 0x0ull);
    {   /* 008df9b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008df9b8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008df9b8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008df9bfu, 1u, 0x5bull, 0x0ull);
    {   /* 008df9bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008df9c0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008df9c0 LEAVE */
    s3_instruction(c, 0x008df9c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008df9c1 RET */
}
void fn_008df4b1(X86 *RECOMP_CTX c) { body_008df4b1(c, 0u); }
void fn_008df99b(X86 *RECOMP_CTX c) { body_008df4b1(c, 0x8df99bu); }
void fn_008df8cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008df8cfu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008df8cf MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008df8d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 008df8d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x008df8d4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008df8d4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008df8d8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df8e3; }  /* 008df8d8 JE 0x8df8e3 */
    s3_instruction(c, 0x008df8dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df8da MOV ECX,EAX */
    s3_instruction(c, 0x008df8dcu, 5u, 0xffb46003e8ull, 0x0ull);
    {   /* 008df8dc CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df8e1u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008df8e1u);
    s3_instruction(c, 0x008df8e1u, 2u, 0x2ebull, 0x0ull);
    goto L_008df8e5;  /* 008df8e1 JMP 0x8df8e5 */
L_008df8e3: ;
    s3_instruction(c, 0x008df8e3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008df8e3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008df8e5: ;
    s3_instruction(c, 0x008df8e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008df8e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df8e6u, 6u, 0xad48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xad4u);  /* 008df8e6 LEA ECX,dword ptr [EBX + 0xad4] */
    s3_instruction(c, 0x008df8ecu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008df8ec MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008df8f0u, 5u, 0xffb48c0ae8ull, 0x0ull);
    {   /* 008df8f0 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8df8f5u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008df8f5u);
    s3_instruction(c, 0x008df8f5u, 6u, 0xad88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xad8u));  /* 008df8f5 MOV ECX,dword ptr [EBX + 0xad8] */
    s3_instruction(c, 0x008df8fbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008df8fb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008df8fdu, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 008df8fd LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df900u, 1u, 0x52ull, 0x0ull);
    {   /* 008df900 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df901u, 2u, 0x26aull, 0x0ull);
    {   /* 008df901 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df903u, 5u, 0x20368ull, 0x0ull);
    {   /* 008df903 PUSH 0x203 */
        uint32_t v_ = 0x203u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df908u, 5u, 0x30068ull, 0x0ull);
    {   /* 008df908 PUSH 0x300 */
        uint32_t v_ = 0x300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df90du, 5u, 0x3ee68ull, 0x0ull);
    {   /* 008df90d PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df912u, 1u, 0x53ull, 0x0ull);
    {   /* 008df912 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df913u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008df913 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8df916u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008df916u);
    s3_instruction(c, 0x008df916u, 6u, 0xd10bb39ull, 0x0ull);
    {   /* 008df916 CMP dword ptr [EBX + 0xd10],EDI */
        uint32_t ad_ = (c->r[3] + 0xd10u);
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
    s3_instruction(c, 0x008df91cu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df951; }  /* 008df91c JE 0x8df951 */
    s3_instruction(c, 0x008df91eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008df91e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df921u, 5u, 0x7d068ull, 0x0ull);
    {   /* 008df921 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df926u, 1u, 0x50ull, 0x0ull);
    {   /* 008df926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df927u, 5u, 0xffebeed9e8ull, 0x0ull);
    {   /* 008df927 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df92cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df92cu);
    s3_instruction(c, 0x008df92cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df92c MOV ECX,EAX */
    s3_instruction(c, 0x008df92eu, 5u, 0xffb26943e8ull, 0x0ull);
    {   /* 008df92e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df933u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008df933u);
    s3_instruction(c, 0x008df933u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008df933 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008df935u, 6u, 0xad88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xad8u));  /* 008df935 MOV ECX,dword ptr [EBX + 0xad8] */
    s3_instruction(c, 0x008df93bu, 1u, 0x57ull, 0x0ull);
    {   /* 008df93b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df93cu, 2u, 0x16aull, 0x0ull);
    {   /* 008df93c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df93eu, 1u, 0x50ull, 0x0ull);
    {   /* 008df93e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df93fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008df93f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008df943u, 5u, 0xffbe17afe8ull, 0x0ull);
    {   /* 008df943 CALL 0x4c10f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df948u);
        recomp_call(c, 0x4c10f7u);
    }
    s3_verify_return(c, 0x008df948u);
    s3_instruction(c, 0x008df948u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008df948 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008df94cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008df94c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df94fu, 2u, 0x31ebull, 0x0ull);
    goto L_008df982;  /* 008df94f JMP 0x8df982 */
L_008df951: ;
    s3_instruction(c, 0x008df951u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008df951 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df954u, 5u, 0x7cf68ull, 0x0ull);
    {   /* 008df954 PUSH 0x7cf */
        uint32_t v_ = 0x7cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df959u, 1u, 0x50ull, 0x0ull);
    {   /* 008df959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df95au, 5u, 0xffebeea6e8ull, 0x0ull);
    {   /* 008df95a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df95fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df95fu);
    s3_instruction(c, 0x008df95fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df95f MOV ECX,EAX */
    s3_instruction(c, 0x008df961u, 5u, 0xffb26910e8ull, 0x0ull);
    {   /* 008df961 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df966u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008df966u);
    s3_instruction(c, 0x008df966u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008df966 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008df968u, 6u, 0xad88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xad8u));  /* 008df968 MOV ECX,dword ptr [EBX + 0xad8] */
    s3_instruction(c, 0x008df96eu, 1u, 0x57ull, 0x0ull);
    {   /* 008df96e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df96fu, 2u, 0x16aull, 0x0ull);
    {   /* 008df96f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df971u, 1u, 0x50ull, 0x0ull);
    {   /* 008df971 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df972u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008df972 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008df976u, 5u, 0xffbe177ce8ull, 0x0ull);
    {   /* 008df976 CALL 0x4c10f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df97bu);
        recomp_call(c, 0x4c10f7u);
    }
    s3_verify_return(c, 0x008df97bu);
    s3_instruction(c, 0x008df97bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008df97b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008df97fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008df97f LEA ECX,dword ptr [EBP + -0x20] */
L_008df982: ;
    s3_instruction(c, 0x008df982u, 5u, 0xffb22cd7e8ull, 0x0ull);
    {   /* 008df982 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df987u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008df987u);
    s3_instruction(c, 0x008df987u, 1u, 0x57ull, 0x0ull);
    {   /* 008df987 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df988u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008df988 MOV ECX,EBX */
    s3_instruction(c, 0x008df98au, 5u, 0x100b3ae8ull, 0x0ull);
    {   /* 008df98a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df98fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008df98fu);
    TAIL_FN(008df98f); return;
}
void fn_008df98f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008df98fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008df98f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008df992u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df992 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df996u, 5u, 0xffb22cc3e8ull, 0x0ull);
    {   /* 008df996 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df99bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008df99bu);
    TAIL_FN(008df99b); return;
}
