#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009d4cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d4cd9u, 5u, 0xae5c1fb8ull, 0x0ull);
    c->r[0] = 0xae5c1fu;  /* 009d4cd9 MOV EAX,0xae5c1f */
    s3_instruction(c, 0x009d4cdeu, 5u, 0x8beb5e8ull, 0x0ull);
    {   /* 009d4cde CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4ce3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d4ce3u);
    s3_instruction(c, 0x009d4ce3u, 1u, 0x51ull, 0x0ull);
    {   /* 009d4ce3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4ce4u, 1u, 0x53ull, 0x0ull);
    {   /* 009d4ce4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4ce5u, 1u, 0x56ull, 0x0ull);
    {   /* 009d4ce5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4ce6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d4ce6 MOV ESI,ECX */
    s3_instruction(c, 0x009d4ce8u, 7u, 0xb3ed58f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ed58u));  /* 009d4ce8 MOV dword ptr [ESI + -0x8],0xb3ed58 */
    s3_instruction(c, 0x009d4cefu, 7u, 0xb3ed0cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ed0cu));  /* 009d4cef MOV dword ptr [ESI + -0x4],0xb3ed0c */
    s3_instruction(c, 0x009d4cf6u, 6u, 0xb3ed0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ed08u));  /* 009d4cf6 MOV dword ptr [ESI],0xb3ed08 */
    s3_instruction(c, 0x009d4cfcu, 10u, 0xece4000005a886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5a8u), (uint32_t)(0xb3ece4u));  /* 009d4cfc MOV dword ptr [ESI + 0x5a8],0xb3ece4 */
    s3_instruction(c, 0x009d4d06u, 10u, 0xeca8000005ac86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(0xb3eca8u));  /* 009d4d06 MOV dword ptr [ESI + 0x5ac],0xb3eca8 */
    s3_instruction(c, 0x009d4d10u, 10u, 0xec60000005b086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(0xb3ec60u));  /* 009d4d10 MOV dword ptr [ESI + 0x5b0],0xb3ec60 */
    s3_instruction(c, 0x009d4d1au, 10u, 0xec4c000005b486c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0xb3ec4cu));  /* 009d4d1a MOV dword ptr [ESI + 0x5b4],0xb3ec4c */
    s3_instruction(c, 0x009d4d24u, 6u, 0x5bc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5bcu);  /* 009d4d24 LEA EBX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x009d4d2au, 10u, 0xec30000005b886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0xb3ec30u));  /* 009d4d2a MOV dword ptr [ESI + 0x5b8],0xb3ec30 */
    s3_instruction(c, 0x009d4d34u, 1u, 0x57ull, 0x0ull);
    {   /* 009d4d34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4d35u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009d4d35 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009d4d38u, 6u, 0xb3ec2803c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xb3ec28u));  /* 009d4d38 MOV dword ptr [EBX],0xb3ec28 */
    s3_instruction(c, 0x009d4d3eu, 6u, 0x610be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x610u);  /* 009d4d3e LEA EDI,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x009d4d44u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 009d4d44 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d4d4bu, 6u, 0x107c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x1u));  /* 009d4d4b MOV dword ptr [EDI],0x1 */
L_009d4d51: ;
    s3_instruction(c, 0x009d4d51u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009d4d51 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009d4d54u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d4d60; }  /* 009d4d54 JE 0x9d4d60 */
    s3_instruction(c, 0x009d4d56u, 2u, 0x6aull, 0x0ull);
    {   /* 009d4d56 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4d58u, 6u, 0xbf02f415ffull, 0x0ull);
    {   /* 009d4d58 CALL dword ptr [0xbf02f4] */
        uint32_t t_ = rd32(0xbf02f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4d5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4d5eu);
    s3_instruction(c, 0x009d4d5eu, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d4d51;  /* 009d4d5e JMP 0x9d4d51 */
L_009d4d60: ;
    s3_instruction(c, 0x009d4d60u, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 009d4d60 MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x009d4d66u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d4d66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4d68u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d4d96; }  /* 009d4d68 JE 0x9d4d96 */
    s3_instruction(c, 0x009d4d6au, 6u, 0x5dcb6ffull, 0x0ull);
    {   /* 009d4d6a PUSH dword ptr [ESI + 0x5dc] */
        uint32_t v_ = rd32((c->r[6] + 0x5dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4d70u, 1u, 0x50ull, 0x0ull);
    {   /* 009d4d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4d71u, 6u, 0xaf003415ffull, 0x0ull);
    {   /* 009d4d71 CALL dword ptr [0xaf0034] */
        uint32_t t_ = rd32(0xaf0034u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4d77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4d77u);
    s3_instruction(c, 0x009d4d77u, 6u, 0x5d8b6ffull, 0x0ull);
    {   /* 009d4d77 PUSH dword ptr [ESI + 0x5d8] */
        uint32_t v_ = rd32((c->r[6] + 0x5d8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4d7du, 6u, 0xaf002c15ffull, 0x0ull);
    {   /* 009d4d7d CALL dword ptr [0xaf002c] */
        uint32_t t_ = rd32(0xaf002cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4d83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4d83u);
    s3_instruction(c, 0x009d4d83u, 6u, 0x5e0b6ffull, 0x0ull);
    {   /* 009d4d83 PUSH dword ptr [ESI + 0x5e0] */
        uint32_t v_ = rd32((c->r[6] + 0x5e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4d89u, 6u, 0xaf003c15ffull, 0x0ull);
    {   /* 009d4d89 CALL dword ptr [0xaf003c] */
        uint32_t t_ = rd32(0xaf003cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4d8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4d8fu);
    s3_instruction(c, 0x009d4d8fu, 7u, 0x5e0a683ull, 0x0ull);
    {   /* 009d4d8f AND dword ptr [ESI + 0x5e0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5e0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d4d96: ;
    s3_instruction(c, 0x009d4d96u, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 009d4d96 MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x009d4d9bu, 3u, 0x470ffull, 0x0ull);
    {   /* 009d4d9b PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4d9eu, 6u, 0xbf046415ffull, 0x0ull);
    {   /* 009d4d9e CALL dword ptr [0xbf0464] */
        uint32_t t_ = rd32(0xbf0464u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4da4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4da4u);
    s3_instruction(c, 0x009d4da4u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 009d4da4 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x009d4daau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d4daa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d4daeu, 6u, 0xb3ed9801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3ed98u));  /* 009d4dae MOV dword ptr [ECX],0xb3ed98 */
    s3_instruction(c, 0x009d4db4u, 5u, 0x16bbe8ull, 0x0ull);
    {   /* 009d4db4 CALL 0x9d6474 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4db9u);
        CALL_FN(009d6474);
    }
    s3_verify_return(c, 0x009d4db9u);
    s3_instruction(c, 0x009d4db9u, 6u, 0x5cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ccu));  /* 009d4db9 MOV EAX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x009d4dbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d4dbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4dc1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d4dc1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d4dc5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d4dcd; }  /* 009d4dc5 JE 0x9d4dcd */
    s3_instruction(c, 0x009d4dc7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d4dc7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d4dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d4dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4dcau, 3u, 0x851ffull, 0x0ull);
    {   /* 009d4dca CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d4dcdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4dcdu);
L_009d4dcd: ;
    s3_instruction(c, 0x009d4dcdu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d4dcd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4dd1u, 3u, 0xf84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff8u);  /* 009d4dd1 LEA ECX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009d4dd4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009d4dd4 NEG ECX */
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
    s3_instruction(c, 0x009d4dd6u, 2u, 0xc91bull, 0x0ull);
    {   /* 009d4dd6 SBB ECX,ECX */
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
    s3_instruction(c, 0x009d4dd8u, 2u, 0xcb23ull, 0x0ull);
    {   /* 009d4dd8 AND ECX,EBX */
        uint32_t r_ = (c->r[1] & c->r[3]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4ddau, 6u, 0xaf0cc801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0cc8u));  /* 009d4dda MOV dword ptr [ECX],0xaf0cc8 */
    s3_instruction(c, 0x009d4de0u, 5u, 0xffa57833e8ull, 0x0ull);
    {   /* 009d4de0 CALL 0x42c618 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4de5u);
        CALL_FN(0042c618);
    }
    s3_verify_return(c, 0x009d4de5u);
    s3_instruction(c, 0x009d4de5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d4de5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4de9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d4de9 MOV ECX,ESI */
    s3_instruction(c, 0x009d4debu, 5u, 0xfff57482e8ull, 0x0ull);
    {   /* 009d4deb CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4df0u);
        CALL_FN(0092c272);
    }
    s3_verify_return(c, 0x009d4df0u);
    s3_instruction(c, 0x009d4df0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d4df0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d4df3u, 1u, 0x5full, 0x0ull);
    {   /* 009d4df3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d4df4u, 1u, 0x5eull, 0x0ull);
    {   /* 009d4df4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d4df5u, 1u, 0x5bull, 0x0ull);
    {   /* 009d4df5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d4df6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d4df6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d4dfdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d4dfd LEAVE */
    s3_instruction(c, 0x009d4dfeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d4dfe RET */
}
void fn_009d5636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5636u, 5u, 0xae5cb0b8ull, 0x0ull);
    c->r[0] = 0xae5cb0u;  /* 009d5636 MOV EAX,0xae5cb0 */
    s3_instruction(c, 0x009d563bu, 5u, 0x8b558e8ull, 0x0ull);
    {   /* 009d563b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5640u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d5640u);
    s3_instruction(c, 0x009d5640u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 009d5640 SUB ESP,0x2c */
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
    s3_instruction(c, 0x009d5643u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5643 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5644u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5644 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5645u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5645 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5646u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d5646 MOV ESI,ECX */
    s3_instruction(c, 0x009d5648u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 009d5648 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d564eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d564eu);
    s3_instruction(c, 0x009d564eu, 6u, 0x6248689ull, 0x0ull);
    wr32((c->r[6] + 0x624u), (uint32_t)(c->r[0]));  /* 009d564e MOV dword ptr [ESI + 0x624],EAX */
    s3_instruction(c, 0x009d5654u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009d5654 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d5657u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 009d5657 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d565au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d565a MOV ECX,EDI */
    s3_instruction(c, 0x009d565cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009d565c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d565fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d565fu);
    s3_instruction(c, 0x009d565fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009d565f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009d5662u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d5662 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d5664u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d5664 MOV ECX,EDI */
    s3_instruction(c, 0x009d5666u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009d5666 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5669u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5669u);
    s3_instruction(c, 0x009d5669u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d5669 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009d566cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009d566c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d566fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d566f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5670u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d5670 MOV ECX,ESI */
    s3_instruction(c, 0x009d5672u, 5u, 0xffa505d5e8ull, 0x0ull);
    {   /* 009d5672 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5677u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d5677u);
    s3_instruction(c, 0x009d5677u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d5677 MOV EBX,EAX */
    s3_instruction(c, 0x009d5679u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d5679 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d567bu, 2u, 0x3b39ull, 0x0ull);
    {   /* 009d567b CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x009d567du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009d567d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009d5680u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d568c; }  /* 009d5680 JNE 0x9d568c */
    s3_instruction(c, 0x009d5682u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d5682 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5687u, 5u, 0x8a758e8ull, 0x0ull);
    {   /* 009d5687 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d568cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d568cu);
L_009d568c: ;
    s3_instruction(c, 0x009d568cu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 009d568c MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x009d568eu, 5u, 0xffa3628de8ull, 0x0ull);
    {   /* 009d568e CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5693u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009d5693u);
    s3_instruction(c, 0x009d5693u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d5693 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5697u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009d5697 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009d569au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009d569a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d569du, 2u, 0xc73bull, 0x0ull);
    {   /* 009d569d CMP EAX,EDI */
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
    s3_instruction(c, 0x009d569fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d56a7; }  /* 009d569f JE 0x9d56a7 */
    s3_instruction(c, 0x009d56a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d56a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d56a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d56a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d56a4u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d56a4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d56a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d56a7u);
L_009d56a7: ;
    s3_instruction(c, 0x009d56a7u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009d56a7 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d56aau, 1u, 0x50ull, 0x0ull);
    {   /* 009d56aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d56abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d56ab MOV ECX,ESI */
    s3_instruction(c, 0x009d56adu, 5u, 0xffa5059ae8ull, 0x0ull);
    {   /* 009d56ad CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d56b2u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d56b2u);
    s3_instruction(c, 0x009d56b2u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d56b2 MOV EBX,EAX */
    s3_instruction(c, 0x009d56b4u, 2u, 0x3b39ull, 0x0ull);
    {   /* 009d56b4 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x009d56b6u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009d56b6 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d56bdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d56c9; }  /* 009d56bd JNE 0x9d56c9 */
    s3_instruction(c, 0x009d56bfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d56bf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d56c4u, 5u, 0x8a71be8ull, 0x0ull);
    {   /* 009d56c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d56c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d56c9u);
L_009d56c9: ;
    s3_instruction(c, 0x009d56c9u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 009d56c9 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x009d56cbu, 5u, 0xffa36277e8ull, 0x0ull);
    {   /* 009d56cb CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d56d0u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009d56d0u);
    s3_instruction(c, 0x009d56d0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d56d0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d56d4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d56d4 MOV EBX,EAX */
    s3_instruction(c, 0x009d56d6u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 009d56d6 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d56d9u, 2u, 0xc73bull, 0x0ull);
    {   /* 009d56d9 CMP EAX,EDI */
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
    s3_instruction(c, 0x009d56dbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d56e3; }  /* 009d56db JE 0x9d56e3 */
    s3_instruction(c, 0x009d56ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d56dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d56dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009d56df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d56e0u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d56e0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d56e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d56e3u);
L_009d56e3: ;
    s3_instruction(c, 0x009d56e3u, 6u, 0xbf15e83d39ull, 0x0ull);
    {   /* 009d56e3 CMP dword ptr [0xbf15e8],EDI */
        uint32_t ad_ = 0xbf15e8u;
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
    s3_instruction(c, 0x009d56e9u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009d56e9 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009d56ecu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d56fb; }  /* 009d56ec JNE 0x9d56fb */
    s3_instruction(c, 0x009d56eeu, 6u, 0xbf15e83589ull, 0x0ull);
    wr32(0xbf15e8u, (uint32_t)(c->r[6]));  /* 009d56ee MOV dword ptr [0xbf15e8],ESI */
    s3_instruction(c, 0x009d56f4u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 009d56f4 MOV dword ptr [EBP + -0x20],0x1 */
L_009d56fb: ;
    s3_instruction(c, 0x009d56fbu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 009d56fb MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x009d5700u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 009d5700 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d5703u, 6u, 0x5ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ecu));  /* 009d5703 MOV EAX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x009d5709u, 6u, 0x5f48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5f4u));  /* 009d5709 MOV ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x009d570fu, 1u, 0x57ull, 0x0ull);
    {   /* 009d570f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5710u, 6u, 0xbf167035ffull, 0x0ull);
    {   /* 009d5710 PUSH dword ptr [0xbf1670] */
        uint32_t v_ = rd32(0xbf1670u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5716u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5716 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5717u, 1u, 0x52ull, 0x0ull);
    {   /* 009d5717 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5718u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 009d5718 MOV EDX,EBX */
    s3_instruction(c, 0x009d571au, 2u, 0xd02bull, 0x0ull);
    {   /* 009d571a SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x009d571cu, 6u, 0x5f0962bull, 0x0ull);
    {   /* 009d571c SUB EDX,dword ptr [ESI + 0x5f0] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x5f0u));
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
    s3_instruction(c, 0x009d5722u, 1u, 0x52ull, 0x0ull);
    {   /* 009d5722 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5723u, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 009d5723 MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d5726u, 2u, 0xd12bull, 0x0ull);
    {   /* 009d5726 SUB EDX,ECX */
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
    s3_instruction(c, 0x009d5728u, 6u, 0x5f8962bull, 0x0ull);
    {   /* 009d5728 SUB EDX,dword ptr [ESI + 0x5f8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x5f8u));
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
    s3_instruction(c, 0x009d572eu, 1u, 0x52ull, 0x0ull);
    {   /* 009d572e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d572fu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 009d572f MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d5732u, 2u, 0xc203ull, 0x0ull);
    {   /* 009d5732 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x009d5734u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5735u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009d5735 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d5738u, 2u, 0xc803ull, 0x0ull);
    {   /* 009d5738 ADD ECX,EAX */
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
    s3_instruction(c, 0x009d573au, 1u, 0x51ull, 0x0ull);
    {   /* 009d573a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d573bu, 5u, 0x4400000068ull, 0x0ull);
    {   /* 009d573b PUSH 0x44000000 */
        uint32_t v_ = 0x44000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5740u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009d5740 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5745u, 5u, 0xb3ec0068ull, 0x0ull);
    {   /* 009d5745 PUSH 0xb3ec00 */
        uint32_t v_ = 0xb3ec00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d574au, 2u, 0x46aull, 0x0ull);
    {   /* 009d574a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d574cu, 6u, 0xbf044015ffull, 0x0ull);
    {   /* 009d574c CALL dword ptr [0xbf0440] */
        uint32_t t_ = rd32(0xbf0440u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5752u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5752u);
    s3_instruction(c, 0x009d5752u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 009d5752 CMP dword ptr [EBP + -0x20],EDI */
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
    s3_instruction(c, 0x009d5755u, 6u, 0x5d08689ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[0]));  /* 009d5755 MOV dword ptr [ESI + 0x5d0],EAX */
    s3_instruction(c, 0x009d575bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5763; }  /* 009d575b JE 0x9d5763 */
    s3_instruction(c, 0x009d575du, 6u, 0xbf15e83d89ull, 0x0ull);
    wr32(0xbf15e8u, (uint32_t)(c->r[7]));  /* 009d575d MOV dword ptr [0xbf15e8],EDI */
L_009d5763: ;
    s3_instruction(c, 0x009d5763u, 6u, 0x5d0be39ull, 0x0ull);
    {   /* 009d5763 CMP dword ptr [ESI + 0x5d0],EDI */
        uint32_t ad_ = (c->r[6] + 0x5d0u);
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
    s3_instruction(c, 0x009d5769u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5776; }  /* 009d5769 JNE 0x9d5776 */
    s3_instruction(c, 0x009d576bu, 6u, 0xaf008c15ffull, 0x0ull);
    {   /* 009d576b CALL dword ptr [0xaf008c] */
        uint32_t t_ = rd32(0xaf008cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5771u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5771u);
    s3_instruction(c, 0x009d5771u, 5u, 0x1cbe9ull, 0x0ull);
    goto L_009d5941;  /* 009d5771 JMP 0x9d5941 */
L_009d5776: ;
    s3_instruction(c, 0x009d5776u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 009d5776 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x009d577cu, 2u, 0x16aull, 0x0ull);
    {   /* 009d577c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d577eu, 6u, 0x628b6ffull, 0x0ull);
    {   /* 009d577e PUSH dword ptr [ESI + 0x628] */
        uint32_t v_ = rd32((c->r[6] + 0x628u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5784u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5785u, 6u, 0xaf02d415ffull, 0x0ull);
    {   /* 009d5785 CALL dword ptr [0xaf02d4] */
        uint32_t t_ = rd32(0xaf02d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d578bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d578bu);
    s3_instruction(c, 0x009d578bu, 1u, 0x56ull, 0x0ull);
    {   /* 009d578b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d578cu, 2u, 0xeb6aull, 0x0ull);
    {   /* 009d578c PUSH -0x15 */
        uint32_t v_ = 0xffffffebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d578eu, 6u, 0x5d0b6ffull, 0x0ull);
    {   /* 009d578e PUSH dword ptr [ESI + 0x5d0] */
        uint32_t v_ = rd32((c->r[6] + 0x5d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5794u, 6u, 0xbf045815ffull, 0x0ull);
    {   /* 009d5794 CALL dword ptr [0xbf0458] */
        uint32_t t_ = rd32(0xbf0458u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d579au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d579au);
    s3_instruction(c, 0x009d579au, 2u, 0xc085ull, 0x0ull);
    {   /* 009d579a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d579cu, 6u, 0x19f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5941; }  /* 009d579c JNE 0x9d5941 */
    s3_instruction(c, 0x009d57a2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 009d57a2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x009d57a5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d57a5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d57a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d57a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57a9u, 5u, 0xb409cc68ull, 0x0ull);
    {   /* 009d57a9 PUSH 0xb409cc */
        uint32_t v_ = 0xb409ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57aeu, 2u, 0x36aull, 0x0ull);
    {   /* 009d57ae PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57b0u, 1u, 0x57ull, 0x0ull);
    {   /* 009d57b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57b1u, 5u, 0xb40b8c68ull, 0x0ull);
    {   /* 009d57b1 PUSH 0xb40b8c */
        uint32_t v_ = 0xb40b8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57b6u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009d57b6 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d57bdu, 6u, 0xbf056415ffull, 0x0ull);
    {   /* 009d57bd CALL dword ptr [0xbf0564] */
        uint32_t t_ = rd32(0xbf0564u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d57c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d57c3u);
    s3_instruction(c, 0x009d57c3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009d57c3 CMP EAX,EDI */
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
    s3_instruction(c, 0x009d57c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009d57c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d57c8u, 6u, 0x1658c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d5933; }  /* 009d57c8 JL 0x9d5933 */
    s3_instruction(c, 0x009d57ceu, 2u, 0xcf3bull, 0x0ull);
    {   /* 009d57ce CMP ECX,EDI */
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
    s3_instruction(c, 0x009d57d0u, 6u, 0x15d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d5933; }  /* 009d57d0 JE 0x9d5933 */
    s3_instruction(c, 0x009d57d6u, 5u, 0xb40bbc68ull, 0x0ull);
    {   /* 009d57d6 PUSH 0xb40bbc */
        uint32_t v_ = 0xb40bbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57dbu, 6u, 0x5d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d4u);  /* 009d57db LEA EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x009d57e1u, 1u, 0x51ull, 0x0ull);
    {   /* 009d57e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009d57e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d57e3u, 5u, 0x16ae8ull, 0x0ull);
    {   /* 009d57e3 CALL 0x9d5952 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d57e8u);
        CALL_FN(009d5952);
    }
    s3_verify_return(c, 0x009d57e8u);
    s3_instruction(c, 0x009d57e8u, 6u, 0x5d4be39ull, 0x0ull);
    {   /* 009d57e8 CMP dword ptr [ESI + 0x5d4],EDI */
        uint32_t ad_ = (c->r[6] + 0x5d4u);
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
    s3_instruction(c, 0x009d57eeu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d580a; }  /* 009d57ee JNE 0x9d580a */
    s3_instruction(c, 0x009d57f0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d57f0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d57f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d57f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d57f7u, 2u, 0xc73bull, 0x0ull);
    {   /* 009d57f7 CMP EAX,EDI */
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
L_009d57f9: ;
    s3_instruction(c, 0x009d57f9u, 6u, 0x142840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d5941; }  /* 009d57f9 JE 0x9d5941 */
    s3_instruction(c, 0x009d57ffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d57ff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5801u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5802u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d5802 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5805u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5805u);
    s3_instruction(c, 0x009d5805u, 5u, 0x137e9ull, 0x0ull);
    goto L_009d5941;  /* 009d5805 JMP 0x9d5941 */
L_009d580a: ;
    s3_instruction(c, 0x009d580au, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 009d580a MOV EDI,ESI */
    s3_instruction(c, 0x009d580cu, 2u, 0xdff7ull, 0x0ull);
    {   /* 009d580c NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x009d580eu, 6u, 0x5b0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5b0u);  /* 009d580e LEA EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x009d5814u, 2u, 0xff1bull, 0x0ull);
    {   /* 009d5814 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5816u, 2u, 0xf823ull, 0x0ull);
    {   /* 009d5816 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5818u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d5818 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d581bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d581b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d581du, 1u, 0x57ull, 0x0ull);
    {   /* 009d581d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d581eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d581e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d581fu, 3u, 0xc51ffull, 0x0ull);
    {   /* 009d581f CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5822u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5822u);
    s3_instruction(c, 0x009d5822u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5822 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5824u, 6u, 0xc28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d58ec; }  /* 009d5824 JL 0x9d58ec */
    s3_instruction(c, 0x009d582au, 6u, 0x5f09e2bull, 0x0ull);
    {   /* 009d582a SUB EBX,dword ptr [ESI + 0x5f0] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x5f0u));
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
    s3_instruction(c, 0x009d5830u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009d5830 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d5833u, 6u, 0x5f8862bull, 0x0ull);
    {   /* 009d5833 SUB EAX,dword ptr [ESI + 0x5f8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5f8u));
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
    s3_instruction(c, 0x009d5839u, 6u, 0x5ec9e2bull, 0x0ull);
    {   /* 009d5839 SUB EBX,dword ptr [ESI + 0x5ec] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x5ecu));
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
    s3_instruction(c, 0x009d583fu, 6u, 0x5f4862bull, 0x0ull);
    {   /* 009d583f SUB EAX,dword ptr [ESI + 0x5f4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5f4u));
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
    s3_instruction(c, 0x009d5845u, 3u, 0xe85d03ull, 0x0ull);
    {   /* 009d5845 ADD EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x009d5848u, 3u, 0xe44503ull, 0x0ull);
    {   /* 009d5848 ADD EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x009d584bu, 1u, 0x53ull, 0x0ull);
    {   /* 009d584b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d584cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d584c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d584du, 3u, 0xe875ffull, 0x0ull);
    {   /* 009d584d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5850u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009d5850 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009d5853u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009d5853 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5856u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5857u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009d5857 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d585du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d585du);
    s3_instruction(c, 0x009d585du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d585d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d585fu, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d58ec; }  /* 009d585f JE 0x9d58ec */
    s3_instruction(c, 0x009d5865u, 6u, 0x5d4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d4u));  /* 009d5865 MOV EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x009d586bu, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 009d586b LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x009d5871u, 1u, 0x51ull, 0x0ull);
    {   /* 009d5871 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5872u, 5u, 0xb40bac68ull, 0x0ull);
    {   /* 009d5872 PUSH 0xb40bac */
        uint32_t v_ = 0xb40bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5877u, 6u, 0x5d49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5d4u);  /* 009d5877 LEA EBX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x009d587du, 1u, 0x57ull, 0x0ull);
    {   /* 009d587d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d587eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d587e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d587fu, 5u, 0xffa90128e8ull, 0x0ull);
    {   /* 009d587f CALL 0x4659ac */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5884u);
        CALL_FN(004659ac);
    }
    s3_verify_return(c, 0x009d5884u);
    s3_instruction(c, 0x009d5884u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5884 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5886u, 2u, 0x647cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d58ec; }  /* 009d5886 JL 0x9d58ec */
    s3_instruction(c, 0x009d5888u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d5888 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d588bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d588b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d588du, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 009d588d LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009d5890u, 1u, 0x52ull, 0x0ull);
    {   /* 009d5890 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5891u, 6u, 0x5d0b6ffull, 0x0ull);
    {   /* 009d5891 PUSH dword ptr [ESI + 0x5d0] */
        uint32_t v_ = rd32((c->r[6] + 0x5d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5897u, 2u, 0x6aull, 0x0ull);
    {   /* 009d5897 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5899u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5899 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d589au, 2u, 0x6aull, 0x0ull);
    {   /* 009d589a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d589cu, 2u, 0xfb6aull, 0x0ull);
    {   /* 009d589c PUSH -0x5 */
        uint32_t v_ = 0xfffffffbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d589eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d589e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d589fu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 009d589f CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d58a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d58a2u);
    s3_instruction(c, 0x009d58a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d58a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58a4u, 2u, 0x467cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d58ec; }  /* 009d58a4 JL 0x9d58ec */
    s3_instruction(c, 0x009d58a6u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 009d58a6 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x009d58a8u, 4u, 0xec6583ull, 0x0ull);
    {   /* 009d58a8 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58acu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009d58ac TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58aeu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d58be; }  /* 009d58ae JE 0x9d58be */
    s3_instruction(c, 0x009d58b0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d58b0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d58b2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d58b2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d58b5u, 1u, 0x51ull, 0x0ull);
    {   /* 009d58b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d58b6u, 5u, 0xb4095c68ull, 0x0ull);
    {   /* 009d58b6 PUSH 0xb4095c */
        uint32_t v_ = 0xb4095cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d58bbu, 1u, 0x53ull, 0x0ull);
    {   /* 009d58bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d58bcu, 2u, 0x10ffull, 0x0ull);
    {   /* 009d58bc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9d58beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d58beu);
L_009d58be: ;
    s3_instruction(c, 0x009d58beu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d58be MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d58c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d58c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58c3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d58c3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d58c7u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d58ec; }  /* 009d58c7 JE 0x9d58ec */
    s3_instruction(c, 0x009d58c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d58c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d58cbu, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 009d58cb LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009d58ceu, 1u, 0x52ull, 0x0ull);
    {   /* 009d58ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d58cfu, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 009d58cf LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009d58d2u, 1u, 0x52ull, 0x0ull);
    {   /* 009d58d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d58d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d58d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d58d4u, 3u, 0x1c51ffull, 0x0ull);
    {   /* 009d58d4 CALL dword ptr [ECX + 0x1c] */
        uint32_t t_ = rd32((c->r[1] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d58d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d58d7u);
    s3_instruction(c, 0x009d58d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d58d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58d9u, 2u, 0x1f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d58fa; }  /* 009d58d9 JGE 0x9d58fa */
    s3_instruction(c, 0x009d58dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d58db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d58deu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d58de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d58e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d58e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d58ec; }  /* 009d58e4 JE 0x9d58ec */
    s3_instruction(c, 0x009d58e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d58e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d58e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d58e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d58e9u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d58e9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d58ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d58ecu);
L_009d58ec: ;
    s3_instruction(c, 0x009d58ecu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d58ec MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d58efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d58ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d58f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d58f5u, 5u, 0xfffffeffe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d57f9;  /* 009d58f5 JMP 0x9d57f9 */
L_009d58fa: ;
    s3_instruction(c, 0x009d58fau, 10u, 0x62486c7ull, 0x0ull);
    wr32((c->r[6] + 0x624u), (uint32_t)(0x0u));  /* 009d58fa MOV dword ptr [ESI + 0x624],0x0 */
    s3_instruction(c, 0x009d5904u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5904 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5906u, 1u, 0x5full, 0x0ull);
    {   /* 009d5906 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5907u, 6u, 0x620be89ull, 0x0ull);
    wr32((c->r[6] + 0x620u), (uint32_t)(c->r[7]));  /* 009d5907 MOV dword ptr [ESI + 0x620],EDI */
    s3_instruction(c, 0x009d590du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d590d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d5910u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5910 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5912u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d5912 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d5916u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d591e; }  /* 009d5916 JE 0x9d591e */
    s3_instruction(c, 0x009d5918u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5918 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d591au, 1u, 0x50ull, 0x0ull);
    {   /* 009d591a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d591bu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d591b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d591eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d591eu);
L_009d591e: ;
    s3_instruction(c, 0x009d591eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d591e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5921u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d5921 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5925u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5925 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5927u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d592f; }  /* 009d5927 JE 0x9d592f */
    s3_instruction(c, 0x009d5929u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5929 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d592bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d592b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d592cu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d592c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d592fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d592fu);
L_009d592f: ;
    s3_instruction(c, 0x009d592fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009d592f MOV EAX,EDI */
    s3_instruction(c, 0x009d5931u, 2u, 0x10ebull, 0x0ull);
    goto L_009d5943;  /* 009d5931 JMP 0x9d5943 */
L_009d5933: ;
    s3_instruction(c, 0x009d5933u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d5933 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5937u, 2u, 0xcf3bull, 0x0ull);
    {   /* 009d5937 CMP ECX,EDI */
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
    s3_instruction(c, 0x009d5939u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5941; }  /* 009d5939 JE 0x9d5941 */
    s3_instruction(c, 0x009d593bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d593b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d593du, 1u, 0x51ull, 0x0ull);
    {   /* 009d593d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d593eu, 3u, 0x850ffull, 0x0ull);
    {   /* 009d593e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5941u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5941u);
L_009d5941: ;
    s3_instruction(c, 0x009d5941u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5941 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d5943: ;
    s3_instruction(c, 0x009d5943u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d5943 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d5946u, 1u, 0x5full, 0x0ull);
    {   /* 009d5946 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5947u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5947 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5948u, 1u, 0x5bull, 0x0ull);
    {   /* 009d5948 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d5949u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d5949 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d5950u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d5950 LEAVE */
    s3_instruction(c, 0x009d5951u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d5951 RET */
}
void fn_009d5952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5952u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009d5952 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d5956u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5956 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5957u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 009d5957 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d595bu, 1u, 0x57ull, 0x0ull);
    {   /* 009d595b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d595cu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009d595c MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009d595eu, 3u, 0x2683ull, 0x0ull);
    {   /* 009d595e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5961u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5961 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5963u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d596f; }  /* 009d5963 JE 0x9d596f */
    s3_instruction(c, 0x009d5965u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5965 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5967u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5967 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5968u, 4u, 0x182474ffull, 0x0ull);
    {   /* 009d5968 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d596cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d596c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d596du, 2u, 0x11ffull, 0x0ull);
    {   /* 009d596d CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x9d596fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d596fu);
L_009d596f: ;
    s3_instruction(c, 0x009d596fu, 2u, 0xff85ull, 0x0ull);
    {   /* 009d596f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5971u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5979; }  /* 009d5971 JE 0x9d5979 */
    s3_instruction(c, 0x009d5973u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d5973 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d5975u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5975 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5976u, 3u, 0x850ffull, 0x0ull);
    {   /* 009d5976 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5979u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5979u);
L_009d5979: ;
    s3_instruction(c, 0x009d5979u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d5979 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d597bu, 1u, 0x5full, 0x0ull);
    {   /* 009d597b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d597cu, 1u, 0x5eull, 0x0ull);
    {   /* 009d597c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d597du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d597d RET 0xc */
}
void fn_009d5980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5980u, 5u, 0xae5cc4b8ull, 0x0ull);
    c->r[0] = 0xae5cc4u;  /* 009d5980 MOV EAX,0xae5cc4 */
    s3_instruction(c, 0x009d5985u, 5u, 0x8b20ee8ull, 0x0ull);
    {   /* 009d5985 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d598au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d598au);
    s3_instruction(c, 0x009d598au, 3u, 0x18ec83ull, 0x0ull);
    {   /* 009d598a SUB ESP,0x18 */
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
    s3_instruction(c, 0x009d598du, 1u, 0x53ull, 0x0ull);
    {   /* 009d598d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d598eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d598e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d598fu, 1u, 0x57ull, 0x0ull);
    {   /* 009d598f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5990u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009d5990 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009d5993u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5993 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5995u, 1u, 0x58ull, 0x0ull);
    {   /* 009d5995 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d5996u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d5996 MOV ESI,ECX */
    s3_instruction(c, 0x009d5998u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d5998 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d599au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d599a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d599du, 6u, 0x6189e39ull, 0x0ull);
    {   /* 009d599d CMP dword ptr [ESI + 0x618],EBX */
        uint32_t ad_ = (c->r[6] + 0x618u);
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
    s3_instruction(c, 0x009d59a3u, 2u, 0x6e75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009d5a13); return; }  /* 009d59a3 JNE 0x9d5a13 */
    s3_instruction(c, 0x009d59a5u, 6u, 0x5d49e39ull, 0x0ull);
    {   /* 009d59a5 CMP dword ptr [ESI + 0x5d4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5d4u);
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
    s3_instruction(c, 0x009d59abu, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009d5a10); return; }  /* 009d59ab JE 0x9d5a10 */
    s3_instruction(c, 0x009d59adu, 3u, 0x875ffull, 0x0ull);
    {   /* 009d59ad PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59b0u, 5u, 0xffa2d42ce8ull, 0x0ull);
    {   /* 009d59b0 CALL 0x402de1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d59b5u);
        recomp_call(c, 0x402de1u);
    }
    s3_verify_return(c, 0x009d59b5u);
    s3_instruction(c, 0x009d59b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009d59b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d59b6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009d59b6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009d59b9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d59b9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009d59bcu, 6u, 0x3dc45c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0x3u));  /* 009d59bc MOV word ptr [EBP + -0x24],0x3 */
    s3_instruction(c, 0x009d59c2u, 7u, 0x2e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x2u));  /* 009d59c2 MOV dword ptr [EBP + -0x1c],0x2 */
    s3_instruction(c, 0x009d59c9u, 6u, 0x5d4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x5d4u));  /* 009d59c9 MOV ESI,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x009d59cfu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009d59cf MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009d59d1u, 1u, 0x53ull, 0x0ull);
    {   /* 009d59d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59d2u, 1u, 0x53ull, 0x0ull);
    {   /* 009d59d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59d3u, 1u, 0x53ull, 0x0ull);
    {   /* 009d59d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59d4u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 009d59d4 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d59d7u, 1u, 0x52ull, 0x0ull);
    {   /* 009d59d7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d59d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59d9u, 1u, 0x56ull, 0x0ull);
    {   /* 009d59d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d59da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d59deu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 009d59de CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d59e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d59e1u);
    s3_instruction(c, 0x009d59e1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d59e1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d59e4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009d59e4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d59e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009d59e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d59e8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d59e8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d59ebu, 5u, 0xffa2cf2de8ull, 0x0ull);
    {   /* 009d59eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d59f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d59f0u);
    s3_instruction(c, 0x009d59f0u, 1u, 0x59ull, 0x0ull);
    {   /* 009d59f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d59f1u, 2u, 0x8ebull, 0x0ull);
    TAIL_FN(009d59fb); return;  /* 009d59f1 JMP 0x9d59fb */
}
static void body_009d59fb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9d5a10u: goto L_009d5a10;
    case 0x9d5a13u: goto L_009d5a13;
    default: break;
    }
    s3_instruction(c, 0x009d59fbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d59fb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d59feu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d59fe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5a02u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d5a02 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d5a04u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5a10; }  /* 009d5a04 JE 0x9d5a10 */
    s3_instruction(c, 0x009d5a06u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009d5a06 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009d5a09u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a0au, 6u, 0xbf055815ffull, 0x0ull);
    {   /* 009d5a0a CALL dword ptr [0xbf0558] */
        uint32_t t_ = rd32(0xbf0558u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5a10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5a10u);
L_009d5a10: ;
    s3_instruction(c, 0x009d5a10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d5a10 MOV EAX,dword ptr [EBP + -0x14] */
L_009d5a13: ;
    s3_instruction(c, 0x009d5a13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d5a13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d5a16u, 1u, 0x5full, 0x0ull);
    {   /* 009d5a16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5a17u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5a17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5a18u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d5a18 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d5a1fu, 1u, 0x5bull, 0x0ull);
    {   /* 009d5a1f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d5a20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d5a20 LEAVE */
    s3_instruction(c, 0x009d5a21u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5a21 RET 0x4 */
}
void fn_009d59fb(X86 *RECOMP_CTX c) { body_009d59fb(c, 0u); }
void fn_009d5a10(X86 *RECOMP_CTX c) { body_009d59fb(c, 0x9d5a10u); }
void fn_009d5a13(X86 *RECOMP_CTX c) { body_009d59fb(c, 0x9d5a13u); }
void fn_009d5a83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5a83u, 1u, 0x55ull, 0x0ull);
    {   /* 009d5a83 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a84u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d5a84 MOV EBP,ESP */
    s3_instruction(c, 0x009d5a86u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5a86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a87u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 009d5a87 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d5a8au, 1u, 0x57ull, 0x0ull);
    {   /* 009d5a8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a8bu, 2u, 0x106aull, 0x0ull);
    {   /* 009d5a8b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a8du, 1u, 0x5full, 0x0ull);
    {   /* 009d5a8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5a8eu, 1u, 0x57ull, 0x0ull);
    {   /* 009d5a8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a8fu, 5u, 0xb409dc68ull, 0x0ull);
    {   /* 009d5a8f PUSH 0xb409dc */
        uint32_t v_ = 0xb409dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a94u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5a94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5a95u, 5u, 0x8bdf6e8ull, 0x0ull);
    {   /* 009d5a95 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5a9au);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x009d5a9au);
    s3_instruction(c, 0x009d5a9au, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d5a9a ADD ESP,0xc */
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
    s3_instruction(c, 0x009d5a9du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5a9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5a9fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5ab4; }  /* 009d5a9f JE 0x9d5ab4 */
    s3_instruction(c, 0x009d5aa1u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5aa1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5aa2u, 5u, 0xb4104c68ull, 0x0ull);
    {   /* 009d5aa2 PUSH 0xb4104c */
        uint32_t v_ = 0xb4104cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5aa7u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5aa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5aa8u, 5u, 0x8bde3e8ull, 0x0ull);
    {   /* 009d5aa8 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5aadu);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x009d5aadu);
    s3_instruction(c, 0x009d5aadu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d5aad ADD ESP,0xc */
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
    s3_instruction(c, 0x009d5ab0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5ab0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5ab2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5ac2; }  /* 009d5ab2 JNE 0x9d5ac2 */
L_009d5ab4: ;
    s3_instruction(c, 0x009d5ab4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d5ab4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5ab7u, 6u, 0xfffffa50888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffa50u);  /* 009d5ab7 LEA ECX,dword ptr [EAX + -0x5b0] */
    s3_instruction(c, 0x009d5abdu, 5u, 0x95e9ull, 0x0ull);
    goto L_009d5b57;  /* 009d5abd JMP 0x9d5b57 */
L_009d5ac2: ;
    s3_instruction(c, 0x009d5ac2u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5ac2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ac3u, 5u, 0xb4094c68ull, 0x0ull);
    {   /* 009d5ac3 PUSH 0xb4094c */
        uint32_t v_ = 0xb4094cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ac8u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5ac8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ac9u, 5u, 0x8bdc2e8ull, 0x0ull);
    {   /* 009d5ac9 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5aceu);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x009d5aceu);
    s3_instruction(c, 0x009d5aceu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d5ace ADD ESP,0xc */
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
    s3_instruction(c, 0x009d5ad1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5ad1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5ad3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5ae8; }  /* 009d5ad3 JE 0x9d5ae8 */
    s3_instruction(c, 0x009d5ad5u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5ad5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ad6u, 5u, 0xb409bc68ull, 0x0ull);
    {   /* 009d5ad6 PUSH 0xb409bc */
        uint32_t v_ = 0xb409bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5adbu, 1u, 0x56ull, 0x0ull);
    {   /* 009d5adb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5adcu, 5u, 0x8bdafe8ull, 0x0ull);
    {   /* 009d5adc CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5ae1u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x009d5ae1u);
    s3_instruction(c, 0x009d5ae1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d5ae1 ADD ESP,0xc */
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
    s3_instruction(c, 0x009d5ae4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5ae4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5ae6u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5af6; }  /* 009d5ae6 JNE 0x9d5af6 */
L_009d5ae8: ;
    s3_instruction(c, 0x009d5ae8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d5ae8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5aebu, 6u, 0xfffffa50888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffa50u);  /* 009d5aeb LEA ECX,dword ptr [EAX + -0x5b0] */
    s3_instruction(c, 0x009d5af1u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009d5af1 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009d5af4u, 2u, 0x61ebull, 0x0ull);
    goto L_009d5b57;  /* 009d5af4 JMP 0x9d5b57 */
L_009d5af6: ;
    s3_instruction(c, 0x009d5af6u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5af6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5af7u, 5u, 0xb40ebc68ull, 0x0ull);
    {   /* 009d5af7 PUSH 0xb40ebc */
        uint32_t v_ = 0xb40ebcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5afcu, 1u, 0x56ull, 0x0ull);
    {   /* 009d5afc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5afdu, 5u, 0x8bd8ee8ull, 0x0ull);
    {   /* 009d5afd CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5b02u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x009d5b02u);
    s3_instruction(c, 0x009d5b02u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d5b02 ADD ESP,0xc */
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
    s3_instruction(c, 0x009d5b05u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5b05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5b07u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5b17; }  /* 009d5b07 JNE 0x9d5b17 */
    s3_instruction(c, 0x009d5b09u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d5b09 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5b0cu, 6u, 0xfffffa50888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffa50u);  /* 009d5b0c LEA ECX,dword ptr [EAX + -0x5b0] */
    s3_instruction(c, 0x009d5b12u, 3u, 0x8c083ull, 0x0ull);
    {   /* 009d5b12 ADD EAX,0x8 */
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
    s3_instruction(c, 0x009d5b15u, 2u, 0x40ebull, 0x0ull);
    goto L_009d5b57;  /* 009d5b15 JMP 0x9d5b57 */
L_009d5b17: ;
    s3_instruction(c, 0x009d5b17u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5b17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b18u, 5u, 0xb40e8c68ull, 0x0ull);
    {   /* 009d5b18 PUSH 0xb40e8c */
        uint32_t v_ = 0xb40e8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b1du, 1u, 0x56ull, 0x0ull);
    {   /* 009d5b1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b1eu, 5u, 0x8bd6de8ull, 0x0ull);
    {   /* 009d5b1e CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5b23u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x009d5b23u);
    s3_instruction(c, 0x009d5b23u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d5b23 ADD ESP,0xc */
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
    s3_instruction(c, 0x009d5b26u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5b26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5b28u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5b38; }  /* 009d5b28 JNE 0x9d5b38 */
    s3_instruction(c, 0x009d5b2au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d5b2a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5b2du, 6u, 0xfffffa50888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffa50u);  /* 009d5b2d LEA ECX,dword ptr [EAX + -0x5b0] */
    s3_instruction(c, 0x009d5b33u, 3u, 0xcc083ull, 0x0ull);
    {   /* 009d5b33 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x009d5b36u, 2u, 0x1febull, 0x0ull);
    goto L_009d5b57;  /* 009d5b36 JMP 0x9d5b57 */
L_009d5b38: ;
    s3_instruction(c, 0x009d5b38u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5b38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b39u, 5u, 0xb40bac68ull, 0x0ull);
    {   /* 009d5b39 PUSH 0xb40bac */
        uint32_t v_ = 0xb40bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b3eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d5b3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b3fu, 5u, 0x8bd4ce8ull, 0x0ull);
    {   /* 009d5b3f CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5b44u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x009d5b44u);
    s3_instruction(c, 0x009d5b44u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d5b44 ADD ESP,0xc */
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
    s3_instruction(c, 0x009d5b47u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5b47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5b49u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5b66; }  /* 009d5b49 JNE 0x9d5b66 */
    s3_instruction(c, 0x009d5b4bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d5b4b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5b4eu, 6u, 0xfffffa50888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffa50u);  /* 009d5b4e LEA ECX,dword ptr [EAX + -0x5b0] */
    s3_instruction(c, 0x009d5b54u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009d5b54 ADD EAX,0x10 */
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
L_009d5b57: ;
    s3_instruction(c, 0x009d5b57u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009d5b57 NEG ECX */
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
    s3_instruction(c, 0x009d5b59u, 2u, 0xc91bull, 0x0ull);
    {   /* 009d5b59 SBB ECX,ECX */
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
    s3_instruction(c, 0x009d5b5bu, 2u, 0xc823ull, 0x0ull);
    {   /* 009d5b5b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5b5du, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009d5b5d MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009d5b60u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009d5b60 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009d5b62u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5b62 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5b64u, 2u, 0xbebull, 0x0ull);
    goto L_009d5b71;  /* 009d5b64 JMP 0x9d5b71 */
L_009d5b66: ;
    s3_instruction(c, 0x009d5b66u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009d5b66 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009d5b69u, 3u, 0x2083ull, 0x0ull);
    {   /* 009d5b69 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5b6cu, 5u, 0x80004002b8ull, 0x0ull);
    c->r[0] = 0x80004002u;  /* 009d5b6c MOV EAX,0x80004002 */
L_009d5b71: ;
    s3_instruction(c, 0x009d5b71u, 1u, 0x5full, 0x0ull);
    {   /* 009d5b71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5b72u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5b72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5b73u, 1u, 0x5dull, 0x0ull);
    {   /* 009d5b73 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009d5b74u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d5b74 RET 0xc */
}
void fn_009d5dea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5deau, 5u, 0xae5d08b8ull, 0x0ull);
    c->r[0] = 0xae5d08u;  /* 009d5dea MOV EAX,0xae5d08 */
    s3_instruction(c, 0x009d5defu, 5u, 0x8ada4e8ull, 0x0ull);
    {   /* 009d5def CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5df4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d5df4u);
    s3_instruction(c, 0x009d5df4u, 3u, 0x74ec83ull, 0x0ull);
    {   /* 009d5df4 SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    s3_instruction(c, 0x009d5df7u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5df7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5df8u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5df8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5df9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d5df9 MOV ESI,ECX */
    s3_instruction(c, 0x009d5dfbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009d5dfb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d5dfeu, 1u, 0x57ull, 0x0ull);
    {   /* 009d5dfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5dffu, 5u, 0xffa566a1e8ull, 0x0ull);
    {   /* 009d5dff CALL 0x42c4a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5e04u);
        CALL_FN(0042c4a5);
    }
    s3_verify_return(c, 0x009d5e04u);
    s3_instruction(c, 0x009d5e04u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d5e04 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5e06u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5e06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5e07u, 6u, 0xbf056c15ffull, 0x0ull);
    {   /* 009d5e07 CALL dword ptr [0xbf056c] */
        uint32_t t_ = rd32(0xbf056cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5e0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5e0du);
    s3_instruction(c, 0x009d5e0du, 5u, 0xbf1670a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1670u);  /* 009d5e0d MOV EAX,dword ptr [0xbf1670] */
    s3_instruction(c, 0x009d5e12u, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 009d5e12 MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x009d5e15u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009d5e15 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009d5e18u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5e18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5e19u, 7u, 0x30808045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(0x3080u));  /* 009d5e19 MOV dword ptr [EBP + -0x80],0x3080 */
    s3_instruction(c, 0x009d5e20u, 7u, 0x9d5a3d8445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0x9d5a3du));  /* 009d5e20 MOV dword ptr [EBP + -0x7c],0x9d5a3d */
    s3_instruction(c, 0x009d5e27u, 3u, 0x885d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[3]));  /* 009d5e27 MOV dword ptr [EBP + -0x78],EBX */
    s3_instruction(c, 0x009d5e2au, 3u, 0x8c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[3]));  /* 009d5e2a MOV dword ptr [EBP + -0x74],EBX */
    s3_instruction(c, 0x009d5e2du, 3u, 0x945d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[3]));  /* 009d5e2d MOV dword ptr [EBP + -0x6c],EBX */
    s3_instruction(c, 0x009d5e30u, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 009d5e30 MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x009d5e33u, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 009d5e33 MOV dword ptr [EBP + -0x64],EBX */
    s3_instruction(c, 0x009d5e36u, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 009d5e36 MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x009d5e39u, 7u, 0xb3ec00a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0xb3ec00u));  /* 009d5e39 MOV dword ptr [EBP + -0x5c],0xb3ec00 */
    s3_instruction(c, 0x009d5e40u, 6u, 0xbf045c15ffull, 0x0ull);
    {   /* 009d5e40 CALL dword ptr [0xbf045c] */
        uint32_t t_ = rd32(0xbf045cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5e46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5e46u);
    s3_instruction(c, 0x009d5e46u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009d5e46 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009d5e49u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009d5e49 MOV dword ptr [EBP + -0x2c],EAX */
L_009d5e4c: ;
    s3_instruction(c, 0x009d5e4cu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009d5e4c LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009d5e4fu, 5u, 0xffa2d312e8ull, 0x0ull);
    {   /* 009d5e4f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5e54u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d5e54u);
    s3_instruction(c, 0x009d5e54u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d5e54 MOV dword ptr [EBP + -0x4],EBX */
L_009d5e57: ;
    s3_instruction(c, 0x009d5e57u, 3u, 0x485e39ull, 0x0ull);
    {   /* 009d5e57 CMP dword ptr [ESI + 0x48],EBX */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x009d5e5au, 6u, 0x256840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d60b6; }  /* 009d5e5a JE 0x9d60b6 */
    s3_instruction(c, 0x009d5e60u, 3u, 0x4c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4cu));  /* 009d5e60 MOV EDI,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x009d5e63u, 3u, 0x545e39ull, 0x0ull);
    {   /* 009d5e63 CMP dword ptr [ESI + 0x54],EBX */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x009d5e66u, 6u, 0x24a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d60b6; }  /* 009d5e66 JNE 0x9d60b6 */
    s3_instruction(c, 0x009d5e6cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d5e6c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d5e6eu, 2u, 0xc32bull, 0x0ull);
    {   /* 009d5e6e SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x009d5e70u, 6u, 0x211840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d6087; }  /* 009d5e70 JE 0x9d6087 */
    s3_instruction(c, 0x009d5e76u, 1u, 0x48ull, 0x0ull);
    {   /* 009d5e76 DEC EAX */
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
    s3_instruction(c, 0x009d5e77u, 6u, 0x156840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d5fd3; }  /* 009d5e77 JE 0x9d5fd3 */
    s3_instruction(c, 0x009d5e7du, 1u, 0x48ull, 0x0ull);
    {   /* 009d5e7d DEC EAX */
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
    s3_instruction(c, 0x009d5e7eu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5ebe; }  /* 009d5e7e JE 0x9d5ebe */
    s3_instruction(c, 0x009d5e80u, 1u, 0x48ull, 0x0ull);
    {   /* 009d5e80 DEC EAX */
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
    s3_instruction(c, 0x009d5e81u, 6u, 0x21f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d60a6; }  /* 009d5e81 JNE 0x9d60a6 */
    s3_instruction(c, 0x009d5e87u, 3u, 0x605e39ull, 0x0ull);
    {   /* 009d5e87 CMP dword ptr [ESI + 0x60],EBX */
        uint32_t ad_ = (c->r[6] + 0x60u);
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
    s3_instruction(c, 0x009d5e8au, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5eab; }  /* 009d5e8a JE 0x9d5eab */
    s3_instruction(c, 0x009d5e8cu, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 009d5e8c LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x009d5e8fu, 5u, 0x48be8ull, 0x0ull);
    {   /* 009d5e8f CALL 0x9d631f */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5e94u);
        CALL_FN(009d631f);
    }
    s3_verify_return(c, 0x009d5e94u);
    s3_instruction(c, 0x009d5e94u, 3u, 0x4c783ull, 0x0ull);
    {   /* 009d5e94 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x009d5e97u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5e97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5e98u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009d5e98 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d5e9bu, 6u, 0x300c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x3u));  /* 009d5e9b MOV dword ptr [EAX],0x3 */
    s3_instruction(c, 0x009d5ea1u, 5u, 0xffa470ede8ull, 0x0ull);
    {   /* 009d5ea1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5ea6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009d5ea6u);
    s3_instruction(c, 0x009d5ea6u, 5u, 0x1fbe9ull, 0x0ull);
    goto L_009d60a6;  /* 009d5ea6 JMP 0x9d60a6 */
L_009d5eab: ;
    s3_instruction(c, 0x009d5eabu, 3u, 0x477ffull, 0x0ull);
    {   /* 009d5eab PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5eaeu, 6u, 0xfffffa3c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffa3cu);  /* 009d5eae LEA ECX,dword ptr [ESI + -0x5c4] */
    s3_instruction(c, 0x009d5eb4u, 5u, 0xfffffac7e8ull, 0x0ull);
    {   /* 009d5eb4 CALL 0x9d5980 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5eb9u);
        CALL_FN(009d5980);
    }
    s3_verify_return(c, 0x009d5eb9u);
    s3_instruction(c, 0x009d5eb9u, 5u, 0x1e8e9ull, 0x0ull);
    goto L_009d60a6;  /* 009d5eb9 JMP 0x9d60a6 */
L_009d5ebe: ;
    s3_instruction(c, 0x009d5ebeu, 3u, 0x585e39ull, 0x0ull);
    {   /* 009d5ebe CMP dword ptr [ESI + 0x58],EBX */
        uint32_t ad_ = (c->r[6] + 0x58u);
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
    s3_instruction(c, 0x009d5ec1u, 6u, 0x1df840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d60a6; }  /* 009d5ec1 JE 0x9d60a6 */
    s3_instruction(c, 0x009d5ec7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d5ec7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d5ecau, 6u, 0xfffffa3cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffa3cu);  /* 009d5eca LEA EDI,dword ptr [ESI + -0x5c4] */
    s3_instruction(c, 0x009d5ed0u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5ed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ed1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d5ed1 MOV ECX,EDI */
    s3_instruction(c, 0x009d5ed3u, 5u, 0xffa4fd74e8ull, 0x0ull);
    {   /* 009d5ed3 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5ed8u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d5ed8u);
    s3_instruction(c, 0x009d5ed8u, 2u, 0x1839ull, 0x0ull);
    {   /* 009d5ed8 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009d5edau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d5eda MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d5eddu, 4u, 0xf45950full, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 009d5edd SETNE byte ptr [EBP + 0xf] */
    s3_instruction(c, 0x009d5ee1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d5ee1 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d5ee3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d5ee3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d5ee6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5eee; }  /* 009d5ee6 JE 0x9d5eee */
    s3_instruction(c, 0x009d5ee8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5ee8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5eeau, 1u, 0x50ull, 0x0ull);
    {   /* 009d5eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5eebu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d5eeb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5eeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5eeeu);
L_009d5eee: ;
    s3_instruction(c, 0x009d5eeeu, 3u, 0xf5d38ull, 0x0ull);
    {   /* 009d5eee CMP byte ptr [EBP + 0xf],BL */
        uint32_t ad_ = (c->r[5] + 0xfu);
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
    s3_instruction(c, 0x009d5ef1u, 6u, 0x1af840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d60a6; }  /* 009d5ef1 JE 0x9d60a6 */
    s3_instruction(c, 0x009d5ef7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009d5ef7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d5efau, 1u, 0x50ull, 0x0ull);
    {   /* 009d5efa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5efbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d5efb MOV ECX,EDI */
    s3_instruction(c, 0x009d5efdu, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 009d5efd MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x009d5f00u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 009d5f00 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x009d5f03u, 5u, 0xffa4fd44e8ull, 0x0ull);
    {   /* 009d5f03 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f08u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d5f08u);
    s3_instruction(c, 0x009d5f08u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d5f08 MOV EDI,EAX */
    s3_instruction(c, 0x009d5f0au, 2u, 0x1f39ull, 0x0ull);
    {   /* 009d5f0a CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009d5f0cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d5f0c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d5f10u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5f1c; }  /* 009d5f10 JNE 0x9d5f1c */
    s3_instruction(c, 0x009d5f12u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d5f12 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f17u, 5u, 0x89ec8e8ull, 0x0ull);
    {   /* 009d5f17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5f1cu);
L_009d5f1c: ;
    s3_instruction(c, 0x009d5f1cu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009d5f1c MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009d5f1eu, 5u, 0xffa359fde8ull, 0x0ull);
    {   /* 009d5f1e CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f23u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009d5f23u);
    s3_instruction(c, 0x009d5f23u, 3u, 0x34462bull, 0x0ull);
    {   /* 009d5f23 SUB EAX,dword ptr [ESI + 0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x34u));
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
    s3_instruction(c, 0x009d5f26u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d5f26 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d5f29u, 3u, 0x30462bull, 0x0ull);
    {   /* 009d5f29 SUB EAX,dword ptr [ESI + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x30u));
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
    s3_instruction(c, 0x009d5f2cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009d5f2c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009d5f2fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009d5f2f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d5f32u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d5f32 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d5f34u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5f3c; }  /* 009d5f34 JE 0x9d5f3c */
    s3_instruction(c, 0x009d5f36u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5f36 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5f38u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f39u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d5f39 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5f3cu);
L_009d5f3c: ;
    s3_instruction(c, 0x009d5f3cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009d5f3c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d5f3fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d5f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f40u, 6u, 0xfffffa3c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffa3cu);  /* 009d5f40 LEA ECX,dword ptr [ESI + -0x5c4] */
    s3_instruction(c, 0x009d5f46u, 5u, 0xffa4fd01e8ull, 0x0ull);
    {   /* 009d5f46 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f4bu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d5f4bu);
    s3_instruction(c, 0x009d5f4bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d5f4b MOV EDI,EAX */
    s3_instruction(c, 0x009d5f4du, 2u, 0x1f39ull, 0x0ull);
    {   /* 009d5f4d CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009d5f4fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d5f4f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d5f53u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5f5f; }  /* 009d5f53 JNE 0x9d5f5f */
    s3_instruction(c, 0x009d5f55u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d5f55 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f5au, 5u, 0x89e85e8ull, 0x0ull);
    {   /* 009d5f5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5f5fu);
L_009d5f5f: ;
    s3_instruction(c, 0x009d5f5fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009d5f5f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009d5f61u, 5u, 0xffa359e1e8ull, 0x0ull);
    {   /* 009d5f61 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f66u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009d5f66u);
    s3_instruction(c, 0x009d5f66u, 3u, 0x2c462bull, 0x0ull);
    {   /* 009d5f66 SUB EAX,dword ptr [ESI + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2cu));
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
    s3_instruction(c, 0x009d5f69u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d5f69 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d5f6cu, 3u, 0x28462bull, 0x0ull);
    {   /* 009d5f6c SUB EAX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x28u));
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
    s3_instruction(c, 0x009d5f6fu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009d5f6f MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009d5f72u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009d5f72 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d5f75u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d5f75 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d5f77u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5f7f; }  /* 009d5f77 JE 0x9d5f7f */
    s3_instruction(c, 0x009d5f79u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5f79 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5f7bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d5f7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f7cu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d5f7c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5f7fu);
L_009d5f7f: ;
    s3_instruction(c, 0x009d5f7fu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 009d5f7f MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009d5f82u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5f82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5f84u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009d5f84 CMP ECX,EBX */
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
    s3_instruction(c, 0x009d5f86u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009d5f86 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009d5f89u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5f9c; }  /* 009d5f89 JE 0x9d5f9c */
    s3_instruction(c, 0x009d5f8bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d5f8b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d5f8du, 3u, 0xf0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 009d5f8d LEA EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5f90u, 1u, 0x52ull, 0x0ull);
    {   /* 009d5f90 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f91u, 5u, 0xb4092c68ull, 0x0ull);
    {   /* 009d5f91 PUSH 0xb4092c */
        uint32_t v_ = 0xb4092cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f96u, 1u, 0x51ull, 0x0ull);
    {   /* 009d5f96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5f97u, 2u, 0x10ffull, 0x0ull);
    {   /* 009d5f97 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5f99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5f99u);
    s3_instruction(c, 0x009d5f99u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d5f99 MOV EAX,dword ptr [EBP + -0x10] */
L_009d5f9c: ;
    s3_instruction(c, 0x009d5f9cu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d5f9c CMP EAX,EBX */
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
    s3_instruction(c, 0x009d5f9eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d5f9e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d5fa2u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5fbd; }  /* 009d5fa2 JE 0x9d5fbd */
    s3_instruction(c, 0x009d5fa4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5fa4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5fa6u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5fa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fa7u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5fa7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fa8u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5fa8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fa9u, 3u, 0xc4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 009d5fa9 LEA EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d5facu, 1u, 0x52ull, 0x0ull);
    {   /* 009d5fac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fadu, 3u, 0x2476ffull, 0x0ull);
    {   /* 009d5fad PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fb0u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5fb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fb1u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5fb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fb2u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5fb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fb3u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5fb3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fb4u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5fb4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fb7u, 3u, 0xc51ffull, 0x0ull);
    {   /* 009d5fb7 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5fbau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5fbau);
    s3_instruction(c, 0x009d5fbau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d5fba MOV EAX,dword ptr [EBP + -0x10] */
L_009d5fbd: ;
    s3_instruction(c, 0x009d5fbdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d5fbd MOV byte ptr [EBP + -0x4],BL */
L_009d5fc0: ;
    s3_instruction(c, 0x009d5fc0u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d5fc0 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d5fc2u, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d60a6; }  /* 009d5fc2 JE 0x9d60a6 */
    s3_instruction(c, 0x009d5fc8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5fc8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5fcau, 1u, 0x50ull, 0x0ull);
    {   /* 009d5fca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fcbu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d5fcb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5fceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5fceu);
    s3_instruction(c, 0x009d5fceu, 5u, 0xd3e9ull, 0x0ull);
    goto L_009d60a6;  /* 009d5fce JMP 0x9d60a6 */
L_009d5fd3: ;
    s3_instruction(c, 0x009d5fd3u, 3u, 0x585e39ull, 0x0ull);
    {   /* 009d5fd3 CMP dword ptr [ESI + 0x58],EBX */
        uint32_t ad_ = (c->r[6] + 0x58u);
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
    s3_instruction(c, 0x009d5fd6u, 6u, 0xca840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d60a6; }  /* 009d5fd6 JE 0x9d60a6 */
    s3_instruction(c, 0x009d5fdcu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009d5fdc LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d5fdfu, 6u, 0xfffffa3c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffa3cu);  /* 009d5fdf LEA ECX,dword ptr [ESI + -0x5c4] */
    s3_instruction(c, 0x009d5fe5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5fe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5fe6u, 5u, 0xffa4fc61e8ull, 0x0ull);
    {   /* 009d5fe6 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5febu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d5febu);
    s3_instruction(c, 0x009d5febu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d5feb MOV EDI,EAX */
    s3_instruction(c, 0x009d5fedu, 2u, 0x1f39ull, 0x0ull);
    {   /* 009d5fed CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009d5fefu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d5fef MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d5ff3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5fff; }  /* 009d5ff3 JNE 0x9d5fff */
    s3_instruction(c, 0x009d5ff5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d5ff5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ffau, 5u, 0x89de5e8ull, 0x0ull);
    {   /* 009d5ffa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5fffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5fffu);
L_009d5fff: ;
    s3_instruction(c, 0x009d5fffu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d5fff MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d6001u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 009d6001 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x009d6004u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009d6004 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d6007u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6008u, 6u, 0xfffffa3c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffa3cu);  /* 009d6008 LEA ECX,dword ptr [ESI + -0x5c4] */
    s3_instruction(c, 0x009d600eu, 5u, 0xffa4fc39e8ull, 0x0ull);
    {   /* 009d600e CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d6013u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d6013u);
    s3_instruction(c, 0x009d6013u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d6013 MOV EDI,EAX */
    s3_instruction(c, 0x009d6015u, 2u, 0x1f39ull, 0x0ull);
    {   /* 009d6015 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009d6017u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d6017 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d601bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d6027; }  /* 009d601b JNE 0x9d6027 */
    s3_instruction(c, 0x009d601du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d601d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6022u, 5u, 0x89dbde8ull, 0x0ull);
    {   /* 009d6022 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d6027u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d6027u);
L_009d6027: ;
    s3_instruction(c, 0x009d6027u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d6027 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d6029u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009d6029 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d602cu, 2u, 0x16aull, 0x0ull);
    {   /* 009d602c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d602eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009d602e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009d6031u, 6u, 0xfffffa40be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffa40u);  /* 009d6031 LEA EDI,dword ptr [ESI + -0x5c0] */
    s3_instruction(c, 0x009d6037u, 5u, 0xffa3590be8ull, 0x0ull);
    {   /* 009d6037 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d603cu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009d603cu);
    s3_instruction(c, 0x009d603cu, 3u, 0x2c462bull, 0x0ull);
    {   /* 009d603c SUB EAX,dword ptr [ESI + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2cu));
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
    s3_instruction(c, 0x009d603fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009d603f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d6042u, 3u, 0x28462bull, 0x0ull);
    {   /* 009d6042 SUB EAX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x28u));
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
    s3_instruction(c, 0x009d6045u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6046u, 5u, 0xffa358d5e8ull, 0x0ull);
    {   /* 009d6046 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d604bu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009d604bu);
    s3_instruction(c, 0x009d604bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d604b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d604cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d604c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d604eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d604e MOV ECX,EDI */
    s3_instruction(c, 0x009d6050u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009d6050 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d6053u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d6053u);
    s3_instruction(c, 0x009d6053u, 3u, 0x284603ull, 0x0ull);
    {   /* 009d6053 ADD EAX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x28u));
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
    s3_instruction(c, 0x009d6056u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d6056 MOV ECX,EDI */
    s3_instruction(c, 0x009d6058u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6059u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d6059 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d605bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009d605b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d605eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d605eu);
    s3_instruction(c, 0x009d605eu, 3u, 0x304603ull, 0x0ull);
    {   /* 009d605e ADD EAX,dword ptr [ESI + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x30u));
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
    s3_instruction(c, 0x009d6061u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6062u, 3u, 0xc76ffull, 0x0ull);
    {   /* 009d6062 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6065u, 6u, 0xaf02bc15ffull, 0x0ull);
    {   /* 009d6065 CALL dword ptr [0xaf02bc] */
        uint32_t t_ = rd32(0xaf02bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d606bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d606bu);
    s3_instruction(c, 0x009d606bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009d606b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d606eu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d606e CMP EAX,EBX */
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
    s3_instruction(c, 0x009d6070u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d6070 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d6074u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d607c; }  /* 009d6074 JE 0x9d607c */
    s3_instruction(c, 0x009d6076u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d6076 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d6078u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6079u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d6079 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d607cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d607cu);
L_009d607c: ;
    s3_instruction(c, 0x009d607cu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 009d607c MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d607fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d607f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d6082u, 5u, 0xffffff39e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d5fc0;  /* 009d6082 JMP 0x9d5fc0 */
L_009d6087: ;
    s3_instruction(c, 0x009d6087u, 6u, 0xfffffa3c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffa3cu);  /* 009d6087 LEA ECX,dword ptr [ESI + -0x5c4] */
    s3_instruction(c, 0x009d608du, 5u, 0xfffff5a4e8ull, 0x0ull);
    {   /* 009d608d CALL 0x9d5636 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d6092u);
        CALL_FN(009d5636);
    }
    s3_verify_return(c, 0x009d6092u);
    s3_instruction(c, 0x009d6092u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d6092 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6094u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d609f; }  /* 009d6094 JNE 0x9d609f */
    s3_instruction(c, 0x009d6096u, 7u, 0x15446c7ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(0x1u));  /* 009d6096 MOV dword ptr [ESI + 0x54],0x1 */
    s3_instruction(c, 0x009d609du, 2u, 0x7ebull, 0x0ull);
    goto L_009d60a6;  /* 009d609d JMP 0x9d60a6 */
L_009d609f: ;
    s3_instruction(c, 0x009d609fu, 7u, 0x15846c7ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(0x1u));  /* 009d609f MOV dword ptr [ESI + 0x58],0x1 */
L_009d60a6: ;
    s3_instruction(c, 0x009d60a6u, 3u, 0x4c76ffull, 0x0ull);
    {   /* 009d60a6 PUSH dword ptr [ESI + 0x4c] */
        uint32_t v_ = rd32((c->r[6] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60a9u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 009d60a9 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x009d60acu, 5u, 0x2b1e8ull, 0x0ull);
    {   /* 009d60ac CALL 0x9d6362 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d60b1u);
        CALL_FN(009d6362);
    }
    s3_verify_return(c, 0x009d60b1u);
    s3_instruction(c, 0x009d60b1u, 5u, 0xfffffda1e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d5e57;  /* 009d60b1 JMP 0x9d5e57 */
L_009d60b6: ;
    s3_instruction(c, 0x009d60b6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d60b6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d60bau, 3u, 0x3c4effull, 0x0ull);
    {   /* 009d60ba DEC dword ptr [ESI + 0x3c] */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x009d60bdu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d60c2; }  /* 009d60bd JNE 0x9d60c2 */
    s3_instruction(c, 0x009d60bfu, 3u, 0x385e89ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 009d60bf MOV dword ptr [ESI + 0x38],EBX */
L_009d60c2: ;
    s3_instruction(c, 0x009d60c2u, 3u, 0x545e39ull, 0x0ull);
    {   /* 009d60c2 CMP dword ptr [ESI + 0x54],EBX */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x009d60c5u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d60fc; }  /* 009d60c5 JNE 0x9d60fc */
L_009d60c7: ;
    s3_instruction(c, 0x009d60c7u, 2u, 0x16aull, 0x0ull);
    {   /* 009d60c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60c9u, 1u, 0x53ull, 0x0ull);
    {   /* 009d60c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60cau, 1u, 0x53ull, 0x0ull);
    {   /* 009d60ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60cbu, 1u, 0x53ull, 0x0ull);
    {   /* 009d60cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60ccu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009d60cc LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009d60cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009d60cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60d0u, 6u, 0xbf04e815ffull, 0x0ull);
    {   /* 009d60d0 CALL dword ptr [0xbf04e8] */
        uint32_t t_ = rd32(0xbf04e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d60d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d60d6u);
    s3_instruction(c, 0x009d60d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d60d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d60d8u, 6u, 0xfffffd6e840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009d5e4c; }  /* 009d60d8 JE 0x9d5e4c */
    s3_instruction(c, 0x009d60deu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009d60de LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009d60e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d60e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60e2u, 6u, 0xbf043015ffull, 0x0ull);
    {   /* 009d60e2 CALL dword ptr [0xbf0430] */
        uint32_t t_ = rd32(0xbf0430u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d60e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d60e8u);
    s3_instruction(c, 0x009d60e8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009d60e8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009d60ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009d60eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d60ecu, 6u, 0xbf042c15ffull, 0x0ull);
    {   /* 009d60ec CALL dword ptr [0xbf042c] */
        uint32_t t_ = rd32(0xbf042cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d60f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d60f2u);
    s3_instruction(c, 0x009d60f2u, 3u, 0x545e39ull, 0x0ull);
    {   /* 009d60f2 CMP dword ptr [ESI + 0x54],EBX */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x009d60f5u, 2u, 0xd074ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009d60c7; }  /* 009d60f5 JE 0x9d60c7 */
    s3_instruction(c, 0x009d60f7u, 5u, 0xfffffd50e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d5e4c;  /* 009d60f7 JMP 0x9d5e4c */
L_009d60fc: ;
    s3_instruction(c, 0x009d60fcu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009d60fc MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009d60ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d60ff CMP EAX,EBX */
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
    s3_instruction(c, 0x009d6101u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d614d; }  /* 009d6101 JE 0x9d614d */
    s3_instruction(c, 0x009d6103u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d6103 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d6105u, 3u, 0xe558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xeu);  /* 009d6105 LEA EDX,dword ptr [EBP + 0xe] */
    s3_instruction(c, 0x009d6108u, 1u, 0x52ull, 0x0ull);
    {   /* 009d6108 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6109u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d610au, 3u, 0x7c51ffull, 0x0ull);
    {   /* 009d610a CALL dword ptr [ECX + 0x7c] */
        uint32_t t_ = rd32((c->r[1] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d610du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d610du);
    s3_instruction(c, 0x009d610du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d610d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d610fu, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d6121; }  /* 009d610f JL 0x9d6121 */
    s3_instruction(c, 0x009d6111u, 5u, 0xff0e7d8366ull, 0x0ull);
    {   /* 009d6111 CMP word ptr [EBP + 0xe],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xeu);
        uint32_t a_ = rd16(ad_), b_ = 0xffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6116u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d6121; }  /* 009d6116 JNE 0x9d6121 */
    s3_instruction(c, 0x009d6118u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009d6118 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009d611bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d611b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d611du, 1u, 0x50ull, 0x0ull);
    {   /* 009d611d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d611eu, 3u, 0x3851ffull, 0x0ull);
    {   /* 009d611e CALL dword ptr [ECX + 0x38] */
        uint32_t t_ = rd32((c->r[1] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d6121u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d6121u);
L_009d6121: ;
    s3_instruction(c, 0x009d6121u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009d6121 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009d6124u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d6124 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d6126u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6127u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009d6127 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d612du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d612du);
    s3_instruction(c, 0x009d612du, 3u, 0x1476ffull, 0x0ull);
    {   /* 009d612d PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6130u, 5u, 0xb40bac68ull, 0x0ull);
    {   /* 009d6130 PUSH 0xb40bac */
        uint32_t v_ = 0xb40bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6135u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009d6135 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6138u, 5u, 0xffa8f8fde8ull, 0x0ull);
    {   /* 009d6138 CALL 0x465a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x9d613du);
        CALL_FN(00465a3a);
    }
    s3_verify_return(c, 0x009d613du);
    s3_instruction(c, 0x009d613du, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009d613d MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009d6140u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d6140 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d6142u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d614d; }  /* 009d6142 JE 0x9d614d */
    s3_instruction(c, 0x009d6144u, 3u, 0x105e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 009d6144 MOV dword ptr [ESI + 0x10],EBX */
    s3_instruction(c, 0x009d6147u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d6147 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d6149u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6149 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d614au, 3u, 0x851ffull, 0x0ull);
    {   /* 009d614a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d614du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d614du);
L_009d614d: ;
    s3_instruction(c, 0x009d614du, 1u, 0x53ull, 0x0ull);
    {   /* 009d614d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d614eu, 3u, 0x6476ffull, 0x0ull);
    {   /* 009d614e PUSH dword ptr [ESI + 0x64] */
        uint32_t v_ = rd32((c->r[6] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6151u, 3u, 0x476ffull, 0x0ull);
    {   /* 009d6151 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6154u, 6u, 0xaf02d415ffull, 0x0ull);
    {   /* 009d6154 CALL dword ptr [0xaf02d4] */
        uint32_t t_ = rd32(0xaf02d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d615au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d615au);
    s3_instruction(c, 0x009d615au, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009d615a MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009d615du, 2u, 0xc33bull, 0x0ull);
    {   /* 009d615d CMP EAX,EBX */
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
    s3_instruction(c, 0x009d615fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d616b; }  /* 009d615f JE 0x9d616b */
    s3_instruction(c, 0x009d6161u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6162u, 6u, 0xbf042015ffull, 0x0ull);
    {   /* 009d6162 CALL dword ptr [0xbf0420] */
        uint32_t t_ = rd32(0xbf0420u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d6168u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d6168u);
    s3_instruction(c, 0x009d6168u, 3u, 0xc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 009d6168 MOV dword ptr [ESI + 0xc],EBX */
L_009d616b: ;
    s3_instruction(c, 0x009d616bu, 6u, 0xbf167035ffull, 0x0ull);
    {   /* 009d616b PUSH dword ptr [0xbf1670] */
        uint32_t v_ = rd32(0xbf1670u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6171u, 5u, 0xb3ec0068ull, 0x0ull);
    {   /* 009d6171 PUSH 0xb3ec00 */
        uint32_t v_ = 0xb3ec00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6176u, 6u, 0xbf04f015ffull, 0x0ull);
    {   /* 009d6176 CALL dword ptr [0xbf04f0] */
        uint32_t t_ = rd32(0xbf04f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d617cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d617cu);
    s3_instruction(c, 0x009d617cu, 6u, 0xbf056815ffull, 0x0ull);
    {   /* 009d617c CALL dword ptr [0xbf0568] */
        uint32_t t_ = rd32(0xbf0568u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d6182u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d6182u);
    s3_instruction(c, 0x009d6182u, 3u, 0x545e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 009d6182 MOV dword ptr [ESI + 0x54],EBX */
    s3_instruction(c, 0x009d6185u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d6185 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d6188u, 1u, 0x5full, 0x0ull);
    {   /* 009d6188 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d6189u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6189 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d618au, 2u, 0xc033ull, 0x0ull);
    {   /* 009d618a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d618cu, 1u, 0x5bull, 0x0ull);
    {   /* 009d618c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d618du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d618d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d6194u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d6194 LEAVE */
    s3_instruction(c, 0x009d6195u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d6195 RET 0x8 */
}
void fn_009d631f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d631fu, 1u, 0x56ull, 0x0ull);
    {   /* 009d631f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6320u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d6320 MOV ESI,ECX */
    s3_instruction(c, 0x009d6322u, 3u, 0xc76ffull, 0x0ull);
    {   /* 009d6322 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6325u, 2u, 0x6aull, 0x0ull);
    {   /* 009d6325 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6327u, 5u, 0xd32e8ull, 0x0ull);
    {   /* 009d6327 CALL 0x9d705e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d632cu);
        CALL_FN(009d705e);
    }
    s3_verify_return(c, 0x009d632cu);
    s3_instruction(c, 0x009d632cu, 4u, 0x107e83ull, 0x0ull);
    {   /* 009d632c CMP dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x009d6330u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d633a; }  /* 009d6330 JNE 0x9d633a */
    s3_instruction(c, 0x009d6332u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 009d6332 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x009d6335u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009d6335 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009d6338u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6338 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d6339u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d6339 RET */
L_009d633a: ;
    s3_instruction(c, 0x009d633au, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 009d633a MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009d633du, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 009d633d LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009d6340u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d6340 NEG EAX */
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
    s3_instruction(c, 0x009d6342u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d6342 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d6344u, 2u, 0xc223ull, 0x0ull);
    {   /* 009d6344 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6346u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 009d6346 MOV EDX,ECX */
    s3_instruction(c, 0x009d6348u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 009d6348 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x009d634bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d634b NEG EDX */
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
    s3_instruction(c, 0x009d634du, 2u, 0xd21bull, 0x0ull);
    {   /* 009d634d SBB EDX,EDX */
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
    s3_instruction(c, 0x009d634fu, 2u, 0xd123ull, 0x0ull);
    {   /* 009d634f AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6351u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 009d6351 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x009d6354u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 009d6354 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d6357u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d6357 NEG EAX */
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
    s3_instruction(c, 0x009d6359u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d6359 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d635bu, 2u, 0xc123ull, 0x0ull);
    {   /* 009d635b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d635du, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 009d635d MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x009d6360u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6360 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d6361u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d6361 RET */
}
void fn_009d6362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d6362u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6362 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6363u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 009d6363 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d6367u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 009d6367 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x009d636au, 2u, 0xdef7ull, 0x0ull);
    {   /* 009d636a NEG ESI */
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
    s3_instruction(c, 0x009d636cu, 2u, 0xf61bull, 0x0ull);
    {   /* 009d636c SBB ESI,ESI */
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
    s3_instruction(c, 0x009d636eu, 2u, 0xf023ull, 0x0ull);
    {   /* 009d636e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6370u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 009d6370 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009d6373u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009d6373 MOV EAX,EDX */
    s3_instruction(c, 0x009d6375u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d6375 NEG EAX */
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
    s3_instruction(c, 0x009d6377u, 1u, 0x57ull, 0x0ull);
    {   /* 009d6377 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6378u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009d6378 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009d637bu, 2u, 0xc01bull, 0x0ull);
    {   /* 009d637b SBB EAX,EAX */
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
    s3_instruction(c, 0x009d637du, 2u, 0xc785ull, 0x0ull);
    {   /* 009d637d TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d637fu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d63cc; }  /* 009d637f JNE 0x9d63cc */
    s3_instruction(c, 0x009d6381u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009d6381 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d6384u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009d6384 MOV EDX,EAX */
    s3_instruction(c, 0x009d6386u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d6386 NEG EDX */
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
    s3_instruction(c, 0x009d6388u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009d6388 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d638bu, 2u, 0xd21bull, 0x0ull);
    {   /* 009d638b SBB EDX,EDX */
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
    s3_instruction(c, 0x009d638du, 2u, 0xd785ull, 0x0ull);
    {   /* 009d638d TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d638fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d639e; }  /* 009d638f JNE 0x9d639e */
    s3_instruction(c, 0x009d6391u, 4u, 0x106183ull, 0x0ull);
    {   /* 009d6391 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6395u, 4u, 0xc6183ull, 0x0ull);
    {   /* 009d6395 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6399u, 5u, 0xc7e9ull, 0x0ull);
    goto L_009d6465;  /* 009d6399 JMP 0x9d6465 */
L_009d639e: ;
    s3_instruction(c, 0x009d639eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009d639e MOV EDX,EAX */
    s3_instruction(c, 0x009d63a0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009d63a0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x009d63a3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d63a3 NEG EDX */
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
    s3_instruction(c, 0x009d63a5u, 2u, 0xd21bull, 0x0ull);
    {   /* 009d63a5 SBB EDX,EDX */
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
    s3_instruction(c, 0x009d63a7u, 2u, 0xd023ull, 0x0ull);
    {   /* 009d63a7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63a9u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 009d63a9 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x009d63acu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009d63ac MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d63afu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 009d63af LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d63b2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d63b2 NEG EAX */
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
    s3_instruction(c, 0x009d63b4u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d63b4 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d63b6u, 2u, 0xc223ull, 0x0ull);
    {   /* 009d63b6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63b8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009d63b8 MOV EDX,EAX */
    s3_instruction(c, 0x009d63bau, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009d63ba ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009d63bdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d63bd NEG EDX */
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
    s3_instruction(c, 0x009d63bfu, 2u, 0xd21bull, 0x0ull);
    {   /* 009d63bf SBB EDX,EDX */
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
    s3_instruction(c, 0x009d63c1u, 2u, 0xd023ull, 0x0ull);
    {   /* 009d63c1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63c3u, 4u, 0x86283ull, 0x0ull);
    {   /* 009d63c3 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63c7u, 5u, 0x99e9ull, 0x0ull);
    goto L_009d6465;  /* 009d63c7 JMP 0x9d6465 */
L_009d63cc: ;
    s3_instruction(c, 0x009d63ccu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009d63cc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d63cfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d63cf MOV EDI,EAX */
    s3_instruction(c, 0x009d63d1u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009d63d1 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x009d63d3u, 1u, 0x53ull, 0x0ull);
    {   /* 009d63d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d63d4u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 009d63d4 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d63d7u, 2u, 0xff1bull, 0x0ull);
    {   /* 009d63d7 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63d9u, 2u, 0xfb85ull, 0x0ull);
    {   /* 009d63d9 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63dbu, 1u, 0x5bull, 0x0ull);
    {   /* 009d63db POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d63dcu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d6409; }  /* 009d63dc JNE 0x9d6409 */
    s3_instruction(c, 0x009d63deu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009d63de MOV EAX,EDX */
    s3_instruction(c, 0x009d63e0u, 3u, 0x10c283ull, 0x0ull);
    {   /* 009d63e0 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x009d63e3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d63e3 NEG EAX */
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
    s3_instruction(c, 0x009d63e5u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d63e5 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d63e7u, 2u, 0xc223ull, 0x0ull);
    {   /* 009d63e7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63e9u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 009d63e9 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x009d63ecu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009d63ec MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009d63efu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 009d63ef LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d63f2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d63f2 NEG EAX */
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
    s3_instruction(c, 0x009d63f4u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d63f4 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d63f6u, 2u, 0xc223ull, 0x0ull);
    {   /* 009d63f6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d63f8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009d63f8 MOV EDX,EAX */
    s3_instruction(c, 0x009d63fau, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009d63fa ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009d63fdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d63fd NEG EDX */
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
    s3_instruction(c, 0x009d63ffu, 2u, 0xd21bull, 0x0ull);
    {   /* 009d63ff SBB EDX,EDX */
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
    s3_instruction(c, 0x009d6401u, 2u, 0xd023ull, 0x0ull);
    {   /* 009d6401 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6403u, 4u, 0x46283ull, 0x0ull);
    {   /* 009d6403 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6407u, 2u, 0x5cebull, 0x0ull);
    goto L_009d6465;  /* 009d6407 JMP 0x9d6465 */
L_009d6409: ;
    s3_instruction(c, 0x009d6409u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009d6409 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d640cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d640c NEG EAX */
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
    s3_instruction(c, 0x009d640eu, 2u, 0xc01bull, 0x0ull);
    {   /* 009d640e SBB EAX,EAX */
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
    s3_instruction(c, 0x009d6410u, 2u, 0xc723ull, 0x0ull);
    {   /* 009d6410 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6412u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009d6412 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009d6415u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d6415 NEG EDX */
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
    s3_instruction(c, 0x009d6417u, 2u, 0xd21bull, 0x0ull);
    {   /* 009d6417 SBB EDX,EDX */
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
    s3_instruction(c, 0x009d6419u, 2u, 0xd723ull, 0x0ull);
    {   /* 009d6419 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d641bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d641b MOV EDI,EAX */
    s3_instruction(c, 0x009d641du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009d641d ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009d6420u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009d6420 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x009d6422u, 2u, 0xff1bull, 0x0ull);
    {   /* 009d6422 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6424u, 2u, 0xf823ull, 0x0ull);
    {   /* 009d6424 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6426u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009d6426 MOV EAX,EDX */
    s3_instruction(c, 0x009d6428u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 009d6428 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009d642bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d642b NEG EAX */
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
    s3_instruction(c, 0x009d642du, 2u, 0xc01bull, 0x0ull);
    {   /* 009d642d SBB EAX,EAX */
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
    s3_instruction(c, 0x009d642fu, 2u, 0xc223ull, 0x0ull);
    {   /* 009d642f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6431u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 009d6431 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x009d6434u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009d6434 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009d6437u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 009d6437 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d643au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009d643a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d643du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d643d NEG EAX */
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
    s3_instruction(c, 0x009d643fu, 2u, 0xc01bull, 0x0ull);
    {   /* 009d643f SBB EAX,EAX */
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
    s3_instruction(c, 0x009d6441u, 2u, 0xc723ull, 0x0ull);
    {   /* 009d6441 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6443u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009d6443 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009d6446u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d6446 NEG EDX */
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
    s3_instruction(c, 0x009d6448u, 2u, 0xd21bull, 0x0ull);
    {   /* 009d6448 SBB EDX,EDX */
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
    s3_instruction(c, 0x009d644au, 2u, 0xd723ull, 0x0ull);
    {   /* 009d644a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d644cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d644c MOV EDI,EAX */
    s3_instruction(c, 0x009d644eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009d644e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009d6451u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009d6451 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x009d6453u, 2u, 0xff1bull, 0x0ull);
    {   /* 009d6453 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6455u, 2u, 0xf823ull, 0x0ull);
    {   /* 009d6455 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6457u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009d6457 MOV EAX,EDX */
    s3_instruction(c, 0x009d6459u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 009d6459 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009d645cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d645c NEG EAX */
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
    s3_instruction(c, 0x009d645eu, 2u, 0xc01bull, 0x0ull);
    {   /* 009d645e SBB EAX,EAX */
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
    s3_instruction(c, 0x009d6460u, 2u, 0xc223ull, 0x0ull);
    {   /* 009d6460 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6462u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 009d6462 MOV dword ptr [EAX + 0x8],EDI */
L_009d6465: ;
    s3_instruction(c, 0x009d6465u, 3u, 0x849ffull, 0x0ull);
    {   /* 009d6465 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x009d6468u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6468 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6469u, 5u, 0xffa2c8c0e8ull, 0x0ull);
    {   /* 009d6469 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d646eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009d646eu);
    s3_instruction(c, 0x009d646eu, 1u, 0x59ull, 0x0ull);
    {   /* 009d646e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d646fu, 1u, 0x5full, 0x0ull);
    {   /* 009d646f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d6470u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6470 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d6471u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d6471 RET 0x4 */
}
void fn_009d6474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d6474u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6474 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6475u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d6475 MOV ESI,ECX */
    s3_instruction(c, 0x009d6477u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009d6477 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009d647au, 2u, 0xc085ull, 0x0ull);
    {   /* 009d647a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d647cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d64a0; }  /* 009d647c JE 0x9d64a0 */
    s3_instruction(c, 0x009d647eu, 1u, 0x57ull, 0x0ull);
    {   /* 009d647e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009d647f: ;
    s3_instruction(c, 0x009d647fu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009d647f LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009d6482u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d6482 NEG EAX */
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
    s3_instruction(c, 0x009d6484u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d6484 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d6486u, 2u, 0xc123ull, 0x0ull);
    {   /* 009d6486 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6488u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009d6488 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d648bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d648b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d648cu, 5u, 0xffa2c89de8ull, 0x0ull);
    {   /* 009d648c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d6491u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009d6491u);
    s3_instruction(c, 0x009d6491u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009d6491 MOV EAX,EDI */
    s3_instruction(c, 0x009d6493u, 3u, 0x10c783ull, 0x0ull);
    {   /* 009d6493 ADD EDI,0x10 */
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
    s3_instruction(c, 0x009d6496u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d6496 NEG EAX */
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
    s3_instruction(c, 0x009d6498u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d6498 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d649au, 2u, 0xc723ull, 0x0ull);
    {   /* 009d649a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d649cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d649c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d649du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009d647f; }  /* 009d649d JNE 0x9d647f */
    s3_instruction(c, 0x009d649fu, 1u, 0x5full, 0x0ull);
    {   /* 009d649f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009d64a0: ;
    s3_instruction(c, 0x009d64a0u, 4u, 0x106683ull, 0x0ull);
    {   /* 009d64a0 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d64a4u, 4u, 0xc6683ull, 0x0ull);
    {   /* 009d64a4 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d64a8u, 4u, 0x86683ull, 0x0ull);
    {   /* 009d64a8 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d64acu, 1u, 0x5eull, 0x0ull);
    {   /* 009d64ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d64adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d64ad RET */
}
void fn_009d705e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d705eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d705e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d705fu, 2u, 0x6aull, 0x0ull);
    {   /* 009d705f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7061u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d7061 MOV ESI,ECX */
    s3_instruction(c, 0x009d7063u, 5u, 0x5c9e8ull, 0x0ull);
    {   /* 009d7063 CALL 0x9d7631 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7068u);
        CALL_FN(009d7631);
    }
    s3_verify_return(c, 0x009d7068u);
    s3_instruction(c, 0x009d7068u, 1u, 0x59ull, 0x0ull);
    {   /* 009d7068 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7069u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 009d7069 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d706du, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 009d706d MOV EDX,ECX */
    s3_instruction(c, 0x009d706fu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 009d706f ADD ECX,-0x10 */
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
    s3_instruction(c, 0x009d7072u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d7072 NEG EDX */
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
    s3_instruction(c, 0x009d7074u, 2u, 0xd21bull, 0x0ull);
    {   /* 009d7074 SBB EDX,EDX */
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
    s3_instruction(c, 0x009d7076u, 2u, 0xd123ull, 0x0ull);
    {   /* 009d7076 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7078u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 009d7078 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009d707cu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 009d707c MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x009d707fu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 009d707f MOV EDX,ECX */
    s3_instruction(c, 0x009d7081u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 009d7081 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x009d7084u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d7084 NEG EDX */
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
    s3_instruction(c, 0x009d7086u, 2u, 0xd21bull, 0x0ull);
    {   /* 009d7086 SBB EDX,EDX */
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
    s3_instruction(c, 0x009d7088u, 2u, 0xd123ull, 0x0ull);
    {   /* 009d7088 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d708au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 009d708a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x009d708du, 3u, 0x846ffull, 0x0ull);
    {   /* 009d708d INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x009d7090u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 009d7090 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d7093u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d7093 NEG EAX */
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
    s3_instruction(c, 0x009d7095u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d7095 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d7097u, 2u, 0xc123ull, 0x0ull);
    {   /* 009d7097 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7099u, 1u, 0x5eull, 0x0ull);
    {   /* 009d7099 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d709au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d709a RET 0x8 */
}
void fn_009d7631(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7631u, 5u, 0xae5d32b8ull, 0x0ull);
    c->r[0] = 0xae5d32u;  /* 009d7631 MOV EAX,0xae5d32 */
    s3_instruction(c, 0x009d7636u, 5u, 0x8955de8ull, 0x0ull);
    {   /* 009d7636 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d763bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d763bu);
    s3_instruction(c, 0x009d763bu, 1u, 0x51ull, 0x0ull);
    {   /* 009d763b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d763cu, 6u, 0xbf68c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c0u);  /* 009d763c MOV ECX,dword ptr [0xbf68c0] */
    s3_instruction(c, 0x009d7642u, 5u, 0x116e8ull, 0x0ull);
    {   /* 009d7642 CALL 0x9d775d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7647u);
        CALL_FN(009d775d);
    }
    s3_verify_return(c, 0x009d7647u);
    s3_instruction(c, 0x009d7647u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7647 MOV ECX,EAX */
    s3_instruction(c, 0x009d7649u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009d7649 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009d764cu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d764c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d764eu, 2u, 0xc83bull, 0x0ull);
    {   /* 009d764e CMP ECX,EAX */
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
    s3_instruction(c, 0x009d7650u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009d7650 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009d7653u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d765a; }  /* 009d7653 JE 0x9d765a */
    s3_instruction(c, 0x009d7655u, 5u, 0x43e8ull, 0x0ull);
    {   /* 009d7655 CALL 0x9d769d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d765au);
        CALL_FN(009d769d);
    }
    s3_verify_return(c, 0x009d765au);
L_009d765a: ;
    s3_instruction(c, 0x009d765au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d765a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d765du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d765d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d7664u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d7664 LEAVE */
    s3_instruction(c, 0x009d7665u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d7665 RET */
}
void fn_009d769d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d769du, 1u, 0x56ull, 0x0ull);
    {   /* 009d769d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d769eu, 2u, 0xc6aull, 0x0ull);
    {   /* 009d769e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d76a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d76a0 MOV ESI,ECX */
    s3_instruction(c, 0x009d76a2u, 2u, 0x6aull, 0x0ull);
    {   /* 009d76a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d76a4u, 1u, 0x56ull, 0x0ull);
    {   /* 009d76a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d76a5u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009d76a5 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009d76abu, 5u, 0x89990e8ull, 0x0ull);
    {   /* 009d76ab CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d76b0u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009d76b0u);
    s3_instruction(c, 0x009d76b0u, 7u, 0xb3eda40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3eda4u));  /* 009d76b0 MOV dword ptr [ESI + 0xc],0xb3eda4 */
    s3_instruction(c, 0x009d76b7u, 4u, 0x146683ull, 0x0ull);
    {   /* 009d76b7 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d76bbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d76bb ADD ESP,0xc */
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
    s3_instruction(c, 0x009d76beu, 6u, 0xb3eda006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3eda0u));  /* 009d76be MOV dword ptr [ESI],0xb3eda0 */
    s3_instruction(c, 0x009d76c4u, 7u, 0xb3ed9c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3ed9cu));  /* 009d76c4 MOV dword ptr [ESI + 0xc],0xb3ed9c */
    s3_instruction(c, 0x009d76cbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009d76cb MOV EAX,ESI */
    s3_instruction(c, 0x009d76cdu, 1u, 0x5eull, 0x0ull);
    {   /* 009d76cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d76ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d76ce RET */
}
void fn_009d775d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d775du, 5u, 0xae5d6cb8ull, 0x0ull);
    c->r[0] = 0xae5d6cu;  /* 009d775d MOV EAX,0xae5d6c */
    s3_instruction(c, 0x009d7762u, 5u, 0x89431e8ull, 0x0ull);
    {   /* 009d7762 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7767u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d7767u);
    s3_instruction(c, 0x009d7767u, 1u, 0x51ull, 0x0ull);
    {   /* 009d7767 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7768u, 1u, 0x56ull, 0x0ull);
    {   /* 009d7768 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7769u, 1u, 0x57ull, 0x0ull);
    {   /* 009d7769 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d776au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009d776a MOV EDI,ECX */
    s3_instruction(c, 0x009d776cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009d776c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009d776fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d776f MOV ECX,ESI */
    s3_instruction(c, 0x009d7771u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009d7771 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009d7774u, 5u, 0xffa2b9ede8ull, 0x0ull);
    {   /* 009d7774 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7779u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d7779u);
    s3_instruction(c, 0x009d7779u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d7779 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d777du, 3u, 0x14c783ull, 0x0ull);
    {   /* 009d777d ADD EDI,0x14 */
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
    s3_instruction(c, 0x009d7780u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009d7780 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009d7783u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d7792; }  /* 009d7783 JNE 0x9d7792 */
    s3_instruction(c, 0x009d7785u, 2u, 0x106aull, 0x0ull);
    {   /* 009d7785 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7787u, 2u, 0x186aull, 0x0ull);
    {   /* 009d7787 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7789u, 5u, 0xffa2ba08e8ull, 0x0ull);
    {   /* 009d7789 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d778eu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x009d778eu);
    s3_instruction(c, 0x009d778eu, 1u, 0x59ull, 0x0ull);
    {   /* 009d778e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d778fu, 1u, 0x59ull, 0x0ull);
    {   /* 009d778f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7790u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 009d7790 MOV dword ptr [EDI],EAX */
L_009d7792: ;
    s3_instruction(c, 0x009d7792u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d7792 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d7794u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d7794 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7796u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 009d7796 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x009d7798u, 3u, 0x44effull, 0x0ull);
    {   /* 009d7798 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009d779bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d77a0; }  /* 009d779b JNE 0x9d77a0 */
    s3_instruction(c, 0x009d779du, 3u, 0x2683ull, 0x0ull);
    {   /* 009d779d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d77a0: ;
    s3_instruction(c, 0x009d77a0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d77a0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d77a3u, 1u, 0x5full, 0x0ull);
    {   /* 009d77a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d77a4u, 1u, 0x5eull, 0x0ull);
    {   /* 009d77a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d77a5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d77a5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d77acu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d77ac LEAVE */
    s3_instruction(c, 0x009d77adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d77ad RET */
}
void fn_009de414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009de414u, 1u, 0x56ull, 0x0ull);
    {   /* 009de414 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de415u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009de415 MOV ESI,ECX */
    s3_instruction(c, 0x009de417u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009de417 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de41cu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x009de41cu);
    s3_instruction(c, 0x009de41cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009de41c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de421u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de431; }  /* 009de421 JE 0x9de431 */
    s3_instruction(c, 0x009de423u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009de423 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009de426u, 1u, 0x50ull, 0x0ull);
    {   /* 009de426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de427u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009de427 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009de42cu, 5u, 0xffa24dbce8ull, 0x0ull);
    {   /* 009de42c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9de431u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009de431u);
L_009de431: ;
    s3_instruction(c, 0x009de431u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009de431 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009de434u, 1u, 0x5eull, 0x0ull);
    {   /* 009de434 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009de435u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009de435 RET 0x4 */
}
void fn_009de7fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009de7fbu, 5u, 0xae697fb8ull, 0x0ull);
    c->r[0] = 0xae697fu;  /* 009de7fb MOV EAX,0xae697f */
    s3_instruction(c, 0x009de800u, 5u, 0x82393e8ull, 0x0ull);
    {   /* 009de800 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de805u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009de805u);
    s3_instruction(c, 0x009de805u, 3u, 0x70ec83ull, 0x0ull);
    {   /* 009de805 SUB ESP,0x70 */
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
    s3_instruction(c, 0x009de808u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 009de808 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009de80bu, 1u, 0x53ull, 0x0ull);
    {   /* 009de80b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de80cu, 1u, 0x56ull, 0x0ull);
    {   /* 009de80c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de80du, 2u, 0xdb33ull, 0x0ull);
    {   /* 009de80d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de80fu, 3u, 0x105d39ull, 0x0ull);
    {   /* 009de80f CMP dword ptr [EBP + 0x10],EBX */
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
    s3_instruction(c, 0x009de812u, 1u, 0x57ull, 0x0ull);
    {   /* 009de812 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de813u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009de813 MOV EDI,ECX */
    s3_instruction(c, 0x009de815u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 009de815 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x009de818u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009de818 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009de81bu, 3u, 0x3c4789ull, 0x0ull);
    wr32((c->r[7] + 0x3cu), (uint32_t)(c->r[0]));  /* 009de81b MOV dword ptr [EDI + 0x3c],EAX */
    s3_instruction(c, 0x009de81eu, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de88c; }  /* 009de81e JE 0x9de88c */
    s3_instruction(c, 0x009de820u, 3u, 0x145d39ull, 0x0ull);
    {   /* 009de820 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x009de823u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de88c; }  /* 009de823 JE 0x9de88c */
    s3_instruction(c, 0x009de825u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009de825 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009de82au, 1u, 0x56ull, 0x0ull);
    {   /* 009de82a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de82bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 009de82b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009de82eu, 5u, 0xffa24752e8ull, 0x0ull);
    {   /* 009de82e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de833u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009de833u);
    s3_instruction(c, 0x009de833u, 2u, 0x16aull, 0x0ull);
    {   /* 009de833 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de835u, 1u, 0x5full, 0x0ull);
    {   /* 009de835 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009de836u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 009de836 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x009de839u, 1u, 0x56ull, 0x0ull);
    {   /* 009de839 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de83au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 009de83a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009de83du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009de83d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009de840u, 5u, 0xffa24740e8ull, 0x0ull);
    {   /* 009de840 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de845u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009de845u);
    s3_instruction(c, 0x009de845u, 2u, 0x36aull, 0x0ull);
    {   /* 009de845 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de847u, 1u, 0x5eull, 0x0ull);
    {   /* 009de847 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009de848u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009de848 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009de84bu, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 009de84b CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x009de851u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009de851 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009de854u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009de860; }  /* 009de854 JNE 0x9de860 */
    s3_instruction(c, 0x009de856u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009de856 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de85bu, 5u, 0x81584e8ull, 0x0ull);
    {   /* 009de85b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de860u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de860u);
L_009de860: ;
    s3_instruction(c, 0x009de860u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 009de860 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009de866u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009de866 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009de869u, 1u, 0x50ull, 0x0ull);
    {   /* 009de869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de86au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009de86a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009de86du, 1u, 0x50ull, 0x0ull);
    {   /* 009de86d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de86eu, 1u, 0x53ull, 0x0ull);
    {   /* 009de86e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de86fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 009de86f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de872u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009de872 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009de875u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009de875 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de878u, 1u, 0x53ull, 0x0ull);
    {   /* 009de878 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de879u, 1u, 0x53ull, 0x0ull);
    {   /* 009de879 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de87au, 1u, 0x50ull, 0x0ull);
    {   /* 009de87a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de87bu, 5u, 0xffa483fee8ull, 0x0ull);
    {   /* 009de87b CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x9de880u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x009de880u);
    s3_instruction(c, 0x009de880u, 7u, 0x7f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x7u));  /* 009de880 MOV dword ptr [EBP + -0x10],0x7 */
    s3_instruction(c, 0x009de887u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 009de887 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009de88au, 2u, 0x67ebull, 0x0ull);
    goto L_009de8f3;  /* 009de88a JMP 0x9de8f3 */
L_009de88c: ;
    s3_instruction(c, 0x009de88cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009de88c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de891u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009de891 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009de894u, 5u, 0xffa246ece8ull, 0x0ull);
    {   /* 009de894 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de899u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009de899u);
    s3_instruction(c, 0x009de899u, 7u, 0x8f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x8u));  /* 009de899 MOV dword ptr [EBP + -0x10],0x8 */
    s3_instruction(c, 0x009de8a0u, 2u, 0x36aull, 0x0ull);
    {   /* 009de8a0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8a2u, 1u, 0x5eull, 0x0ull);
    {   /* 009de8a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009de8a3u, 1u, 0x56ull, 0x0ull);
    {   /* 009de8a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8a4u, 1u, 0x53ull, 0x0ull);
    {   /* 009de8a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8a5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009de8a5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009de8a8u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009de8a8 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009de8abu, 5u, 0xffa246fbe8ull, 0x0ull);
    {   /* 009de8ab CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9de8b0u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009de8b0u);
    s3_instruction(c, 0x009de8b0u, 7u, 0x18f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x18u));  /* 009de8b0 MOV dword ptr [EBP + -0x10],0x18 */
    s3_instruction(c, 0x009de8b7u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 009de8b7 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x009de8bdu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 009de8bd MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009de8c4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009de8d0; }  /* 009de8c4 JNE 0x9de8d0 */
    s3_instruction(c, 0x009de8c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009de8c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8cbu, 5u, 0x81514e8ull, 0x0ull);
    {   /* 009de8cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de8d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de8d0u);
L_009de8d0: ;
    s3_instruction(c, 0x009de8d0u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 009de8d0 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009de8d6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009de8d6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009de8d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009de8d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8dau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009de8da LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009de8ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009de8dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8deu, 1u, 0x53ull, 0x0ull);
    {   /* 009de8de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8dfu, 1u, 0x53ull, 0x0ull);
    {   /* 009de8df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8e0u, 1u, 0x53ull, 0x0ull);
    {   /* 009de8e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8e1u, 1u, 0x53ull, 0x0ull);
    {   /* 009de8e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8e2u, 1u, 0x53ull, 0x0ull);
    {   /* 009de8e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8e3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009de8e3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009de8e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009de8e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8e7u, 5u, 0xffa48392e8ull, 0x0ull);
    {   /* 009de8e7 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x9de8ecu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x009de8ecu);
    s3_instruction(c, 0x009de8ecu, 7u, 0x38f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x38u));  /* 009de8ec MOV dword ptr [EBP + -0x10],0x38 */
L_009de8f3: ;
    s3_instruction(c, 0x009de8f3u, 2u, 0x30ffull, 0x0ull);
    {   /* 009de8f3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de8f5u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009de8f5 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009de8f8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009de8f8 MOV ECX,EDI */
    s3_instruction(c, 0x009de8fau, 5u, 0xffa49e13e8ull, 0x0ull);
    {   /* 009de8fa CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de8ffu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009de8ffu);
    s3_instruction(c, 0x009de8ffu, 4u, 0x20f045f6ull, 0x0ull);
    {   /* 009de8ff TEST byte ptr [EBP + -0x10],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de903u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de911; }  /* 009de903 JE 0x9de911 */
    s3_instruction(c, 0x009de905u, 4u, 0xdff06583ull, 0x0ull);
    {   /* 009de905 AND dword ptr [EBP + -0x10],0xffffffdf */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffdfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de909u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009de909 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009de90cu, 5u, 0xffa36db4e8ull, 0x0ull);
    {   /* 009de90c CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de911u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009de911u);
L_009de911: ;
    s3_instruction(c, 0x009de911u, 4u, 0x10f045f6ull, 0x0ull);
    {   /* 009de911 TEST byte ptr [EBP + -0x10],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de915u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009de915 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009de918u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de932; }  /* 009de918 JE 0x9de932 */
    s3_instruction(c, 0x009de91au, 4u, 0xeff06583ull, 0x0ull);
    {   /* 009de91a AND dword ptr [EBP + -0x10],0xffffffef */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffefu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de91eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009de91e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009de921u, 1u, 0x50ull, 0x0ull);
    {   /* 009de921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de922u, 5u, 0xffa23ff6e8ull, 0x0ull);
    {   /* 009de922 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9de927u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009de927u);
    s3_instruction(c, 0x009de927u, 2u, 0xc33bull, 0x0ull);
    {   /* 009de927 CMP EAX,EBX */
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
    s3_instruction(c, 0x009de929u, 1u, 0x59ull, 0x0ull);
    {   /* 009de929 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009de92au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009de932; }  /* 009de92a JGE 0x9de932 */
    s3_instruction(c, 0x009de92cu, 1u, 0x50ull, 0x0ull);
    {   /* 009de92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de92du, 5u, 0x814b2e8ull, 0x0ull);
    {   /* 009de92d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de932u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de932u);
L_009de932: ;
    s3_instruction(c, 0x009de932u, 4u, 0x8f045f6ull, 0x0ull);
    {   /* 009de932 TEST byte ptr [EBP + -0x10],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de936u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009de936 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009de93du, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de957; }  /* 009de93d JE 0x9de957 */
    s3_instruction(c, 0x009de93fu, 4u, 0xf7f06583ull, 0x0ull);
    {   /* 009de93f AND dword ptr [EBP + -0x10],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de943u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009de943 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009de946u, 1u, 0x50ull, 0x0ull);
    {   /* 009de946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de947u, 5u, 0xffa23fd1e8ull, 0x0ull);
    {   /* 009de947 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9de94cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009de94cu);
    s3_instruction(c, 0x009de94cu, 2u, 0xc33bull, 0x0ull);
    {   /* 009de94c CMP EAX,EBX */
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
    s3_instruction(c, 0x009de94eu, 1u, 0x59ull, 0x0ull);
    {   /* 009de94e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009de94fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009de957; }  /* 009de94f JGE 0x9de957 */
    s3_instruction(c, 0x009de951u, 1u, 0x50ull, 0x0ull);
    {   /* 009de951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de952u, 5u, 0x8148de8ull, 0x0ull);
    {   /* 009de952 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de957u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de957u);
L_009de957: ;
    s3_instruction(c, 0x009de957u, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 009de957 TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de95bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de969; }  /* 009de95b JE 0x9de969 */
    s3_instruction(c, 0x009de95du, 4u, 0xfbf06583ull, 0x0ull);
    {   /* 009de95d AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de961u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009de961 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009de964u, 5u, 0xffa36d5ce8ull, 0x0ull);
    {   /* 009de964 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de969u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009de969u);
L_009de969: ;
    s3_instruction(c, 0x009de969u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 009de969 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de96du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009de96d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009de970u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de98a; }  /* 009de970 JE 0x9de98a */
    s3_instruction(c, 0x009de972u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 009de972 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de976u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009de976 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009de979u, 1u, 0x50ull, 0x0ull);
    {   /* 009de979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de97au, 5u, 0xffa23f9ee8ull, 0x0ull);
    {   /* 009de97a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9de97fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009de97fu);
    s3_instruction(c, 0x009de97fu, 2u, 0xc33bull, 0x0ull);
    {   /* 009de97f CMP EAX,EBX */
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
    s3_instruction(c, 0x009de981u, 1u, 0x59ull, 0x0ull);
    {   /* 009de981 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009de982u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009de98a; }  /* 009de982 JGE 0x9de98a */
    s3_instruction(c, 0x009de984u, 1u, 0x50ull, 0x0ull);
    {   /* 009de984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de985u, 5u, 0x8145ae8ull, 0x0ull);
    {   /* 009de985 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de98au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de98au);
L_009de98a: ;
    s3_instruction(c, 0x009de98au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009de98a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de98eu, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 009de98e TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009de992u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009de9a8; }  /* 009de992 JE 0x9de9a8 */
    s3_instruction(c, 0x009de994u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009de994 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009de997u, 1u, 0x50ull, 0x0ull);
    {   /* 009de997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de998u, 5u, 0xffa23f80e8ull, 0x0ull);
    {   /* 009de998 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9de99du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009de99du);
    s3_instruction(c, 0x009de99du, 2u, 0xc33bull, 0x0ull);
    {   /* 009de99d CMP EAX,EBX */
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
    s3_instruction(c, 0x009de99fu, 1u, 0x59ull, 0x0ull);
    {   /* 009de99f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009de9a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009de9a8; }  /* 009de9a0 JGE 0x9de9a8 */
    s3_instruction(c, 0x009de9a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009de9a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de9a3u, 5u, 0x8143ce8ull, 0x0ull);
    {   /* 009de9a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de9a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de9a8u);
L_009de9a8: ;
    s3_instruction(c, 0x009de9a8u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 009de9a8 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x009de9abu, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dea44; }  /* 009de9ab JE 0x9dea44 */
    s3_instruction(c, 0x009de9b1u, 5u, 0xbec20ca1ull, 0x0ull);
    c->r[0] = rd32(0xbec20cu);  /* 009de9b1 MOV EAX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009de9b6u, 6u, 0xdc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xdcu));  /* 009de9b6 MOV EAX,dword ptr [EAX + 0xdc] */
    s3_instruction(c, 0x009de9bcu, 2u, 0x16aull, 0x0ull);
    {   /* 009de9bc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de9beu, 1u, 0x50ull, 0x0ull);
    {   /* 009de9be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de9bfu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 009de9bf LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009de9c2u, 5u, 0xffa32618e8ull, 0x0ull);
    {   /* 009de9c2 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x9de9c7u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x009de9c7u);
    s3_instruction(c, 0x009de9c7u, 2u, 0x1f39ull, 0x0ull);
    {   /* 009de9c7 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009de9c9u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 009de9c9 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009de9d0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009de9dc; }  /* 009de9d0 JNE 0x9de9dc */
    s3_instruction(c, 0x009de9d2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009de9d2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de9d7u, 5u, 0x81408e8ull, 0x0ull);
    {   /* 009de9d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de9dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de9dcu);
L_009de9dc: ;
    s3_instruction(c, 0x009de9dcu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009de9dc MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009de9deu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009de9de LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009de9e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009de9e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de9e2u, 5u, 0xffa6226de8ull, 0x0ull);
    {   /* 009de9e2 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de9e7u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009de9e7u);
    s3_instruction(c, 0x009de9e7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009de9e7 MOV ESI,EAX */
    s3_instruction(c, 0x009de9e9u, 2u, 0x1e39ull, 0x0ull);
    {   /* 009de9e9 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009de9ebu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009de9eb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009de9efu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009de9fb; }  /* 009de9ef JNE 0x9de9fb */
    s3_instruction(c, 0x009de9f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009de9f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009de9f6u, 5u, 0x813e9e8ull, 0x0ull);
    {   /* 009de9f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9de9fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009de9fbu);
L_009de9fb: ;
    s3_instruction(c, 0x009de9fbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009de9fb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009de9fdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009de9fd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009de9ffu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009de9ff SUB ESP,0x10 */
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
    s3_instruction(c, 0x009dea02u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009dea02 MOV EDI,ESP */
    s3_instruction(c, 0x009dea04u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 009dea04 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009dea07u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dea07 MOVSD */
    s3_instruction(c, 0x009dea08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dea08 MOVSD */
    s3_instruction(c, 0x009dea09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dea09 MOVSD */
    s3_instruction(c, 0x009dea0au, 1u, 0x50ull, 0x0ull);
    {   /* 009dea0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea0bu, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 009dea0b MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x009dea0eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dea0e MOVSD */
    s3_instruction(c, 0x009dea0fu, 3u, 0x6451ffull, 0x0ull);
    {   /* 009dea0f CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dea12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dea12u);
    s3_instruction(c, 0x009dea12u, 2u, 0xc33bull, 0x0ull);
    {   /* 009dea12 CMP EAX,EBX */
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
    s3_instruction(c, 0x009dea14u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dea24; }  /* 009dea14 JGE 0x9dea24 */
    s3_instruction(c, 0x009dea16u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009dea16 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea1bu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009dea1b PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea1eu, 1u, 0x50ull, 0x0ull);
    {   /* 009dea1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea1fu, 5u, 0x813cee8ull, 0x0ull);
    {   /* 009dea1f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea24u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009dea24u);
L_009dea24: ;
    s3_instruction(c, 0x009dea24u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009dea24 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dea27u, 5u, 0xffa36c72e8ull, 0x0ull);
    {   /* 009dea27 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea2cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009dea2cu);
    s3_instruction(c, 0x009dea2cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dea2c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dea30u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009dea30 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009dea33u, 1u, 0x50ull, 0x0ull);
    {   /* 009dea33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea34u, 5u, 0xffa23ee4e8ull, 0x0ull);
    {   /* 009dea34 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea39u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dea39u);
    s3_instruction(c, 0x009dea39u, 2u, 0xc33bull, 0x0ull);
    {   /* 009dea39 CMP EAX,EBX */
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
    s3_instruction(c, 0x009dea3bu, 1u, 0x59ull, 0x0ull);
    {   /* 009dea3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dea3cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dea44; }  /* 009dea3c JGE 0x9dea44 */
    s3_instruction(c, 0x009dea3eu, 1u, 0x50ull, 0x0ull);
    {   /* 009dea3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea3fu, 5u, 0x813a0e8ull, 0x0ull);
    {   /* 009dea3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dea44u);
L_009dea44: ;
    s3_instruction(c, 0x009dea44u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009dea44 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009dea49u, 1u, 0x56ull, 0x0ull);
    {   /* 009dea49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea4au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 009dea4a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009dea4du, 5u, 0xffa24533e8ull, 0x0ull);
    {   /* 009dea4d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea52u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dea52u);
    s3_instruction(c, 0x009dea52u, 1u, 0x56ull, 0x0ull);
    {   /* 009dea52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea53u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 009dea53 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009dea56u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 009dea56 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009dea5du, 5u, 0xffa24523e8ull, 0x0ull);
    {   /* 009dea5d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea62u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dea62u);
    s3_instruction(c, 0x009dea62u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009dea62 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009dea65u, 3u, 0x185839ull, 0x0ull);
    {   /* 009dea65 CMP dword ptr [EAX + 0x18],EBX */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    s3_instruction(c, 0x009dea68u, 3u, 0x18708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x18u);  /* 009dea68 LEA ESI,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x009dea6bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009dea6b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009dea6fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dea7b; }  /* 009dea6f JNE 0x9dea7b */
    s3_instruction(c, 0x009dea71u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dea71 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea76u, 5u, 0x81369e8ull, 0x0ull);
    {   /* 009dea76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dea7bu);
L_009dea7b: ;
    s3_instruction(c, 0x009dea7bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009dea7b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009dea7du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009dea7d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009dea80u, 1u, 0x50ull, 0x0ull);
    {   /* 009dea80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea81u, 5u, 0xffa621cee8ull, 0x0ull);
    {   /* 009dea81 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea86u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009dea86u);
    s3_instruction(c, 0x009dea86u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dea86 MOV ESI,EAX */
    s3_instruction(c, 0x009dea88u, 2u, 0x1e39ull, 0x0ull);
    {   /* 009dea88 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009dea8au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009dea8a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009dea8eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dea9a; }  /* 009dea8e JNE 0x9dea9a */
    s3_instruction(c, 0x009dea90u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dea90 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dea95u, 5u, 0x8134ae8ull, 0x0ull);
    {   /* 009dea95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dea9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dea9au);
L_009dea9a: ;
    s3_instruction(c, 0x009dea9au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dea9a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dea9cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009dea9c SUB ESP,0x10 */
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
    s3_instruction(c, 0x009dea9fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009dea9f MOV EDI,ESP */
    s3_instruction(c, 0x009deaa1u, 3u, 0x84758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff84u);  /* 009deaa1 LEA ESI,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009deaa4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deaa4 MOVSD */
    s3_instruction(c, 0x009deaa5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deaa5 MOVSD */
    s3_instruction(c, 0x009deaa6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009deaa6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009deaa8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deaa8 MOVSD */
    s3_instruction(c, 0x009deaa9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deaa9 MOVSD */
    s3_instruction(c, 0x009deaaau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009deaaa SUB ESP,0x10 */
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
    s3_instruction(c, 0x009deaadu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009deaad MOV EDI,ESP */
    s3_instruction(c, 0x009deaafu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009deaaf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deab2u, 3u, 0x94758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff94u);  /* 009deab2 LEA ESI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009deab5u, 3u, 0x875ffull, 0x0ull);
    {   /* 009deab5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deab8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deab8 MOVSD */
    s3_instruction(c, 0x009deab9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deab9 MOVSD */
    s3_instruction(c, 0x009deabau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deaba MOVSD */
    s3_instruction(c, 0x009deabbu, 1u, 0x50ull, 0x0ull);
    {   /* 009deabb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deabcu, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 009deabc MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x009deabfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009deabf MOVSD */
    s3_instruction(c, 0x009deac0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 009deac0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9deac6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009deac6u);
    s3_instruction(c, 0x009deac6u, 2u, 0xc33bull, 0x0ull);
    {   /* 009deac6 CMP EAX,EBX */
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
    s3_instruction(c, 0x009deac8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dead8; }  /* 009deac8 JGE 0x9dead8 */
    s3_instruction(c, 0x009deacau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009deaca PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deacfu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009deacf PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dead2u, 1u, 0x50ull, 0x0ull);
    {   /* 009dead2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dead3u, 5u, 0x8131ae8ull, 0x0ull);
    {   /* 009dead3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dead8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009dead8u);
L_009dead8: ;
    s3_instruction(c, 0x009dead8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009dead8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009deadbu, 5u, 0xffa36bbee8ull, 0x0ull);
    {   /* 009deadb CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9deae0u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009deae0u);
    s3_instruction(c, 0x009deae0u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 009deae0 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009deae3u, 1u, 0x50ull, 0x0ull);
    {   /* 009deae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deae4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009deae4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009deae8u, 5u, 0xffa23e30e8ull, 0x0ull);
    {   /* 009deae8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9deaedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009deaedu);
    s3_instruction(c, 0x009deaedu, 2u, 0xc33bull, 0x0ull);
    {   /* 009deaed CMP EAX,EBX */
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
    s3_instruction(c, 0x009deaefu, 1u, 0x59ull, 0x0ull);
    {   /* 009deaef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009deaf0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009deaf8; }  /* 009deaf0 JGE 0x9deaf8 */
    s3_instruction(c, 0x009deaf2u, 1u, 0x50ull, 0x0ull);
    {   /* 009deaf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deaf3u, 5u, 0x812ece8ull, 0x0ull);
    {   /* 009deaf3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deaf8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009deaf8u);
L_009deaf8: ;
    s3_instruction(c, 0x009deaf8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009deaf8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009deafcu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 009deafc LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009deaffu, 1u, 0x50ull, 0x0ull);
    {   /* 009deaff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb00u, 5u, 0xffa23e18e8ull, 0x0ull);
    {   /* 009deb00 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb05u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009deb05u);
    s3_instruction(c, 0x009deb05u, 2u, 0xc33bull, 0x0ull);
    {   /* 009deb05 CMP EAX,EBX */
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
    s3_instruction(c, 0x009deb07u, 1u, 0x59ull, 0x0ull);
    {   /* 009deb07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009deb08u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009deb10; }  /* 009deb08 JGE 0x9deb10 */
    s3_instruction(c, 0x009deb0au, 1u, 0x50ull, 0x0ull);
    {   /* 009deb0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb0bu, 5u, 0x812d4e8ull, 0x0ull);
    {   /* 009deb0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009deb10u);
L_009deb10: ;
    s3_instruction(c, 0x009deb10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009deb10 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009deb13u, 3u, 0x1875ffull, 0x0ull);
    {   /* 009deb13 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb16u, 3u, 0x18708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x18u);  /* 009deb16 LEA ESI,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x009deb19u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009deb19 MOV ECX,ESI */
    s3_instruction(c, 0x009deb1bu, 5u, 0xffa496dbe8ull, 0x0ull);
    {   /* 009deb1b CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb20u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009deb20u);
    s3_instruction(c, 0x009deb20u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009deb20 MOV ECX,EAX */
    s3_instruction(c, 0x009deb22u, 5u, 0xffc38868e8ull, 0x0ull);
    {   /* 009deb22 CALL 0x61738f */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb27u);
        recomp_call(c, 0x61738fu);
    }
    s3_verify_return(c, 0x009deb27u);
    s3_instruction(c, 0x009deb27u, 2u, 0xff6aull, 0x0ull);
    {   /* 009deb27 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb29u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009deb29 MOV ECX,ESI */
    s3_instruction(c, 0x009deb2bu, 5u, 0xffa496cbe8ull, 0x0ull);
    {   /* 009deb2b CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb30u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009deb30u);
    s3_instruction(c, 0x009deb30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009deb30 MOV ECX,EAX */
    s3_instruction(c, 0x009deb32u, 5u, 0xffa72913e8ull, 0x0ull);
    {   /* 009deb32 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb37u);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x009deb37u);
    s3_instruction(c, 0x009deb37u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 009deb37 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009deb3au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009deb3a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009deb3du, 3u, 0x244889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 009deb3d MOV dword ptr [EAX + 0x24],ECX */
    s3_instruction(c, 0x009deb40u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 009deb40 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009deb43u, 1u, 0x5full, 0x0ull);
    {   /* 009deb43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009deb44u, 3u, 0x284889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 009deb44 MOV dword ptr [EAX + 0x28],ECX */
    s3_instruction(c, 0x009deb47u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009deb47 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009deb4au, 1u, 0x5eull, 0x0ull);
    {   /* 009deb4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009deb4bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009deb4b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009deb52u, 1u, 0x5bull, 0x0ull);
    {   /* 009deb52 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009deb53u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009deb53 LEAVE */
    s3_instruction(c, 0x009deb54u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 009deb54 RET 0x1c */
}
void fn_009deb57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009deb57u, 5u, 0xae6c34b8ull, 0x0ull);
    c->r[0] = 0xae6c34u;  /* 009deb57 MOV EAX,0xae6c34 */
    s3_instruction(c, 0x009deb5cu, 5u, 0x82037e8ull, 0x0ull);
    {   /* 009deb5c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb61u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009deb61u);
    s3_instruction(c, 0x009deb61u, 6u, 0x20cec81ull, 0x0ull);
    {   /* 009deb61 SUB ESP,0x20c */
        uint32_t a_ = c->r[4], b_ = 0x20cu;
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
    s3_instruction(c, 0x009deb67u, 7u, 0xbec2083d83ull, 0x0ull);
    {   /* 009deb67 CMP dword ptr [0xbec208],0x0 */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x009deb6eu, 1u, 0x53ull, 0x0ull);
    {   /* 009deb6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb6fu, 1u, 0x56ull, 0x0ull);
    {   /* 009deb6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb70u, 1u, 0x57ull, 0x0ull);
    {   /* 009deb70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb71u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009deb71 MOV EDI,ECX */
    s3_instruction(c, 0x009deb73u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 009deb73 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x009deb76u, 6u, 0x1519840full, 0x0ull);
    if (c->eflags_zf) { goto L_009e0095; }  /* 009deb76 JE 0x9e0095 */
    s3_instruction(c, 0x009deb7cu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009deb7c MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009deb82u, 2u, 0x6aull, 0x0ull);
    {   /* 009deb82 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb84u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 009deb84 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009deb87u, 1u, 0x50ull, 0x0ull);
    {   /* 009deb87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deb88u, 5u, 0x458ee8ull, 0x0ull);
    {   /* 009deb88 CALL 0x9e311b */
        c->r[4] -= 4; wr32(c->r[4], 0x9deb8du);
        recomp_call(c, 0x9e311bu);
    }
    s3_verify_return(c, 0x009deb8du);
    s3_instruction(c, 0x009deb8du, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009deb8d MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009deb90u, 3u, 0x45f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x4u);  /* 009deb90 LEA EBX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009deb93u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009deb93 MOV ECX,EBX */
    s3_instruction(c, 0x009deb95u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009deb95 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9deb98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009deb98u);
    s3_instruction(c, 0x009deb98u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 009deb98 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009deb9bu, 2u, 0xc82bull, 0x0ull);
    {   /* 009deb9b SUB ECX,EAX */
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
    s3_instruction(c, 0x009deb9du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009deb9d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009deb9fu, 6u, 0xffffff748d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[1]));  /* 009deb9f MOV dword ptr [EBP + -0x8c],ECX */
    s3_instruction(c, 0x009deba5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009deba5 MOV ECX,EBX */
    s3_instruction(c, 0x009deba7u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009deba7 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9debaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009debaau);
    s3_instruction(c, 0x009debaau, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 009debaa MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009debadu, 2u, 0xc82bull, 0x0ull);
    {   /* 009debad SUB ECX,EAX */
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
    s3_instruction(c, 0x009debafu, 4u, 0xff487f83ull, 0x0ull);
    {   /* 009debaf CMP dword ptr [EDI + 0x48],-0x1 */
        uint32_t ad_ = (c->r[7] + 0x48u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009debb3u, 6u, 0xffffff788d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[1]));  /* 009debb3 MOV dword ptr [EBP + -0x88],ECX */
    s3_instruction(c, 0x009debb9u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009debdf; }  /* 009debb9 JNE 0x9debdf */
    s3_instruction(c, 0x009debbbu, 4u, 0xff4c7f83ull, 0x0ull);
    {   /* 009debbb CMP dword ptr [EDI + 0x4c],-0x1 */
        uint32_t ad_ = (c->r[7] + 0x4cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009debbfu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009debdf; }  /* 009debbf JNE 0x9debdf */
    s3_instruction(c, 0x009debc1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009debc1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009debc3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009debc3 MOV ECX,EBX */
    s3_instruction(c, 0x009debc5u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009debc5 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9debc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009debc8u);
    s3_instruction(c, 0x009debc8u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 009debc8 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009debcbu, 2u, 0xc82bull, 0x0ull);
    {   /* 009debcb SUB ECX,EAX */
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
    s3_instruction(c, 0x009debcdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009debcd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009debcfu, 3u, 0x484f89ull, 0x0ull);
    wr32((c->r[7] + 0x48u), (uint32_t)(c->r[1]));  /* 009debcf MOV dword ptr [EDI + 0x48],ECX */
    s3_instruction(c, 0x009debd2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009debd2 MOV ECX,EBX */
    s3_instruction(c, 0x009debd4u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009debd4 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9debd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009debd7u);
    s3_instruction(c, 0x009debd7u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 009debd7 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009debdau, 2u, 0xc82bull, 0x0ull);
    {   /* 009debda SUB ECX,EAX */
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
    s3_instruction(c, 0x009debdcu, 3u, 0x4c4f89ull, 0x0ull);
    wr32((c->r[7] + 0x4cu), (uint32_t)(c->r[1]));  /* 009debdc MOV dword ptr [EDI + 0x4c],ECX */
L_009debdf: ;
    s3_instruction(c, 0x009debdfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009debdf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009debe2u, 1u, 0x50ull, 0x0ull);
    {   /* 009debe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009debe3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009debe3 MOV ECX,EDI */
    s3_instruction(c, 0x009debe5u, 5u, 0xffa47a1ae8ull, 0x0ull);
    {   /* 009debe5 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9debeau);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009debeau);
    s3_instruction(c, 0x009debeau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009debea MOV ESI,EAX */
    s3_instruction(c, 0x009debecu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009debec AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009debf0u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009debf0 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009debf3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009debff; }  /* 009debf3 JNE 0x9debff */
    s3_instruction(c, 0x009debf5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009debf5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009debfau, 5u, 0x811e5e8ull, 0x0ull);
    {   /* 009debfa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9debffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009debffu);
L_009debff: ;
    s3_instruction(c, 0x009debffu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009debff MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dec01u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009dec01 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009dec04u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009dec04 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009dec07u, 1u, 0x50ull, 0x0ull);
    {   /* 009dec07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dec08u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009dec08 MOV ECX,EDI */
    s3_instruction(c, 0x009dec0au, 5u, 0xffa479f5e8ull, 0x0ull);
    {   /* 009dec0a CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dec0fu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009dec0fu);
    s3_instruction(c, 0x009dec0fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dec0f MOV ESI,EAX */
    s3_instruction(c, 0x009dec11u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009dec11 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009dec14u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009dec14 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009dec18u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dec24; }  /* 009dec18 JNE 0x9dec24 */
    s3_instruction(c, 0x009dec1au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dec1a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dec1fu, 5u, 0x811c0e8ull, 0x0ull);
    {   /* 009dec1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dec24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dec24u);
L_009dec24: ;
    s3_instruction(c, 0x009dec24u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dec24 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dec26u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009dec26 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009dec29u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dec29 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dec2bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dec2b MOV ECX,EBX */
    s3_instruction(c, 0x009dec2du, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dec2d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dec30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dec30u);
    s3_instruction(c, 0x009dec30u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 009dec30 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009dec33u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dec33 MOV ESI,EAX */
    s3_instruction(c, 0x009dec35u, 5u, 0xffa61fc6e8ull, 0x0ull);
    {   /* 009dec35 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dec3au);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009dec3au);
    s3_instruction(c, 0x009dec3au, 2u, 0xf003ull, 0x0ull);
    {   /* 009dec3a ADD ESI,EAX */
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
    s3_instruction(c, 0x009dec3cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dec3c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dec3eu, 1u, 0x56ull, 0x0ull);
    {   /* 009dec3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dec3fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dec3f MOV ECX,EBX */
    s3_instruction(c, 0x009dec41u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dec41 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dec44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dec44u);
    s3_instruction(c, 0x009dec44u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009dec44 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009dec47u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dec47 MOV ESI,EAX */
    s3_instruction(c, 0x009dec49u, 5u, 0xffa61fb2e8ull, 0x0ull);
    {   /* 009dec49 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dec4eu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009dec4eu);
    s3_instruction(c, 0x009dec4eu, 2u, 0xf003ull, 0x0ull);
    {   /* 009dec4e ADD ESI,EAX */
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
    s3_instruction(c, 0x009dec50u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dec50 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dec52u, 1u, 0x56ull, 0x0ull);
    {   /* 009dec52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dec53u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dec53 MOV ECX,EBX */
    s3_instruction(c, 0x009dec55u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dec55 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dec58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dec58u);
    s3_instruction(c, 0x009dec58u, 1u, 0x50ull, 0x0ull);
    {   /* 009dec58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dec59u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dec59 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dec5bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dec5b MOV ECX,EBX */
    s3_instruction(c, 0x009dec5du, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dec5d CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dec60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dec60u);
    s3_instruction(c, 0x009dec60u, 1u, 0x50ull, 0x0ull);
    {   /* 009dec60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dec61u, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 009dec61 LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x009dec67u, 1u, 0x50ull, 0x0ull);
    {   /* 009dec67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dec68u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009dec68 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9dec6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dec6eu);
    s3_instruction(c, 0x009dec6eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009dec6e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009dec71u, 5u, 0xffa36a4fe8ull, 0x0ull);
    {   /* 009dec71 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dec76u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dec76u);
    s3_instruction(c, 0x009dec76u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dec76 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dec7au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009dec7a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009dec7du, 5u, 0xffa36a43e8ull, 0x0ull);
    {   /* 009dec7d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dec82u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dec82u);
    s3_instruction(c, 0x009dec82u, 5u, 0xbf1654a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1654u);  /* 009dec82 MOV EAX,dword ptr [0xbf1654] */
    s3_instruction(c, 0x009dec87u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dec87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dec89u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009dec89 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009dec8eu, 6u, 0xf59840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dfbed; }  /* 009dec8e JE 0x9dfbed */
    s3_instruction(c, 0x009dec94u, 2u, 0x3ebull, 0x0ull);
    goto L_009dec99;  /* 009dec94 JMP 0x9dec99 */
L_009dec96: ;
    s3_instruction(c, 0x009dec96u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 009dec96 MOV EAX,dword ptr [EBP + -0x34] */
L_009dec99: ;
    s3_instruction(c, 0x009dec99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dec99 MOV ECX,EAX */
    s3_instruction(c, 0x009dec9bu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 009dec9b MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x009dec9du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009dec9d MOV EDX,EAX */
    s3_instruction(c, 0x009dec9fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009dec9f ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009deca2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009deca2 NEG EDX */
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
    s3_instruction(c, 0x009deca4u, 2u, 0xd21bull, 0x0ull);
    {   /* 009deca4 SBB EDX,EDX */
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
    s3_instruction(c, 0x009deca6u, 2u, 0xd023ull, 0x0ull);
    {   /* 009deca6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009deca8u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 009deca8 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x009decabu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009decab MOV EDX,EAX */
    s3_instruction(c, 0x009decadu, 3u, 0x10c083ull, 0x0ull);
    {   /* 009decad ADD EAX,0x10 */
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
    s3_instruction(c, 0x009decb0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009decb0 NEG EDX */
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
    s3_instruction(c, 0x009decb2u, 2u, 0xd21bull, 0x0ull);
    {   /* 009decb2 SBB EDX,EDX */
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
    s3_instruction(c, 0x009decb4u, 2u, 0xd023ull, 0x0ull);
    {   /* 009decb4 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009decb6u, 2u, 0xc985ull, 0x0ull);
    {   /* 009decb6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009decb8u, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 009decb8 MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x009decbbu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 009decbb MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x009decbeu, 6u, 0xf17840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dfbdb; }  /* 009decbe JE 0x9dfbdb */
    s3_instruction(c, 0x009decc4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009decc4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009decc7u, 2u, 0xc83bull, 0x0ull);
    {   /* 009decc7 CMP ECX,EAX */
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
    s3_instruction(c, 0x009decc9u, 6u, 0xf0c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dfbdb; }  /* 009decc9 JE 0x9dfbdb */
    s3_instruction(c, 0x009deccfu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009deccf PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009decd2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009decd2 MOV ECX,EAX */
    s3_instruction(c, 0x009decd4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009decd4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009decd6u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009decd6 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9decd9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009decd9u);
    s3_instruction(c, 0x009decd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009decd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009decdbu, 6u, 0xefa850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfbdb; }  /* 009decdb JNE 0x9dfbdb */
    s3_instruction(c, 0x009dece1u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009dece1 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009dece4u, 6u, 0xbec2080539ull, 0x0ull);
    {   /* 009dece4 CMP dword ptr [0xbec208],EAX */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x009deceau, 6u, 0xeeb840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dfbdb; }  /* 009decea JE 0x9dfbdb */
    s3_instruction(c, 0x009decf0u, 5u, 0xbed64ca1ull, 0x0ull);
    c->r[0] = rd32(0xbed64cu);  /* 009decf0 MOV EAX,dword ptr [0xbed64c] */
    s3_instruction(c, 0x009decf5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009decf5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009decf7u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ded10; }  /* 009decf7 JE 0x9ded10 */
    s3_instruction(c, 0x009decf9u, 3u, 0xe4453bull, 0x0ull);
    {   /* 009decf9 CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009decfcu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ded10; }  /* 009decfc JNE 0x9ded10 */
    s3_instruction(c, 0x009decfeu, 5u, 0xbed648a1ull, 0x0ull);
    c->r[0] = rd32(0xbed648u);  /* 009decfe MOV EAX,dword ptr [0xbed648] */
    s3_instruction(c, 0x009ded03u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ded03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ded05u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ded10; }  /* 009ded05 JE 0x9ded10 */
    s3_instruction(c, 0x009ded07u, 3u, 0xdc453bull, 0x0ull);
    {   /* 009ded07 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ded0au, 6u, 0xecb840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dfbdb; }  /* 009ded0a JE 0x9dfbdb */
L_009ded10: ;
    s3_instruction(c, 0x009ded10u, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 009ded10 MOV EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009ded13u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 009ded13 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x009ded19u, 1u, 0x50ull, 0x0ull);
    {   /* 009ded19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ded1au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ded1a MOV ECX,EDI */
    s3_instruction(c, 0x009ded1cu, 5u, 0xffa478e3e8ull, 0x0ull);
    {   /* 009ded1c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ded21u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009ded21u);
    s3_instruction(c, 0x009ded21u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009ded21 MOV ESI,EAX */
    s3_instruction(c, 0x009ded23u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009ded23 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009ded26u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009ded26 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ded2du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ded39; }  /* 009ded2d JNE 0x9ded39 */
    s3_instruction(c, 0x009ded2fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ded2f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ded34u, 5u, 0x810abe8ull, 0x0ull);
    {   /* 009ded34 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ded39u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ded39u);
L_009ded39: ;
    s3_instruction(c, 0x009ded39u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ded39 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ded3bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009ded3b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009ded3eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009ded3e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009ded41u, 1u, 0x50ull, 0x0ull);
    {   /* 009ded41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ded42u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ded42 MOV ECX,EDI */
    s3_instruction(c, 0x009ded44u, 5u, 0xffa478bbe8ull, 0x0ull);
    {   /* 009ded44 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ded49u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009ded49u);
    s3_instruction(c, 0x009ded49u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009ded49 MOV ESI,EAX */
    s3_instruction(c, 0x009ded4bu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009ded4b CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009ded4eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ded4e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ded52u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ded5e; }  /* 009ded52 JNE 0x9ded5e */
    s3_instruction(c, 0x009ded54u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ded54 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ded59u, 5u, 0x81086e8ull, 0x0ull);
    {   /* 009ded59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ded5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ded5eu);
L_009ded5e: ;
    s3_instruction(c, 0x009ded5eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ded5e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ded60u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 009ded60 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009ded63u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ded63 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ded66u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ded66 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ded68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ded68 MOV ECX,ESI */
    s3_instruction(c, 0x009ded6au, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 009ded6a MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x009ded6du, 3u, 0x3050ffull, 0x0ull);
    {   /* 009ded6d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ded70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ded70u);
    s3_instruction(c, 0x009ded70u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009ded70 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ded73u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ded73 MOV EDI,EAX */
    s3_instruction(c, 0x009ded75u, 5u, 0xffa61eb0e8ull, 0x0ull);
    {   /* 009ded75 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9ded7au);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009ded7au);
    s3_instruction(c, 0x009ded7au, 4u, 0xa07448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0xau);  /* 009ded7a LEA EAX,dword ptr [EDI + EAX*0x1 + 0xa] */
    s3_instruction(c, 0x009ded7eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ded7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ded7fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ded7f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ded81u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ded81 MOV ECX,ESI */
    s3_instruction(c, 0x009ded83u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009ded83 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ded86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ded86u);
    s3_instruction(c, 0x009ded86u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009ded86 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ded89u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ded89 MOV EDI,EAX */
    s3_instruction(c, 0x009ded8bu, 5u, 0xffa61e70e8ull, 0x0ull);
    {   /* 009ded8b CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ded90u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009ded90u);
    s3_instruction(c, 0x009ded90u, 4u, 0xa07448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0xau);  /* 009ded90 LEA EAX,dword ptr [EDI + EAX*0x1 + 0xa] */
    s3_instruction(c, 0x009ded94u, 1u, 0x50ull, 0x0ull);
    {   /* 009ded94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ded95u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ded95 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ded97u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ded97 MOV ECX,ESI */
    s3_instruction(c, 0x009ded99u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009ded99 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ded9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ded9cu);
    s3_instruction(c, 0x009ded9cu, 3u, 0xae883ull, 0x0ull);
    {   /* 009ded9c SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x009ded9fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ded9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deda0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009deda0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009deda2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009deda2 MOV ECX,ESI */
    s3_instruction(c, 0x009deda4u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009deda4 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9deda7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009deda7u);
    s3_instruction(c, 0x009deda7u, 3u, 0xae883ull, 0x0ull);
    {   /* 009deda7 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x009dedaau, 1u, 0x50ull, 0x0ull);
    {   /* 009dedaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dedabu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009dedab LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009dedb1u, 1u, 0x50ull, 0x0ull);
    {   /* 009dedb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dedb2u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009dedb2 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9dedb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dedb8u);
    s3_instruction(c, 0x009dedb8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 009dedb8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009dedbbu, 5u, 0xffa36905e8ull, 0x0ull);
    {   /* 009dedbb CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dedc0u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dedc0u);
    s3_instruction(c, 0x009dedc0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dedc0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dedc4u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 009dedc4 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x009dedcau, 5u, 0xffa368f6e8ull, 0x0ull);
    {   /* 009dedca CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dedcfu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dedcfu);
    s3_instruction(c, 0x009dedcfu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009dedcf LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009dedd5u, 1u, 0x50ull, 0x0ull);
    {   /* 009dedd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dedd6u, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 009dedd6 LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x009deddcu, 1u, 0x50ull, 0x0ull);
    {   /* 009deddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dedddu, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 009deddd LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x009dede3u, 1u, 0x50ull, 0x0ull);
    {   /* 009dede3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dede4u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 009dede4 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9dedeau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dedeau);
    s3_instruction(c, 0x009dedeau, 2u, 0xc085ull, 0x0ull);
    {   /* 009dedea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dedecu, 6u, 0xde9840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dfbdb; }  /* 009dedec JE 0x9dfbdb */
    s3_instruction(c, 0x009dedf2u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009dedf2 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009dedf5u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 009dedf5 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x009dedfbu, 1u, 0x50ull, 0x0ull);
    {   /* 009dedfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dedfcu, 5u, 0xffa47803e8ull, 0x0ull);
    {   /* 009dedfc CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dee01u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009dee01u);
    s3_instruction(c, 0x009dee01u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dee01 MOV ESI,EAX */
    s3_instruction(c, 0x009dee03u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009dee03 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009dee06u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 009dee06 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009dee0du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dee19; }  /* 009dee0d JNE 0x9dee19 */
    s3_instruction(c, 0x009dee0fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dee0f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dee14u, 5u, 0x80fcbe8ull, 0x0ull);
    {   /* 009dee14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dee19u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dee19u);
L_009dee19: ;
    s3_instruction(c, 0x009dee19u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dee19 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dee1bu, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 009dee1b MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009dee1eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009dee1e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009dee21u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dee21 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dee23u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dee23 MOV ECX,ESI */
    s3_instruction(c, 0x009dee25u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dee25 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dee28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dee28u);
    s3_instruction(c, 0x009dee28u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009dee28 MOV EDI,EAX */
    s3_instruction(c, 0x009dee2au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dee2a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dee2cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dee2c MOV ECX,EBX */
    s3_instruction(c, 0x009dee2eu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dee2e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dee31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dee31u);
    s3_instruction(c, 0x009dee31u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009dee31 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009dee34u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009dee34 MOV EDX,EAX */
    s3_instruction(c, 0x009dee36u, 2u, 0xd72bull, 0x0ull);
    {   /* 009dee36 SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x009dee38u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 009dee38 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x009dee3bu, 5u, 0xffa61dc0e8ull, 0x0ull);
    {   /* 009dee3b CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dee40u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009dee40u);
    s3_instruction(c, 0x009dee40u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009dee40 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009dee43u, 2u, 0xc82bull, 0x0ull);
    {   /* 009dee43 SUB ECX,EAX */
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
    s3_instruction(c, 0x009dee45u, 1u, 0x51ull, 0x0ull);
    {   /* 009dee45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dee46u, 5u, 0x82be8e8ull, 0x0ull);
    {   /* 009dee46 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dee4bu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dee4bu);
    s3_instruction(c, 0x009dee4bu, 3u, 0xaf883ull, 0x0ull);
    {   /* 009dee4b CMP EAX,0xa */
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
    s3_instruction(c, 0x009dee4eu, 1u, 0x59ull, 0x0ull);
    {   /* 009dee4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dee4fu, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 009dee4f SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009dee53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dee53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dee57u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 009dee57 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x009dee5du, 5u, 0xffa36863e8ull, 0x0ull);
    {   /* 009dee5d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dee62u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dee62u);
    s3_instruction(c, 0x009dee62u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009dee62 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009dee66u, 6u, 0x13d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009defa9; }  /* 009dee66 JE 0x9defa9 */
    s3_instruction(c, 0x009dee6cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009dee6c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009dee71u, 1u, 0x56ull, 0x0ull);
    {   /* 009dee71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dee72u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 009dee72 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x009dee78u, 5u, 0xffa24108e8ull, 0x0ull);
    {   /* 009dee78 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dee7du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dee7du);
    s3_instruction(c, 0x009dee7du, 1u, 0x56ull, 0x0ull);
    {   /* 009dee7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dee7eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 009dee7e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009dee84u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 009dee84 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009dee8bu, 5u, 0xffa240f5e8ull, 0x0ull);
    {   /* 009dee8b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dee90u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dee90u);
    s3_instruction(c, 0x009dee90u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009dee90 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009dee93u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 009dee93 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x009dee99u, 1u, 0x50ull, 0x0ull);
    {   /* 009dee99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dee9au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009dee9a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009dee9eu, 5u, 0xffa47761e8ull, 0x0ull);
    {   /* 009dee9e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deea3u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009deea3u);
    s3_instruction(c, 0x009deea3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009deea3 MOV ESI,EAX */
    s3_instruction(c, 0x009deea5u, 2u, 0xff33ull, 0x0ull);
    {   /* 009deea5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009deea7u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009deea7 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009deea9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009deea9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009deeadu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009deeb9; }  /* 009deead JNE 0x9deeb9 */
    s3_instruction(c, 0x009deeafu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009deeaf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deeb4u, 5u, 0x80f2be8ull, 0x0ull);
    {   /* 009deeb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deeb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009deeb9u);
L_009deeb9: ;
    s3_instruction(c, 0x009deeb9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009deeb9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009deebbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009deebb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009deebeu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009deebe MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009deec1u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009deec1 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009deec4u, 1u, 0x50ull, 0x0ull);
    {   /* 009deec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deec5u, 5u, 0xffa4773ae8ull, 0x0ull);
    {   /* 009deec5 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deecau);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009deecau);
    s3_instruction(c, 0x009deecau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009deeca MOV ESI,EAX */
    s3_instruction(c, 0x009deeccu, 2u, 0x3e39ull, 0x0ull);
    {   /* 009deecc CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009deeceu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009deece MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009deed2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009deede; }  /* 009deed2 JNE 0x9deede */
    s3_instruction(c, 0x009deed4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009deed4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deed9u, 5u, 0x80f06e8ull, 0x0ull);
    {   /* 009deed9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deedeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009deedeu);
L_009deede: ;
    s3_instruction(c, 0x009deedeu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009deede MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009deee0u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 009deee0 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009deee3u, 1u, 0x50ull, 0x0ull);
    {   /* 009deee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deee4u, 5u, 0xffa61d6be8ull, 0x0ull);
    {   /* 009deee4 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deee9u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009deee9u);
    s3_instruction(c, 0x009deee9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009deee9 MOV ESI,EAX */
    s3_instruction(c, 0x009deeebu, 2u, 0x3e39ull, 0x0ull);
    {   /* 009deeeb CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009deeedu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009deeed MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009deef1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009deefd; }  /* 009deef1 JNE 0x9deefd */
    s3_instruction(c, 0x009deef3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009deef3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deef8u, 5u, 0x80ee7e8ull, 0x0ull);
    {   /* 009deef8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deefdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009deefdu);
L_009deefd: ;
    s3_instruction(c, 0x009deefdu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009deefd MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009deeffu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009deeff MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009def01u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009def01 MOV ECX,EBX */
    s3_instruction(c, 0x009def03u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009def03 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009def06u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009def06 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9def09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009def09u);
    s3_instruction(c, 0x009def09u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009def09 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009def0cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009def0c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009def0fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009def0f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009def11u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009def11 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9def14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009def14u);
    s3_instruction(c, 0x009def14u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009def14 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009def17u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009def17 MOV ESI,EAX */
    s3_instruction(c, 0x009def19u, 5u, 0xffa61ce2e8ull, 0x0ull);
    {   /* 009def19 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9def1eu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009def1eu);
    s3_instruction(c, 0x009def1eu, 2u, 0xf003ull, 0x0ull);
    {   /* 009def1e ADD ESI,EAX */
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
    s3_instruction(c, 0x009def20u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009def20 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009def22u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 009def22 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x009def25u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009def25 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009def28u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009def28 MOV EDI,ESP */
    s3_instruction(c, 0x009def2au, 6u, 0xfffffe68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe68u);  /* 009def2a LEA ESI,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x009def30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def30 MOVSD */
    s3_instruction(c, 0x009def31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def31 MOVSD */
    s3_instruction(c, 0x009def32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def32 MOVSD */
    s3_instruction(c, 0x009def33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def33 MOVSD */
    s3_instruction(c, 0x009def34u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009def34 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009def37u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009def37 MOV EDI,ESP */
    s3_instruction(c, 0x009def39u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009def39 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def3cu, 6u, 0xfffffef8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef8u);  /* 009def3c LEA ESI,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009def42u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009def42 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def45 MOVSD */
    s3_instruction(c, 0x009def46u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009def46 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def49 MOVSD */
    s3_instruction(c, 0x009def4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def4a MOVSD */
    s3_instruction(c, 0x009def4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009def4b MOVSD */
    s3_instruction(c, 0x009def4cu, 6u, 0x9090ffull, 0x0ull);
    {   /* 009def4c CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9def52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009def52u);
    s3_instruction(c, 0x009def52u, 2u, 0xc085ull, 0x0ull);
    {   /* 009def52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009def54u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009def64; }  /* 009def54 JGE 0x9def64 */
    s3_instruction(c, 0x009def56u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009def56 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def5bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009def5b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def5eu, 1u, 0x50ull, 0x0ull);
    {   /* 009def5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def5fu, 5u, 0x80e8ee8ull, 0x0ull);
    {   /* 009def5f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9def64u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009def64u);
L_009def64: ;
    s3_instruction(c, 0x009def64u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 009def64 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009def67u, 5u, 0xffa36732e8ull, 0x0ull);
    {   /* 009def67 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9def6cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009def6cu);
    s3_instruction(c, 0x009def6cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 009def6c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009def6fu, 5u, 0xffa36751e8ull, 0x0ull);
    {   /* 009def6f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9def74u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009def74u);
    s3_instruction(c, 0x009def74u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 009def74 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x009def7au, 5u, 0xffa36746e8ull, 0x0ull);
    {   /* 009def7a CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9def7fu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009def7fu);
    s3_instruction(c, 0x009def7fu, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 009def7f LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009def85u, 1u, 0x50ull, 0x0ull);
    {   /* 009def85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def86u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009def86 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009def8au, 5u, 0xffa2398ee8ull, 0x0ull);
    {   /* 009def8a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9def8fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009def8fu);
    s3_instruction(c, 0x009def8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009def8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009def91u, 1u, 0x59ull, 0x0ull);
    {   /* 009def91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009def92u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009def9a; }  /* 009def92 JGE 0x9def9a */
    s3_instruction(c, 0x009def94u, 1u, 0x50ull, 0x0ull);
    {   /* 009def94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009def95u, 5u, 0x80e4ae8ull, 0x0ull);
    {   /* 009def95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9def9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009def9au);
L_009def9a: ;
    s3_instruction(c, 0x009def9au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009def9a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009def9eu, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 009def9e LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x009defa4u, 5u, 0x1abe9ull, 0x0ull);
    goto L_009df154;  /* 009defa4 JMP 0x9df154 */
L_009defa9: ;
    s3_instruction(c, 0x009defa9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009defa9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009defacu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 009defac LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x009defb2u, 1u, 0x50ull, 0x0ull);
    {   /* 009defb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009defb3u, 5u, 0xffa4764ce8ull, 0x0ull);
    {   /* 009defb3 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9defb8u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009defb8u);
    s3_instruction(c, 0x009defb8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009defb8 MOV EDI,EAX */
    s3_instruction(c, 0x009defbau, 3u, 0x3f83ull, 0x0ull);
    {   /* 009defba CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009defbdu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 009defbd MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009defc4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009defd0; }  /* 009defc4 JNE 0x9defd0 */
    s3_instruction(c, 0x009defc6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009defc6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009defcbu, 5u, 0x80e14e8ull, 0x0ull);
    {   /* 009defcb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9defd0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009defd0u);
L_009defd0: ;
    s3_instruction(c, 0x009defd0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009defd0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009defd2u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009defd2 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009defd4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009defd4 MOV ECX,ESI */
    s3_instruction(c, 0x009defd6u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009defd6 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9defd9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009defd9u);
    s3_instruction(c, 0x009defd9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009defd9 MOV ESI,EAX */
    s3_instruction(c, 0x009defdbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009defdb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009defddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009defdd MOV ECX,EBX */
    s3_instruction(c, 0x009defdfu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009defdf CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9defe2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009defe2u);
    s3_instruction(c, 0x009defe2u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009defe2 MOV EDX,EAX */
    s3_instruction(c, 0x009defe4u, 2u, 0xd62bull, 0x0ull);
    {   /* 009defe4 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x009defe6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009defe6 MOV ECX,EDI */
    s3_instruction(c, 0x009defe8u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009defe8 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009defebu, 5u, 0xffa61c10e8ull, 0x0ull);
    {   /* 009defeb CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deff0u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009deff0u);
    s3_instruction(c, 0x009deff0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009deff0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009deff3u, 2u, 0xc803ull, 0x0ull);
    {   /* 009deff3 ADD ECX,EAX */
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
    s3_instruction(c, 0x009deff5u, 1u, 0x51ull, 0x0ull);
    {   /* 009deff5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009deff6u, 5u, 0x82a38e8ull, 0x0ull);
    {   /* 009deff6 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9deffbu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009deffbu);
    s3_instruction(c, 0x009deffbu, 3u, 0xaf883ull, 0x0ull);
    {   /* 009deffb CMP EAX,0xa */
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
    s3_instruction(c, 0x009deffeu, 1u, 0x59ull, 0x0ull);
    {   /* 009deffe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009defffu, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 009defff SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009df003u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df003 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df007u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 009df007 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x009df00du, 5u, 0xffa366b3e8ull, 0x0ull);
    {   /* 009df00d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df012u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df012u);
    s3_instruction(c, 0x009df012u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009df012 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009df016u, 6u, 0x149840full, 0x0ull);
    if (c->eflags_zf) { goto L_009df165; }  /* 009df016 JE 0x9df165 */
    s3_instruction(c, 0x009df01cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009df01c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009df021u, 1u, 0x56ull, 0x0ull);
    {   /* 009df021 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df022u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 009df022 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x009df028u, 5u, 0xffa23f58e8ull, 0x0ull);
    {   /* 009df028 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df02du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df02du);
    s3_instruction(c, 0x009df02du, 1u, 0x56ull, 0x0ull);
    {   /* 009df02d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df02eu, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 009df02e LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x009df034u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 009df034 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009df03bu, 5u, 0xffa23f45e8ull, 0x0ull);
    {   /* 009df03b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df040u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df040u);
    s3_instruction(c, 0x009df040u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df040 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df043u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 009df043 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x009df046u, 1u, 0x50ull, 0x0ull);
    {   /* 009df046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df047u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009df047 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009df04bu, 5u, 0xffa475b4e8ull, 0x0ull);
    {   /* 009df04b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df050u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df050u);
    s3_instruction(c, 0x009df050u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df050 MOV ESI,EAX */
    s3_instruction(c, 0x009df052u, 2u, 0xff33ull, 0x0ull);
    {   /* 009df052 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df054u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df054 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df056u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009df056 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009df05au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df066; }  /* 009df05a JNE 0x9df066 */
    s3_instruction(c, 0x009df05cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df05c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df061u, 5u, 0x80d7ee8ull, 0x0ull);
    {   /* 009df061 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df066u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df066u);
L_009df066: ;
    s3_instruction(c, 0x009df066u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df066 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df068u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df068 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df06bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009df06b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009df06eu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 009df06e LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009df074u, 1u, 0x50ull, 0x0ull);
    {   /* 009df074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df075u, 5u, 0xffa4758ae8ull, 0x0ull);
    {   /* 009df075 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df07au);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df07au);
    s3_instruction(c, 0x009df07au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df07a MOV ESI,EAX */
    s3_instruction(c, 0x009df07cu, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df07c CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df07eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009df07e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009df082u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df08e; }  /* 009df082 JNE 0x9df08e */
    s3_instruction(c, 0x009df084u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df084 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df089u, 5u, 0x80d56e8ull, 0x0ull);
    {   /* 009df089 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df08eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df08eu);
L_009df08e: ;
    s3_instruction(c, 0x009df08eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df08e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df090u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 009df090 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009df093u, 1u, 0x50ull, 0x0ull);
    {   /* 009df093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df094u, 5u, 0xffa61bbbe8ull, 0x0ull);
    {   /* 009df094 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df099u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009df099u);
    s3_instruction(c, 0x009df099u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df099 MOV ESI,EAX */
    s3_instruction(c, 0x009df09bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df09b CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df09du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009df09d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009df0a1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df0ad; }  /* 009df0a1 JNE 0x9df0ad */
    s3_instruction(c, 0x009df0a3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df0a3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df0a8u, 5u, 0x80d37e8ull, 0x0ull);
    {   /* 009df0a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df0adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df0adu);
L_009df0ad: ;
    s3_instruction(c, 0x009df0adu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009df0ad MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009df0afu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df0af MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df0b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df0b1 MOV ECX,EBX */
    s3_instruction(c, 0x009df0b3u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009df0b3 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009df0b6u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df0b6 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df0b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df0b9u);
    s3_instruction(c, 0x009df0b9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009df0b9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df0bcu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009df0bc MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009df0bfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009df0bf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009df0c1u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df0c1 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df0c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df0c4u);
    s3_instruction(c, 0x009df0c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009df0c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009df0c7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df0c7 MOV ESI,EAX */
    s3_instruction(c, 0x009df0c9u, 5u, 0xffa61b32e8ull, 0x0ull);
    {   /* 009df0c9 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df0ceu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009df0ceu);
    s3_instruction(c, 0x009df0ceu, 2u, 0xf02bull, 0x0ull);
    {   /* 009df0ce SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009df0d0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009df0d0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009df0d2u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009df0d2 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009df0d5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df0d5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df0d8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df0d8 MOV EDI,ESP */
    s3_instruction(c, 0x009df0dau, 6u, 0xfffffed8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffed8u);  /* 009df0da LEA ESI,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x009df0e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0e0 MOVSD */
    s3_instruction(c, 0x009df0e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0e1 MOVSD */
    s3_instruction(c, 0x009df0e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0e2 MOVSD */
    s3_instruction(c, 0x009df0e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0e3 MOVSD */
    s3_instruction(c, 0x009df0e4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df0e4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df0e7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df0e7 MOV EDI,ESP */
    s3_instruction(c, 0x009df0e9u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009df0e9 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df0ecu, 6u, 0xfffffe48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe48u);  /* 009df0ec LEA ESI,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x009df0f2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009df0f2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df0f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0f5 MOVSD */
    s3_instruction(c, 0x009df0f6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df0f6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df0f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0f9 MOVSD */
    s3_instruction(c, 0x009df0fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0fa MOVSD */
    s3_instruction(c, 0x009df0fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df0fb MOVSD */
    s3_instruction(c, 0x009df0fcu, 6u, 0x9090ffull, 0x0ull);
    {   /* 009df0fc CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df102u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df102u);
    s3_instruction(c, 0x009df102u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df102 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df104u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df114; }  /* 009df104 JGE 0x9df114 */
    s3_instruction(c, 0x009df106u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009df106 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df10bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df10b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df10eu, 1u, 0x50ull, 0x0ull);
    {   /* 009df10e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df10fu, 5u, 0x80cdee8ull, 0x0ull);
    {   /* 009df10f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df114u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009df114u);
L_009df114: ;
    s3_instruction(c, 0x009df114u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 009df114 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009df117u, 5u, 0xffa36582e8ull, 0x0ull);
    {   /* 009df117 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9df11cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009df11cu);
    s3_instruction(c, 0x009df11cu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 009df11c LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009df122u, 5u, 0xffa3659ee8ull, 0x0ull);
    {   /* 009df122 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df127u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df127u);
    s3_instruction(c, 0x009df127u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 009df127 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x009df12au, 5u, 0xffa36596e8ull, 0x0ull);
    {   /* 009df12a CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df12fu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df12fu);
    s3_instruction(c, 0x009df12fu, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 009df12f LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x009df135u, 1u, 0x50ull, 0x0ull);
    {   /* 009df135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df136u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009df136 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009df13au, 5u, 0xffa237dee8ull, 0x0ull);
    {   /* 009df13a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df13fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df13fu);
    s3_instruction(c, 0x009df13fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009df13f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df141u, 1u, 0x59ull, 0x0ull);
    {   /* 009df141 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df142u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df14a; }  /* 009df142 JGE 0x9df14a */
    s3_instruction(c, 0x009df144u, 1u, 0x50ull, 0x0ull);
    {   /* 009df144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df145u, 5u, 0x80c9ae8ull, 0x0ull);
    {   /* 009df145 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df14au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df14au);
L_009df14a: ;
    s3_instruction(c, 0x009df14au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df14a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df14eu, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 009df14e LEA EAX,dword ptr [EBP + -0x128] */
L_009df154: ;
    s3_instruction(c, 0x009df154u, 1u, 0x50ull, 0x0ull);
    {   /* 009df154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df155u, 5u, 0xffa237c3e8ull, 0x0ull);
    {   /* 009df155 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df15au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df15au);
    s3_instruction(c, 0x009df15au, 2u, 0xc085ull, 0x0ull);
    {   /* 009df15a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df15cu, 1u, 0x59ull, 0x0ull);
    {   /* 009df15c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df15du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df165; }  /* 009df15d JGE 0x9df165 */
    s3_instruction(c, 0x009df15fu, 1u, 0x50ull, 0x0ull);
    {   /* 009df15f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df160u, 5u, 0x80c7fe8ull, 0x0ull);
    {   /* 009df160 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df165u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df165u);
L_009df165: ;
    s3_instruction(c, 0x009df165u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009df165 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009df168u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 009df168 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x009df16eu, 1u, 0x50ull, 0x0ull);
    {   /* 009df16e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df16fu, 5u, 0xffa47490e8ull, 0x0ull);
    {   /* 009df16f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df174u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df174u);
    s3_instruction(c, 0x009df174u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df174 MOV ESI,EAX */
    s3_instruction(c, 0x009df176u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df176 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df179u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 009df179 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009df180u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df18c; }  /* 009df180 JNE 0x9df18c */
    s3_instruction(c, 0x009df182u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df182 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df187u, 5u, 0x80c58e8ull, 0x0ull);
    {   /* 009df187 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df18cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df18cu);
L_009df18c: ;
    s3_instruction(c, 0x009df18cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df18c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df18eu, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 009df18e MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df191u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009df191 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009df194u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df194 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df196u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009df196 MOV ECX,ESI */
    s3_instruction(c, 0x009df198u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df198 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df19bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df19bu);
    s3_instruction(c, 0x009df19bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009df19b MOV EDI,EAX */
    s3_instruction(c, 0x009df19du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df19d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df19fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df19f MOV ECX,EBX */
    s3_instruction(c, 0x009df1a1u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df1a1 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df1a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df1a4u);
    s3_instruction(c, 0x009df1a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009df1a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009df1a7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009df1a7 MOV EDX,EAX */
    s3_instruction(c, 0x009df1a9u, 2u, 0xd72bull, 0x0ull);
    {   /* 009df1a9 SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x009df1abu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009df1ab MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009df1aeu, 5u, 0xffa61a77e8ull, 0x0ull);
    {   /* 009df1ae CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9df1b3u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009df1b3u);
    s3_instruction(c, 0x009df1b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009df1b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009df1b6u, 2u, 0xc82bull, 0x0ull);
    {   /* 009df1b6 SUB ECX,EAX */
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
    s3_instruction(c, 0x009df1b8u, 1u, 0x51ull, 0x0ull);
    {   /* 009df1b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df1b9u, 5u, 0x82875e8ull, 0x0ull);
    {   /* 009df1b9 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df1beu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009df1beu);
    s3_instruction(c, 0x009df1beu, 3u, 0xaf883ull, 0x0ull);
    {   /* 009df1be CMP EAX,0xa */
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
    s3_instruction(c, 0x009df1c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009df1c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df1c2u, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 009df1c2 SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009df1c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df1c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df1cau, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 009df1ca LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x009df1d0u, 5u, 0xffa364f0e8ull, 0x0ull);
    {   /* 009df1d0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df1d5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df1d5u);
    s3_instruction(c, 0x009df1d5u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009df1d5 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009df1d9u, 6u, 0x13e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009df31d; }  /* 009df1d9 JE 0x9df31d */
    s3_instruction(c, 0x009df1dfu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009df1df MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009df1e4u, 1u, 0x56ull, 0x0ull);
    {   /* 009df1e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df1e5u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 009df1e5 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x009df1ebu, 5u, 0xffa23d95e8ull, 0x0ull);
    {   /* 009df1eb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df1f0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df1f0u);
    s3_instruction(c, 0x009df1f0u, 1u, 0x56ull, 0x0ull);
    {   /* 009df1f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df1f1u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 009df1f1 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x009df1f7u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 009df1f7 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009df1feu, 5u, 0xffa23d82e8ull, 0x0ull);
    {   /* 009df1fe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df203u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df203u);
    s3_instruction(c, 0x009df203u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009df203 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009df206u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 009df206 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x009df20cu, 1u, 0x50ull, 0x0ull);
    {   /* 009df20c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df20du, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009df20d MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009df211u, 5u, 0xffa473eee8ull, 0x0ull);
    {   /* 009df211 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df216u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df216u);
    s3_instruction(c, 0x009df216u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df216 MOV ESI,EAX */
    s3_instruction(c, 0x009df218u, 2u, 0xff33ull, 0x0ull);
    {   /* 009df218 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df21au, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df21a CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df21cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009df21c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009df220u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df22c; }  /* 009df220 JNE 0x9df22c */
    s3_instruction(c, 0x009df222u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df222 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df227u, 5u, 0x80bb8e8ull, 0x0ull);
    {   /* 009df227 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df22cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df22cu);
L_009df22c: ;
    s3_instruction(c, 0x009df22cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df22c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df22eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df22e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df231u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009df231 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009df234u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 009df234 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009df23au, 1u, 0x50ull, 0x0ull);
    {   /* 009df23a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df23bu, 5u, 0xffa473c4e8ull, 0x0ull);
    {   /* 009df23b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df240u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df240u);
    s3_instruction(c, 0x009df240u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df240 MOV ESI,EAX */
    s3_instruction(c, 0x009df242u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df242 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df244u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009df244 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009df248u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df254; }  /* 009df248 JNE 0x9df254 */
    s3_instruction(c, 0x009df24au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df24a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df24fu, 5u, 0x80b90e8ull, 0x0ull);
    {   /* 009df24f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df254u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df254u);
L_009df254: ;
    s3_instruction(c, 0x009df254u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df254 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df256u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 009df256 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009df259u, 1u, 0x50ull, 0x0ull);
    {   /* 009df259 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df25au, 5u, 0xffa619f5e8ull, 0x0ull);
    {   /* 009df25a CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df25fu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009df25fu);
    s3_instruction(c, 0x009df25fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df25f MOV ESI,EAX */
    s3_instruction(c, 0x009df261u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df261 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df263u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009df263 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009df267u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df273; }  /* 009df267 JNE 0x9df273 */
    s3_instruction(c, 0x009df269u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df269 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df26eu, 5u, 0x80b71e8ull, 0x0ull);
    {   /* 009df26e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df273u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df273u);
L_009df273: ;
    s3_instruction(c, 0x009df273u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009df273 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df276u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009df276 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009df278u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009df278 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009df27au, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009df27a MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009df27du, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df27d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df280u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df280u);
    s3_instruction(c, 0x009df280u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009df280 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009df283u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df283 MOV ESI,EAX */
    s3_instruction(c, 0x009df285u, 5u, 0xffa619a0e8ull, 0x0ull);
    {   /* 009df285 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9df28au);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009df28au);
    s3_instruction(c, 0x009df28au, 2u, 0xf003ull, 0x0ull);
    {   /* 009df28a ADD ESI,EAX */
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
    s3_instruction(c, 0x009df28cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df28c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df28eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df28e MOV ECX,EBX */
    s3_instruction(c, 0x009df290u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009df290 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009df293u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df293 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df296u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df296u);
    s3_instruction(c, 0x009df296u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009df296 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009df298u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df298 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df29bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df29b MOV EDI,ESP */
    s3_instruction(c, 0x009df29du, 6u, 0xfffffeb8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeb8u);  /* 009df29d LEA ESI,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x009df2a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2a3 MOVSD */
    s3_instruction(c, 0x009df2a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2a4 MOVSD */
    s3_instruction(c, 0x009df2a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2a5 MOVSD */
    s3_instruction(c, 0x009df2a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2a6 MOVSD */
    s3_instruction(c, 0x009df2a7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df2a7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df2aau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df2aa MOV EDI,ESP */
    s3_instruction(c, 0x009df2acu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009df2ac PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df2afu, 6u, 0xfffffe58b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe58u);  /* 009df2af LEA ESI,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x009df2b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2b5 MOVSD */
    s3_instruction(c, 0x009df2b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2b6 MOVSD */
    s3_instruction(c, 0x009df2b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2b7 MOVSD */
    s3_instruction(c, 0x009df2b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009df2b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df2b9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df2b9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df2bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df2bc MOVSD */
    s3_instruction(c, 0x009df2bdu, 6u, 0x9091ffull, 0x0ull);
    {   /* 009df2bd CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df2c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df2c3u);
    s3_instruction(c, 0x009df2c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df2c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df2c5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df2d5; }  /* 009df2c5 JGE 0x9df2d5 */
    s3_instruction(c, 0x009df2c7u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009df2c7 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df2ccu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df2cc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df2cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009df2cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df2d0u, 5u, 0x80b1de8ull, 0x0ull);
    {   /* 009df2d0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df2d5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009df2d5u);
L_009df2d5: ;
    s3_instruction(c, 0x009df2d5u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 009df2d5 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009df2d8u, 5u, 0xffa363c1e8ull, 0x0ull);
    {   /* 009df2d8 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9df2ddu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009df2ddu);
    s3_instruction(c, 0x009df2ddu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 009df2dd LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009df2e3u, 5u, 0xffa363dde8ull, 0x0ull);
    {   /* 009df2e3 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df2e8u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df2e8u);
    s3_instruction(c, 0x009df2e8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 009df2e8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x009df2eeu, 5u, 0xffa363d2e8ull, 0x0ull);
    {   /* 009df2ee CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df2f3u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df2f3u);
    s3_instruction(c, 0x009df2f3u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 009df2f3 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x009df2f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009df2f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df2fau, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009df2fa MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009df2feu, 5u, 0xffa2361ae8ull, 0x0ull);
    {   /* 009df2fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df303u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df303u);
    s3_instruction(c, 0x009df303u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df303 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df305u, 1u, 0x59ull, 0x0ull);
    {   /* 009df305 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df306u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df30e; }  /* 009df306 JGE 0x9df30e */
    s3_instruction(c, 0x009df308u, 1u, 0x50ull, 0x0ull);
    {   /* 009df308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df309u, 5u, 0x80ad6e8ull, 0x0ull);
    {   /* 009df309 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df30eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df30eu);
L_009df30e: ;
    s3_instruction(c, 0x009df30eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df30e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df312u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 009df312 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x009df318u, 5u, 0x1b2e9ull, 0x0ull);
    goto L_009df4cf;  /* 009df318 JMP 0x9df4cf */
L_009df31d: ;
    s3_instruction(c, 0x009df31du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df31d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df320u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 009df320 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x009df326u, 1u, 0x50ull, 0x0ull);
    {   /* 009df326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df327u, 5u, 0xffa472d8e8ull, 0x0ull);
    {   /* 009df327 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df32cu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df32cu);
    s3_instruction(c, 0x009df32cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009df32c MOV EDI,EAX */
    s3_instruction(c, 0x009df32eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 009df32e CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009df331u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 009df331 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009df338u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df344; }  /* 009df338 JNE 0x9df344 */
    s3_instruction(c, 0x009df33au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df33a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df33fu, 5u, 0x80aa0e8ull, 0x0ull);
    {   /* 009df33f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df344u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df344u);
L_009df344: ;
    s3_instruction(c, 0x009df344u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df344 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df346u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009df346 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009df348u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009df348 MOV ECX,ESI */
    s3_instruction(c, 0x009df34au, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df34a CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df34du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df34du);
    s3_instruction(c, 0x009df34du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df34d MOV ESI,EAX */
    s3_instruction(c, 0x009df34fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df34f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df351u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df351 MOV ECX,EBX */
    s3_instruction(c, 0x009df353u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df353 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df356u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df356u);
    s3_instruction(c, 0x009df356u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009df356 MOV EDX,EAX */
    s3_instruction(c, 0x009df358u, 2u, 0xd62bull, 0x0ull);
    {   /* 009df358 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x009df35au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009df35a MOV ECX,EDI */
    s3_instruction(c, 0x009df35cu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009df35c MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009df35fu, 5u, 0xffa618c6e8ull, 0x0ull);
    {   /* 009df35f CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9df364u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009df364u);
    s3_instruction(c, 0x009df364u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009df364 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009df367u, 2u, 0xc803ull, 0x0ull);
    {   /* 009df367 ADD ECX,EAX */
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
    s3_instruction(c, 0x009df369u, 1u, 0x51ull, 0x0ull);
    {   /* 009df369 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df36au, 5u, 0x826c4e8ull, 0x0ull);
    {   /* 009df36a CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df36fu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009df36fu);
    s3_instruction(c, 0x009df36fu, 3u, 0xaf883ull, 0x0ull);
    {   /* 009df36f CMP EAX,0xa */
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
    s3_instruction(c, 0x009df372u, 1u, 0x59ull, 0x0ull);
    {   /* 009df372 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df373u, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 009df373 SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009df377u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df377 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df37bu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 009df37b LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x009df381u, 5u, 0xffa3633fe8ull, 0x0ull);
    {   /* 009df381 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df386u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df386u);
    s3_instruction(c, 0x009df386u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009df386 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009df38au, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { goto L_009df4e0; }  /* 009df38a JE 0x9df4e0 */
    s3_instruction(c, 0x009df390u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009df390 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009df395u, 1u, 0x56ull, 0x0ull);
    {   /* 009df395 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df396u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 009df396 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x009df39cu, 5u, 0xffa23be4e8ull, 0x0ull);
    {   /* 009df39c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df3a1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df3a1u);
    s3_instruction(c, 0x009df3a1u, 1u, 0x56ull, 0x0ull);
    {   /* 009df3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df3a2u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 009df3a2 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x009df3a8u, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 009df3a8 MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009df3afu, 5u, 0xffa23bd1e8ull, 0x0ull);
    {   /* 009df3af CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df3b4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df3b4u);
    s3_instruction(c, 0x009df3b4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df3b4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df3b7u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 009df3b7 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x009df3bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009df3bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df3beu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009df3be MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009df3c2u, 5u, 0xffa4723de8ull, 0x0ull);
    {   /* 009df3c2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df3c7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df3c7u);
    s3_instruction(c, 0x009df3c7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df3c7 MOV ESI,EAX */
    s3_instruction(c, 0x009df3c9u, 2u, 0xff33ull, 0x0ull);
    {   /* 009df3c9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df3cbu, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df3cb CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df3cdu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009df3cd MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009df3d1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df3dd; }  /* 009df3d1 JNE 0x9df3dd */
    s3_instruction(c, 0x009df3d3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df3d3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df3d8u, 5u, 0x80a07e8ull, 0x0ull);
    {   /* 009df3d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df3ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df3ddu);
L_009df3dd: ;
    s3_instruction(c, 0x009df3ddu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df3dd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df3dfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df3df MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df3e2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009df3e2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009df3e5u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 009df3e5 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x009df3ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009df3eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df3ecu, 5u, 0xffa47213e8ull, 0x0ull);
    {   /* 009df3ec CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df3f1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df3f1u);
    s3_instruction(c, 0x009df3f1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df3f1 MOV ESI,EAX */
    s3_instruction(c, 0x009df3f3u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df3f3 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df3f5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009df3f5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009df3f9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df405; }  /* 009df3f9 JNE 0x9df405 */
    s3_instruction(c, 0x009df3fbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df3fb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df400u, 5u, 0x809dfe8ull, 0x0ull);
    {   /* 009df400 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df405u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df405u);
L_009df405: ;
    s3_instruction(c, 0x009df405u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df405 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df407u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009df407 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009df40du, 1u, 0x50ull, 0x0ull);
    {   /* 009df40d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df40eu, 5u, 0xffa61841e8ull, 0x0ull);
    {   /* 009df40e CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df413u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009df413u);
    s3_instruction(c, 0x009df413u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df413 MOV ESI,EAX */
    s3_instruction(c, 0x009df415u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df415 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df417u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009df417 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009df41bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df427; }  /* 009df41b JNE 0x9df427 */
    s3_instruction(c, 0x009df41du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df41d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df422u, 5u, 0x809bde8ull, 0x0ull);
    {   /* 009df422 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df427u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df427u);
L_009df427: ;
    s3_instruction(c, 0x009df427u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009df427 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df42au, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009df42a MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009df42cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009df42c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009df42eu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009df42e MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009df431u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df431 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df434u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df434u);
    s3_instruction(c, 0x009df434u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009df434 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009df437u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df437 MOV ESI,EAX */
    s3_instruction(c, 0x009df439u, 5u, 0xffa617ece8ull, 0x0ull);
    {   /* 009df439 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9df43eu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009df43eu);
    s3_instruction(c, 0x009df43eu, 2u, 0xf02bull, 0x0ull);
    {   /* 009df43e SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009df440u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df440 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df442u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df442 MOV ECX,EBX */
    s3_instruction(c, 0x009df444u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009df444 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009df447u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df447 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df44au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df44au);
    s3_instruction(c, 0x009df44au, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009df44a MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009df44cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df44c SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df44fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df44f MOV EDI,ESP */
    s3_instruction(c, 0x009df451u, 6u, 0xfffffe98b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe98u);  /* 009df451 LEA ESI,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x009df457u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df457 MOVSD */
    s3_instruction(c, 0x009df458u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df458 MOVSD */
    s3_instruction(c, 0x009df459u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df459 MOVSD */
    s3_instruction(c, 0x009df45au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df45a MOVSD */
    s3_instruction(c, 0x009df45bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df45b SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df45eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df45e MOV EDI,ESP */
    s3_instruction(c, 0x009df460u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009df460 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df463u, 6u, 0xfffffe18b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe18u);  /* 009df463 LEA ESI,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x009df469u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df469 MOVSD */
    s3_instruction(c, 0x009df46au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df46a MOVSD */
    s3_instruction(c, 0x009df46bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df46b MOVSD */
    s3_instruction(c, 0x009df46cu, 1u, 0x50ull, 0x0ull);
    {   /* 009df46c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df46du, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df46d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df470u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df470 MOVSD */
    s3_instruction(c, 0x009df471u, 6u, 0x9091ffull, 0x0ull);
    {   /* 009df471 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df477u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df477u);
    s3_instruction(c, 0x009df477u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df477 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df479u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df489; }  /* 009df479 JGE 0x9df489 */
    s3_instruction(c, 0x009df47bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009df47b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df480u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df480 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df483u, 1u, 0x50ull, 0x0ull);
    {   /* 009df483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df484u, 5u, 0x80969e8ull, 0x0ull);
    {   /* 009df484 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df489u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009df489u);
L_009df489: ;
    s3_instruction(c, 0x009df489u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 009df489 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009df48fu, 5u, 0xffa3620ae8ull, 0x0ull);
    {   /* 009df48f CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9df494u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009df494u);
    s3_instruction(c, 0x009df494u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 009df494 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x009df49au, 5u, 0xffa36226e8ull, 0x0ull);
    {   /* 009df49a CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df49fu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df49fu);
    s3_instruction(c, 0x009df49fu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 009df49f LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x009df4a5u, 5u, 0xffa3621be8ull, 0x0ull);
    {   /* 009df4a5 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df4aau);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df4aau);
    s3_instruction(c, 0x009df4aau, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 009df4aa LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x009df4b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009df4b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df4b1u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009df4b1 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009df4b5u, 5u, 0xffa23463e8ull, 0x0ull);
    {   /* 009df4b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df4bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df4bau);
    s3_instruction(c, 0x009df4bau, 2u, 0xc085ull, 0x0ull);
    {   /* 009df4ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df4bcu, 1u, 0x59ull, 0x0ull);
    {   /* 009df4bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df4bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df4c5; }  /* 009df4bd JGE 0x9df4c5 */
    s3_instruction(c, 0x009df4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009df4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df4c0u, 5u, 0x8091fe8ull, 0x0ull);
    {   /* 009df4c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df4c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df4c5u);
L_009df4c5: ;
    s3_instruction(c, 0x009df4c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df4c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df4c9u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 009df4c9 LEA EAX,dword ptr [EBP + -0x168] */
L_009df4cf: ;
    s3_instruction(c, 0x009df4cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009df4cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df4d0u, 5u, 0xffa23448e8ull, 0x0ull);
    {   /* 009df4d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df4d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df4d5u);
    s3_instruction(c, 0x009df4d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df4d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df4d7u, 1u, 0x59ull, 0x0ull);
    {   /* 009df4d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df4d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df4e0; }  /* 009df4d8 JGE 0x9df4e0 */
    s3_instruction(c, 0x009df4dau, 1u, 0x50ull, 0x0ull);
    {   /* 009df4da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df4dbu, 5u, 0x80904e8ull, 0x0ull);
    {   /* 009df4db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df4e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df4e0u);
L_009df4e0: ;
    s3_instruction(c, 0x009df4e0u, 6u, 0xffffff6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff6cu));  /* 009df4e0 MOV EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x009df4e6u, 3u, 0xf1c083ull, 0x0ull);
    {   /* 009df4e6 ADD EAX,-0xf */
        uint32_t a_ = c->r[0], b_ = 0xfffffff1u;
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
    s3_instruction(c, 0x009df4e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009df4e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df4eau, 6u, 0xffffff68858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff68u));  /* 009df4ea MOV EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x009df4f0u, 3u, 0xf1c083ull, 0x0ull);
    {   /* 009df4f0 ADD EAX,-0xf */
        uint32_t a_ = c->r[0], b_ = 0xfffffff1u;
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
    s3_instruction(c, 0x009df4f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009df4f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df4f4u, 6u, 0xffffff64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff64u));  /* 009df4f4 MOV EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x009df4fau, 3u, 0xfc083ull, 0x0ull);
    {   /* 009df4fa ADD EAX,0xf */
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
    s3_instruction(c, 0x009df4fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009df4fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df4feu, 6u, 0xffffff60858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 009df4fe MOV EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009df504u, 3u, 0xfc083ull, 0x0ull);
    {   /* 009df504 ADD EAX,0xf */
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
    s3_instruction(c, 0x009df507u, 1u, 0x50ull, 0x0ull);
    {   /* 009df507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df508u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009df508 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009df50eu, 1u, 0x50ull, 0x0ull);
    {   /* 009df50e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df50fu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009df50f CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9df515u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df515u);
    s3_instruction(c, 0x009df515u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009df515 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009df51bu, 1u, 0x50ull, 0x0ull);
    {   /* 009df51b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df51cu, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 009df51c LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x009df522u, 1u, 0x50ull, 0x0ull);
    {   /* 009df522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df523u, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 009df523 LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x009df529u, 1u, 0x50ull, 0x0ull);
    {   /* 009df529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df52au, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 009df52a CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9df530u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df530u);
    s3_instruction(c, 0x009df530u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df530 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df532u, 6u, 0x6a3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfbdb; }  /* 009df532 JNE 0x9dfbdb */
    s3_instruction(c, 0x009df538u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 009df538 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df53bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009df53b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009df53du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009df53d MOV ECX,EDI */
    s3_instruction(c, 0x009df53fu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df53f CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df542u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df542u);
    s3_instruction(c, 0x009df542u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df542 MOV ESI,EAX */
    s3_instruction(c, 0x009df544u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df544 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df546u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df546 MOV ECX,EBX */
    s3_instruction(c, 0x009df548u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df548 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df54bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df54bu);
    s3_instruction(c, 0x009df54bu, 2u, 0xc62bull, 0x0ull);
    {   /* 009df54b SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x009df54du, 1u, 0x50ull, 0x0ull);
    {   /* 009df54d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df54eu, 5u, 0x824e0e8ull, 0x0ull);
    {   /* 009df54e CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df553u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009df553u);
    s3_instruction(c, 0x009df553u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009df553 CMP EAX,0xa */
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
    s3_instruction(c, 0x009df556u, 1u, 0x59ull, 0x0ull);
    {   /* 009df556 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df557u, 6u, 0x1058f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009df662; }  /* 009df557 JG 0x9df662 */
    s3_instruction(c, 0x009df55du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009df55d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009df562u, 1u, 0x56ull, 0x0ull);
    {   /* 009df562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df563u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 009df563 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x009df569u, 5u, 0xffa23a17e8ull, 0x0ull);
    {   /* 009df569 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df56eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df56eu);
    s3_instruction(c, 0x009df56eu, 1u, 0x56ull, 0x0ull);
    {   /* 009df56e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df56fu, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 009df56f LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x009df575u, 7u, 0x1cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1cu));  /* 009df575 MOV dword ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009df57cu, 5u, 0xffa23a04e8ull, 0x0ull);
    {   /* 009df57c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df581u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df581u);
    s3_instruction(c, 0x009df581u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df581 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df584u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 009df584 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x009df58au, 1u, 0x50ull, 0x0ull);
    {   /* 009df58a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df58bu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009df58b MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009df58fu, 5u, 0xffa47070e8ull, 0x0ull);
    {   /* 009df58f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df594u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df594u);
    s3_instruction(c, 0x009df594u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df594 MOV ESI,EAX */
    s3_instruction(c, 0x009df596u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df596 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df599u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009df599 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009df59du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df5a9; }  /* 009df59d JNE 0x9df5a9 */
    s3_instruction(c, 0x009df59fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df59f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df5a4u, 5u, 0x8083be8ull, 0x0ull);
    {   /* 009df5a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df5a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df5a9u);
L_009df5a9: ;
    s3_instruction(c, 0x009df5a9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df5a9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df5abu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 009df5ab LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x009df5b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009df5b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df5b2u, 5u, 0xffa6169de8ull, 0x0ull);
    {   /* 009df5b2 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df5b7u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009df5b7u);
    s3_instruction(c, 0x009df5b7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df5b7 MOV ESI,EAX */
    s3_instruction(c, 0x009df5b9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df5b9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df5bcu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009df5bc MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009df5c0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df5cc; }  /* 009df5c0 JNE 0x9df5cc */
    s3_instruction(c, 0x009df5c2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df5c2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df5c7u, 5u, 0x80818e8ull, 0x0ull);
    {   /* 009df5c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df5ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df5ccu);
L_009df5cc: ;
    s3_instruction(c, 0x009df5ccu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009df5cc MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009df5ceu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df5ce MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df5d0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df5d0 MOV ECX,EBX */
    s3_instruction(c, 0x009df5d2u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 009df5d2 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x009df5d5u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df5d5 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df5d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df5d8u);
    s3_instruction(c, 0x009df5d8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009df5d8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df5dbu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009df5db MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009df5deu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009df5de MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009df5e0u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df5e0 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df5e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df5e3u);
    s3_instruction(c, 0x009df5e3u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df5e3 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df5e5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df5e5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df5e8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df5e8 MOV EDI,ESP */
    s3_instruction(c, 0x009df5eau, 6u, 0xfffffdf8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdf8u);  /* 009df5ea LEA ESI,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x009df5f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df5f0 MOVSD */
    s3_instruction(c, 0x009df5f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df5f1 MOVSD */
    s3_instruction(c, 0x009df5f2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df5f2 MOVSD */
    s3_instruction(c, 0x009df5f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df5f3 MOVSD */
    s3_instruction(c, 0x009df5f4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df5f4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df5f7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df5f7 MOV EDI,ESP */
    s3_instruction(c, 0x009df5f9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009df5f9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df5fcu, 6u, 0xfffffe78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe78u);  /* 009df5fc LEA ESI,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x009df602u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df602 MOVSD */
    s3_instruction(c, 0x009df603u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df603 MOVSD */
    s3_instruction(c, 0x009df604u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df604 MOVSD */
    s3_instruction(c, 0x009df605u, 1u, 0x50ull, 0x0ull);
    {   /* 009df605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df606u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df606 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df609u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df609 MOVSD */
    s3_instruction(c, 0x009df60au, 6u, 0x9091ffull, 0x0ull);
    {   /* 009df60a CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df610u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df610u);
    s3_instruction(c, 0x009df610u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df610 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df612u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df622; }  /* 009df612 JGE 0x9df622 */
    s3_instruction(c, 0x009df614u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009df614 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df619u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df619 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df61cu, 1u, 0x50ull, 0x0ull);
    {   /* 009df61c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df61du, 5u, 0x807d0e8ull, 0x0ull);
    {   /* 009df61d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df622u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009df622u);
L_009df622: ;
    s3_instruction(c, 0x009df622u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 009df622 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x009df628u, 5u, 0xffa36071e8ull, 0x0ull);
    {   /* 009df628 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9df62du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009df62du);
    s3_instruction(c, 0x009df62du, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 009df62d LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x009df633u, 5u, 0xffa3608de8ull, 0x0ull);
    {   /* 009df633 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df638u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df638u);
    s3_instruction(c, 0x009df638u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 009df638 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x009df63eu, 1u, 0x50ull, 0x0ull);
    {   /* 009df63e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df63fu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009df63f MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009df643u, 5u, 0xffa232d5e8ull, 0x0ull);
    {   /* 009df643 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df648u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df648u);
    s3_instruction(c, 0x009df648u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df648 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df64au, 1u, 0x59ull, 0x0ull);
    {   /* 009df64a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df64bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df653; }  /* 009df64b JGE 0x9df653 */
    s3_instruction(c, 0x009df64du, 1u, 0x50ull, 0x0ull);
    {   /* 009df64d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df64eu, 5u, 0x80791e8ull, 0x0ull);
    {   /* 009df64e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df653u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df653u);
L_009df653: ;
    s3_instruction(c, 0x009df653u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df653 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df657u, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 009df657 LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x009df65du, 5u, 0x228e9ull, 0x0ull);
    goto L_009df88a;  /* 009df65d JMP 0x9df88a */
L_009df662: ;
    s3_instruction(c, 0x009df662u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df662 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df665u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 009df665 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x009df66bu, 1u, 0x50ull, 0x0ull);
    {   /* 009df66b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df66cu, 5u, 0xffa46f93e8ull, 0x0ull);
    {   /* 009df66c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df671u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df671u);
    s3_instruction(c, 0x009df671u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df671 MOV ESI,EAX */
    s3_instruction(c, 0x009df673u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df673 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df676u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 009df676 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009df67du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df689; }  /* 009df67d JNE 0x9df689 */
    s3_instruction(c, 0x009df67fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df67f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df684u, 5u, 0x8075be8ull, 0x0ull);
    {   /* 009df684 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df689u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df689u);
L_009df689: ;
    s3_instruction(c, 0x009df689u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df689 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df68bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009df68b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009df68eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009df68e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009df691u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 009df691 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x009df697u, 1u, 0x50ull, 0x0ull);
    {   /* 009df697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df698u, 5u, 0xffa46f67e8ull, 0x0ull);
    {   /* 009df698 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df69du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df69du);
    s3_instruction(c, 0x009df69du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df69d MOV ESI,EAX */
    s3_instruction(c, 0x009df69fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df69f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df6a2u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009df6a2 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009df6a6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df6b2; }  /* 009df6a6 JNE 0x9df6b2 */
    s3_instruction(c, 0x009df6a8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df6a8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df6adu, 5u, 0x80732e8ull, 0x0ull);
    {   /* 009df6ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df6b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df6b2u);
L_009df6b2: ;
    s3_instruction(c, 0x009df6b2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009df6b2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009df6b4u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009df6b4 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009df6b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009df6b6 MOV ECX,EDI */
    s3_instruction(c, 0x009df6b8u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df6b8 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df6bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df6bbu);
    s3_instruction(c, 0x009df6bbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009df6bb MOV EDI,EAX */
    s3_instruction(c, 0x009df6bdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df6bd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df6bfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df6bf MOV ECX,EBX */
    s3_instruction(c, 0x009df6c1u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df6c1 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df6c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df6c4u);
    s3_instruction(c, 0x009df6c4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009df6c4 MOV EDX,EAX */
    s3_instruction(c, 0x009df6c6u, 2u, 0xd72bull, 0x0ull);
    {   /* 009df6c6 SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x009df6c8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009df6c8 MOV ECX,ESI */
    s3_instruction(c, 0x009df6cau, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 009df6ca MOV ESI,EDX */
    s3_instruction(c, 0x009df6ccu, 5u, 0xffa6152fe8ull, 0x0ull);
    {   /* 009df6cc CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df6d1u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009df6d1u);
    s3_instruction(c, 0x009df6d1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009df6d1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009df6d4u, 2u, 0xf02bull, 0x0ull);
    {   /* 009df6d4 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009df6d6u, 5u, 0xffa61525e8ull, 0x0ull);
    {   /* 009df6d6 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df6dbu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009df6dbu);
    s3_instruction(c, 0x009df6dbu, 2u, 0xf003ull, 0x0ull);
    {   /* 009df6db ADD ESI,EAX */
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
    s3_instruction(c, 0x009df6ddu, 1u, 0x56ull, 0x0ull);
    {   /* 009df6dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df6deu, 5u, 0x82350e8ull, 0x0ull);
    {   /* 009df6de CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df6e3u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009df6e3u);
    s3_instruction(c, 0x009df6e3u, 1u, 0x59ull, 0x0ull);
    {   /* 009df6e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df6e4u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009df6e4 CMP EAX,0xa */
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
    s3_instruction(c, 0x009df6e7u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 009df6e7 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x009df6edu, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 009df6ed SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009df6f1u, 5u, 0xffa35fcfe8ull, 0x0ull);
    {   /* 009df6f1 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df6f6u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df6f6u);
    s3_instruction(c, 0x009df6f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df6f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df6fau, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 009df6fa LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x009df700u, 5u, 0xffa35fc0e8ull, 0x0ull);
    {   /* 009df700 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df705u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df705u);
    s3_instruction(c, 0x009df705u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009df705 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009df709u, 6u, 0x18c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009df89b; }  /* 009df709 JE 0x9df89b */
    s3_instruction(c, 0x009df70fu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009df70f MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009df714u, 1u, 0x56ull, 0x0ull);
    {   /* 009df714 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df715u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 009df715 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x009df71bu, 5u, 0xffa23865e8ull, 0x0ull);
    {   /* 009df71b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df720u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df720u);
    s3_instruction(c, 0x009df720u, 1u, 0x56ull, 0x0ull);
    {   /* 009df720 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df721u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 009df721 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x009df727u, 7u, 0x22fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x22u));  /* 009df727 MOV dword ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009df72eu, 5u, 0xffa23852e8ull, 0x0ull);
    {   /* 009df72e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df733u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df733u);
    s3_instruction(c, 0x009df733u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009df733 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009df736u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 009df736 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x009df73cu, 1u, 0x50ull, 0x0ull);
    {   /* 009df73c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df73du, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 009df73d MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009df741u, 5u, 0xffa46ebee8ull, 0x0ull);
    {   /* 009df741 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df746u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df746u);
    s3_instruction(c, 0x009df746u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df746 MOV ESI,EAX */
    s3_instruction(c, 0x009df748u, 2u, 0xff33ull, 0x0ull);
    {   /* 009df748 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df74au, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df74a CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df74cu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009df74c MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009df750u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df75c; }  /* 009df750 JNE 0x9df75c */
    s3_instruction(c, 0x009df752u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df752 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df757u, 5u, 0x80688e8ull, 0x0ull);
    {   /* 009df757 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df75cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df75cu);
L_009df75c: ;
    s3_instruction(c, 0x009df75cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df75c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df75eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df75e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df761u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009df761 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009df764u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 009df764 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x009df76au, 1u, 0x50ull, 0x0ull);
    {   /* 009df76a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df76bu, 5u, 0xffa46e94e8ull, 0x0ull);
    {   /* 009df76b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df770u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df770u);
    s3_instruction(c, 0x009df770u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df770 MOV ESI,EAX */
    s3_instruction(c, 0x009df772u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df772 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df774u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009df774 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009df778u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df784; }  /* 009df778 JNE 0x9df784 */
    s3_instruction(c, 0x009df77au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df77a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df77fu, 5u, 0x80660e8ull, 0x0ull);
    {   /* 009df77f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df784u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df784u);
L_009df784: ;
    s3_instruction(c, 0x009df784u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df784 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df786u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df786 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df789u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009df789 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009df78cu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009df78c LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009df78fu, 1u, 0x50ull, 0x0ull);
    {   /* 009df78f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df790u, 5u, 0xffa46e6fe8ull, 0x0ull);
    {   /* 009df790 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df795u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df795u);
    s3_instruction(c, 0x009df795u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df795 MOV ESI,EAX */
    s3_instruction(c, 0x009df797u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df797 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df799u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 009df799 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x009df79du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df7a9; }  /* 009df79d JNE 0x9df7a9 */
    s3_instruction(c, 0x009df79fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df79f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df7a4u, 5u, 0x8063be8ull, 0x0ull);
    {   /* 009df7a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df7a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df7a9u);
L_009df7a9: ;
    s3_instruction(c, 0x009df7a9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df7a9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df7abu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 009df7ab LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x009df7b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009df7b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df7b2u, 5u, 0xffa6149de8ull, 0x0ull);
    {   /* 009df7b2 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df7b7u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009df7b7u);
    s3_instruction(c, 0x009df7b7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df7b7 MOV ESI,EAX */
    s3_instruction(c, 0x009df7b9u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009df7b9 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009df7bbu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009df7bb MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009df7bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df7cb; }  /* 009df7bf JNE 0x9df7cb */
    s3_instruction(c, 0x009df7c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df7c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df7c6u, 5u, 0x80619e8ull, 0x0ull);
    {   /* 009df7c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df7cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df7cbu);
L_009df7cb: ;
    s3_instruction(c, 0x009df7cbu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009df7cb MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009df7cdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df7cd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df7cfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df7cf MOV ECX,EBX */
    s3_instruction(c, 0x009df7d1u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009df7d1 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009df7d4u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df7d4 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df7d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df7d7u);
    s3_instruction(c, 0x009df7d7u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009df7d7 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df7dau, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009df7da MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009df7ddu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009df7dd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009df7dfu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df7df CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df7e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df7e2u);
    s3_instruction(c, 0x009df7e2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009df7e2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009df7e5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df7e5 MOV ESI,EAX */
    s3_instruction(c, 0x009df7e7u, 5u, 0xffa61414e8ull, 0x0ull);
    {   /* 009df7e7 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df7ecu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009df7ecu);
    s3_instruction(c, 0x009df7ecu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009df7ec MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009df7efu, 2u, 0xf02bull, 0x0ull);
    {   /* 009df7ef SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009df7f1u, 5u, 0xffa6140ae8ull, 0x0ull);
    {   /* 009df7f1 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df7f6u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009df7f6u);
    s3_instruction(c, 0x009df7f6u, 2u, 0xf003ull, 0x0ull);
    {   /* 009df7f6 ADD ESI,EAX */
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
    s3_instruction(c, 0x009df7f8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009df7f8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009df7fau, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009df7fa MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009df7fdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df7fd SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df800u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df800 MOV EDI,ESP */
    s3_instruction(c, 0x009df802u, 6u, 0xfffffec8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffec8u);  /* 009df802 LEA ESI,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x009df808u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df808 MOVSD */
    s3_instruction(c, 0x009df809u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df809 MOVSD */
    s3_instruction(c, 0x009df80au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df80a MOVSD */
    s3_instruction(c, 0x009df80bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df80b MOVSD */
    s3_instruction(c, 0x009df80cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df80c SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df80fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df80f MOV EDI,ESP */
    s3_instruction(c, 0x009df811u, 3u, 0xd075ffull, 0x0ull);
    {   /* 009df811 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df814u, 6u, 0xfffffee8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee8u);  /* 009df814 LEA ESI,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x009df81au, 3u, 0xec75ffull, 0x0ull);
    {   /* 009df81a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df81du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df81d MOVSD */
    s3_instruction(c, 0x009df81eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df81e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df821u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df821 MOVSD */
    s3_instruction(c, 0x009df822u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df822 MOVSD */
    s3_instruction(c, 0x009df823u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df823 MOVSD */
    s3_instruction(c, 0x009df824u, 6u, 0x9090ffull, 0x0ull);
    {   /* 009df824 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df82au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df82au);
    s3_instruction(c, 0x009df82au, 2u, 0xc085ull, 0x0ull);
    {   /* 009df82a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df82cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df83c; }  /* 009df82c JGE 0x9df83c */
    s3_instruction(c, 0x009df82eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009df82e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df833u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df833 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df836u, 1u, 0x50ull, 0x0ull);
    {   /* 009df836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df837u, 5u, 0x805b6e8ull, 0x0ull);
    {   /* 009df837 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df83cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009df83cu);
L_009df83c: ;
    s3_instruction(c, 0x009df83cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 009df83c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x009df842u, 5u, 0xffa35e57e8ull, 0x0ull);
    {   /* 009df842 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9df847u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009df847u);
    s3_instruction(c, 0x009df847u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 009df847 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009df84au, 5u, 0xffa35e76e8ull, 0x0ull);
    {   /* 009df84a CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df84fu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df84fu);
    s3_instruction(c, 0x009df84fu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 009df84f LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x009df855u, 5u, 0xffa35e6be8ull, 0x0ull);
    {   /* 009df855 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df85au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df85au);
    s3_instruction(c, 0x009df85au, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 009df85a LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x009df860u, 5u, 0xffa35e60e8ull, 0x0ull);
    {   /* 009df860 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df865u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df865u);
    s3_instruction(c, 0x009df865u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 009df865 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x009df86bu, 1u, 0x50ull, 0x0ull);
    {   /* 009df86b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df86cu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 009df86c MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009df870u, 5u, 0xffa230a8e8ull, 0x0ull);
    {   /* 009df870 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df875u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df875u);
    s3_instruction(c, 0x009df875u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df875 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df877u, 1u, 0x59ull, 0x0ull);
    {   /* 009df877 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df878u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df880; }  /* 009df878 JGE 0x9df880 */
    s3_instruction(c, 0x009df87au, 1u, 0x50ull, 0x0ull);
    {   /* 009df87a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df87bu, 5u, 0x80564e8ull, 0x0ull);
    {   /* 009df87b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df880u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df880u);
L_009df880: ;
    s3_instruction(c, 0x009df880u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df880 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df884u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 009df884 LEA EAX,dword ptr [EBP + -0x138] */
L_009df88a: ;
    s3_instruction(c, 0x009df88au, 1u, 0x50ull, 0x0ull);
    {   /* 009df88a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df88bu, 5u, 0xffa2308de8ull, 0x0ull);
    {   /* 009df88b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df890u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df890u);
    s3_instruction(c, 0x009df890u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df890 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df892u, 1u, 0x59ull, 0x0ull);
    {   /* 009df892 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df893u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df89b; }  /* 009df893 JGE 0x9df89b */
    s3_instruction(c, 0x009df895u, 1u, 0x50ull, 0x0ull);
    {   /* 009df895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df896u, 5u, 0x80549e8ull, 0x0ull);
    {   /* 009df896 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df89bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df89bu);
L_009df89b: ;
    s3_instruction(c, 0x009df89bu, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 009df89b MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df89eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009df89e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009df8a0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009df8a0 MOV ECX,EDI */
    s3_instruction(c, 0x009df8a2u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df8a2 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df8a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df8a5u);
    s3_instruction(c, 0x009df8a5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df8a5 MOV ESI,EAX */
    s3_instruction(c, 0x009df8a7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df8a7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df8a9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df8a9 MOV ECX,EBX */
    s3_instruction(c, 0x009df8abu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df8ab CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df8aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df8aeu);
    s3_instruction(c, 0x009df8aeu, 2u, 0xc62bull, 0x0ull);
    {   /* 009df8ae SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x009df8b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009df8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df8b1u, 5u, 0x8217de8ull, 0x0ull);
    {   /* 009df8b1 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df8b6u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009df8b6u);
    s3_instruction(c, 0x009df8b6u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009df8b6 CMP EAX,0xa */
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
    s3_instruction(c, 0x009df8b9u, 1u, 0x59ull, 0x0ull);
    {   /* 009df8b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df8bau, 6u, 0x1058f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009df9c5; }  /* 009df8ba JG 0x9df9c5 */
    s3_instruction(c, 0x009df8c0u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009df8c0 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009df8c5u, 1u, 0x56ull, 0x0ull);
    {   /* 009df8c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df8c6u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 009df8c6 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x009df8ccu, 5u, 0xffa236b4e8ull, 0x0ull);
    {   /* 009df8cc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df8d1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df8d1u);
    s3_instruction(c, 0x009df8d1u, 1u, 0x56ull, 0x0ull);
    {   /* 009df8d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df8d2u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 009df8d2 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x009df8d8u, 7u, 0x28fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x28u));  /* 009df8d8 MOV dword ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009df8dfu, 5u, 0xffa236a1e8ull, 0x0ull);
    {   /* 009df8df CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df8e4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009df8e4u);
    s3_instruction(c, 0x009df8e4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df8e4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df8e7u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 009df8e7 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x009df8edu, 1u, 0x50ull, 0x0ull);
    {   /* 009df8ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df8eeu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 009df8ee MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x009df8f2u, 5u, 0xffa46d0de8ull, 0x0ull);
    {   /* 009df8f2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df8f7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df8f7u);
    s3_instruction(c, 0x009df8f7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df8f7 MOV ESI,EAX */
    s3_instruction(c, 0x009df8f9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df8f9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df8fcu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009df8fc MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009df900u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df90c; }  /* 009df900 JNE 0x9df90c */
    s3_instruction(c, 0x009df902u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df902 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df907u, 5u, 0x804d8e8ull, 0x0ull);
    {   /* 009df907 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df90cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df90cu);
L_009df90c: ;
    s3_instruction(c, 0x009df90cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df90c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df90eu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 009df90e LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x009df914u, 1u, 0x50ull, 0x0ull);
    {   /* 009df914 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df915u, 5u, 0xffa6133ae8ull, 0x0ull);
    {   /* 009df915 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df91au);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009df91au);
    s3_instruction(c, 0x009df91au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df91a MOV ESI,EAX */
    s3_instruction(c, 0x009df91cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df91c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df91fu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 009df91f MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x009df923u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df92f; }  /* 009df923 JNE 0x9df92f */
    s3_instruction(c, 0x009df925u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df925 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df92au, 5u, 0x804b5e8ull, 0x0ull);
    {   /* 009df92a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df92fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df92fu);
L_009df92f: ;
    s3_instruction(c, 0x009df92fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009df92f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009df932u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009df932 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009df934u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009df934 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009df936u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 009df936 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x009df939u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009df939 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df93cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df93cu);
    s3_instruction(c, 0x009df93cu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009df93c MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009df93fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009df93f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009df941u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009df941 MOV ECX,EBX */
    s3_instruction(c, 0x009df943u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009df943 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9df946u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df946u);
    s3_instruction(c, 0x009df946u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009df946 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009df948u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df948 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df94bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df94b MOV EDI,ESP */
    s3_instruction(c, 0x009df94du, 6u, 0xfffffe88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe88u);  /* 009df94d LEA ESI,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x009df953u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df953 MOVSD */
    s3_instruction(c, 0x009df954u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df954 MOVSD */
    s3_instruction(c, 0x009df955u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df955 MOVSD */
    s3_instruction(c, 0x009df956u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df956 MOVSD */
    s3_instruction(c, 0x009df957u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009df957 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009df95au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009df95a MOV EDI,ESP */
    s3_instruction(c, 0x009df95cu, 3u, 0xd075ffull, 0x0ull);
    {   /* 009df95c PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df95fu, 6u, 0xfffffea8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffea8u);  /* 009df95f LEA ESI,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x009df965u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df965 MOVSD */
    s3_instruction(c, 0x009df966u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df966 MOVSD */
    s3_instruction(c, 0x009df967u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df967 MOVSD */
    s3_instruction(c, 0x009df968u, 1u, 0x50ull, 0x0ull);
    {   /* 009df968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df969u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df969 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df96cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009df96c MOVSD */
    s3_instruction(c, 0x009df96du, 6u, 0x9091ffull, 0x0ull);
    {   /* 009df96d CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9df973u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009df973u);
    s3_instruction(c, 0x009df973u, 2u, 0xc085ull, 0x0ull);
    {   /* 009df973 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df975u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df985; }  /* 009df975 JGE 0x9df985 */
    s3_instruction(c, 0x009df977u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009df977 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df97cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009df97c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df97fu, 1u, 0x50ull, 0x0ull);
    {   /* 009df97f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df980u, 5u, 0x8046de8ull, 0x0ull);
    {   /* 009df980 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df985u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009df985u);
L_009df985: ;
    s3_instruction(c, 0x009df985u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 009df985 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x009df98bu, 5u, 0xffa35d0ee8ull, 0x0ull);
    {   /* 009df98b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9df990u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009df990u);
    s3_instruction(c, 0x009df990u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 009df990 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x009df996u, 5u, 0xffa35d2ae8ull, 0x0ull);
    {   /* 009df996 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df99bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009df99bu);
    s3_instruction(c, 0x009df99bu, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 009df99b LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x009df9a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009df9a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df9a2u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009df9a2 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009df9a6u, 5u, 0xffa22f72e8ull, 0x0ull);
    {   /* 009df9a6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9df9abu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009df9abu);
    s3_instruction(c, 0x009df9abu, 2u, 0xc085ull, 0x0ull);
    {   /* 009df9ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df9adu, 1u, 0x59ull, 0x0ull);
    {   /* 009df9ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009df9aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009df9b6; }  /* 009df9ae JGE 0x9df9b6 */
    s3_instruction(c, 0x009df9b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009df9b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df9b1u, 5u, 0x8042ee8ull, 0x0ull);
    {   /* 009df9b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df9b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df9b6u);
L_009df9b6: ;
    s3_instruction(c, 0x009df9b6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009df9b6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009df9bau, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 009df9ba LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x009df9c0u, 5u, 0x205e9ull, 0x0ull);
    goto L_009dfbca;  /* 009df9c0 JMP 0x9dfbca */
L_009df9c5: ;
    s3_instruction(c, 0x009df9c5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009df9c5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009df9c8u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 009df9c8 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x009df9ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009df9ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df9cfu, 5u, 0xffa46c30e8ull, 0x0ull);
    {   /* 009df9cf CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df9d4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009df9d4u);
    s3_instruction(c, 0x009df9d4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009df9d4 MOV ESI,EAX */
    s3_instruction(c, 0x009df9d6u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009df9d6 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009df9d9u, 7u, 0x2cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2cu));  /* 009df9d9 MOV dword ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x009df9e0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009df9ec; }  /* 009df9e0 JNE 0x9df9ec */
    s3_instruction(c, 0x009df9e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009df9e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df9e7u, 5u, 0x803f8e8ull, 0x0ull);
    {   /* 009df9e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9df9ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009df9ecu);
L_009df9ec: ;
    s3_instruction(c, 0x009df9ecu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009df9ec MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009df9eeu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009df9ee MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009df9f1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009df9f1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009df9f4u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 009df9f4 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x009df9fau, 1u, 0x50ull, 0x0ull);
    {   /* 009df9fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009df9fbu, 5u, 0xffa46c04e8ull, 0x0ull);
    {   /* 009df9fb CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa00u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009dfa00u);
    s3_instruction(c, 0x009dfa00u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfa00 MOV ESI,EAX */
    s3_instruction(c, 0x009dfa02u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009dfa02 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009dfa05u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 009dfa05 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x009dfa09u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfa15; }  /* 009dfa09 JNE 0x9dfa15 */
    s3_instruction(c, 0x009dfa0bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfa0b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfa10u, 5u, 0x803cfe8ull, 0x0ull);
    {   /* 009dfa10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfa15u);
L_009dfa15: ;
    s3_instruction(c, 0x009dfa15u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009dfa15 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009dfa17u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009dfa17 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009dfa19u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009dfa19 MOV ECX,EDI */
    s3_instruction(c, 0x009dfa1bu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dfa1b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfa1eu);
    s3_instruction(c, 0x009dfa1eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009dfa1e MOV EDI,EAX */
    s3_instruction(c, 0x009dfa20u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfa20 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfa22u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfa22 MOV ECX,EBX */
    s3_instruction(c, 0x009dfa24u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dfa24 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfa27u);
    s3_instruction(c, 0x009dfa27u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009dfa27 MOV EDX,EAX */
    s3_instruction(c, 0x009dfa29u, 2u, 0xd72bull, 0x0ull);
    {   /* 009dfa29 SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x009dfa2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dfa2b MOV ECX,ESI */
    s3_instruction(c, 0x009dfa2du, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 009dfa2d MOV ESI,EDX */
    s3_instruction(c, 0x009dfa2fu, 5u, 0xffa611f6e8ull, 0x0ull);
    {   /* 009dfa2f CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa34u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009dfa34u);
    s3_instruction(c, 0x009dfa34u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009dfa34 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009dfa37u, 2u, 0xf02bull, 0x0ull);
    {   /* 009dfa37 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009dfa39u, 5u, 0xffa611ece8ull, 0x0ull);
    {   /* 009dfa39 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa3eu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009dfa3eu);
    s3_instruction(c, 0x009dfa3eu, 2u, 0xf003ull, 0x0ull);
    {   /* 009dfa3e ADD ESI,EAX */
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
    s3_instruction(c, 0x009dfa40u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfa40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfa41u, 5u, 0x81fede8ull, 0x0ull);
    {   /* 009dfa41 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa46u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dfa46u);
    s3_instruction(c, 0x009dfa46u, 1u, 0x59ull, 0x0ull);
    {   /* 009dfa46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfa47u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009dfa47 CMP EAX,0xa */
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
    s3_instruction(c, 0x009dfa4au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 009dfa4a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x009dfa50u, 4u, 0xf3459e0full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u));  /* 009dfa50 SETLE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009dfa54u, 5u, 0xffa35c6ce8ull, 0x0ull);
    {   /* 009dfa54 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa59u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dfa59u);
    s3_instruction(c, 0x009dfa59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dfa59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfa5du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 009dfa5d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x009dfa63u, 5u, 0xffa35c5de8ull, 0x0ull);
    {   /* 009dfa63 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa68u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dfa68u);
    s3_instruction(c, 0x009dfa68u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009dfa68 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009dfa6cu, 6u, 0x169840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dfbdb; }  /* 009dfa6c JE 0x9dfbdb */
    s3_instruction(c, 0x009dfa72u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009dfa72 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009dfa77u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfa77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfa78u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009dfa78 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfa7bu, 5u, 0xffa23505e8ull, 0x0ull);
    {   /* 009dfa7b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa80u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dfa80u);
    s3_instruction(c, 0x009dfa80u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfa80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfa81u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009dfa81 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfa84u, 7u, 0x2efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2eu));  /* 009dfa84 MOV dword ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x009dfa8bu, 5u, 0xffa234f5e8ull, 0x0ull);
    {   /* 009dfa8b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfa90u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dfa90u);
    s3_instruction(c, 0x009dfa90u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009dfa90 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009dfa93u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009dfa93 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfa96u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfa96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfa97u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 009dfa97 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x009dfa9bu, 5u, 0xffa46b64e8ull, 0x0ull);
    {   /* 009dfa9b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfaa0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009dfaa0u);
    s3_instruction(c, 0x009dfaa0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfaa0 MOV ESI,EAX */
    s3_instruction(c, 0x009dfaa2u, 2u, 0xff33ull, 0x0ull);
    {   /* 009dfaa2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfaa4u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009dfaa4 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009dfaa6u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 009dfaa6 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x009dfaaau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfab6; }  /* 009dfaaa JNE 0x9dfab6 */
    s3_instruction(c, 0x009dfaacu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfaac PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfab1u, 5u, 0x8032ee8ull, 0x0ull);
    {   /* 009dfab1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfab6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfab6u);
L_009dfab6: ;
    s3_instruction(c, 0x009dfab6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dfab6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dfab8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009dfab8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dfabbu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009dfabb MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009dfabeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009dfabe LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dfac1u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfac2u, 5u, 0xffa46b3de8ull, 0x0ull);
    {   /* 009dfac2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfac7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009dfac7u);
    s3_instruction(c, 0x009dfac7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfac7 MOV ESI,EAX */
    s3_instruction(c, 0x009dfac9u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009dfac9 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009dfacbu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 009dfacb MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x009dfacfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfadb; }  /* 009dfacf JNE 0x9dfadb */
    s3_instruction(c, 0x009dfad1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfad1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfad6u, 5u, 0x80309e8ull, 0x0ull);
    {   /* 009dfad6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfadbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfadbu);
L_009dfadb: ;
    s3_instruction(c, 0x009dfadbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dfadb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dfaddu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009dfadd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dfae0u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009dfae0 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009dfae3u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 009dfae3 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009dfae6u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfae6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfae7u, 5u, 0xffa46b18e8ull, 0x0ull);
    {   /* 009dfae7 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfaecu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009dfaecu);
    s3_instruction(c, 0x009dfaecu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfaec MOV ESI,EAX */
    s3_instruction(c, 0x009dfaeeu, 2u, 0x3e39ull, 0x0ull);
    {   /* 009dfaee CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009dfaf0u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 009dfaf0 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x009dfaf4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfb00; }  /* 009dfaf4 JNE 0x9dfb00 */
    s3_instruction(c, 0x009dfaf6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfaf6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfafbu, 5u, 0x802e4e8ull, 0x0ull);
    {   /* 009dfafb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfb00u);
L_009dfb00: ;
    s3_instruction(c, 0x009dfb00u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009dfb00 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009dfb02u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 009dfb02 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x009dfb08u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfb08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb09u, 5u, 0xffa61146e8ull, 0x0ull);
    {   /* 009dfb09 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb0eu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009dfb0eu);
    s3_instruction(c, 0x009dfb0eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfb0e MOV ESI,EAX */
    s3_instruction(c, 0x009dfb10u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009dfb10 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009dfb12u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 009dfb12 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x009dfb16u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfb22; }  /* 009dfb16 JNE 0x9dfb22 */
    s3_instruction(c, 0x009dfb18u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfb18 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb1du, 5u, 0x802c2e8ull, 0x0ull);
    {   /* 009dfb1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfb22u);
L_009dfb22: ;
    s3_instruction(c, 0x009dfb22u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009dfb22 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009dfb25u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009dfb25 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009dfb27u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009dfb27 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009dfb29u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009dfb29 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009dfb2cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dfb2c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfb2fu);
    s3_instruction(c, 0x009dfb2fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 009dfb2f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009dfb32u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfb32 MOV ESI,EAX */
    s3_instruction(c, 0x009dfb34u, 5u, 0xffa610f1e8ull, 0x0ull);
    {   /* 009dfb34 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb39u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009dfb39u);
    s3_instruction(c, 0x009dfb39u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009dfb39 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009dfb3cu, 2u, 0xf02bull, 0x0ull);
    {   /* 009dfb3c SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009dfb3eu, 5u, 0xffa610e7e8ull, 0x0ull);
    {   /* 009dfb3e CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb43u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009dfb43u);
    s3_instruction(c, 0x009dfb43u, 2u, 0xf003ull, 0x0ull);
    {   /* 009dfb43 ADD ESI,EAX */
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
    s3_instruction(c, 0x009dfb45u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfb45 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfb47u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfb47 MOV ECX,EBX */
    s3_instruction(c, 0x009dfb49u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 009dfb49 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x009dfb4cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dfb4c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfb4fu);
    s3_instruction(c, 0x009dfb4fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009dfb4f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009dfb51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009dfb51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009dfb54u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009dfb54 MOV EDI,ESP */
    s3_instruction(c, 0x009dfb56u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 009dfb56 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfb59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb59 MOVSD */
    s3_instruction(c, 0x009dfb5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb5a MOVSD */
    s3_instruction(c, 0x009dfb5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb5b MOVSD */
    s3_instruction(c, 0x009dfb5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb5c MOVSD */
    s3_instruction(c, 0x009dfb5du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009dfb5d SUB ESP,0x10 */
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
    s3_instruction(c, 0x009dfb60u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009dfb60 MOV EDI,ESP */
    s3_instruction(c, 0x009dfb62u, 3u, 0xd075ffull, 0x0ull);
    {   /* 009dfb62 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb65u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 009dfb65 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfb68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb68 MOVSD */
    s3_instruction(c, 0x009dfb69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb69 MOVSD */
    s3_instruction(c, 0x009dfb6au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb6a MOVSD */
    s3_instruction(c, 0x009dfb6bu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfb6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb6cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009dfb6c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfb6f MOVSD */
    s3_instruction(c, 0x009dfb70u, 6u, 0x9091ffull, 0x0ull);
    {   /* 009dfb70 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfb76u);
    s3_instruction(c, 0x009dfb76u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfb76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfb78u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfb88; }  /* 009dfb78 JGE 0x9dfb88 */
    s3_instruction(c, 0x009dfb7au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009dfb7a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb7fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009dfb7f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb82u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfb82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfb83u, 5u, 0x8026ae8ull, 0x0ull);
    {   /* 009dfb83 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb88u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009dfb88u);
L_009dfb88: ;
    s3_instruction(c, 0x009dfb88u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 009dfb88 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x009dfb8eu, 5u, 0xffa35b0be8ull, 0x0ull);
    {   /* 009dfb8e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb93u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009dfb93u);
    s3_instruction(c, 0x009dfb93u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 009dfb93 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009dfb96u, 5u, 0xffa35b2ae8ull, 0x0ull);
    {   /* 009dfb96 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfb9bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dfb9bu);
    s3_instruction(c, 0x009dfb9bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009dfb9b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dfb9eu, 5u, 0xffa35b22e8ull, 0x0ull);
    {   /* 009dfb9e CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfba3u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dfba3u);
    s3_instruction(c, 0x009dfba3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009dfba3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfba6u, 5u, 0xffa35b1ae8ull, 0x0ull);
    {   /* 009dfba6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfbabu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009dfbabu);
    s3_instruction(c, 0x009dfbabu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dfbab LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfbaeu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfbae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfbafu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 009dfbaf MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x009dfbb3u, 5u, 0xffa22d65e8ull, 0x0ull);
    {   /* 009dfbb3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfbb8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dfbb8u);
    s3_instruction(c, 0x009dfbb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfbb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfbbau, 1u, 0x59ull, 0x0ull);
    {   /* 009dfbba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfbbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfbc3; }  /* 009dfbbb JGE 0x9dfbc3 */
    s3_instruction(c, 0x009dfbbdu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfbbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfbbeu, 5u, 0x80221e8ull, 0x0ull);
    {   /* 009dfbbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfbc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfbc3u);
L_009dfbc3: ;
    s3_instruction(c, 0x009dfbc3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dfbc3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfbc7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfbc7 LEA EAX,dword ptr [EBP + -0x48] */
L_009dfbca: ;
    s3_instruction(c, 0x009dfbcau, 1u, 0x50ull, 0x0ull);
    {   /* 009dfbca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfbcbu, 5u, 0xffa22d4de8ull, 0x0ull);
    {   /* 009dfbcb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfbd0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dfbd0u);
    s3_instruction(c, 0x009dfbd0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfbd0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfbd2u, 1u, 0x59ull, 0x0ull);
    {   /* 009dfbd2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfbd3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfbdb; }  /* 009dfbd3 JGE 0x9dfbdb */
    s3_instruction(c, 0x009dfbd5u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfbd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfbd6u, 5u, 0x80209e8ull, 0x0ull);
    {   /* 009dfbd6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfbdbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfbdbu);
L_009dfbdb: ;
    s3_instruction(c, 0x009dfbdbu, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 009dfbdb CMP dword ptr [EBP + -0x34],0x0 */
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
    s3_instruction(c, 0x009dfbdfu, 6u, 0xfffff0b1850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009dec96; }  /* 009dfbdf JNE 0x9dec96 */
    s3_instruction(c, 0x009dfbe5u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 009dfbe5 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dfbe8u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009dfbe8 MOV ESI,0xbf6300 */
L_009dfbed: ;
    s3_instruction(c, 0x009dfbedu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfbed MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfbefu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfbef MOV ECX,EBX */
    s3_instruction(c, 0x009dfbf1u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dfbf1 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfbf4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfbf4u);
    s3_instruction(c, 0x009dfbf4u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfbf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfbf5u, 5u, 0x81e39e8ull, 0x0ull);
    {   /* 009dfbf5 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfbfau);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dfbfau);
    s3_instruction(c, 0x009dfbfau, 3u, 0xaf883ull, 0x0ull);
    {   /* 009dfbfa CMP EAX,0xa */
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
    s3_instruction(c, 0x009dfbfdu, 1u, 0x59ull, 0x0ull);
    {   /* 009dfbfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfbfeu, 6u, 0xbf8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009dfcc3; }  /* 009dfbfe JG 0x9dfcc3 */
    s3_instruction(c, 0x009dfc04u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfc04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc05u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009dfc05 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfc08u, 5u, 0xffa23378e8ull, 0x0ull);
    {   /* 009dfc08 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc0du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dfc0du);
    s3_instruction(c, 0x009dfc0du, 1u, 0x56ull, 0x0ull);
    {   /* 009dfc0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc0eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009dfc0e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfc11u, 7u, 0x34fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x34u));  /* 009dfc11 MOV dword ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x009dfc18u, 5u, 0xffa23368e8ull, 0x0ull);
    {   /* 009dfc18 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc1du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dfc1du);
    s3_instruction(c, 0x009dfc1du, 3u, 0x18c783ull, 0x0ull);
    {   /* 009dfc1d ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009dfc20u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009dfc20 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009dfc23u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 009dfc23 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x009dfc27u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfc33; }  /* 009dfc27 JNE 0x9dfc33 */
    s3_instruction(c, 0x009dfc29u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfc29 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc2eu, 5u, 0x801b1e8ull, 0x0ull);
    {   /* 009dfc2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfc33u);
L_009dfc33: ;
    s3_instruction(c, 0x009dfc33u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009dfc33 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009dfc35u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009dfc35 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfc38u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfc38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc39u, 5u, 0xffa61016e8ull, 0x0ull);
    {   /* 009dfc39 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc3eu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009dfc3eu);
    s3_instruction(c, 0x009dfc3eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfc3e MOV ESI,EAX */
    s3_instruction(c, 0x009dfc40u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009dfc40 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009dfc43u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 009dfc43 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x009dfc47u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfc53; }  /* 009dfc47 JNE 0x9dfc53 */
    s3_instruction(c, 0x009dfc49u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfc49 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc4eu, 5u, 0x80191e8ull, 0x0ull);
    {   /* 009dfc4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfc53u);
L_009dfc53: ;
    s3_instruction(c, 0x009dfc53u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009dfc53 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009dfc55u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfc55 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfc57u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfc57 MOV ECX,EBX */
    s3_instruction(c, 0x009dfc59u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 009dfc59 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x009dfc5cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dfc5c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfc5fu);
    s3_instruction(c, 0x009dfc5fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009dfc5f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009dfc61u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009dfc61 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009dfc64u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009dfc64 MOV EDI,ESP */
    s3_instruction(c, 0x009dfc66u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 009dfc66 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfc69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc69 MOVSD */
    s3_instruction(c, 0x009dfc6au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc6a MOVSD */
    s3_instruction(c, 0x009dfc6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc6b MOVSD */
    s3_instruction(c, 0x009dfc6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc6c MOVSD */
    s3_instruction(c, 0x009dfc6du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009dfc6d SUB ESP,0x10 */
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
    s3_instruction(c, 0x009dfc70u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009dfc70 MOV EDI,ESP */
    s3_instruction(c, 0x009dfc72u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 009dfc72 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfc75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc75 MOVSD */
    s3_instruction(c, 0x009dfc76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc76 MOVSD */
    s3_instruction(c, 0x009dfc77u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfc77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc78 MOVSD */
    s3_instruction(c, 0x009dfc79u, 2u, 0x6aull, 0x0ull);
    {   /* 009dfc79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc7bu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 009dfc7b PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dfc7e MOVSD */
    s3_instruction(c, 0x009dfc7fu, 6u, 0x9091ffull, 0x0ull);
    {   /* 009dfc7f CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfc85u);
    s3_instruction(c, 0x009dfc85u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfc85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfc87u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfc97; }  /* 009dfc87 JGE 0x9dfc97 */
    s3_instruction(c, 0x009dfc89u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009dfc89 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc8eu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 009dfc8e PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc91u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfc91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfc92u, 5u, 0x8015be8ull, 0x0ull);
    {   /* 009dfc92 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc97u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009dfc97u);
L_009dfc97: ;
    s3_instruction(c, 0x009dfc97u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009dfc97 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfc9au, 5u, 0xffa359ffe8ull, 0x0ull);
    {   /* 009dfc9a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfc9fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009dfc9fu);
    s3_instruction(c, 0x009dfc9fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfc9f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfca2u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfca2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfca3u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 009dfca3 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x009dfca7u, 5u, 0xffa22c71e8ull, 0x0ull);
    {   /* 009dfca7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfcacu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dfcacu);
    s3_instruction(c, 0x009dfcacu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfcac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfcaeu, 1u, 0x59ull, 0x0ull);
    {   /* 009dfcae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfcafu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfcb7; }  /* 009dfcaf JGE 0x9dfcb7 */
    s3_instruction(c, 0x009dfcb1u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfcb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfcb2u, 5u, 0x8012de8ull, 0x0ull);
    {   /* 009dfcb2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfcb7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfcb7u);
L_009dfcb7: ;
    s3_instruction(c, 0x009dfcb7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dfcb7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfcbbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dfcbb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfcbeu, 5u, 0xd6e9ull, 0x0ull);
    goto L_009dfd99;  /* 009dfcbe JMP 0x9dfd99 */
L_009dfcc3: ;
    s3_instruction(c, 0x009dfcc3u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009dfcc3 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009dfcc6u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009dfcc6 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009dfcc9u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 009dfcc9 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x009dfcccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dfcd8; }  /* 009dfccc JNE 0x9dfcd8 */
    s3_instruction(c, 0x009dfcceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dfcce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfcd3u, 5u, 0x8010ce8ull, 0x0ull);
    {   /* 009dfcd3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfcd8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfcd8u);
L_009dfcd8: ;
    s3_instruction(c, 0x009dfcd8u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfcd8 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfcdau, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009dfcda MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009dfcdcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfcdc MOV ECX,EBX */
    s3_instruction(c, 0x009dfcdeu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dfcde CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfce1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfce1u);
    s3_instruction(c, 0x009dfce1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009dfce1 MOV EDX,EAX */
    s3_instruction(c, 0x009dfce3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009dfce3 MOV ECX,EDI */
    s3_instruction(c, 0x009dfce5u, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 009dfce5 MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x009dfce8u, 5u, 0xffa60f13e8ull, 0x0ull);
    {   /* 009dfce8 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfcedu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009dfcedu);
    s3_instruction(c, 0x009dfcedu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 009dfced MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfcf0u, 7u, 0xfffffce001848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffce0u);  /* 009dfcf0 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x320] */
    s3_instruction(c, 0x009dfcf7u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfcf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfcf8u, 5u, 0x81d36e8ull, 0x0ull);
    {   /* 009dfcf8 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfcfdu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dfcfdu);
    s3_instruction(c, 0x009dfcfdu, 3u, 0xaf883ull, 0x0ull);
    {   /* 009dfcfd CMP EAX,0xa */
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
    s3_instruction(c, 0x009dfd00u, 1u, 0x59ull, 0x0ull);
    {   /* 009dfd00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfd01u, 6u, 0xa38f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009dfdaa; }  /* 009dfd01 JG 0x9dfdaa */
    s3_instruction(c, 0x009dfd07u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfd07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd08u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009dfd08 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfd0bu, 5u, 0xffa23275e8ull, 0x0ull);
    {   /* 009dfd0b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd10u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dfd10u);
    s3_instruction(c, 0x009dfd10u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfd10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd11u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009dfd11 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfd14u, 7u, 0x37fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x37u));  /* 009dfd14 MOV dword ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x009dfd1bu, 5u, 0xffa23265e8ull, 0x0ull);
    {   /* 009dfd1b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd20u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009dfd20u);
    s3_instruction(c, 0x009dfd20u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 009dfd20 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009dfd23u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009dfd23 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfd26u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfd26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd27u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 009dfd27 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x009dfd2bu, 5u, 0xffa484cbe8ull, 0x0ull);
    {   /* 009dfd2b CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd30u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009dfd30u);
    s3_instruction(c, 0x009dfd30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfd30 MOV ECX,EAX */
    s3_instruction(c, 0x009dfd32u, 5u, 0xffa60f1de8ull, 0x0ull);
    {   /* 009dfd32 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd37u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009dfd37u);
    s3_instruction(c, 0x009dfd37u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfd37 MOV ESI,EAX */
    s3_instruction(c, 0x009dfd39u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dfd39 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfd3cu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfd3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd3du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfd3d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfd40u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfd40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd41u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfd41 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfd43u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfd43 MOV ECX,EBX */
    s3_instruction(c, 0x009dfd45u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 009dfd45 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x009dfd49u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dfd49 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfd4cu);
    s3_instruction(c, 0x009dfd4cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 009dfd4c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009dfd4fu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfd4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd50u, 5u, 0xffa484a6e8ull, 0x0ull);
    {   /* 009dfd50 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd55u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009dfd55u);
    s3_instruction(c, 0x009dfd55u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfd55 MOV ECX,EAX */
    s3_instruction(c, 0x009dfd57u, 5u, 0xffa60ea4e8ull, 0x0ull);
    {   /* 009dfd57 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd5cu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009dfd5cu);
    s3_instruction(c, 0x009dfd5cu, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 009dfd5c MOV ECX,0x320 */
    s3_instruction(c, 0x009dfd61u, 2u, 0xc82bull, 0x0ull);
    {   /* 009dfd61 SUB ECX,EAX */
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
    s3_instruction(c, 0x009dfd63u, 1u, 0x51ull, 0x0ull);
    {   /* 009dfd63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd64u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dfd64 MOV ECX,ESI */
    s3_instruction(c, 0x009dfd66u, 5u, 0xffa52e8fe8ull, 0x0ull);
    {   /* 009dfd66 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd6bu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009dfd6bu);
    s3_instruction(c, 0x009dfd6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfd6b MOV ECX,EAX */
    s3_instruction(c, 0x009dfd6du, 5u, 0xffa52ebbe8ull, 0x0ull);
    {   /* 009dfd6d CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd72u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x009dfd72u);
    s3_instruction(c, 0x009dfd72u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009dfd72 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfd75u, 5u, 0xffa35924e8ull, 0x0ull);
    {   /* 009dfd75 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd7au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009dfd7au);
    s3_instruction(c, 0x009dfd7au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfd7a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfd7du, 1u, 0x50ull, 0x0ull);
    {   /* 009dfd7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd7eu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 009dfd7e MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x009dfd82u, 5u, 0xffa22b96e8ull, 0x0ull);
    {   /* 009dfd82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dfd87u);
    s3_instruction(c, 0x009dfd87u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfd87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfd89u, 1u, 0x59ull, 0x0ull);
    {   /* 009dfd89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfd8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfd92; }  /* 009dfd8a JGE 0x9dfd92 */
    s3_instruction(c, 0x009dfd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd8du, 5u, 0x80052e8ull, 0x0ull);
    {   /* 009dfd8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfd92u);
L_009dfd92: ;
    s3_instruction(c, 0x009dfd92u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dfd92 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfd96u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dfd96 LEA EAX,dword ptr [EBP + -0x58] */
L_009dfd99: ;
    s3_instruction(c, 0x009dfd99u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfd99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfd9au, 5u, 0xffa22b7ee8ull, 0x0ull);
    {   /* 009dfd9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfd9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dfd9fu);
    s3_instruction(c, 0x009dfd9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfd9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfda1u, 1u, 0x59ull, 0x0ull);
    {   /* 009dfda1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfda2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfdaa; }  /* 009dfda2 JGE 0x9dfdaa */
    s3_instruction(c, 0x009dfda4u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfda4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfda5u, 5u, 0x8003ae8ull, 0x0ull);
    {   /* 009dfda5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfdaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfdaau);
L_009dfdaa: ;
    s3_instruction(c, 0x009dfdaau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfdaa MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfdacu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfdac MOV ECX,EBX */
    s3_instruction(c, 0x009dfdaeu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dfdae CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfdb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfdb1u);
    s3_instruction(c, 0x009dfdb1u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfdb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfdb2u, 5u, 0x81c7ce8ull, 0x0ull);
    {   /* 009dfdb2 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfdb7u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dfdb7u);
    s3_instruction(c, 0x009dfdb7u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009dfdb7 CMP EAX,0xa */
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
    s3_instruction(c, 0x009dfdbau, 1u, 0x59ull, 0x0ull);
    {   /* 009dfdba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfdbbu, 6u, 0x8c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009dfe4d; }  /* 009dfdbb JG 0x9dfe4d */
    s3_instruction(c, 0x009dfdc1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009dfdc1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009dfdc6u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfdc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfdc7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009dfdc7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfdcau, 5u, 0xffa46db6e8ull, 0x0ull);
    {   /* 009dfdca CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfdcfu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009dfdcfu);
    s3_instruction(c, 0x009dfdcfu, 1u, 0x56ull, 0x0ull);
    {   /* 009dfdcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfdd0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009dfdd0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfdd3u, 7u, 0x3afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3au));  /* 009dfdd3 MOV dword ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x009dfddau, 5u, 0xffa46da6e8ull, 0x0ull);
    {   /* 009dfdda CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfddfu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009dfddfu);
    s3_instruction(c, 0x009dfddfu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 009dfddf MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dfde2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009dfde2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dfde5u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfde5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfde6u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009dfde6 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009dfde9u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 009dfde9 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x009dfdedu, 5u, 0xffa48409e8ull, 0x0ull);
    {   /* 009dfded CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfdf2u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009dfdf2u);
    s3_instruction(c, 0x009dfdf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfdf2 MOV ECX,EAX */
    s3_instruction(c, 0x009dfdf4u, 5u, 0xffa60e5be8ull, 0x0ull);
    {   /* 009dfdf4 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfdf9u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009dfdf9u);
    s3_instruction(c, 0x009dfdf9u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009dfdf9 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009dfdfcu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dfdfc LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfdffu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfdff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe00u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfe00 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfe03u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfe03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe04u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfe04 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfe06u, 2u, 0x6aull, 0x0ull);
    {   /* 009dfe06 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfe08 MOV ECX,EBX */
    s3_instruction(c, 0x009dfe0au, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 009dfe0a MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x009dfe0eu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dfe0e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfe11u);
    s3_instruction(c, 0x009dfe11u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 009dfe11 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfe14u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfe14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe15u, 5u, 0xffa52de0e8ull, 0x0ull);
    {   /* 009dfe15 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe1au);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009dfe1au);
    s3_instruction(c, 0x009dfe1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfe1a MOV ECX,EAX */
    s3_instruction(c, 0x009dfe1cu, 5u, 0xffa52e0ce8ull, 0x0ull);
    {   /* 009dfe1c CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe21u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x009dfe21u);
    s3_instruction(c, 0x009dfe21u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009dfe21 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dfe24u, 5u, 0xffa35875e8ull, 0x0ull);
    {   /* 009dfe24 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe29u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009dfe29u);
    s3_instruction(c, 0x009dfe29u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfe29 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfe2cu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfe2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe2du, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 009dfe2d MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x009dfe31u, 5u, 0xffa22ae7e8ull, 0x0ull);
    {   /* 009dfe31 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe36u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dfe36u);
    s3_instruction(c, 0x009dfe36u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dfe36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfe38u, 1u, 0x59ull, 0x0ull);
    {   /* 009dfe38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfe39u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dfe41; }  /* 009dfe39 JGE 0x9dfe41 */
    s3_instruction(c, 0x009dfe3bu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfe3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe3cu, 5u, 0x7ffa3e8ull, 0x0ull);
    {   /* 009dfe3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dfe41u);
L_009dfe41: ;
    s3_instruction(c, 0x009dfe41u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dfe41 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dfe45u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dfe45 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfe48u, 5u, 0xcbe9ull, 0x0ull);
    goto L_009dff18;  /* 009dfe48 JMP 0x9dff18 */
L_009dfe4d: ;
    s3_instruction(c, 0x009dfe4du, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 009dfe4d MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dfe50u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009dfe50 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009dfe53u, 5u, 0xffa483a3e8ull, 0x0ull);
    {   /* 009dfe53 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe58u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009dfe58u);
    s3_instruction(c, 0x009dfe58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfe58 MOV ECX,EAX */
    s3_instruction(c, 0x009dfe5au, 5u, 0xffa60dcbe8ull, 0x0ull);
    {   /* 009dfe5a CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe5fu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009dfe5fu);
    s3_instruction(c, 0x009dfe5fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dfe5f MOV ESI,EAX */
    s3_instruction(c, 0x009dfe61u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfe61 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfe63u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfe63 MOV ECX,EBX */
    s3_instruction(c, 0x009dfe65u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dfe65 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe68u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfe68u);
    s3_instruction(c, 0x009dfe68u, 7u, 0xfffffda806848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0xfffffda8u);  /* 009dfe68 LEA EAX,dword ptr [ESI + EAX*0x1 + -0x258] */
    s3_instruction(c, 0x009dfe6fu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfe6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe70u, 5u, 0x81bbee8ull, 0x0ull);
    {   /* 009dfe70 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe75u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dfe75u);
    s3_instruction(c, 0x009dfe75u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009dfe75 CMP EAX,0xa */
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
    s3_instruction(c, 0x009dfe78u, 1u, 0x59ull, 0x0ull);
    {   /* 009dfe78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dfe79u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009dfe79 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009dfe7eu, 6u, 0xa58f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009dff29; }  /* 009dfe7e JG 0x9dff29 */
    s3_instruction(c, 0x009dfe84u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfe84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe85u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009dfe85 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfe88u, 5u, 0xffa46cf8e8ull, 0x0ull);
    {   /* 009dfe88 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe8du);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009dfe8du);
    s3_instruction(c, 0x009dfe8du, 1u, 0x56ull, 0x0ull);
    {   /* 009dfe8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfe8eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009dfe8e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfe91u, 7u, 0x3dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3du));  /* 009dfe91 MOV dword ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x009dfe98u, 5u, 0xffa46ce8e8ull, 0x0ull);
    {   /* 009dfe98 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfe9du);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009dfe9du);
    s3_instruction(c, 0x009dfe9du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009dfe9d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dfea0u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfea1u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009dfea1 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009dfea4u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 009dfea4 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x009dfea8u, 5u, 0xffa4834ee8ull, 0x0ull);
    {   /* 009dfea8 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfeadu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009dfeadu);
    s3_instruction(c, 0x009dfeadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfead MOV ECX,EAX */
    s3_instruction(c, 0x009dfeafu, 5u, 0xffa60da0e8ull, 0x0ull);
    {   /* 009dfeaf CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfeb4u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009dfeb4u);
    s3_instruction(c, 0x009dfeb4u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009dfeb4 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009dfeb7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dfeb7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dfebau, 1u, 0x50ull, 0x0ull);
    {   /* 009dfeba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfebbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfebb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfebeu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfebe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfebfu, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009dfebf LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009dfec2u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 009dfec2 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x009dfec6u, 5u, 0xffa48330e8ull, 0x0ull);
    {   /* 009dfec6 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfecbu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009dfecbu);
    s3_instruction(c, 0x009dfecbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfecb MOV ECX,EAX */
    s3_instruction(c, 0x009dfecdu, 5u, 0xffa60d58e8ull, 0x0ull);
    {   /* 009dfecd CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfed2u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009dfed2u);
    s3_instruction(c, 0x009dfed2u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 009dfed2 MOV ECX,0x258 */
    s3_instruction(c, 0x009dfed7u, 2u, 0xc82bull, 0x0ull);
    {   /* 009dfed7 SUB ECX,EAX */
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
    s3_instruction(c, 0x009dfed9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dfed9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dfedbu, 1u, 0x51ull, 0x0ull);
    {   /* 009dfedb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfedcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dfedc MOV ECX,EBX */
    s3_instruction(c, 0x009dfedeu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009dfede CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9dfee1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dfee1u);
    s3_instruction(c, 0x009dfee1u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 009dfee1 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dfee4u, 1u, 0x50ull, 0x0ull);
    {   /* 009dfee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfee5u, 5u, 0xffa52d10e8ull, 0x0ull);
    {   /* 009dfee5 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfeeau);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009dfeeau);
    s3_instruction(c, 0x009dfeeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dfeea MOV ECX,EAX */
    s3_instruction(c, 0x009dfeecu, 5u, 0xffa52d3ce8ull, 0x0ull);
    {   /* 009dfeec CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfef1u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x009dfef1u);
    s3_instruction(c, 0x009dfef1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009dfef1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dfef4u, 5u, 0xffa357a5e8ull, 0x0ull);
    {   /* 009dfef4 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfef9u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009dfef9u);
    s3_instruction(c, 0x009dfef9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dfef9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dfefcu, 1u, 0x50ull, 0x0ull);
    {   /* 009dfefc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfefdu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 009dfefd MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x009dff01u, 5u, 0xffa22a17e8ull, 0x0ull);
    {   /* 009dff01 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff06u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dff06u);
    s3_instruction(c, 0x009dff06u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dff06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dff08u, 1u, 0x59ull, 0x0ull);
    {   /* 009dff08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dff09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dff11; }  /* 009dff09 JGE 0x9dff11 */
    s3_instruction(c, 0x009dff0bu, 1u, 0x50ull, 0x0ull);
    {   /* 009dff0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff0cu, 5u, 0x7fed3e8ull, 0x0ull);
    {   /* 009dff0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dff11u);
L_009dff11: ;
    s3_instruction(c, 0x009dff11u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dff11 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dff15u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dff15 LEA EAX,dword ptr [EBP + -0x58] */
L_009dff18: ;
    s3_instruction(c, 0x009dff18u, 1u, 0x50ull, 0x0ull);
    {   /* 009dff18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff19u, 5u, 0xffa229ffe8ull, 0x0ull);
    {   /* 009dff19 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff1eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dff1eu);
    s3_instruction(c, 0x009dff1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dff1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dff20u, 1u, 0x59ull, 0x0ull);
    {   /* 009dff20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dff21u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dff29; }  /* 009dff21 JGE 0x9dff29 */
    s3_instruction(c, 0x009dff23u, 1u, 0x50ull, 0x0ull);
    {   /* 009dff23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff24u, 5u, 0x7febbe8ull, 0x0ull);
    {   /* 009dff24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dff29u);
L_009dff29: ;
    s3_instruction(c, 0x009dff29u, 3u, 0x48478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x48u));  /* 009dff29 MOV EAX,dword ptr [EDI + 0x48] */
    s3_instruction(c, 0x009dff2cu, 6u, 0xffffff74852bull, 0x0ull);
    {   /* 009dff2c SUB EAX,dword ptr [EBP + -0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff74u));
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
    s3_instruction(c, 0x009dff32u, 1u, 0x50ull, 0x0ull);
    {   /* 009dff32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff33u, 5u, 0x81afbe8ull, 0x0ull);
    {   /* 009dff33 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff38u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dff38u);
    s3_instruction(c, 0x009dff38u, 3u, 0xff883ull, 0x0ull);
    {   /* 009dff38 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dff3bu, 1u, 0x59ull, 0x0ull);
    {   /* 009dff3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dff3cu, 6u, 0x958e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009dffd7; }  /* 009dff3c JLE 0x9dffd7 */
    s3_instruction(c, 0x009dff42u, 1u, 0x56ull, 0x0ull);
    {   /* 009dff42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff43u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009dff43 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dff46u, 5u, 0xffa46c3ae8ull, 0x0ull);
    {   /* 009dff46 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff4bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009dff4bu);
    s3_instruction(c, 0x009dff4bu, 1u, 0x56ull, 0x0ull);
    {   /* 009dff4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff4cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009dff4c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dff4fu, 7u, 0x40fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x40u));  /* 009dff4f MOV dword ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x009dff56u, 5u, 0xffa46c2ae8ull, 0x0ull);
    {   /* 009dff56 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff5bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009dff5bu);
    s3_instruction(c, 0x009dff5bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009dff5b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dff5eu, 1u, 0x50ull, 0x0ull);
    {   /* 009dff5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff5fu, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009dff5f LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009dff62u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 009dff62 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x009dff66u, 5u, 0xffa48290e8ull, 0x0ull);
    {   /* 009dff66 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff6bu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009dff6bu);
    s3_instruction(c, 0x009dff6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dff6b MOV ECX,EAX */
    s3_instruction(c, 0x009dff6du, 5u, 0xffa60ce2e8ull, 0x0ull);
    {   /* 009dff6d CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff72u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009dff72u);
    s3_instruction(c, 0x009dff72u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009dff72 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009dff75u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dff75 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dff78u, 1u, 0x50ull, 0x0ull);
    {   /* 009dff78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff79u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dff79 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dff7cu, 1u, 0x50ull, 0x0ull);
    {   /* 009dff7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff7du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009dff7d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009dff7fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009dff7f MOV ECX,EBX */
    s3_instruction(c, 0x009dff81u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 009dff81 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x009dff85u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009dff85 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dff88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dff88u);
    s3_instruction(c, 0x009dff88u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 009dff88 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009dff8bu, 1u, 0x50ull, 0x0ull);
    {   /* 009dff8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff8cu, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 009dff8c MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009dff8fu, 3u, 0x48472bull, 0x0ull);
    {   /* 009dff8f SUB EAX,dword ptr [EDI + 0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x48u));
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
    s3_instruction(c, 0x009dff92u, 1u, 0x50ull, 0x0ull);
    {   /* 009dff92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dff93u, 5u, 0xffa52c62e8ull, 0x0ull);
    {   /* 009dff93 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff98u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009dff98u);
    s3_instruction(c, 0x009dff98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dff98 MOV ECX,EAX */
    s3_instruction(c, 0x009dff9au, 5u, 0xffa52c8ee8ull, 0x0ull);
    {   /* 009dff9a CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dff9fu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x009dff9fu);
    s3_instruction(c, 0x009dff9fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009dff9f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dffa2u, 5u, 0xffa356f7e8ull, 0x0ull);
    {   /* 009dffa2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9dffa7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009dffa7u);
    s3_instruction(c, 0x009dffa7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009dffa7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009dffaau, 1u, 0x50ull, 0x0ull);
    {   /* 009dffaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dffabu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 009dffab MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x009dffafu, 5u, 0xffa22969e8ull, 0x0ull);
    {   /* 009dffaf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dffb4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dffb4u);
    s3_instruction(c, 0x009dffb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dffb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dffb6u, 1u, 0x59ull, 0x0ull);
    {   /* 009dffb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dffb7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dffbf; }  /* 009dffb7 JGE 0x9dffbf */
    s3_instruction(c, 0x009dffb9u, 1u, 0x50ull, 0x0ull);
    {   /* 009dffb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dffbau, 5u, 0x7fe25e8ull, 0x0ull);
    {   /* 009dffba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dffbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dffbfu);
L_009dffbf: ;
    s3_instruction(c, 0x009dffbfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dffbf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dffc3u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009dffc3 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009dffc6u, 1u, 0x50ull, 0x0ull);
    {   /* 009dffc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dffc7u, 5u, 0xffa22951e8ull, 0x0ull);
    {   /* 009dffc7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dffccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dffccu);
    s3_instruction(c, 0x009dffccu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dffcc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dffceu, 1u, 0x59ull, 0x0ull);
    {   /* 009dffce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dffcfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dffd7; }  /* 009dffcf JGE 0x9dffd7 */
    s3_instruction(c, 0x009dffd1u, 1u, 0x50ull, 0x0ull);
    {   /* 009dffd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dffd2u, 5u, 0x7fe0de8ull, 0x0ull);
    {   /* 009dffd2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dffd7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dffd7u);
L_009dffd7: ;
    s3_instruction(c, 0x009dffd7u, 3u, 0x4c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4cu));  /* 009dffd7 MOV EAX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x009dffdau, 6u, 0xffffff78852bull, 0x0ull);
    {   /* 009dffda SUB EAX,dword ptr [EBP + -0x88] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff78u));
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
    s3_instruction(c, 0x009dffe0u, 1u, 0x50ull, 0x0ull);
    {   /* 009dffe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dffe1u, 5u, 0x81a4de8ull, 0x0ull);
    {   /* 009dffe1 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dffe6u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009dffe6u);
    s3_instruction(c, 0x009dffe6u, 3u, 0xff883ull, 0x0ull);
    {   /* 009dffe6 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dffe9u, 1u, 0x59ull, 0x0ull);
    {   /* 009dffe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dffeau, 6u, 0xa58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009e0095; }  /* 009dffea JLE 0x9e0095 */
    s3_instruction(c, 0x009dfff0u, 1u, 0x56ull, 0x0ull);
    {   /* 009dfff0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfff1u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 009dfff1 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x009dfff7u, 5u, 0xffa46b89e8ull, 0x0ull);
    {   /* 009dfff7 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dfffcu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009dfffcu);
    s3_instruction(c, 0x009dfffcu, 1u, 0x56ull, 0x0ull);
    {   /* 009dfffc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dfffdu, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 009dfffd LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x009e0003u, 7u, 0x43fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x43u));  /* 009e0003 MOV dword ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x009e000au, 5u, 0xffa46b76e8ull, 0x0ull);
    {   /* 009e000a CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e000fu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x009e000fu);
    s3_instruction(c, 0x009e000fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009e000f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009e0012u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0013u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009e0013 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009e0016u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 009e0016 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x009e001au, 5u, 0xffa481dce8ull, 0x0ull);
    {   /* 009e001a CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9e001fu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009e001fu);
    s3_instruction(c, 0x009e001fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009e001f MOV ECX,EAX */
    s3_instruction(c, 0x009e0021u, 5u, 0xffa60c2ee8ull, 0x0ull);
    {   /* 009e0021 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0026u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x009e0026u);
    s3_instruction(c, 0x009e0026u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009e0026 MOV ESI,EAX */
    s3_instruction(c, 0x009e0028u, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 009e0028 LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x009e002eu, 1u, 0x50ull, 0x0ull);
    {   /* 009e002e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e002fu, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 009e002f LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x009e0035u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0035 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0036u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 009e0036 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009e0039u, 3u, 0x4c472bull, 0x0ull);
    {   /* 009e0039 SUB EAX,dword ptr [EDI + 0x4c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4cu));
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
    s3_instruction(c, 0x009e003cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009e003c MOV ECX,EBX */
    s3_instruction(c, 0x009e003eu, 1u, 0x50ull, 0x0ull);
    {   /* 009e003e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e003fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009e003f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009e0041u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 009e0041 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x009e0045u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009e0045 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9e0048u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009e0048u);
    s3_instruction(c, 0x009e0048u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0049u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009e0049 MOV ECX,ESI */
    s3_instruction(c, 0x009e004bu, 5u, 0xffa52baae8ull, 0x0ull);
    {   /* 009e004b CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0050u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009e0050u);
    s3_instruction(c, 0x009e0050u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009e0050 MOV ECX,EAX */
    s3_instruction(c, 0x009e0052u, 5u, 0xffa52bd6e8ull, 0x0ull);
    {   /* 009e0052 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0057u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x009e0057u);
    s3_instruction(c, 0x009e0057u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009e0057 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009e005au, 5u, 0xffa3563fe8ull, 0x0ull);
    {   /* 009e005a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9e005fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009e005fu);
    s3_instruction(c, 0x009e005fu, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 009e005f LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x009e0065u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0066u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 009e0066 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x009e006au, 5u, 0xffa228aee8ull, 0x0ull);
    {   /* 009e006a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e006fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e006fu);
    s3_instruction(c, 0x009e006fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009e006f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0071u, 1u, 0x59ull, 0x0ull);
    {   /* 009e0071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e0072u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e007a; }  /* 009e0072 JGE 0x9e007a */
    s3_instruction(c, 0x009e0074u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0075u, 5u, 0x7fd6ae8ull, 0x0ull);
    {   /* 009e0075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e007au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e007au);
L_009e007a: ;
    s3_instruction(c, 0x009e007au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009e007a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e007eu, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 009e007e LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x009e0084u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0085u, 5u, 0xffa22893e8ull, 0x0ull);
    {   /* 009e0085 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e008au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e008au);
    s3_instruction(c, 0x009e008au, 2u, 0xc085ull, 0x0ull);
    {   /* 009e008a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e008cu, 1u, 0x59ull, 0x0ull);
    {   /* 009e008c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e008du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e0095; }  /* 009e008d JGE 0x9e0095 */
    s3_instruction(c, 0x009e008fu, 1u, 0x50ull, 0x0ull);
    {   /* 009e008f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0090u, 5u, 0x7fd4fe8ull, 0x0ull);
    {   /* 009e0090 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0095u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0095u);
L_009e0095: ;
    s3_instruction(c, 0x009e0095u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009e0095 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009e0098u, 1u, 0x5full, 0x0ull);
    {   /* 009e0098 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009e0099u, 1u, 0x5eull, 0x0ull);
    {   /* 009e0099 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009e009au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009e009a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009e00a1u, 1u, 0x5bull, 0x0ull);
    {   /* 009e00a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009e00a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009e00a2 LEAVE */
    s3_instruction(c, 0x009e00a3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009e00a3 RET 0x8 */
}
