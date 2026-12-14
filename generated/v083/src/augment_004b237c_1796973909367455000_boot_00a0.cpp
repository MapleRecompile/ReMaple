#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a066f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a066f3u, 7u, 0x3520b983ull, 0x0ull);
    {   /* 00a066f3 CMP dword ptr [ECX + 0x3520],0x0 */
        uint32_t ad_ = (c->r[1] + 0x3520u);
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
    s3_instruction(c, 0x00a066fau, 1u, 0x56ull, 0x0ull);
    {   /* 00a066fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a066fbu, 6u, 0x3520b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x3520u);  /* 00a066fb LEA ESI,dword ptr [ECX + 0x3520] */
    s3_instruction(c, 0x00a06701u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0670a; }  /* 00a06701 JNE 0xa0670a */
    s3_instruction(c, 0x00a06703u, 5u, 0xfff80b4fe8ull, 0x0ull);
    {   /* 00a06703 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06708u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a06708u);
    s3_instruction(c, 0x00a06708u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a06708 MOV dword ptr [ESI],EAX */
L_00a0670a: ;
    s3_instruction(c, 0x00a0670au, 1u, 0x5eull, 0x0ull);
    {   /* 00a0670a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0670bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0670b RET */
}
void fn_00a06b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06b7du, 1u, 0x56ull, 0x0ull);
    {   /* 00a06b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06b7eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a06b7e MOV ESI,ECX */
    s3_instruction(c, 0x00a06b80u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a06b80 CALL 0xa06ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06b85u);
        CALL_FN(00a06ba1);
    }
    s3_verify_return(c, 0x00a06b85u);
    s3_instruction(c, 0x00a06b85u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a06b85 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a06b8au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a06b9a; }  /* 00a06b8a JE 0xa06b9a */
    s3_instruction(c, 0x00a06b8cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a06b8c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a06b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a06b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06b90u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a06b90 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a06b95u, 5u, 0xff9fc653e8ull, 0x0ull);
    {   /* 00a06b95 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa06b9au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a06b9au);
L_00a06b9a: ;
    s3_instruction(c, 0x00a06b9au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a06b9a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a06b9du, 1u, 0x5eull, 0x0ull);
    {   /* 00a06b9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a06b9eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a06b9e RET 0x4 */
}
void fn_00a06ba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06ba1u, 5u, 0xae995ab8ull, 0x0ull);
    c->r[0] = 0xae995au;  /* 00a06ba1 MOV EAX,0xae995a */
    s3_instruction(c, 0x00a06ba6u, 5u, 0x59fede8ull, 0x0ull);
    {   /* 00a06ba6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06babu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a06babu);
    s3_instruction(c, 0x00a06babu, 1u, 0x51ull, 0x0ull);
    {   /* 00a06bab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06bacu, 1u, 0x56ull, 0x0ull);
    {   /* 00a06bac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06badu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a06bad MOV ESI,ECX */
    s3_instruction(c, 0x00a06bafu, 7u, 0xb3f710f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3f710u));  /* 00a06baf MOV dword ptr [ESI + -0x8],0xb3f710 */
    s3_instruction(c, 0x00a06bb6u, 7u, 0xb3f6c4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3f6c4u));  /* 00a06bb6 MOV dword ptr [ESI + -0x4],0xb3f6c4 */
    s3_instruction(c, 0x00a06bbdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a06bbd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a06bc0u, 6u, 0xb3f6c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f6c0u));  /* 00a06bc0 MOV dword ptr [ESI],0xb3f6c0 */
    s3_instruction(c, 0x00a06bc6u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00a06bc6 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00a06bccu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00a06bcc MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a06bd3u, 5u, 0xffa21d4de8ull, 0x0ull);
    {   /* 00a06bd3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06bd8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a06bd8u);
    s3_instruction(c, 0x00a06bd8u, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 00a06bd8 LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00a06bdeu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a06bde MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a06be2u, 5u, 0xffa21d3ee8ull, 0x0ull);
    {   /* 00a06be2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06be7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a06be7u);
    s3_instruction(c, 0x00a06be7u, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 00a06be7 LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00a06bedu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a06bed MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a06bf1u, 5u, 0xffa6d23be8ull, 0x0ull);
    {   /* 00a06bf1 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06bf6u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06bf6u);
    s3_instruction(c, 0x00a06bf6u, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 00a06bf6 LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00a06bfcu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a06bfc MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a06c00u, 5u, 0xffa6d22ce8ull, 0x0ull);
    {   /* 00a06c00 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c05u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c05u);
    s3_instruction(c, 0x00a06c05u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 00a06c05 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00a06c0bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a06c0b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a06c0fu, 5u, 0xffa6d21de8ull, 0x0ull);
    {   /* 00a06c0f CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c14u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c14u);
    s3_instruction(c, 0x00a06c14u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 00a06c14 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00a06c1au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a06c1a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a06c1eu, 5u, 0xffa6d20ee8ull, 0x0ull);
    {   /* 00a06c1e CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c23u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c23u);
    s3_instruction(c, 0x00a06c23u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 00a06c23 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a06c29u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a06c29 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a06c2du, 5u, 0xffa6d1ffe8ull, 0x0ull);
    {   /* 00a06c2d CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c32u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c32u);
    s3_instruction(c, 0x00a06c32u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00a06c32 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00a06c38u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a06c38 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a06c3cu, 5u, 0xffa6d1f0e8ull, 0x0ull);
    {   /* 00a06c3c CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c41u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c41u);
    s3_instruction(c, 0x00a06c41u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 00a06c41 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a06c47u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a06c47 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a06c4bu, 5u, 0xffa6d1e1e8ull, 0x0ull);
    {   /* 00a06c4b CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c50u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c50u);
    s3_instruction(c, 0x00a06c50u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 00a06c50 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00a06c56u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a06c56 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a06c5au, 5u, 0xffa6d1d2e8ull, 0x0ull);
    {   /* 00a06c5a CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c5fu);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c5fu);
    s3_instruction(c, 0x00a06c5fu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00a06c5f LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00a06c65u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a06c65 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a06c69u, 5u, 0xffa6d1c3e8ull, 0x0ull);
    {   /* 00a06c69 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c6eu);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c6eu);
    s3_instruction(c, 0x00a06c6eu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a06c6e LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a06c74u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a06c74 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a06c78u, 5u, 0xffa6d1b4e8ull, 0x0ull);
    {   /* 00a06c78 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c7du);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c7du);
    s3_instruction(c, 0x00a06c7du, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a06c7d LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a06c83u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a06c83 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a06c87u, 5u, 0xffa6d1a5e8ull, 0x0ull);
    {   /* 00a06c87 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c8cu);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c8cu);
    s3_instruction(c, 0x00a06c8cu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a06c8c LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a06c8fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a06c8f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a06c93u, 5u, 0xffa6d199e8ull, 0x0ull);
    {   /* 00a06c93 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06c98u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06c98u);
    s3_instruction(c, 0x00a06c98u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a06c98 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a06c9cu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a06c9c LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a06c9fu, 5u, 0xffa6d18de8ull, 0x0ull);
    {   /* 00a06c9f CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06ca4u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a06ca4u);
    s3_instruction(c, 0x00a06ca4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a06ca4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a06ca8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a06ca8 MOV ECX,ESI */
    s3_instruction(c, 0x00a06caau, 5u, 0xffae6d9ce8ull, 0x0ull);
    {   /* 00a06caa CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa06cafu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a06cafu);
    s3_instruction(c, 0x00a06cafu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a06caf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a06cb2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a06cb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a06cb3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a06cb3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a06cbau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a06cba LEAVE */
    s3_instruction(c, 0x00a06cbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a06cbb RET */
}
void fn_00a0ed79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0ed79u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0ed79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ed7au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0ed7a MOV ESI,ECX */
    s3_instruction(c, 0x00a0ed7cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0ed7c CALL 0xa0ed9d */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ed81u);
        CALL_FN(00a0ed9d);
    }
    s3_verify_return(c, 0x00a0ed81u);
    s3_instruction(c, 0x00a0ed81u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0ed81 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ed86u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0ed96; }  /* 00a0ed86 JE 0xa0ed96 */
    s3_instruction(c, 0x00a0ed88u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0ed88 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0ed8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0ed8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ed8cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0ed8c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0ed91u, 5u, 0xff9f4457e8ull, 0x0ull);
    {   /* 00a0ed91 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ed96u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0ed96u);
L_00a0ed96: ;
    s3_instruction(c, 0x00a0ed96u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0ed96 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0ed99u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0ed99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0ed9au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0ed9a RET 0x4 */
}
void fn_00a0ed9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0ed9du, 5u, 0xaea71ab8ull, 0x0ull);
    c->r[0] = 0xaea71au;  /* 00a0ed9d MOV EAX,0xaea71a */
    s3_instruction(c, 0x00a0eda2u, 5u, 0x51df1e8ull, 0x0ull);
    {   /* 00a0eda2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0eda7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0eda7u);
    s3_instruction(c, 0x00a0eda7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0eda7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0eda8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0eda8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0eda9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0eda9 MOV ESI,ECX */
    s3_instruction(c, 0x00a0edabu, 7u, 0xb3f7dcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3f7dcu));  /* 00a0edab MOV dword ptr [ESI + -0x8],0xb3f7dc */
    s3_instruction(c, 0x00a0edb2u, 7u, 0xb3f790fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3f790u));  /* 00a0edb2 MOV dword ptr [ESI + -0x4],0xb3f790 */
    s3_instruction(c, 0x00a0edb9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0edb9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0edbcu, 6u, 0xb3f78c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f78cu));  /* 00a0edbc MOV dword ptr [ESI],0xb3f78c */
    s3_instruction(c, 0x00a0edc2u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00a0edc2 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00a0edc8u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00a0edc8 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a0edcfu, 5u, 0xffa19b51e8ull, 0x0ull);
    {   /* 00a0edcf CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0edd4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0edd4u);
    s3_instruction(c, 0x00a0edd4u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a0edd4 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a0eddau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0edda MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0eddeu, 5u, 0xffa19b42e8ull, 0x0ull);
    {   /* 00a0edde CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ede3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0ede3u);
    s3_instruction(c, 0x00a0ede3u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a0ede3 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a0ede9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a0ede9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0ededu, 5u, 0xffa19b33e8ull, 0x0ull);
    {   /* 00a0eded CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0edf2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0edf2u);
    s3_instruction(c, 0x00a0edf2u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a0edf2 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a0edf5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0edf5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0edf9u, 5u, 0xffa64ff1e8ull, 0x0ull);
    {   /* 00a0edf9 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa0edfeu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a0edfeu);
    s3_instruction(c, 0x00a0edfeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0edfe AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ee02u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a0ee02 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0ee05u, 5u, 0xffa65027e8ull, 0x0ull);
    {   /* 00a0ee05 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ee0au);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a0ee0au);
    s3_instruction(c, 0x00a0ee0au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0ee0a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ee0eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0ee0e MOV ECX,ESI */
    s3_instruction(c, 0x00a0ee10u, 5u, 0xffadec36e8ull, 0x0ull);
    {   /* 00a0ee10 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ee15u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0ee15u);
    s3_instruction(c, 0x00a0ee15u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0ee15 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0ee18u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0ee18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0ee19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0ee19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0ee20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0ee20 LEAVE */
    s3_instruction(c, 0x00a0ee21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0ee21 RET */
}
void fn_00a0f5ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f5eau, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f5ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f5ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f5eb MOV ESI,ECX */
    s3_instruction(c, 0x00a0f5edu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0f5ed CALL 0xa0f60e */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f5f2u);
        CALL_FN(00a0f60e);
    }
    s3_verify_return(c, 0x00a0f5f2u);
    s3_instruction(c, 0x00a0f5f2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0f5f2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f5f7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f607; }  /* 00a0f5f7 JE 0xa0f607 */
    s3_instruction(c, 0x00a0f5f9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f5f9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f5fcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f5fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f5fdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0f5fd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0f602u, 5u, 0xff9f3be6e8ull, 0x0ull);
    {   /* 00a0f602 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f607u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0f607u);
L_00a0f607: ;
    s3_instruction(c, 0x00a0f607u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f607 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f60au, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f60a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f60bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f60b RET 0x4 */
}
void fn_00a0f60e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f60eu, 5u, 0xaeaa3ab8ull, 0x0ull);
    c->r[0] = 0xaeaa3au;  /* 00a0f60e MOV EAX,0xaeaa3a */
    s3_instruction(c, 0x00a0f613u, 5u, 0x51580e8ull, 0x0ull);
    {   /* 00a0f613 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f618u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0f618u);
    s3_instruction(c, 0x00a0f618u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0f618 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f619u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f619 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f61au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f61a MOV ESI,ECX */
    s3_instruction(c, 0x00a0f61cu, 7u, 0xb3fa84f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3fa84u));  /* 00a0f61c MOV dword ptr [ESI + -0x8],0xb3fa84 */
    s3_instruction(c, 0x00a0f623u, 7u, 0xb3fa38fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3fa38u));  /* 00a0f623 MOV dword ptr [ESI + -0x4],0xb3fa38 */
    s3_instruction(c, 0x00a0f62au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0f62a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0f62du, 6u, 0xb3fa3406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fa34u));  /* 00a0f62d MOV dword ptr [ESI],0xb3fa34 */
    s3_instruction(c, 0x00a0f633u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00a0f633 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00a0f639u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00a0f639 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a0f640u, 5u, 0xffd59f1fe8ull, 0x0ull);
    {   /* 00a0f640 CALL 0x769564 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f645u);
        recomp_call(c, 0x769564u);
    }
    s3_verify_return(c, 0x00a0f645u);
    s3_instruction(c, 0x00a0f645u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00a0f645 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00a0f64bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a0f64b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a0f64fu, 5u, 0xffa192d1e8ull, 0x0ull);
    {   /* 00a0f64f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f654u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f654u);
    s3_instruction(c, 0x00a0f654u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a0f654 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f659u, 2u, 0x46aull, 0x0ull);
    {   /* 00a0f659 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f65bu, 2u, 0x86aull, 0x0ull);
    {   /* 00a0f65b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f65du, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 00a0f65d LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a0f663u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f664u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0f664 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0f668u, 5u, 0x51a2be8ull, 0x0ull);
    {   /* 00a0f668 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f66du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a0f66du);
    s3_instruction(c, 0x00a0f66du, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00a0f66d LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a0f673u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a0f673 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0f677u, 5u, 0xffa192d5e8ull, 0x0ull);
    {   /* 00a0f677 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f67cu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00a0f67cu);
    s3_instruction(c, 0x00a0f67cu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00a0f67c LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00a0f67fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0f67f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0f683u, 5u, 0xffa192b3e8ull, 0x0ull);
    {   /* 00a0f683 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f688u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x00a0f688u);
    s3_instruction(c, 0x00a0f688u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0f688 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f68cu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a0f68c LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0f68fu, 5u, 0xffa47bb1e8ull, 0x0ull);
    {   /* 00a0f68f CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f694u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00a0f694u);
    s3_instruction(c, 0x00a0f694u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0f694 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f698u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0f698 MOV ECX,ESI */
    s3_instruction(c, 0x00a0f69au, 5u, 0xffade3ace8ull, 0x0ull);
    {   /* 00a0f69a CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f69fu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0f69fu);
    s3_instruction(c, 0x00a0f69fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0f69f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0f6a2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f6a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f6a3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0f6a3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0f6aau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0f6aa LEAVE */
    s3_instruction(c, 0x00a0f6abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0f6ab RET */
}
void fn_00a0f7bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f7bbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f7bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f7bcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f7bc MOV ESI,ECX */
    s3_instruction(c, 0x00a0f7beu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0f7be CALL 0xa0f7df */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f7c3u);
        CALL_FN(00a0f7df);
    }
    s3_verify_return(c, 0x00a0f7c3u);
    s3_instruction(c, 0x00a0f7c3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0f7c3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f7c8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f7d8; }  /* 00a0f7c8 JE 0xa0f7d8 */
    s3_instruction(c, 0x00a0f7cau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f7ca LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f7cdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f7cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f7ceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0f7ce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0f7d3u, 5u, 0xff9f3a15e8ull, 0x0ull);
    {   /* 00a0f7d3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f7d8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0f7d8u);
L_00a0f7d8: ;
    s3_instruction(c, 0x00a0f7d8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f7d8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f7dbu, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f7db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f7dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f7dc RET 0x4 */
}
void fn_00a0f7df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f7dfu, 5u, 0xaeaaccb8ull, 0x0ull);
    c->r[0] = 0xaeaaccu;  /* 00a0f7df MOV EAX,0xaeaacc */
    s3_instruction(c, 0x00a0f7e4u, 5u, 0x513afe8ull, 0x0ull);
    {   /* 00a0f7e4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f7e9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0f7e9u);
    s3_instruction(c, 0x00a0f7e9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0f7e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f7eau, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f7ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f7ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f7eb MOV ESI,ECX */
    s3_instruction(c, 0x00a0f7edu, 7u, 0xb3fb0cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3fb0cu));  /* 00a0f7ed MOV dword ptr [ESI + -0x8],0xb3fb0c */
    s3_instruction(c, 0x00a0f7f4u, 7u, 0xb3fac0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3fac0u));  /* 00a0f7f4 MOV dword ptr [ESI + -0x4],0xb3fac0 */
    s3_instruction(c, 0x00a0f7fbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0f7fb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0f7feu, 6u, 0xb3fabc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fabcu));  /* 00a0f7fe MOV dword ptr [ESI],0xb3fabc */
    s3_instruction(c, 0x00a0f804u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00a0f804 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00a0f80au, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00a0f80a MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a0f811u, 5u, 0xffd59d4ee8ull, 0x0ull);
    {   /* 00a0f811 CALL 0x769564 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f816u);
        recomp_call(c, 0x769564u);
    }
    s3_verify_return(c, 0x00a0f816u);
    s3_instruction(c, 0x00a0f816u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00a0f816 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00a0f81cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0f81c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0f820u, 5u, 0xffa19100e8ull, 0x0ull);
    {   /* 00a0f820 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f825u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f825u);
    s3_instruction(c, 0x00a0f825u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a0f825 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f82au, 2u, 0x46aull, 0x0ull);
    {   /* 00a0f82a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f82cu, 2u, 0x86aull, 0x0ull);
    {   /* 00a0f82c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f82eu, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 00a0f82e LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a0f834u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f835u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a0f835 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0f839u, 5u, 0x5185ae8ull, 0x0ull);
    {   /* 00a0f839 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f83eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a0f83eu);
    s3_instruction(c, 0x00a0f83eu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00a0f83e LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00a0f841u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0f841 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0f845u, 5u, 0xffa19107e8ull, 0x0ull);
    {   /* 00a0f845 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f84au);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00a0f84au);
    s3_instruction(c, 0x00a0f84au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0f84a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f84eu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a0f84e LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0f851u, 5u, 0xffa479efe8ull, 0x0ull);
    {   /* 00a0f851 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f856u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00a0f856u);
    s3_instruction(c, 0x00a0f856u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0f856 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f85au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0f85a MOV ECX,ESI */
    s3_instruction(c, 0x00a0f85cu, 5u, 0xffade1eae8ull, 0x0ull);
    {   /* 00a0f85c CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f861u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0f861u);
    s3_instruction(c, 0x00a0f861u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0f861 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0f864u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f864 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f865u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0f865 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0f86cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0f86c LEAVE */
    s3_instruction(c, 0x00a0f86du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0f86d RET */
}
void fn_00a0f948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f948u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f949u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f949 MOV ESI,ECX */
    s3_instruction(c, 0x00a0f94bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0f94b CALL 0xa0f96c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f950u);
        CALL_FN(00a0f96c);
    }
    s3_verify_return(c, 0x00a0f950u);
    s3_instruction(c, 0x00a0f950u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0f950 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f955u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f965; }  /* 00a0f955 JE 0xa0f965 */
    s3_instruction(c, 0x00a0f957u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f957 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f95au, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f95bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0f95b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0f960u, 5u, 0xff9f3888e8ull, 0x0ull);
    {   /* 00a0f960 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f965u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0f965u);
L_00a0f965: ;
    s3_instruction(c, 0x00a0f965u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f965 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f968u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f968 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f969u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f969 RET 0x4 */
}
void fn_00a0f96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f96cu, 5u, 0xaeab18b8ull, 0x0ull);
    c->r[0] = 0xaeab18u;  /* 00a0f96c MOV EAX,0xaeab18 */
    s3_instruction(c, 0x00a0f971u, 5u, 0x51222e8ull, 0x0ull);
    {   /* 00a0f971 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f976u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0f976u);
    s3_instruction(c, 0x00a0f976u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0f976 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f977u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f977 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f978u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f978 MOV ESI,ECX */
    s3_instruction(c, 0x00a0f97au, 7u, 0xb3fb94f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3fb94u));  /* 00a0f97a MOV dword ptr [ESI + -0x8],0xb3fb94 */
    s3_instruction(c, 0x00a0f981u, 7u, 0xb3fb48fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3fb48u));  /* 00a0f981 MOV dword ptr [ESI + -0x4],0xb3fb48 */
    s3_instruction(c, 0x00a0f988u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0f988 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0f98bu, 6u, 0xb3fb4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fb44u));  /* 00a0f98b MOV dword ptr [ESI],0xb3fb44 */
    s3_instruction(c, 0x00a0f991u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00a0f991 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a0f997u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a0f997 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0f99eu, 5u, 0xffa18f82e8ull, 0x0ull);
    {   /* 00a0f99e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f9a3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f9a3u);
    s3_instruction(c, 0x00a0f9a3u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00a0f9a3 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a0f9a9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a0f9a9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0f9adu, 5u, 0xffa18f73e8ull, 0x0ull);
    {   /* 00a0f9ad CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f9b2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f9b2u);
    s3_instruction(c, 0x00a0f9b2u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00a0f9b2 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00a0f9b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0f9b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0f9b9u, 5u, 0xffa18f67e8ull, 0x0ull);
    {   /* 00a0f9b9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f9beu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f9beu);
    s3_instruction(c, 0x00a0f9beu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0f9be AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f9c2u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a0f9c2 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0f9c5u, 5u, 0xffa4787be8ull, 0x0ull);
    {   /* 00a0f9c5 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f9cau);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00a0f9cau);
    s3_instruction(c, 0x00a0f9cau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0f9ca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f9ceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0f9ce MOV ECX,ESI */
    s3_instruction(c, 0x00a0f9d0u, 5u, 0xffade076e8ull, 0x0ull);
    {   /* 00a0f9d0 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f9d5u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0f9d5u);
    s3_instruction(c, 0x00a0f9d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0f9d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0f9d8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f9d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f9d9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0f9d9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0f9e0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0f9e0 LEAVE */
    s3_instruction(c, 0x00a0f9e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0f9e1 RET */
}
